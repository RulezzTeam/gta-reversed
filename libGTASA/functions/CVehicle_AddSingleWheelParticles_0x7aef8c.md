# Function: `AddSingleWheelParticles`

> **Qualified Name:** `CVehicle::AddSingleWheelParticles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7aef8c` |
| **Signature** | `uint32 AddSingleWheelParticles(CVehicle * this, tWheelState nWheelState, uint32 nWheelStatus, float fSusRatio, float fSpeed, CColPoint * pColPoint, CVector * pVecPos, float fOutsideVec, int32 nWheelIndex, uint32 nSkidmarkType, bool * pBloody, uint32 nOptionFlags)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 646 |
| **Body Range** | `0x7aef8c` .. `0x7af9a3` |

## Function Metadata

**Comment:**

Vehicle.cpp:6838
DWARF DIE: 11cb126
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: uint32 AddSingleWheelParticles(CVehicle * this, tWheelState nWheelState, uint32 nWheelStatus, float fSusRatio, float fSpeed, CColPoint * pColPoint, CVector * pVecPos, float fOutsideVec, int32 nWheelIndex, uint32 nSkidmarkType, bool * pBloody, uint32 nOptionFlags)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7aef8c
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: uint32 AddSingleWheelParticles(CVehicle * this, tWheelState nWheelState, uint32 nWheelStatus, float fSusRatio, float fSpeed, CColPoint * pColPoint, CVector * pVecPos, float fOutsideVec, int32 nWheelIndex, uint32 nSkidmarkType, bool * pBloody, uint32 nOptionFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: IsWater @ 0x322020 | SurfaceInfos_c
 * CALLEE: GetFrictionEffect @ 0x32df00 | SurfaceInfos_c
 * CALLEE: NormaliseAndMag @ 0x3280f0 | CVector
 * CALLEE: AddSparks @ 0x32ae50 | Fx_c
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ReportCollision @ 0x3234a0 | CAudioEngine
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * CALLEE: MakeDirty @ 0x7ae39c | CVehicle
 * CALLEE: AddWheelDirtAndWater @ 0x7ae4e4 | CVehicle
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RegisterOne @ 0x328ed0 | CSkidmarks
 * TYPE: /DWARF/fxUtils.h/FxPrtMult_c
pack()
Structure FxPrtMult_c {
   0   float   4   m_red   ""
   4   flo | /DWARF/fxUtils.h/FxPrtMult_c
pack()
Structure FxPrtMult_c {
   0   float   4   m_red   ""
   4   float   4   m_green   ""
   8   float   4   m_blue   ""
   12   float   4   m_alpha   ""
   16   float   4   m_size   ""
   20   float   4   m_rot   ""
   24   float   4   m_life   ""
}
Length: 28 Alignment: 4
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
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: float | float
 * TYPE: tWheelState | tWheelState
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVector * | CVector
 * TYPE: CColPoint * | CColPoint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool * | bool
 * TYPE: int | int
 * TYPE: typedef bool32 dword | typedef bool32 dword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:6838
   DWARF DIE: 11cb126
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: uint32 AddSingleWheelParticles(CVehicle * this, tWheelState
   nWheelState, uint32 nWheelStatus, float fSusRatio, float fSpeed, CColPoint * pColPoint, CVector *
   pVecPos, float fOutsideVec, int32 nWheelIndex, uint32 nSkidmarkType, bool * pBloody, uint32
   nOptionFlags) */

uint32 __thiscall
CVehicle::AddSingleWheelParticles
          (CVehicle *this,tWheelState nWheelState,uint32 nWheelStatus,float fSusRatio,float fSpeed,
          CColPoint *pColPoint,CVector *pVecPos,float fOutsideVec,int32 nWheelIndex,
          uint32 nSkidmarkType,bool *pBloody,uint32 nOptionFlags)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool8 bVar3;
  bool bVar4;
  int32 iVar5;
  bool32 bVar6;
  int iVar7;
  int iVar8;
  CVehicle *pCVar9;
  CPlayerPed *pEntityB;
  float *pfVar10;
  CMatrix *pCVar11;
  uint uVar12;
  int iVar13;
  float fVar14;
  float Width;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  RwV3d local_e0;
  RwV3d local_d0;
  FxPrtMult_c local_c0;
  
                    /* Unresolved local var: CVehicle * pPlayerVehicle@[???]
                       Unresolved local var: float distSqr@[???]
                       Unresolved local var: bool8 doRubberParticles@[???]
                       Unresolved local var: bool8 wheelInWater@[???]
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: bool bProduceWheelDrops@[???] */
  pCVar9 = FindPlayerVehicle(-1,false);
  if (((byte)(this->super_CPhysical).super_CEntity.m_nFlags.field_0x2 >> 1 & 1) != 0) {
    return 0;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar11 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  pCVar2 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar11 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar11->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar17 = (pCVar1->m_translate).super_RwV3d.y;
  uVar19 = (pCVar1->m_translate).super_RwV3d.z;
  uVar20 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
  fVar14 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
  fVar15 = (float)uVar17 - (float)uVar20;
  fVar16 = (float)uVar19 - (float)((ulong)uVar20 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar14 = fVar15 * fVar15 + fVar14 * fVar14 + fVar16 * fVar16;
  if ((625.0 < fVar14) && (((this->m_nVehicleFlags).field_0x5 & 1) == 0)) {
    return 0;
  }
  if (fVar14 <= 400.0) {
    uVar12 = 1;
    if ((pCVar9 == (CVehicle *)0x0) || (64.0 < fVar14)) goto LAB_007af098;
  }
  else {
    uVar12 = 3;
LAB_007af098:
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
    uVar12 = (uint)((CTimer::m_FrameCounter +
                     (ushort)(this->super_CPhysical).super_CEntity.m_nModelIndex & uVar12) == 0);
  }
  if (1.0 <= fSusRatio) {
    return 0;
  }
  bVar3 = SurfaceInfos_c::IsWater(&g_surfaceInfos,(uint)(pColPoint->m_dataB).m_nSurfaceType);
                    /* Begin: lexical_block_5
                       Unresolved local var: float waterLevel@[???] */
  if ((bVar3 != '\0') ||
     (((((byte)(this->super_CPhysical).m_nPhysicalFlags.field_0x3 >> 3 & 1) != 0 &&
       (bVar4 = CWaterLevel::GetWaterLevel
                          ((pVecPos->super_RwV3d).x,(pVecPos->super_RwV3d).y,
                           (pVecPos->super_RwV3d).z,&local_c0.m_red,true,(CVector *)0x0), bVar4)) &&
      ((pVecPos->super_RwV3d).z <= local_c0.m_red)))) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if (((nWheelStatus == 1) && ((nWheelState == WS_SPINNING || (0.1 < fSpeed)))) &&
     (iVar5 = SurfaceInfos_c::GetFrictionEffect
                        (&g_surfaceInfos,(uint)(pColPoint->m_dataB).m_nSurfaceType), iVar5 == 1)) {
                    /* Begin: lexical_block_6
                       Unresolved local var: bool bSlowSpeedSpinning@[???]
                       Unresolved local var: CVector sparkVel@[???]
                       Unresolved local var: float numParticles@[???]
                       Unresolved local var: CVector sparkDir@[???]
                       Unresolved local var: float sparkSpeed@[???]
                       Unresolved local var: float fSpeedAlongNormal@[???]
                       Unresolved local var: CVector vecSparkVel@[???]
                       Unresolved local var: CVector vecSparkPos@[???]
                       Unresolved local var: CVector vecMoveSpeed@[???]
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    local_c0.m_red = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x * -50.0;
    local_c0.m_green = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y * -50.0;
    local_c0.m_blue = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z * -50.0;
    fVar14 = fSpeed * 32.0;
    if ((nWheelState == WS_SPINNING) && (fSpeed < 0.2)) {
      pCVar11 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      fVar15 = this->m_fGasPedal;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar14 = 10.0;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      local_c0.m_red = fVar15 * pCVar11->xy * -12.0;
      local_c0.m_green = fVar15 * pCVar11->yy * -12.0;
      local_c0.m_blue = fVar15 * pCVar11->zy * -12.0;
    }
    local_c0.m_blue = local_c0.m_blue + 2.5;
    fVar15 = CVector::NormaliseAndMag((CVector *)&local_c0);
    Fx_c::AddSparks(&g_fx,pVecPos,(CVector *)&local_c0,fVar15,(int)fVar14,
                    (CVector)(this->super_CPhysical).m_vecMoveSpeed.super_RwV3d,'\x01',0.1,0.3);
    pEntityB = FindPlayerPed(0);
    CAudioEngine::ReportCollision
              (&AudioEngine,(CEntity *)this,(CEntity *)pEntityB,(pColPoint->m_dataA).m_nSurfaceType,
               (pColPoint->m_dataB).m_nSurfaceType,pVecPos,(CVector *)0x0,1.0,1.0,'\0','\x01');
  }
  MakeDirty(this,pColPoint);
  if (nWheelState == WS_LOCKED) {
    if (((fSpeed <= 0.03) ||
        (bVar6 = AddWheelDirtAndWater(this,pColPoint,(uint)(fSpeed < 1.0),'\0',bVar4), uVar12 == 0))
       || (bVar6 == 0)) goto joined_r0x007af89c;
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: float particlesPerMeter@[???]
                       Unresolved local var: int32 vehicleType@[???]
                       Unresolved local var: float vehSpeed@[???]
                       Unresolved local var: int32 numParticles@[???]
                       Unresolved local var: RwV3d vel@[???]
                       Unresolved local var: CVector moveVec@[???] */
    fVar14 = 0.3;
    FxPrtMult_c::FxPrtMult_c(&local_c0,0.9,0.9,1.0,0.5,0.7,1.0,0.3);
    local_d0.z = 0.5;
    local_d0.x = 0.0;
    local_d0.y = 0.0;
    iVar7 = this->m_vehicleType;
    if (iVar7 == 2) {
LAB_007af3e4:
      pfVar10 = &local_c0.m_size;
      fVar14 = 0.5;
LAB_007af664:
      *pfVar10 = fVar14 * *pfVar10;
      fVar14 = 3.0;
    }
    else {
      if (iVar7 == 10) {
        pfVar10 = &local_c0.m_life;
        local_c0.m_size = local_c0.m_size * 0.2;
        goto LAB_007af664;
      }
      if (iVar7 == 9) goto LAB_007af3e4;
      fVar14 = 2.0;
    }
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar16 = CTimer::ms_fTimeStep * (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar15 = CTimer::ms_fTimeStep * (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar18 = CTimer::ms_fTimeStep * (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    iVar7 = (int)(fVar14 * SQRT(fVar16 * fVar16 + fVar15 * fVar15 + fVar18 * fVar18));
    if (iVar7 < 2) {
      iVar7 = 1;
    }
                    /* Begin: lexical_block_8_4
                       Unresolved local var: int32 i@[???] */
    if (0 < iVar7) {
      iVar13 = 0;
      do {
                    /* Begin: lexical_block_8_4_0
                       Unresolved local var: CVector pos@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
        iVar8 = rand();
        local_c0.m_blue = (float)iVar8 * 4.656613e-10 * 0.5 + 0.5;
        local_c0.m_green = local_c0.m_blue * 0.9;
        local_c0.m_red = local_c0.m_blue * 0.9;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar14 = 1.0 - (float)iVar13 / (float)iVar7;
        local_e0.x = (pVecPos->super_RwV3d).x - fVar14 * fVar15;
        local_e0.y = (pVecPos->super_RwV3d).y - fVar14 * fVar16;
        local_e0.z = (pVecPos->super_RwV3d).z - fVar14 * fVar18;
        FxSystem_c::AddParticle
                  (g_fx.m_fxSysSmoke2,&local_e0,&local_d0,0.3,&local_c0,-1.0,
                   (this->super_CPhysical).m_lightingFromCollision,0.6,'\0');
        iVar13 = iVar13 + 1;
      } while (iVar13 < iVar7);
    }
  }
  else if (nWheelState == WS_SKIDDING) {
    if ((nOptionFlags >> 2 & 1) != 0) {
      return 0;
    }
    if (((fSpeed <= 0.03) ||
        (bVar6 = AddWheelDirtAndWater(this,pColPoint,(uint)(fSpeed < 1.0),'\0',bVar4), uVar12 == 0))
       || (bVar6 == 0)) goto joined_r0x007af89c;
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: float particlesPerMeter@[???]
                       Unresolved local var: int32 vehicleType@[???]
                       Unresolved local var: float vehSpeed@[???]
                       Unresolved local var: int32 numParticles@[???]
                       Unresolved local var: RwV3d vel@[???]
                       Unresolved local var: CVector moveVec@[???] */
    fVar14 = 0.3;
    FxPrtMult_c::FxPrtMult_c(&local_c0,0.9,0.9,1.0,0.5,0.7,1.0,0.3);
    local_d0.z = 0.5;
    local_d0.x = 0.0;
    local_d0.y = 0.0;
    iVar7 = this->m_vehicleType;
    if (iVar7 == 2) {
LAB_007af4a4:
      pfVar10 = &local_c0.m_size;
      fVar14 = 0.5;
LAB_007af790:
      *pfVar10 = fVar14 * *pfVar10;
      fVar14 = 3.0;
    }
    else {
      if (iVar7 == 10) {
        pfVar10 = &local_c0.m_life;
        local_c0.m_size = local_c0.m_size * 0.2;
        goto LAB_007af790;
      }
      if (iVar7 == 9) goto LAB_007af4a4;
      fVar14 = 2.0;
    }
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar16 = CTimer::ms_fTimeStep * (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar15 = CTimer::ms_fTimeStep * (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar18 = CTimer::ms_fTimeStep * (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    iVar7 = (int)(fVar14 * SQRT(fVar16 * fVar16 + fVar15 * fVar15 + fVar18 * fVar18));
    if (iVar7 < 2) {
      iVar7 = 1;
    }
                    /* Begin: lexical_block_9_4
                       Unresolved local var: int32 i@[???] */
    if (0 < iVar7) {
      iVar13 = 0;
      do {
                    /* Begin: lexical_block_9_4_0
                       Unresolved local var: CVector pos@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
        iVar8 = rand();
        local_c0.m_blue = (float)iVar8 * 4.656613e-10 * 0.5 + 0.5;
        local_c0.m_green = local_c0.m_blue * 0.9;
        local_c0.m_red = local_c0.m_blue * 0.9;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar14 = 1.0 - (float)iVar13 / (float)iVar7;
        local_e0.x = (pVecPos->super_RwV3d).x - fVar14 * fVar15;
        local_e0.y = (pVecPos->super_RwV3d).y - fVar14 * fVar16;
        local_e0.z = (pVecPos->super_RwV3d).z - fVar14 * fVar18;
        FxSystem_c::AddParticle
                  (g_fx.m_fxSysSmoke2,&local_e0,&local_d0,0.3,&local_c0,-1.0,
                   (this->super_CPhysical).m_lightingFromCollision,0.6,'\0');
        iVar13 = iVar13 + 1;
      } while (iVar13 < iVar7);
    }
  }
  else if (nWheelState == WS_SPINNING) {
    bVar6 = AddWheelDirtAndWater(this,pColPoint,(uint)(fSpeed < 1.0),'\x01',bVar4);
    if ((uVar12 != 0) && (bVar6 != 0)) {
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: int32 vehicleType@[???]
                       Unresolved local var: float absGasPedal@[???]
                       Unresolved local var: RwV3d vel@[???] */
      fVar16 = 0.5;
      FxPrtMult_c::FxPrtMult_c(&local_c0,0.9,0.9,1.0,0.5,1.0,1.0,0.5);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar14 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      fVar15 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      fVar18 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
      if (0.15 < SQRT(fVar15 * fVar15 + fVar14 * fVar14 + fVar18 * fVar18)) {
        local_c0.m_alpha = 0.3;
        local_c0.m_size = 0.5;
      }
      iVar7 = this->m_vehicleType;
      if (iVar7 == 2) {
LAB_007af328:
        pfVar10 = &local_c0.m_size;
LAB_007af544:
        *pfVar10 = fVar16 * *pfVar10;
      }
      else {
        if (iVar7 == 10) {
          fVar16 = 0.3;
          pfVar10 = &local_c0.m_life;
          local_c0.m_size = local_c0.m_size * 0.2;
          goto LAB_007af544;
        }
        if (iVar7 == 9) goto LAB_007af328;
      }
      fVar15 = this->m_fGasPedal;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
      iVar7 = rand();
      local_d0.x = (float)iVar7 * 4.656613e-10 * ABS(fVar15) * fVar14 * -30.0 + 0.0;
      fVar14 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar7 = rand();
      local_d0.y = (float)iVar7 * 4.656613e-10 * ABS(fVar15) * fVar14 * -30.0 + 0.0;
      iVar7 = rand();
      local_d0.z = (float)(iVar7 % 10000) * 0.0001 * 0.8 + 0.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar7 = rand();
      local_c0.m_blue = (float)iVar7 * 4.656613e-10 * 0.5 + 0.5;
      local_c0.m_green = local_c0.m_blue * 0.9;
      local_c0.m_red = local_c0.m_blue * 0.9;
      FxSystem_c::AddParticle
                (g_fx.m_fxSysSmoke2,&pVecPos->super_RwV3d,&local_d0,0.0,&local_c0,-1.0,
                 (this->super_CPhysical).m_lightingFromCollision,0.6,'\0');
    }
  }
  else {
    if (0.03 < fSpeed) {
      AddWheelDirtAndWater(this,pColPoint,(uint)(fSpeed < 1.0),'\0',bVar4);
    }
                    /* Begin: inline float Magnitude2D(CVector * this) */
    if (((((nWheelIndex & 1U) == 0) || (((ulong)this->m_nVehicleFlags >> 0x28 & 1) == 0)) ||
        (fVar15 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
        fVar14 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
        SQRT(fVar14 * fVar14 + fVar15 * fVar15) <= 0.04)) && (*pBloody == false)) {
      if (nWheelStatus == 1) {
        return 0;
      }
      if ((nOptionFlags >> 1 & 1) == 0) {
        return 0;
      }
      goto LAB_007af8a0;
    }
  }
joined_r0x007af89c:
  if (nWheelStatus == 1) {
    return 0;
  }
LAB_007af8a0:
  local_c0.m_blue = (pVecPos->super_RwV3d).z;
  local_c0.m_red = (pVecPos->super_RwV3d).x;
  local_c0.m_green = (pVecPos->super_RwV3d).y;
                    /* Begin: lexical_block_12
                       Unresolved local var: CVector wheelPos@[???]
                       Begin: inline uint32 GetModelIndex(CEntity * this) */
  if ((this->super_CPhysical).super_CEntity.m_nModelIndex == 0x1d7) {
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    pCVar11 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar16 = pCVar11->xx * 0.15;
    fVar15 = pCVar11->yx * 0.15;
    fVar14 = pCVar11->zx * 0.15;
    if (nWheelIndex < 2) {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      local_c0.m_green = fVar15 + local_c0.m_green;
      local_c0.m_red = fVar16 + local_c0.m_red;
      local_c0.m_blue = fVar14 + local_c0.m_blue;
    }
    else {
                    /* Begin: lexical_block_11
                       Unresolved local var: CVector wheelPos@[???]
                       Begin: inline CVector * operator-=(CVector * this, CVector * v) */
      local_c0.m_green = local_c0.m_green - fVar15;
      local_c0.m_red = local_c0.m_red - fVar16;
      local_c0.m_blue = local_c0.m_blue - fVar14;
    }
  }
  if (!bVar4) {
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    pCVar11 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar14 = pCVar11->xy;
    fVar15 = pCVar11->yy;
    (*(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x40])
              (this,(ulong)(nWheelIndex & 1));
    CSkidmarks::RegisterOne
              (nWheelIndex + (int)this,(CVector *)&local_c0,fVar14,fVar15,nSkidmarkType,pBloody,
               Width);
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7aefec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1 | `0x7aefec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7aefec` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7aefec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7aefec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7aefec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7aefec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7aefec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7aefec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7aefec` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7aefec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7aefec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7aefec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7aeff0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x7aeff0` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7aeff0` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x100002fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7aeff0` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x1000030d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7aeff0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7aeff4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000020f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x7aeff4` | **CBRANCH** | `` | `(ram, 0x7af970, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7aeff4` | **INT_RIGHT** | `(unique, 0x1000020e, 1)` | `(unique, 0x10000cd6, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x7aeff4` | **INT_AND** | `(unique, 0x1000020f, 1)` | `(unique, 0x1000020e, 1), (const, 0x1, 1)` | Bitwise AND |
| 22 | `0x7aeff4` | **CAST** | `(unique, 0x10000cd6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 23 | `0x7af000` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x7af000` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7af000` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x10000335, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7af000` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x10000345, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7af000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000355, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7af004` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7af004` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x1000036d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7af004` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x1000037d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7af004` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000038d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7af00c` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7af00c` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x100002e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7af00c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7af010` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x7af014` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7af018` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7af018` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000cbe, 8), (unique, 0x10000cc6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7af018` | **COPY** | `(unique, 0x10000cbe, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 40 | `0x7af018` | **COPY** | `(unique, 0x10000cc6, 8)` | `(unique, 0x10000cd7, 8)` | Direct copy/assignment of a value |
| 41 | `0x7af018` | **CAST** | `(unique, 0x10000cd7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 42 | `0x7af01c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7af020` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x7af024` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7af024` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000cae, 8), (unique, 0x10000cb6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7af024` | **COPY** | `(unique, 0x10000cae, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 47 | `0x7af024` | **COPY** | `(unique, 0x10000cb6, 8)` | `(unique, 0x10000cdf, 8)` | Direct copy/assignment of a value |
| 48 | `0x7af024` | **CAST** | `(unique, 0x10000cdf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 49 | `0x7af028` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c38, 8)` | Load value from memory address |
| 50 | `0x7af028` | **PTRSUB** | `(unique, 0x10000afe, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7af028` | **PTRSUB** | `(unique, 0x10000c20, 8)` | `(unique, 0x10000afe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7af028` | **PTRSUB** | `(unique, 0x10000c38, 8)` | `(unique, 0x10000c20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7af02c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c28, 8)` | Load value from memory address |
| 54 | `0x7af02c` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7af02c` | **PTRSUB** | `(unique, 0x10000b06, 8)` | `(unique, 0x100003cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7af02c` | **PTRSUB** | `(unique, 0x10000c28, 8)` | `(unique, 0x10000b06, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7af030` | **PTRSUB** | `(unique, 0x10000c56, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7af030` | **PTRSUB** | `(unique, 0x10000c5e, 8)` | `(unique, 0x10000c56, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7af030` | **PTRSUB** | `(unique, 0x10000c66, 8)` | `(unique, 0x10000c5e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7af030` | **PTRSUB** | `(unique, 0x10000c6e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7af030` | **PTRSUB** | `(unique, 0x10000c76, 8)` | `(unique, 0x10000c6e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7af030` | **PTRSUB** | `(unique, 0x10000c7e, 8)` | `(unique, 0x10000c76, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7af030` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c66, 8)` | Load value from memory address |
| 64 | `0x7af030` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c7e, 8)` | Load value from memory address |
| 65 | `0x7af034` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ce7, 8)` | Load value from memory address |
| 66 | `0x7af034` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7af034` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x100003dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7af034` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100003ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7af034` | **CAST** | `(unique, 0x10000ce7, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 70 | `0x7af03c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 71 | `0x7af040` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000cef, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 72 | `0x7af040` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000cfb, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 73 | `0x7af040` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x7af040` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000c86, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x7af040` | **INT_RIGHT** | `(unique, 0x10000c86, 8)` | `(unique, 0x10000cf3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 76 | `0x7af040` | **CAST** | `(unique, 0x10000cef, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 77 | `0x7af040` | **CAST** | `(unique, 0x10000cf3, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 78 | `0x7af040` | **CAST** | `(unique, 0x10000cfb, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 79 | `0x7af048` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 80 | `0x7af048` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 81 | `0x7af04c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 82 | `0x7af04c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 83 | `0x7af054` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 84 | `0x7af05c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x441c4000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 85 | `0x7af05c` | **CBRANCH** | `` | `(ram, 0x7af068, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7af060` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x7af060` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7af060` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000405, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7af064` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000210, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 90 | `0x7af064` | **CBRANCH** | `` | `(ram, 0x7af970, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x7af064` | **INT_AND** | `(unique, 0x10000210, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 92 | `0x7af074` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x43c80000, 4)` | Floating-point less-than-or-equal |
| 93 | `0x7af074` | **CBRANCH** | `` | `(ram, 0x7af080, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x7af078` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 95 | `0x7af07c` | **BRANCH** | `` | `(ram, 0x7af098, 1)` | Unconditional jump to target address |
| 96 | `0x7af080` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 97 | `0x7af084` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 98 | `0x7af084` | **CBRANCH** | `` | `(ram, 0x7af098, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 99 | `0x7af094` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 100 | `0x7af094` | **CBRANCH** | `` | `(ram, 0x7af0b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x7af098` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x7af0a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 103 | `0x7af0a0` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7af0a0` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(unique, 0x1000041d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7af0a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000042d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7af0a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc590, 4), (register, 0x4048, 4)` | Integer addition |
| 107 | `0x7af0a8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000cff, 2)` | Zero-extend integer to a larger bit-width |
| 108 | `0x7af0a8` | **CAST** | `(unique, 0x10000cff, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 109 | `0x7af0ac` | **INT_AND** | `(unique, 0x7e800, 4)` | `(unique, 0x23d00, 4), (register, 0x40e0, 4)` | Bitwise AND |
| 110 | `0x7af0ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 111 | `0x7af0b0` | **INT_ZEXT** | `(register, 0x40e0, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 112 | `0x7af0b4` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x7af0b8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 114 | `0x7af0bc` | **CBRANCH** | `` | `(ram, 0x7af970, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 115 | `0x7af0c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000044d, 8)` | Load value from memory address |
| 116 | `0x7af0c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7af0c4` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7af0cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322020, 8), (unique, 0x100002ed, 8), (register, 0x4008, 4)` | Direct function call |
| 119 | `0x7af0cc` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 120 | `0x7af0cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7af0cc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7af0cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7af0cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7af0cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7af0cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7af0cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7af0cc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7af0cc` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7af0cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7af0cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7af0cc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7af0cc` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7af0d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 134 | `0x7af0d4` | **CBRANCH** | `` | `(ram, 0x7af218, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 135 | `0x7af0d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x7af0d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7af0d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x7af0d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x7af0d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x7af0d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7af0d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7af0d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7af0d8` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7af0d8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x7af0d8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x7af0d8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x7af0dc` | **COPY** | `(unique, 0x100002d3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 148 | `0x7af0e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 149 | `0x7af0ec` | **CBRANCH** | `` | `(ram, 0x7af100, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x7af0fc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 151 | `0x7af0fc` | **CBRANCH** | `` | `(ram, 0x7af258, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 152 | `0x7af104` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000045d, 8)` | Load value from memory address |
| 153 | `0x7af104` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7af104` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7af10c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32df00, 8), (unique, 0x100002f5, 8), (register, 0x4008, 4)` | Direct function call |
| 156 | `0x7af10c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 157 | `0x7af10c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x100002a3, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7af10c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x100002a7, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7af10c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x100002ab, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7af10c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x100002af, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7af10c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x100002b7, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7af10c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x100002bb, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7af10c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100002c3, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7af10c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(unique, 0x100002c7, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7af10c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7af10c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7af10c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7af10c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7af10c` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7af110` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 171 | `0x7af114` | **CBRANCH** | `` | `(ram, 0x7af258, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x7af124` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b36, 8)` | Load value from memory address |
| 173 | `0x7af124` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 174 | `0x7af124` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7af124` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7af124` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7af124` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000465, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7af124` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(unique, 0x1000047d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7af124` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(unique, 0x10000495, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7af124` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7af124` | **PTRSUB** | `(unique, 0x10000b36, 8)` | `(unique, 0x10000475, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7af128` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x7af128` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7af128` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(unique, 0x100004bd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7af128` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(unique, 0x100004cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7af128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7af130` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 188 | `0x7af134` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc2480000, 4)` | Floating-point multiplication |
| 189 | `0x7af138` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc2480000, 4)` | Floating-point multiplication |
| 190 | `0x7af13c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xc2480000, 4)` | Floating-point multiplication |
| 191 | `0x7af140` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| 192 | `0x7af144` | **CBRANCH** | `` | `(ram, 0x7af188, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 193 | `0x7af150` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| 194 | `0x7af154` | **CBRANCH** | `` | `(ram, 0x7af188, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 195 | `0x7af158` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x7af158` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7af158` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(unique, 0x100004f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7af158` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(unique, 0x10000505, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7af158` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000515, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7af15c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x7af15c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7af164` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 203 | `0x7af168` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 204 | `0x7af168` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 205 | `0x7af168` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7af168` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7af16c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 208 | `0x7af16c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7af170` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 210 | `0x7af174` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 211 | `0x7af178` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 212 | `0x7af17c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc1400000, 4)` | Floating-point multiplication |
| 213 | `0x7af180` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0xc1400000, 4)` | Floating-point multiplication |
| 214 | `0x7af184` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0xc1400000, 4)` | Floating-point multiplication |
| 215 | `0x7af188` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x7af188` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x7af188` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x7af188` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x7af18c` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 220 | `0x7af18c` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 221 | `0x7af18c` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 222 | `0x7af190` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x40200000, 4)` | Floating-point addition |
| 223 | `0x7af194` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7af19c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3280f0, 8), (unique, 0x10000d0a, 8)` | Direct function call |
| 225 | `0x7af19c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7af19c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7af19c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7af19c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7af19c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7af19c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7af19c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7af19c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7af19c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7af19c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7af19c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7af19c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7af19c` | **CAST** | `(unique, 0x10000d0a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 238 | `0x7af1ac` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7af1ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000555, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7af1b0` | **LOAD** | `(unique, 0x10000223, 12)` | `(const, 0x1b1, 4), (unique, 0x10000b3e, 8)` | Load value from memory address |
| 241 | `0x7af1b0` | **PTRSUB** | `(unique, 0x10000b3e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7af1c0` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5120, 4)` | P-code operation |
| 243 | `0x7af1c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7af1d4` | **CALL** | `` | `(ram, 0x32ae50, 8), (unique, 0x100002d5, 8), (register, 0x4020, 8), (...` | Direct function call |
| 245 | `0x7af1d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7af1d4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7af1d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7af1d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7af1d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7af1d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7af1d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7af1d4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7af1d4` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7af1d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7af1d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7af1d4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7af1d4` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x7af1d4` | **CAST** | `(unique, 0x10000d12, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 259 | `0x7af1d4` | **CAST** | `(unique, 0x10000d1a, 12)` | `(unique, 0x10000223, 12)` | Type cast without changing bit representation |
| 260 | `0x7af1dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 261 | `0x7af1dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7af1dc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7af1dc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7af1dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7af1dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7af1dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7af1dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7af1dc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7af1dc` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7af1dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7af1dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7af1dc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7af1e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000057d, 8)` | Load value from memory address |
| 274 | `0x7af1e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7af1e8` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7af1ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000058d, 8)` | Load value from memory address |
| 277 | `0x7af1ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x7af1ec` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7af210` | **CALL** | `` | `(ram, 0x3234a0, 8), (unique, 0x100002dd, 8), (unique, 0x10000d26, 8),...` | Direct function call |
| 280 | `0x7af210` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7af210` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7af210` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7af210` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7af210` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7af210` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7af210` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7af210` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7af210` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7af210` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7af210` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7af210` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7af210` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7af210` | **CAST** | `(unique, 0x10000d26, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 294 | `0x7af210` | **CAST** | `(unique, 0x10000d2e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 295 | `0x7af214` | **BRANCH** | `` | `(ram, 0x7af258, 1)` | Unconditional jump to target address |
| 296 | `0x7af218` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 297 | `0x7af218` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x7af218` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(unique, 0x10000595, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7af218` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005a5, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7af21c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000212, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 301 | `0x7af21c` | **CBRANCH** | `` | `(ram, 0x7af24c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 302 | `0x7af21c` | **INT_RIGHT** | `(unique, 0x10000211, 1)` | `(unique, 0x10000d01, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 303 | `0x7af21c` | **INT_AND** | `(unique, 0x10000212, 1)` | `(unique, 0x10000211, 1), (const, 0x1, 1)` | Bitwise AND |
| 304 | `0x7af21c` | **CAST** | `(unique, 0x10000d01, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 305 | `0x7af220` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b46, 8)` | Load value from memory address |
| 306 | `0x7af220` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 307 | `0x7af220` | **PTRSUB** | `(unique, 0x100005bd, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x7af220` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7af220` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7af220` | **PTRSUB** | `(unique, 0x10000b46, 8)` | `(unique, 0x100005bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x7af224` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 312 | `0x7af224` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x7af224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x7af228` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7af234` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 316 | `0x7af234` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7af234` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7af234` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7af234` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7af234` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7af234` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7af234` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7af234` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7af234` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7af234` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7af234` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7af234` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7af234` | **PTRSUB** | `(unique, 0x10000d02, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 329 | `0x7af238` | **CBRANCH** | `` | `(ram, 0x7af24c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 330 | `0x7af23c` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 331 | `0x7af240` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 332 | `0x7af240` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7af240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7af244` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point less-than-or-equal |
| 335 | `0x7af248` | **CBRANCH** | `` | `(ram, 0x7af0d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 336 | `0x7af24c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x7af24c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x7af24c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x7af24c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x7af24c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x7af24c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x7af24c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x7af24c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x7af24c` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x7af24c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x7af24c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x7af24c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x7af24c` | **COPY** | `(unique, 0x100002d4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 349 | `0x7af250` | **INT_EQUAL** | `(unique, 0x1000029d, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 350 | `0x7af254` | **CBRANCH** | `` | `(ram, 0x7af0e8, 1), (unique, 0x1000029d, 1)` | Conditional branch based on boolean condition |
| 351 | `0x7af254` | **MULTIEQUAL** | `(unique, 0x100002a3, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x7af254` | **MULTIEQUAL** | `(unique, 0x100002a7, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x7af254` | **MULTIEQUAL** | `(unique, 0x100002ab, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x7af254` | **MULTIEQUAL** | `(unique, 0x100002af, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x7af254` | **MULTIEQUAL** | `(unique, 0x100002b7, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x7af254` | **MULTIEQUAL** | `(unique, 0x100002bb, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x7af254` | **MULTIEQUAL** | `(unique, 0x100002c3, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x7af254` | **MULTIEQUAL** | `(unique, 0x100002c7, 8)` | `(stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x7af254` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x7af254` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x7af254` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x7af254` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x7af254` | **MULTIEQUAL** | `(unique, 0x100002d2, 1)` | `(unique, 0x100002d4, 1), (unique, 0x100002d3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x7af258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x100002a3, 4), (unique, 0x100002a3, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x7af258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x100002a7, 4), (unique, 0x100002a7, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x7af258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x100002ab, 4), (unique, 0x100002ab, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x7af258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x100002af, 8), (unique, 0x100002af, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x7af258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x100002b7, 4), (unique, 0x100002b7, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x7af258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x100002bb, 8), (unique, 0x100002bb, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x7af258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100002c3, 4), (unique, 0x100002c3, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x7af258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 8)` | `(unique, 0x100002c7, 8), (unique, 0x100002c7, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x7af258` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x7af258` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x7af258` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x7af258` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x7af260` | **CALL** | `` | `(ram, 0x7ae39c, 8), (register, 0x4000, 8), (register, 0x4018, 8)` | Direct function call |
| 377 | `0x7af260` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7af260` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7af260` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7af260` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7af260` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7af260` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7af260` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7af260` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7af260` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7af260` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7af260` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7af260` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7af264` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 390 | `0x7af268` | **CBRANCH** | `` | `(ram, 0x7af338, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 391 | `0x7af270` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 392 | `0x7af274` | **CBRANCH** | `` | `(ram, 0x7af3f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 393 | `0x7af278` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 394 | `0x7af27c` | **CBRANCH** | `` | `(ram, 0x7af4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 395 | `0x7af284` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 396 | `0x7af298` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7ae4e4, 8), (register, 0x4000, 8), (register, 0x4018, 8), (re...` | Direct function call |
| 397 | `0x7af298` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 398 | `0x7af298` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7af298` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7af298` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7af298` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7af298` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7af298` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7af298` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7af298` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7af298` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7af298` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7af298` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7af298` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7af29c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 411 | `0x7af29c` | **CBRANCH** | `` | `(ram, 0x7af898, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 412 | `0x7af2a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 413 | `0x7af2a0` | **CBRANCH** | `` | `(ram, 0x7af898, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 414 | `0x7af2b0` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 415 | `0x7af2b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x7af2d0` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f666666, 4), (co...` | Direct function call |
| 417 | `0x7af2d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7af2d0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7af2d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7af2d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7af2d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7af2d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7af2d0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7af2d0` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 425 | `0x7af2d0` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7af2d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7af2d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7af2d0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7af2d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b4e, 8)` | Load value from memory address |
| 430 | `0x7af2d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 431 | `0x7af2d4` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x7af2d4` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x7af2d4` | **PTRSUB** | `(unique, 0x10000635, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x7af2d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000061d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x7af2d4` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(unique, 0x10000635, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x7af2d4` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(unique, 0x1000064d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x7af2d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000065d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x7af2d4` | **PTRSUB** | `(unique, 0x10000b4e, 8)` | `(unique, 0x1000062d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x7af2d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 440 | `0x7af2d8` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x7af2d8` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(unique, 0x10000675, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x7af2d8` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(unique, 0x10000685, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x7af2d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000695, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x7af2e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 445 | `0x7af2e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 446 | `0x7af2e8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 447 | `0x7af2ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 448 | `0x7af2ec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 449 | `0x7af2f0` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 450 | `0x7af2f8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e19999a, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 451 | `0x7af2f8` | **CBRANCH** | `` | `(ram, 0x7af30c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 452 | `0x7af308` | **PIECE** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff4c, 4)` | Concatenate two values into a larger one |
| 453 | `0x7af308` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 454 | `0x7af308` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 455 | `0x7af30c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 456 | `0x7af30c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x7af30c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x7af310` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 459 | `0x7af314` | **CBRANCH** | `` | `(ram, 0x7af328, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 460 | `0x7af318` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 461 | `0x7af31c` | **CBRANCH** | `` | `(ram, 0x7af520, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 462 | `0x7af320` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 463 | `0x7af324` | **CBRANCH** | `` | `(ram, 0x7af550, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 464 | `0x7af32c` | **PTRSUB** | `(unique, 0x10000b56, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x7af32c` | **PTRSUB** | `(unique, 0x100006b5, 8)` | `(unique, 0x10000b56, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x7af334` | **BRANCH** | `` | `(ram, 0x7af544, 1)` | Unconditional jump to target address |
| 467 | `0x7af344` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x3cf5c28f, 4)` | Floating-point less-than-or-equal |
| 468 | `0x7af344` | **CBRANCH** | `` | `(ram, 0x7af898, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 469 | `0x7af34c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 470 | `0x7af360` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7ae4e4, 8), (register, 0x4000, 8), (register, 0x4018, 8), (re...` | Direct function call |
| 471 | `0x7af360` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 472 | `0x7af360` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7af360` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7af360` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7af360` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7af360` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7af360` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7af360` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7af360` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7af360` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7af360` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7af360` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7af360` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7af364` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 485 | `0x7af364` | **CBRANCH** | `` | `(ram, 0x7af898, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 486 | `0x7af368` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 487 | `0x7af368` | **CBRANCH** | `` | `(ram, 0x7af898, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 488 | `0x7af37c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 489 | `0x7af384` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 490 | `0x7af38c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x7af3ac` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f666666, 4), (co...` | Direct function call |
| 492 | `0x7af3ac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7af3ac` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7af3ac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7af3ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x897, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7af3ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7af3ac` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x897, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7af3ac` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x897, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7af3ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x897, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7af3ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7af3ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7af3c0` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 503 | `0x7af3c4` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 504 | `0x7af3c4` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 505 | `0x7af3c4` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 506 | `0x7af3c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 507 | `0x7af3c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x7af3cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 509 | `0x7af3d0` | **CBRANCH** | `` | `(ram, 0x7af3e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 510 | `0x7af3d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 511 | `0x7af3d8` | **CBRANCH** | `` | `(ram, 0x7af644, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 512 | `0x7af3dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 513 | `0x7af3e0` | **CBRANCH** | `` | `(ram, 0x7af678, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 514 | `0x7af3e4` | **PTRSUB** | `(unique, 0x10000b6e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x7af3e4` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(unique, 0x10000b6e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x7af3f0` | **BRANCH** | `` | `(ram, 0x7af664, 1)` | Unconditional jump to target address |
| 517 | `0x7af3f0` | **COPY** | `(unique, 0x10000cce, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 518 | `0x7af3f4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(stack, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 519 | `0x7af3f4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 520 | `0x7af3f4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 521 | `0x7af3f4` | **CBRANCH** | `` | `(ram, 0x7af970, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 522 | `0x7af404` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x3cf5c28f, 4)` | Floating-point less-than-or-equal |
| 523 | `0x7af404` | **CBRANCH** | `` | `(ram, 0x7af898, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 524 | `0x7af40c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 525 | `0x7af420` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7ae4e4, 8), (register, 0x4000, 8), (register, 0x4018, 8), (re...` | Direct function call |
| 526 | `0x7af420` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 527 | `0x7af420` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7af420` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7af420` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7af420` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7af420` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7af420` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7af420` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7af420` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7af420` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7af420` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7af420` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7af420` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7af424` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 540 | `0x7af424` | **CBRANCH** | `` | `(ram, 0x7af898, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 541 | `0x7af428` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 542 | `0x7af428` | **CBRANCH** | `` | `(ram, 0x7af898, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 543 | `0x7af43c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 544 | `0x7af444` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 545 | `0x7af44c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x7af46c` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f666666, 4), (co...` | Direct function call |
| 547 | `0x7af46c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7af46c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7af46c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7af46c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7af46c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7af46c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7af46c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7af46c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7af46c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7af46c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7af480` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 558 | `0x7af484` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 559 | `0x7af484` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 560 | `0x7af484` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 561 | `0x7af488` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 562 | `0x7af488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x7af48c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 564 | `0x7af490` | **CBRANCH** | `` | `(ram, 0x7af4a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 565 | `0x7af494` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 566 | `0x7af498` | **CBRANCH** | `` | `(ram, 0x7af774, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 567 | `0x7af49c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 568 | `0x7af4a0` | **CBRANCH** | `` | `(ram, 0x7af7a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 569 | `0x7af4a4` | **PTRSUB** | `(unique, 0x10000b86, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x7af4a4` | **PTRSUB** | `(unique, 0x100006f5, 8)` | `(unique, 0x10000b86, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x7af4ac` | **BRANCH** | `` | `(ram, 0x7af790, 1)` | Unconditional jump to target address |
| 572 | `0x7af4ac` | **COPY** | `(unique, 0x10000cd2, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 573 | `0x7af4bc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3cf5c28f, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 574 | `0x7af4bc` | **CBRANCH** | `` | `(ram, 0x7af4dc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 575 | `0x7af4c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 576 | `0x7af4d8` | **CALL** | `` | `(ram, 0x7ae4e4, 8), (register, 0x4000, 8), (register, 0x4018, 8), (re...` | Direct function call |
| 577 | `0x7af4d8` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 578 | `0x7af4d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7af4d8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7af4d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7af4d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7af4d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7af4d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7af4d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7af4d8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7af4d8` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7af4d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7af4d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7af4d8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7af4dc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000213, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 591 | `0x7af4dc` | **CBRANCH** | `` | `(ram, 0x7af508, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 592 | `0x7af4dc` | **INT_AND** | `(unique, 0x10000213, 4)` | `(register, 0x4028, 4), (const, 0x1, 4)` | Bitwise AND |
| 593 | `0x7af4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x7af4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x7af4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x7af4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x7af4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x7af4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x7af4dc` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x7af4dc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x7af4dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x7af4dc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x7af4e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 604 | `0x7af4e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x7af4e4` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(unique, 0x10000d3e, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 606 | `0x7af4e4` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 607 | `0x7af4e4` | **INT_EQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 608 | `0x7af4e4` | **CBRANCH** | `` | `(ram, 0x7af508, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 609 | `0x7af4e4` | **CAST** | `(unique, 0x10000d3e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 610 | `0x7af4e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b9e, 8)` | Load value from memory address |
| 611 | `0x7af4e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 612 | `0x7af4e8` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x7af4e8` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x7af4e8` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x7af4e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000070d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x7af4e8` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(unique, 0x10000725, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x7af4e8` | **PTRSUB** | `(unique, 0x1000074d, 8)` | `(unique, 0x1000073d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x7af4e8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000074d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x7af4e8` | **PTRSUB** | `(unique, 0x10000b9e, 8)` | `(unique, 0x1000071d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x7af4f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 621 | `0x7af4f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 622 | `0x7af4f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 623 | `0x7af4fc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 624 | `0x7af504` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3d23d70a, 4)` | Floating-point less-than-or-equal |
| 625 | `0x7af504` | **CBRANCH** | `` | `(ram, 0x7af898, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 626 | `0x7af508` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4038, 8)` | Load value from memory address |
| 627 | `0x7af50c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 628 | `0x7af50c` | **CBRANCH** | `` | `(ram, 0x7af898, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 629 | `0x7af510` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 630 | `0x7af514` | **CBRANCH** | `` | `(ram, 0x7af970, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 631 | `0x7af518` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(stack, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 632 | `0x7af518` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 633 | `0x7af518` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 634 | `0x7af518` | **CBRANCH** | `` | `(ram, 0x7af8a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 635 | `0x7af524` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 636 | `0x7af530` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 637 | `0x7af538` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 638 | `0x7af53c` | **PTRSUB** | `(unique, 0x10000ba6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x7af53c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ba6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x7af540` | **SUBPIECE** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 641 | `0x7af540` | **PIECE** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff4c, 4)` | Concatenate two values into a larger one |
| 642 | `0x7af540` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 643 | `0x7af544` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 644 | `0x7af544` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100006b5, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x7af544` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x7af544` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x7af548` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 648 | `0x7af54c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5020, 4)` | Store value to memory address |
| 649 | `0x7af550` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 650 | `0x7af550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x7af550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x7af558` | **FLOAT_ABS** | `(register, 0x5140, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 653 | `0x7af55c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 654 | `0x7af560` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0xc1f00000, 4)` | Floating-point multiplication |
| 655 | `0x7af564` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 656 | `0x7af564` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7af564` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7af564` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7af564` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7af564` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7af564` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7af564` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7af564` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7af564` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7af564` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7af564` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7af570` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 668 | `0x7af578` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 669 | `0x7af57c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 670 | `0x7af57c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 671 | `0x7af580` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 672 | `0x7af580` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 673 | `0x7af584` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 674 | `0x7af584` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x7af584` | **PTRSUB** | `(unique, 0x10000785, 8)` | `(unique, 0x10000775, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x7af584` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(unique, 0x10000785, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x7af584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000795, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x7af588` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 679 | `0x7af58c` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0xc1f00000, 4)` | Floating-point multiplication |
| 680 | `0x7af590` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 681 | `0x7af590` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7af590` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7af590` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7af590` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7af590` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7af590` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7af590` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7af590` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7af590` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7af590` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7af590` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7af594` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 693 | `0x7af598` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 694 | `0x7af59c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 695 | `0x7af59c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 696 | `0x7af5a0` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 697 | `0x7af5a0` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 698 | `0x7af5a0` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 699 | `0x7af5a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 700 | `0x7af5a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7af5a4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7af5a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7af5a4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7af5a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7af5a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7af5a4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7af5a4` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7af5a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7af5a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7af5a4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7af5d4` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 712 | `0x7af5d8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 713 | `0x7af5dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 714 | `0x7af5e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 715 | `0x7af5e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 716 | `0x7af5e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 717 | `0x7af5e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7af5e8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7af5e8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7af5e8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7af5e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7af5e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7af5e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7af5e8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7af5e8` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7af5e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7af5e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7af5e8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7af5f0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 730 | `0x7af5f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 731 | `0x7af5fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 732 | `0x7af5fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 733 | `0x7af604` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 734 | `0x7af608` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 735 | `0x7af608` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 736 | `0x7af608` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 737 | `0x7af614` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 738 | `0x7af614` | **PTRSUB** | `(unique, 0x100007ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x7af614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007ad, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x7af620` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x7af628` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x7af634` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x10000d36, 8), (uni...` | Direct function call |
| 743 | `0x7af634` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7af634` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7af634` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7af634` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7af634` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7af634` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7af634` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7af634` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7af634` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7af634` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7af634` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7af634` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7af634` | **PTRSUB** | `(unique, 0x10000d36, 8)` | `(register, 0x4020, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 756 | `0x7af648` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 757 | `0x7af658` | **PTRSUB** | `(unique, 0x10000bbe, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x7af658` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000bbe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x7af65c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 760 | `0x7af660` | **SUBPIECE** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 761 | `0x7af660` | **PIECE** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff4c, 4)` | Concatenate two values into a larger one |
| 762 | `0x7af660` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 763 | `0x7af664` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 764 | `0x7af664` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100006d5, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x7af664` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000cce, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x7af664` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x7af668` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 768 | `0x7af66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 769 | `0x7af670` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 770 | `0x7af674` | **BRANCH** | `` | `(ram, 0x7af680, 1)` | Unconditional jump to target address |
| 771 | `0x7af67c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 772 | `0x7af680` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x7af680` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x7af688` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bd6, 8)` | Load value from memory address |
| 775 | `0x7af688` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 776 | `0x7af688` | **PTRSUB** | `(unique, 0x100007dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x7af688` | **PTRSUB** | `(unique, 0x100007ed, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x7af688` | **PTRSUB** | `(unique, 0x100007f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x7af688` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100007dd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x7af688` | **PTRSUB** | `(unique, 0x1000080d, 8)` | `(unique, 0x100007f5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x7af688` | **PTRSUB** | `(unique, 0x1000081d, 8)` | `(unique, 0x1000080d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x7af688` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000081d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x7af688` | **PTRSUB** | `(unique, 0x10000bd6, 8)` | `(unique, 0x100007ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x7af68c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 785 | `0x7af68c` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x7af68c` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(unique, 0x10000835, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x7af68c` | **PTRSUB** | `(unique, 0x10000855, 8)` | `(unique, 0x10000845, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x7af68c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000855, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x7af694` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xcdc580, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 790 | `0x7af698` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 791 | `0x7af69c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(ram, 0xcdc580, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 792 | `0x7af6a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 793 | `0x7af6a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 794 | `0x7af6a4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 795 | `0x7af6a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 796 | `0x7af6a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 797 | `0x7af6ac` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 798 | `0x7af6b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 799 | `0x7af6b4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 800 | `0x7af6bc` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 801 | `0x7af6bc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 802 | `0x7af6bc` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 803 | `0x7af6bc` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x7af6c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x3c500, 4)` | Signed integer less-than (<) |
| 805 | `0x7af6c8` | **CBRANCH** | `` | `(ram, 0x7af898, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 806 | `0x7af6e8` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 807 | `0x7af6ec` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x3c500, 4)` | P-code operation |
| 808 | `0x7af6f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 809 | `0x7af6f0` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x7af6f0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7af6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x7af6f0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7af6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x7af6f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7af6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x7af6f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7af6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x7af6f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7af6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x7af6f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7af6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x7af6f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7af6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x7af6f0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7af6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x7af6f0` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7af6f0` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x7af6f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x7af6f0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x7af6f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x7af6f0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x7af6f0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x7af6f0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x7af6f4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 835 | `0x7af6f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 836 | `0x7af6fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 837 | `0x7af6fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 838 | `0x7af704` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 839 | `0x7af708` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 840 | `0x7af708` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 841 | `0x7af708` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 842 | `0x7af70c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bde, 8)` | Load value from memory address |
| 843 | `0x7af70c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 844 | `0x7af70c` | **PTRSUB** | `(unique, 0x1000086d, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x7af70c` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x7af70c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000875, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x7af70c` | **PTRSUB** | `(unique, 0x10000bde, 8)` | `(unique, 0x1000086d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x7af714` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40e0, 4)` | P-code operation |
| 849 | `0x7af718` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point division |
| 850 | `0x7af71c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 851 | `0x7af720` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 852 | `0x7af720` | **PTRSUB** | `(unique, 0x1000088d, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x7af720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000088d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x7af724` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 855 | `0x7af724` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 856 | `0x7af730` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x7af734` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x7af738` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 859 | `0x7af738` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 860 | `0x7af73c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 861 | `0x7af73c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 862 | `0x7af748` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 863 | `0x7af748` | **PTRSUB** | `(unique, 0x100008b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x7af748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008b5, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x7af74c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x7af760` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 867 | `0x7af760` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7af760` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5040, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7af760` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5020, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7af760` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7af760` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7af760` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7af760` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x7af760` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x7af760` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x7af760` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x7af760` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x7af760` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x7af764` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 880 | `0x7af76c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x3c500, 4)` | Signed integer less-than (<) |
| 881 | `0x7af76c` | **CBRANCH** | `` | `(ram, 0x7af6f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 882 | `0x7af778` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 883 | `0x7af784` | **PTRSUB** | `(unique, 0x10000be6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x7af784` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000be6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x7af788` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 886 | `0x7af78c` | **SUBPIECE** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 887 | `0x7af78c` | **PIECE** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff4c, 4)` | Concatenate two values into a larger one |
| 888 | `0x7af78c` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 889 | `0x7af790` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 890 | `0x7af790` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100006f5, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x7af790` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000cd2, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x7af790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x7af794` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 894 | `0x7af798` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 895 | `0x7af79c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 896 | `0x7af7a0` | **BRANCH** | `` | `(ram, 0x7af7a8, 1)` | Unconditional jump to target address |
| 897 | `0x7af7a4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 898 | `0x7af7a8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x7af7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x7af7b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bfe, 8)` | Load value from memory address |
| 901 | `0x7af7b0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 902 | `0x7af7b0` | **PTRSUB** | `(unique, 0x100008dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x7af7b0` | **PTRSUB** | `(unique, 0x100008ed, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x7af7b0` | **PTRSUB** | `(unique, 0x100008f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x7af7b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100008dd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x7af7b0` | **PTRSUB** | `(unique, 0x1000090d, 8)` | `(unique, 0x100008f5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x7af7b0` | **PTRSUB** | `(unique, 0x1000091d, 8)` | `(unique, 0x1000090d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x7af7b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000091d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x7af7b0` | **PTRSUB** | `(unique, 0x10000bfe, 8)` | `(unique, 0x100008ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x7af7b4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 911 | `0x7af7b4` | **PTRSUB** | `(unique, 0x10000935, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x7af7b4` | **PTRSUB** | `(unique, 0x10000945, 8)` | `(unique, 0x10000935, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x7af7b4` | **PTRSUB** | `(unique, 0x10000955, 8)` | `(unique, 0x10000945, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x7af7b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000955, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x7af7bc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xcdc580, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 916 | `0x7af7c0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 917 | `0x7af7c4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(ram, 0xcdc580, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 918 | `0x7af7c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 919 | `0x7af7cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 920 | `0x7af7cc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 921 | `0x7af7d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 922 | `0x7af7d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 923 | `0x7af7d4` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 924 | `0x7af7d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 925 | `0x7af7dc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 926 | `0x7af7e4` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 927 | `0x7af7e4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 928 | `0x7af7e4` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 929 | `0x7af7e4` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x7af7f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x3c500, 4)` | Signed integer less-than (<) |
| 931 | `0x7af7f0` | **CBRANCH** | `` | `(ram, 0x7af898, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 932 | `0x7af810` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 933 | `0x7af814` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x3c500, 4)` | P-code operation |
| 934 | `0x7af818` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 935 | `0x7af818` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x7af818` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x7af818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x7af818` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x7af818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x7af818` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x7af818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x7af818` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x7af818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x7af818` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x7af818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x7af818` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x7af818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x7af818` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x7af818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x7af818` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x7af818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x7af818` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x7af818` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x7af818` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7af818` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x7af818` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x7af818` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x7af818` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7af818` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x7af81c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 961 | `0x7af820` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 962 | `0x7af824` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 963 | `0x7af824` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 964 | `0x7af82c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 965 | `0x7af830` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 966 | `0x7af830` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 967 | `0x7af830` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 968 | `0x7af834` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c06, 8)` | Load value from memory address |
| 969 | `0x7af834` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 970 | `0x7af834` | **PTRSUB** | `(unique, 0x1000096d, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x7af834` | **PTRSUB** | `(unique, 0x10000975, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x7af834` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000975, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x7af834` | **PTRSUB** | `(unique, 0x10000c06, 8)` | `(unique, 0x1000096d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x7af83c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40e0, 4)` | P-code operation |
| 975 | `0x7af840` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point division |
| 976 | `0x7af844` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 977 | `0x7af848` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 978 | `0x7af848` | **PTRSUB** | `(unique, 0x1000098d, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x7af848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000098d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x7af84c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 981 | `0x7af84c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 982 | `0x7af858` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x7af85c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x7af860` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 985 | `0x7af860` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 986 | `0x7af864` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 987 | `0x7af864` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 988 | `0x7af870` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 989 | `0x7af870` | **PTRSUB** | `(unique, 0x100009b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x7af870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009b5, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x7af874` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x7af888` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 993 | `0x7af888` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x7af888` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5040, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x7af888` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5020, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x7af888` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x7af888` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x7af888` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x7af888` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x7af888` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x7af888` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x7af888` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x7af888` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x7af888` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x7af88c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 1006 | `0x7af894` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x3c500, 4)` | Signed integer less-than (<) |
| 1007 | `0x7af894` | **CBRANCH** | `` | `(ram, 0x7af818, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1008 | `0x7af898` | **INT_EQUAL** | `(unique, 0x10000ac5, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1009 | `0x7af89c` | **CBRANCH** | `` | `(ram, 0x7af970, 1), (unique, 0x10000ac5, 1)` | Conditional branch based on boolean condition |
| 1010 | `0x7af89c` | **MULTIEQUAL** | `(unique, 0x10000ac6, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x7af89c` | **MULTIEQUAL** | `(unique, 0x10000aca, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x7af89c` | **MULTIEQUAL** | `(unique, 0x10000ace, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x7af89c` | **MULTIEQUAL** | `(unique, 0x10000ad2, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x7af89c` | **MULTIEQUAL** | `(unique, 0x10000ada, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x7af89c` | **MULTIEQUAL** | `(unique, 0x10000ade, 8)` | `(stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x7af89c` | **MULTIEQUAL** | `(unique, 0x10000ae6, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x7af89c` | **MULTIEQUAL** | `(unique, 0x10000aee, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x7af89c` | **MULTIEQUAL** | `(unique, 0x10000af6, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x7af89c` | **MULTIEQUAL** | `(unique, 0x10000afa, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x7af8a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1021 | `0x7af8a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000ac6, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x7af8a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000aca, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x7af8a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000ace, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x7af8a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x10000ad2, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x7af8a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000ada, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x7af8a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 8)` | `(unique, 0x10000ade, 8), (stack, 0xffffffffffffff4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x7af8a0` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(unique, 0x10000ae6, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x7af8a0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000aee, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x7af8a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000af6, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x7af8a0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(unique, 0x10000afa, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x7af8a0` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x7af8a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x7af8a8` | **PTRSUB** | `(unique, 0x10000c8e, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x7af8a8` | **PTRSUB** | `(unique, 0x10000c96, 8)` | `(unique, 0x10000c8e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x7af8a8` | **PTRSUB** | `(unique, 0x10000c9e, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x7af8a8` | **PTRSUB** | `(unique, 0x10000ca6, 8)` | `(unique, 0x10000c9e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x7af8a8` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 1038 | `0x7af8a8` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c96, 8)` | Load value from memory address |
| 1039 | `0x7af8a8` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ca6, 8)` | Load value from memory address |
| 1040 | `0x7af8b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1041 | `0x7af8b0` | **PTRSUB** | `(unique, 0x100009f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x7af8b0` | **PTRSUB** | `(unique, 0x10000a05, 8)` | `(unique, 0x100009f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x7af8b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a05, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x7af8b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1d7, 2)` | Integer equality comparison (==) |
| 1045 | `0x7af8b8` | **CBRANCH** | `` | `(ram, 0x7af928, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1046 | `0x7af8bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1047 | `0x7af8bc` | **PTRSUB** | `(unique, 0x10000a1d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x7af8bc` | **PTRSUB** | `(unique, 0x10000a2d, 8)` | `(unique, 0x10000a1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x7af8bc` | **PTRSUB** | `(unique, 0x10000a3d, 8)` | `(unique, 0x10000a2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x7af8bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a3d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x7af8cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a55, 8)` | Load value from memory address |
| 1052 | `0x7af8cc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1053 | `0x7af8cc` | **PTRSUB** | `(unique, 0x10000a55, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x7af8cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x7af8d0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1056 | `0x7af8d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x7af8d8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 1058 | `0x7af8dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 1059 | `0x7af8e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 1060 | `0x7af8e4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4028, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 1061 | `0x7af8e4` | **CBRANCH** | `` | `(ram, 0x7af908, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1062 | `0x7af8e8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x4040, 4)` | Floating-point addition |
| 1063 | `0x7af8f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x4044, 4)` | Floating-point addition |
| 1064 | `0x7af8f8` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 1065 | `0x7af8f8` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1066 | `0x7af8f8` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1067 | `0x7af900` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x48f00, 4)` | Floating-point addition |
| 1068 | `0x7af904` | **BRANCH** | `` | `(ram, 0x7af924, 1)` | Unconditional jump to target address |
| 1069 | `0x7af908` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x4040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1070 | `0x7af914` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x4044, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1071 | `0x7af918` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 1072 | `0x7af918` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1073 | `0x7af918` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1074 | `0x7af920` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1075 | `0x7af928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x7af928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x48f00, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x7af92c` | **CBRANCH** | `` | `(ram, 0x7af970, 1), (unique, 0x100002d0, 1)` | Conditional branch based on boolean condition |
| 1078 | `0x7af92c` | **BOOL_NEGATE** | `(unique, 0x100002d0, 1)` | `(unique, 0x100002d2, 1)` | Boolean NOT (logical negation) |
| 1079 | `0x7af930` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1080 | `0x7af930` | **PTRSUB** | `(unique, 0x10000a6d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x7af930` | **PTRSUB** | `(unique, 0x10000a7d, 8)` | `(unique, 0x10000a6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x7af930` | **PTRSUB** | `(unique, 0x10000a8d, 8)` | `(unique, 0x10000a7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x7af930` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a8d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x7af934` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c40, 8)` | Load value from memory address |
| 1085 | `0x7af934` | **PTRSUB** | `(unique, 0x10000aa5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x7af934` | **PTRSUB** | `(unique, 0x10000c0e, 8)` | `(unique, 0x10000aa5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x7af934` | **PTRSUB** | `(unique, 0x10000c30, 8)` | `(unique, 0x10000c0e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x7af934` | **PTRSUB** | `(unique, 0x10000c40, 8)` | `(unique, 0x10000c30, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x7af938` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4028, 4), (const, 0x1, 4)` | Bitwise AND |
| 1090 | `0x7af938` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1091 | `0x7af940` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1092 | `0x7af940` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1093 | `0x7af940` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x7af940` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x7af944` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1096 | `0x7af944` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x40, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1097 | `0x7af948` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4028, 4), (register, 0x40a8, 4)` | Integer addition |
| 1098 | `0x7af948` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1099 | `0x7af94c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 1100 | `0x7af94c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x7af94c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x7af94c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x7af94c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x7af94c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x7af94c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x7af94c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x7af94c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x7af94c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x7af94c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x7af94c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x7af94c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x7af94c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x7af954` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x7af96c` | **CALL** | `` | `(ram, 0x328ed0, 8), (unique, 0x23d00, 4), (unique, 0x10000d46, 8), (r...` | Direct function call |
| 1115 | `0x7af96c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x7af96c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x7af96c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x7af96c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x7af96c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x7af96c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x7af96c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x7af96c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x7af96c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x7af96c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x7af96c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x7af96c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x7af96c` | **CAST** | `(unique, 0x10000d46, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1128 | `0x7af970` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x7af970` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x7af970` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x7af970` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x7af9a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1133 | `0x7af9a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1134 | `0x7af9a0` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 1135 | `0x7af9a0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1136 | `0x7af9a0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1137 | `0x7af9a0` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1138 | `0x7af9a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1139 | `0x7af9a0` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 1140 | `0x7af9a0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1141 | `0x7af9a0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1142 | `0x7af9a0` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1143 | `0x7af9a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1144 | `0x7af9a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1145 | `0x7af9a0` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 1146 | `0x7af9a0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1147 | `0x7af9a0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1148 | `0x7af9a0` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1149 | `0x7af9a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1150 | `0x7af9a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1151 | `0x7af9a0` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 1152 | `0x7af9a0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1153 | `0x7af9a0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1154 | `0x7af9a0` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1155 | `0x7af9a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1156 | `0x7af9a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1157 | `0x7af9a0` | **COPY** | `(ram, 0xb062f0, 8)` | `(unique, 0x10000ae6, 8)` | Direct copy/assignment of a value |
| 1158 | `0x7af9a0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000aee, 8)` | Direct copy/assignment of a value |
| 1159 | `0x7af9a0` | **COPY** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000af6, 4)` | Direct copy/assignment of a value |
| 1160 | `0x7af9a0` | **COPY** | `(ram, 0xcdc590, 4)` | `(unique, 0x10000afa, 4)` | Direct copy/assignment of a value |
| 1161 | `0x7af9a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1162 | `0x7af9a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1163 | `0x7af9a0` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 1164 | `0x7af9a0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1165 | `0x7af9a0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1166 | `0x7af9a0` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1167 | `0x7af9a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1168 | `0x7af9a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1169 | `0x7af9a0` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 1170 | `0x7af9a0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1171 | `0x7af9a0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1172 | `0x7af9a0` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1173 | `0x7af9a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1174 | `0x7af9a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1175 | `0x7af9a0` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 1176 | `0x7af9a0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1177 | `0x7af9a0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1178 | `0x7af9a0` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1179 | `0x7af9a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| TRUNC | P-code operation |
| FLOAT_SQRT | Floating-point square root |
| STORE | Store value to memory address |
| FLOAT_ABS | Floating-point absolute value |
| INT2FLOAT | P-code operation |
| INT_SREM | Signed integer remainder / modulo |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_c0 | (unique, 0x100002bb, 8) | ? | — | 9016 | 10178 | 1162 |
| local_c0 | (register, 0x4040, 8) | ? | — | 9056 | 10791 | 1735 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9013 | 9013 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9013 | 9014 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9014 | 9059 | 45 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9059 | 10178 | 1119 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9016 | 9057 | 41 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9002 | 9017 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9017 | 9018 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9018 | 9019 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9019 | 9020 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9020 | 9057 | 37 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8985 | 9059 | 74 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9058 | 10178 | 1120 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9021 | 9057 | 36 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9021 | 9031 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9031 | 9032 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9032 | 9033 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9022 | 9023 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9023 | 9048 | 25 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9026 | 9027 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9027 | 9047 | 20 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9030 | 9030 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9033 | 9034 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9034 | 9035 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9035 | 9036 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9036 | 9036 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9004 | 9037 | 33 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9037 | 9037 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9024 | 9024 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9024 | 9048 | 24 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9006 | 9025 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9025 | 9048 | 23 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9028 | 9028 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9028 | 9047 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9008 | 9029 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9029 | 9047 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9010 | 9056 | 46 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9012 | 9056 | 44 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9038 | 9056 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9038 | 9039 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9039 | 9039 | 0 |
| local_d0 | (unique, 0x100002af, 8) | ? | — | 8896 | 10176 | 1280 |
| local_d0 | (unique, 0x10000ad2, 8) | ? | — | 8931 | 10621 | 1690 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8893 | 8893 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8893 | 8894 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8894 | 8937 | 43 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8937 | 10176 | 1239 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8896 | 8935 | 39 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8897 | 8898 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8898 | 8899 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8899 | 8900 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8900 | 8935 | 35 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8895 | 8937 | 42 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8936 | 10176 | 1240 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8901 | 8935 | 34 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8901 | 10621 | 1720 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8911 | 10621 | 1710 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8912 | 10151 | 1239 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8902 | 10621 | 1719 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8928 | 10770 | 1842 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8906 | 10621 | 1715 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8927 | 10773 | 1846 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8910 | 8934 | 24 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8931 | 10621 | 1690 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8890 | 8914 | 24 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8891 | 8914 | 23 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8892 | 8915 | 23 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8915 | 8916 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8916 | 8917 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8917 | 10621 | 1704 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8904 | 8905 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8904 | 8928 | 24 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8905 | 10621 | 1716 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8908 | 8909 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8908 | 8927 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8909 | 10621 | 1712 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8918 | 8931 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8918 | 8919 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8919 | 8919 | 0 |
| uVar19 | (register, 0x5044, 4) | ? | — | 10763 | 10810 | 47 |
| uVar20 | (register, 0x5060, 8) | ? | — | 168 | 10809 | 10641 |
| nWheelStatus | (register, 0x4010, 4) | ? | — | 1441 | 2680 | 1239 |
| uVar17 | (register, 0x5040, 4) | ? | — | 10762 | 10808 | 46 |
| fVar18 | (register, 0x5040, 4) | ? | — | 760 | 779 | 19 |
| fVar18 | (register, 0x5120, 4) | ? | — | 2324 | 2504 | 180 |
| fVar18 | (register, 0x5120, 4) | ? | — | 1813 | 1993 | 180 |
| nWheelState | (register, 0x4008, 4) | ? | — | 330 | 670 | 340 |
| fSpeed | (register, 0x5020, 4) | ? | — | 356 | 8172 | 7816 |
| fVar15 | (register, 0x5000, 4) | ? | — | 466 | 509 | 43 |
| fVar15 | (register, 0x5000, 4) | ? | — | 553 | 602 | 49 |
| fVar15 | (register, 0x5020, 4) | ? | — | 178 | 189 | 11 |
| fVar15 | (register, 0x5020, 4) | ? | — | 754 | 772 | 18 |
| fVar15 | (register, 0x5020, 4) | ? | — | 878 | 888 | 10 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1505 | 1528 | 23 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1259 | 1377 | 118 |
| fVar15 | (register, 0x5040, 4) | ? | — | 2319 | 2478 | 159 |
| fVar15 | (register, 0x5040, 4) | ? | — | 1808 | 1967 | 159 |
| fVar15 | (register, 0x5120, 4) | ? | — | 1326 | 1363 | 37 |
| this | (register, 0x4000, 8) | ? | — | 639 | 10817 | 10178 |
| fSusRatio | (register, 0x5000, 4) | ? | — | 7901 | 7901 | 0 |
| fVar16 | (register, 0x5020, 4) | ? | — | 870 | 8044 | 7174 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1410 | 8044 | 6634 |
| fVar16 | (register, 0x5024, 4) | ? | — | 179 | 190 | 11 |
| fVar16 | (register, 0x5060, 4) | ? | — | 2314 | 2502 | 188 |
| fVar16 | (register, 0x5060, 4) | ? | — | 1803 | 1991 | 188 |
| fVar16 | (register, 0x5060, 4) | ? | — | 1254 | 1364 | 110 |
| fVar16 | (register, 0x5120, 4) | ? | — | 6874 | 8044 | 1170 |
| pVecPos | (register, 0x4020, 8) | ? | — | 602 | 10819 | 10217 |
| pColPoint | (register, 0x4018, 8) | ? | — | 639 | 10449 | 9810 |
| nWheelIndex | (register, 0x4028, 4) | ? | — | 1271 | 8511 | 7240 |
| fOutsideVec | (register, 0x5040, 4) | ? | — | — | — | — |
| pBloody | (register, 0x4038, 8) | ? | — | 1363 | 1552 | 189 |
| nSkidmarkType | (register, 0x4030, 4) | ? | — | 1363 | 1363 | 0 |
| nOptionFlags | (stack, 0x0, 4) | ? | — | 1567 | 1573 | 6 |
| iVar7 | (unique, 0x3c500, 4) | ? | — | 2382 | 3186 | 804 |
| iVar7 | (unique, 0x3c500, 4) | ? | — | 2366 | 3186 | 820 |
| iVar7 | (unique, 0x3c500, 4) | ? | — | 1871 | 3184 | 1313 |
| iVar7 | (unique, 0x3c500, 4) | ? | — | 1855 | 3184 | 1329 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 2218 | 2247 | 29 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 1710 | 1739 | 29 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 810 | 839 | 29 |
| iVar7 | (register, 0x4000, 4) | ? | — | 904 | 912 | 8 |
| iVar7 | (register, 0x4000, 4) | ? | — | 949 | 950 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 965 | 998 | 33 |
| iVar7 | (register, 0x4000, 4) | ? | — | 1015 | 1017 | 2 |
| iVar7 | (register, 0x4040, 4) | ? | — | 2348 | 3186 | 838 |
| iVar7 | (register, 0x4040, 4) | ? | — | 1837 | 3184 | 1347 |
| iVar8 | (register, 0x4000, 4) | ? | — | 2415 | 2416 | 1 |
| iVar8 | (register, 0x4000, 4) | ? | — | 1904 | 1905 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 365 | 371 | 6 |
| bVar6 | (register, 0x4000, 4) | ? | — | 2130 | 2133 | 3 |
| bVar6 | (register, 0x4000, 4) | ? | — | 1622 | 1625 | 3 |
| bVar6 | (register, 0x4000, 4) | ? | — | 698 | 701 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 305 | 308 | 3 |
| bVar4 | (unique, 0x100002d2, 1) | ? | — | 698 | 10360 | 9662 |
| bVar4 | (unique, 0x100002d3, 1) | ? | — | 10360 | 10361 | 1 |
| bVar4 | (unique, 0x100002d4, 1) | ? | — | 10360 | 10362 | 2 |
| bVar4 | (register, 0x4000, 1) | ? | — | 2640 | 2645 | 5 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3183 | 10758 | 7575 |
| pCVar1 | (unique, 0x10000cbe, 8) | ? | — | 3183 | 10800 | 7617 |
| pCVar1 | (unique, 0x10000cc6, 8) | ? | — | 3183 | 10801 | 7618 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3181 | 10396 | 7215 |
| pCVar2 | (unique, 0x10000cae, 8) | ? | — | 3181 | 10798 | 7617 |
| pCVar2 | (unique, 0x10000cb6, 8) | ? | — | 3181 | 10799 | 7618 |
| fVar14 | (unique, 0x10000cce, 4) | ? | — | 8100 | 10802 | 2702 |
| fVar14 | (unique, 0x10000cd2, 4) | ? | — | 8144 | 10803 | 2659 |
| fVar14 | (register, 0x5000, 4) | ? | — | 173 | 194 | 21 |
| fVar14 | (register, 0x5000, 4) | ? | — | 201 | 2709 | 2508 |
| fVar14 | (register, 0x5000, 4) | ? | — | 2343 | 8294 | 5951 |
| fVar14 | (register, 0x5000, 4) | ? | — | 4823 | 8294 | 3471 |
| fVar14 | (register, 0x5000, 4) | ? | — | 8294 | 8295 | 1 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1832 | 8380 | 6548 |
| fVar14 | (register, 0x5000, 4) | ? | — | 4845 | 8380 | 3535 |
| fVar14 | (register, 0x5000, 4) | ? | — | 8380 | 8381 | 1 |
| fVar14 | (register, 0x5000, 4) | ? | — | 748 | 893 | 145 |
| fVar14 | (register, 0x5000, 4) | ? | — | 933 | 938 | 5 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1511 | 1523 | 12 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1264 | 1390 | 126 |
| fVar14 | (register, 0x5020, 4) | ? | — | 2467 | 2504 | 37 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1956 | 1993 | 37 |
| fVar14 | (register, 0x5100, 4) | ? | — | 1320 | 1363 | 43 |
| fVar14 | (register, 0x5120, 4) | ? | — | 589 | 7951 | 7362 |
| fVar14 | (register, 0x5120, 4) | ? | — | 435 | 7951 | 7516 |
| fVar14 | (register, 0x5120, 4) | ? | — | 7951 | 7952 | 1 |
| fVar14 | (register, 0x5160, 4) | ? | — | 2274 | 8100 | 5826 |
| fVar14 | (register, 0x5160, 4) | ? | — | 2145 | 8100 | 5955 |
| fVar14 | (register, 0x5160, 4) | ? | — | 1763 | 8144 | 6381 |
| fVar14 | (register, 0x5160, 4) | ? | — | 1637 | 8144 | 6507 |
| Width | (register, 0x5000, 4) | ? | — | 1363 | 8516 | 7153 |
| uVar12 | (register, 0x40e0, 4) | ? | — | 699 | 7884 | 7185 |
| uVar12 | (register, 0x40e0, 4) | ? | — | 278 | 7884 | 7606 |
| uVar12 | (register, 0x40e0, 4) | ? | — | 271 | 7882 | 7611 |
| uVar12 | (register, 0x40e0, 4) | ? | — | 7881 | 7882 | 1 |
| uVar12 | (register, 0x40e0, 4) | ? | — | 7882 | 7884 | 2 |
| iVar13 | (unique, 0x22f00, 4) | ? | — | 2543 | 8332 | 5789 |
| iVar13 | (unique, 0x22f00, 4) | ? | — | 2032 | 8418 | 6386 |
| iVar13 | (register, 0x40e0, 4) | ? | — | 2457 | 8332 | 5875 |
| iVar13 | (register, 0x40e0, 4) | ? | — | 8331 | 8332 | 1 |
| iVar13 | (register, 0x40e0, 4) | ? | — | 1946 | 8418 | 6472 |
| iVar13 | (register, 0x40e0, 4) | ? | — | 8417 | 8418 | 1 |
| pfVar10 | (unique, 0x23700, 8) | ? | — | 4259 | 10654 | 6395 |
| pfVar10 | (unique, 0x23700, 8) | ? | — | 4253 | 10659 | 6406 |
| pfVar10 | (unique, 0x23700, 8) | ? | — | 4254 | 10651 | 6397 |
| pfVar10 | (unique, 0x100006b5, 8) | ? | — | 4254 | 10641 | 6387 |
| pfVar10 | (unique, 0x100006d5, 8) | ? | — | 4259 | 10644 | 6385 |
| pfVar10 | (unique, 0x100006f5, 8) | ? | — | 4253 | 10647 | 6394 |
| pfVar10 | (register, 0x4040, 8) | ? | — | 2269 | 4259 | 1990 |
| pfVar10 | (register, 0x4040, 8) | ? | — | 1758 | 4253 | 2495 |
| pfVar10 | (register, 0x4040, 8) | ? | — | 865 | 4254 | 3389 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 464 | 10441 | 9977 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1212 | 10605 | 9393 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1313 | 10615 | 9302 |
| pCVar11 | (register, 0x4050, 8) | ? | — | 91 | 10393 | 10302 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 78 | 2687 | 2609 |
| pEntityB | (register, 0x4000, 8) | ? | — | 606 | 10818 | 10212 |
| local_e0 | (unique, 0x100002a3, 4) | ? | — | 8754 | 10173 | 1419 |
| local_e0 | (unique, 0x10000ac6, 4) | ? | — | 8789 | 10618 | 1829 |
| local_e0 | (register, 0x5000, 4) | ? | — | 1968 | 8767 | 6799 |
| local_e0 | (register, 0x5000, 4) | ? | — | 2479 | 8763 | 6284 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8751 | 8751 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8751 | 8752 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8752 | 8795 | 43 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8795 | 10173 | 1378 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8754 | 8793 | 39 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8755 | 8756 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8756 | 8757 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8757 | 8758 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8758 | 8793 | 35 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8753 | 8795 | 42 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8794 | 10173 | 1379 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8759 | 8793 | 34 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8759 | 10618 | 1859 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8769 | 10618 | 1849 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8770 | 8771 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8760 | 10618 | 1858 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8761 | 10618 | 1857 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8764 | 10618 | 1854 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8765 | 10618 | 1853 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8768 | 8792 | 24 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8789 | 10618 | 1829 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8771 | 8772 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8772 | 8773 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8773 | 8774 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8774 | 8775 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8775 | 10618 | 1843 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8762 | 8762 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8762 | 8786 | 24 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8763 | 10618 | 1855 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8766 | 8766 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8766 | 8785 | 19 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8767 | 10618 | 1851 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8776 | 8789 | 13 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8776 | 8777 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 8777 | 8777 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nWheelStatus | typedef uint32 dword | 1 |
| nWheelState | tWheelState | 1 |
| fSpeed | float | 1 |
| this | CVehicle * | 1 |
| fSusRatio | float | 1 |
| pVecPos | CVector * | 1 |
| pColPoint | CColPoint * | 1 |
| nWheelIndex | typedef int32 sdword | 1 |
| fOutsideVec | float | 1 |
| pBloody | bool * | 1 |
| nSkidmarkType | typedef uint32 dword | 1 |
| nOptionFlags | typedef uint32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar7 | int | (register, 0x4000, 4) |
| iVar7 | int | (register, 0x4000, 4) |
| iVar7 | int | (register, 0x4000, 4) |
| iVar7 | int | (register, 0x4000, 4) |
| iVar8 | int | (register, 0x4000, 4) |
| iVar8 | int | (register, 0x4000, 4) |
| iVar5 | typedef int32 sdword | (register, 0x4000, 4) |
| bVar6 | typedef bool32 dword | (register, 0x4000, 4) |
| bVar6 | typedef bool32 dword | (register, 0x4000, 4) |
| bVar6 | typedef bool32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_c0 | (unique, 0x100002bb, 8) | 0x7af254 | INDIRECT@0x7af10c, MULTIEQUAL@0x7af258, MULTIEQUAL@0x7af258 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7af0d8 | MULTIEQUAL@0x7af254 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7af24c | MULTIEQUAL@0x7af254 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7af258 | INDIRECT@0x7af260 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7af6f0 | INDIRECT@0x7af6f0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7af818 | INDIRECT@0x7af818 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7af928 | INDIRECT@0x7af94c |
| local_d0 | (unique, 0x100002af, 8) | 0x7af254 | INDIRECT@0x7af10c, MULTIEQUAL@0x7af258, MULTIEQUAL@0x7af258 |
| local_d0 | (unique, 0x10000ad2, 8) | 0x7af89c | MULTIEQUAL@0x7af8a0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7af0d8 | MULTIEQUAL@0x7af254 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7af24c | MULTIEQUAL@0x7af254 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7af258 | INDIRECT@0x7af260 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7af4dc | MULTIEQUAL@0x7af89c, MULTIEQUAL@0x7af89c, MULTIEQUAL@0x7af8a0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7af6f0 | INDIRECT@0x7af6f0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7af818 | INDIRECT@0x7af818 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7af8a0 | INDIRECT@0x7af94c |
| fVar16 | (register, 0x5020, 4) | 0x7af544 | FLOAT_MULT@0x7af548 |
| iVar7 | (unique, 0x3c500, 4) | 0x7af6bc | INT_SLESS@0x7af6c8, INT2FLOAT@0x7af6ec, INT_SLESS@0x7af76c |
| iVar7 | (unique, 0x3c500, 4) | 0x7af7e4 | INT_SLESS@0x7af7f0, INT2FLOAT@0x7af814, INT_SLESS@0x7af894 |
| bVar4 | (unique, 0x100002d2, 1) | 0x7af254 | CALL@0x7af360, CALL@0x7af420, CALL@0x7af298, CALL@0x7af4d8, BOOL_NEGATE@0x7af92c |
| pCVar1 | (unique, 0x3b500, 8) | 0x7af018 | PTRSUB@0x7af028, PTRSUB@0x7af030, PTRSUB@0x7af030 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7af024 | PTRSUB@0x7af02c, PTRSUB@0x7af034 |
| fVar14 | (register, 0x5000, 4) | 0x7af680 | FLOAT_MULT@0x7af6b0 |
| fVar14 | (register, 0x5000, 4) | 0x7af7a8 | FLOAT_MULT@0x7af7d8 |
| fVar14 | (register, 0x5120, 4) | 0x7af188 | TRUNC@0x7af1c0 |
| fVar14 | (register, 0x5160, 4) | 0x7af664 | FLOAT_MULT@0x7af668 |
| fVar14 | (register, 0x5160, 4) | 0x7af790 | FLOAT_MULT@0x7af794 |
| uVar12 | (register, 0x40e0, 4) | 0x7af0b4 | INT_EQUAL@0x7af364, INT_EQUAL@0x7af424, INT_NOTEQUAL@0x7af29c |
| uVar12 | (register, 0x40e0, 4) | 0x7af098 | INT_AND@0x7af0ac |
| iVar13 | (register, 0x40e0, 4) | 0x7af6f0 | INT2FLOAT@0x7af714, INT_ADD@0x7af764 |
| iVar13 | (register, 0x40e0, 4) | 0x7af818 | INT2FLOAT@0x7af83c, INT_ADD@0x7af88c |
| pfVar10 | (register, 0x4040, 8) | 0x7af664 | LOAD@0x7af664, STORE@0x7af66c |
| pfVar10 | (register, 0x4040, 8) | 0x7af790 | LOAD@0x7af790, STORE@0x7af798 |
| pfVar10 | (register, 0x4040, 8) | 0x7af544 | LOAD@0x7af544, STORE@0x7af54c |
| local_e0 | (unique, 0x100002a3, 4) | 0x7af254 | INDIRECT@0x7af10c, MULTIEQUAL@0x7af258, MULTIEQUAL@0x7af258 |
| local_e0 | (unique, 0x10000ac6, 4) | 0x7af89c | MULTIEQUAL@0x7af8a0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7af0d8 | MULTIEQUAL@0x7af254 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7af24c | MULTIEQUAL@0x7af254 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7af258 | INDIRECT@0x7af260 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7af4dc | MULTIEQUAL@0x7af89c, MULTIEQUAL@0x7af89c, MULTIEQUAL@0x7af8a0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7af6f0 | INDIRECT@0x7af6f0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7af818 | INDIRECT@0x7af818 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7af8a0 | INDIRECT@0x7af94c |

### SSA Def-Use Graph

Nodes: 235 | Edges: 658

## Decompiler AST

Nodes: 2456 | Edges: 2455

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7aef8c | — |
| block_1 | BlockNode | B1 | 0x7af970 | — |
| block_2 | BlockNode | B2 | 0x7aeff8 | — |
| block_3 | BlockNode | B3 | 0x7af018 | — |
| block_4 | BlockNode | B4 | 0x7af018 | — |
| block_5 | BlockNode | B5 | 0x7af024 | — |
| block_6 | BlockNode | B6 | 0x7af024 | — |
| block_7 | BlockNode | B7 | 0x7af060 | — |
| block_8 | BlockNode | B8 | 0x7af970 | — |
| block_9 | BlockNode | B9 | 0x7af068 | — |
| block_10 | BlockNode | B10 | 0x7af080 | — |
| block_11 | BlockNode | B11 | 0x7af088 | — |
| block_12 | BlockNode | B12 | 0x7af078 | — |
| block_13 | BlockNode | B13 | 0x7af098 | — |
| block_14 | BlockNode | B14 | 0x7af0b4 | — |
| block_15 | BlockNode | B15 | 0x7af970 | — |
| block_16 | BlockNode | B16 | 0x7af0c0 | — |
| block_17 | BlockNode | B17 | 0x7af218 | — |
| block_18 | BlockNode | B18 | 0x7af220 | — |
| block_19 | BlockNode | B19 | 0x7af23c | — |
| block_20 | BlockNode | B20 | 0x7af0d8 | — |
| block_21 | BlockNode | B21 | 0x7af24c | — |
| block_22 | BlockNode | B22 | 0x7af254 | — |
| block_23 | BlockNode | B23 | 0x7af0e8 | — |
| block_24 | BlockNode | B24 | 0x7af0f0 | — |
| block_25 | BlockNode | B25 | 0x7af100 | — |
| block_26 | BlockNode | B26 | 0x7af118 | — |
| block_27 | BlockNode | B27 | 0x7af148 | — |
| block_28 | BlockNode | B28 | 0x7af158 | — |
| block_29 | BlockNode | B29 | 0x7af188 | — |
| block_30 | BlockNode | B30 | 0x7af258 | — |
| block_31 | BlockNode | B31 | 0x7af338 | — |
| block_32 | BlockNode | B32 | 0x7af348 | — |
| block_33 | BlockNode | B33 | 0x7af368 | — |
| block_34 | BlockNode | B34 | 0x7af36c | — |
| block_35 | BlockNode | B35 | 0x7af3d4 | — |
| block_36 | BlockNode | B36 | 0x7af644 | — |
| block_37 | BlockNode | B37 | 0x7af3dc | — |
| block_38 | BlockNode | B38 | 0x7af3e4 | — |
| block_39 | BlockNode | B39 | 0x7af664 | — |
| block_40 | BlockNode | B40 | 0x7af678 | — |
| block_41 | BlockNode | B41 | 0x7af680 | — |
| block_42 | BlockNode | B42 | 0x7af6bc | — |
| block_43 | BlockNode | B43 | 0x7af6bc | — |
| block_44 | BlockNode | B44 | 0x7af6cc | — |
| block_45 | BlockNode | B45 | 0x7af6f0 | — |
| block_46 | BlockNode | B46 | 0x7af26c | — |
| block_47 | BlockNode | B47 | 0x7af3f4 | — |
| block_48 | BlockNode | B48 | 0x7af970 | — |
| block_49 | BlockNode | B49 | 0x7af3f8 | — |
| block_50 | BlockNode | B50 | 0x7af408 | — |
| block_51 | BlockNode | B51 | 0x7af428 | — |
| block_52 | BlockNode | B52 | 0x7af42c | — |
| block_53 | BlockNode | B53 | 0x7af494 | — |
| block_54 | BlockNode | B54 | 0x7af774 | — |
| block_55 | BlockNode | B55 | 0x7af49c | — |
| block_56 | BlockNode | B56 | 0x7af4a4 | — |
| block_57 | BlockNode | B57 | 0x7af790 | — |
| block_58 | BlockNode | B58 | 0x7af7a4 | — |
| block_59 | BlockNode | B59 | 0x7af7a8 | — |
| block_60 | BlockNode | B60 | 0x7af7e4 | — |
| block_61 | BlockNode | B61 | 0x7af7e4 | — |
| block_62 | BlockNode | B62 | 0x7af7f4 | — |
| block_63 | BlockNode | B63 | 0x7af818 | — |
| block_64 | BlockNode | B64 | 0x7af278 | — |
| block_65 | BlockNode | B65 | 0x7af280 | — |
| block_66 | BlockNode | B66 | 0x7af2a0 | — |
| block_67 | BlockNode | B67 | 0x7af2a4 | — |
| block_68 | BlockNode | B68 | 0x7af2fc | — |
| block_69 | BlockNode | B69 | 0x7af30c | — |
| block_70 | BlockNode | B70 | 0x7af318 | — |
| block_71 | BlockNode | B71 | 0x7af520 | — |
| block_72 | BlockNode | B72 | 0x7af320 | — |
| block_73 | BlockNode | B73 | 0x7af328 | — |
| block_74 | BlockNode | B74 | 0x7af544 | — |
| block_75 | BlockNode | B75 | 0x7af550 | — |
| block_76 | BlockNode | B76 | 0x7af4b0 | — |
| block_77 | BlockNode | B77 | 0x7af4c0 | — |
| block_78 | BlockNode | B78 | 0x7af4dc | — |
| block_79 | BlockNode | B79 | 0x7af4e0 | — |
| block_80 | BlockNode | B80 | 0x7af4e8 | — |
| block_81 | BlockNode | B81 | 0x7af508 | — |
| block_82 | BlockNode | B82 | 0x7af89c | — |
| block_83 | BlockNode | B83 | 0x7af970 | — |
| block_84 | BlockNode | B84 | 0x7af510 | — |
| block_85 | BlockNode | B85 | 0x7af970 | — |
| block_86 | BlockNode | B86 | 0x7af518 | — |
| block_87 | BlockNode | B87 | 0x7af970 | — |
| block_88 | BlockNode | B88 | 0x7af8a0 | — |
| block_89 | BlockNode | B89 | 0x7af8bc | — |
| block_90 | BlockNode | B90 | 0x7af908 | — |
| block_91 | BlockNode | B91 | 0x7af8e8 | — |
| block_92 | BlockNode | B92 | 0x7af928 | — |
| block_93 | BlockNode | B93 | 0x7af930 | — |
| block_94 | BlockNode | B94 | 0x7af970 | — |
| stmt_0 | StmtNode | call | 0x7aefec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_2 | StmtNode | assignment | 0x7aefec | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x4e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7aefec | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x4e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7aefec | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x4e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7aefec | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x4e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7aefec | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x4e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7aefec | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x4e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7aefec | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x4e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7aefec | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff4c, 8) (stack, 0xffffffffffffff4c, 8), (const, 0x4e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7aefec | 9 |
| expr_19 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x4e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7aefec | 10 |
| expr_21 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x4e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7aefec | 11 |
| expr_23 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7aefec | 12 |
| expr_25 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x4e, 4) | — | — |
| stmt_26 | StmtNode | load | 0x7aeff0 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7aeff0 | 14 |
| expr_29 | ExprNode | (unique, 0x100002fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7aeff0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x100002fd, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7aeff0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x1000030d, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7aeff0 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000031d, 8), (const, 0x2, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7aeff4 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000020f, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x7aeff4 | 19 |
| expr_39 | ExprNode | None (ram, 0x7af970, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7aeff4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000020e, 1) (unique, 0x10000cd6, 1), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7aeff4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000020f, 1) (unique, 0x1000020e, 1), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7aeff4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000cd6, 1) (unique, 0x4a100, 1) | — | — |
| stmt_46 | StmtNode | load | 0x7af000 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7af000 | 24 |
| expr_49 | ExprNode | (unique, 0x10000335, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7af000 | 25 |
| expr_51 | ExprNode | (unique, 0x10000345, 8) (unique, 0x10000335, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7af000 | 26 |
| expr_53 | ExprNode | (unique, 0x10000355, 8) (unique, 0x10000345, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7af000 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000355, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7af004 | 28 |
| expr_57 | ExprNode | (unique, 0x1000036d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7af004 | 29 |
| expr_59 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x1000036d, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7af004 | 30 |
| expr_61 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x1000037d, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7af004 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000038d, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7af00c | 32 |
| expr_65 | ExprNode | (unique, 0x100002e5, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7af00c | 33 |
| expr_67 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x100002e5, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7af00c | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003a5, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7af010 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7af014 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x7af018 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7af018 | 38 |
| expr_77 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000cbe, 8), (unique, 0x10000cc6, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7af018 | 39 |
| expr_79 | ExprNode | (unique, 0x10000cbe, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7af018 | 40 |
| expr_81 | ExprNode | (unique, 0x10000cc6, 8) (unique, 0x10000cd7, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7af018 | 41 |
| expr_83 | ExprNode | (unique, 0x10000cd7, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7af01c | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7af020 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x7af024 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7af024 | 45 |
| expr_91 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000cae, 8), (unique, 0x10000cb6, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7af024 | 46 |
| expr_93 | ExprNode | (unique, 0x10000cae, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7af024 | 47 |
| expr_95 | ExprNode | (unique, 0x10000cb6, 8) (unique, 0x10000cdf, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7af024 | 48 |
| expr_97 | ExprNode | (unique, 0x10000cdf, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | load | 0x7af028 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000c38, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7af028 | 50 |
| expr_101 | ExprNode | (unique, 0x10000afe, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7af028 | 51 |
| expr_103 | ExprNode | (unique, 0x10000c20, 8) (unique, 0x10000afe, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7af028 | 52 |
| expr_105 | ExprNode | (unique, 0x10000c38, 8) (unique, 0x10000c20, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x7af02c | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000c28, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7af02c | 54 |
| expr_109 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7af02c | 55 |
| expr_111 | ExprNode | (unique, 0x10000b06, 8) (unique, 0x100003cd, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7af02c | 56 |
| expr_113 | ExprNode | (unique, 0x10000c28, 8) (unique, 0x10000b06, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7af030 | 57 |
| expr_115 | ExprNode | (unique, 0x10000c56, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7af030 | 58 |
| expr_117 | ExprNode | (unique, 0x10000c5e, 8) (unique, 0x10000c56, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7af030 | 59 |
| expr_119 | ExprNode | (unique, 0x10000c66, 8) (unique, 0x10000c5e, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7af030 | 60 |
| expr_121 | ExprNode | (unique, 0x10000c6e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7af030 | 61 |
| expr_123 | ExprNode | (unique, 0x10000c76, 8) (unique, 0x10000c6e, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7af030 | 62 |
| expr_125 | ExprNode | (unique, 0x10000c7e, 8) (unique, 0x10000c76, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x7af030 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000c66, 8) | — | — |
| stmt_128 | StmtNode | load | 0x7af030 | 64 |
| expr_129 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000c7e, 8) | — | — |
| stmt_130 | StmtNode | load | 0x7af034 | 65 |
| expr_131 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000ce7, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7af034 | 66 |
| expr_133 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7af034 | 67 |
| expr_135 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x100003dd, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7af034 | 68 |
| expr_137 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003ed, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7af034 | 69 |
| expr_139 | ExprNode | (unique, 0x10000ce7, 8) (unique, 0xcb00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7af03c | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7af040 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (unique, 0x10000cef, 4), (register, 0x5060, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7af040 | 72 |
| expr_145 | ExprNode | (register, 0x5024, 4) (unique, 0x10000cfb, 4), (register, 0x5064, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7af040 | 73 |
| expr_147 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7af040 | 74 |
| expr_149 | ExprNode | (register, 0x5064, 4) (unique, 0x10000c86, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7af040 | 75 |
| expr_151 | ExprNode | (unique, 0x10000c86, 8) (unique, 0x10000cf3, 8), (const, 0x20, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7af040 | 76 |
| expr_153 | ExprNode | (unique, 0x10000cef, 4) (register, 0x5040, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7af040 | 77 |
| expr_155 | ExprNode | (unique, 0x10000cf3, 8) (register, 0x5060, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7af040 | 78 |
| expr_157 | ExprNode | (unique, 0x10000cfb, 4) (register, 0x5044, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7af048 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7af048 | 80 |
| expr_161 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7af04c | 81 |
| expr_163 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7af04c | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7af054 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7af05c | 84 |
| expr_169 | ExprNode | (unique, 0x2b00, 1) (const, 0x441c4000, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x7af05c | 85 |
| expr_171 | ExprNode | None (ram, 0x7af068, 1), (unique, 0x2b00, 1) | — | — |
| stmt_172 | StmtNode | load | 0x7af060 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7af060 | 87 |
| expr_175 | ExprNode | (unique, 0x10000405, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7af060 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000405, 8), (const, 0x5, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7af064 | 89 |
| expr_179 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000210, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x7af064 | 90 |
| expr_181 | ExprNode | None (ram, 0x7af970, 1), (unique, 0x30c00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7af064 | 91 |
| expr_183 | ExprNode | (unique, 0x10000210, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7af074 | 92 |
| expr_185 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x43c80000, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x7af074 | 93 |
| expr_187 | ExprNode | None (ram, 0x7af080, 1), (unique, 0x2b00, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7af078 | 94 |
| expr_189 | ExprNode | (register, 0x40e0, 4) (const, 0x3, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x7af07c | 95 |
| expr_191 | ExprNode | None (ram, 0x7af098, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7af080 | 96 |
| expr_193 | ExprNode | (register, 0x40e0, 4) (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7af084 | 97 |
| expr_195 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x7af084 | 98 |
| expr_197 | ExprNode | None (ram, 0x7af098, 1), (unique, 0x31600, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7af094 | 99 |
| expr_199 | ExprNode | (unique, 0x2b00, 1) (const, 0x42800000, 4), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x7af094 | 100 |
| expr_201 | ExprNode | None (ram, 0x7af0b4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7af098 | 101 |
| expr_203 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (register, 0x40e0, 4), (register... | — | — |
| stmt_204 | StmtNode | load | 0x7af0a0 | 102 |
| expr_205 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7af0a0 | 103 |
| expr_207 | ExprNode | (unique, 0x1000041d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7af0a0 | 104 |
| expr_209 | ExprNode | (unique, 0x1000042d, 8) (unique, 0x1000041d, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7af0a0 | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000042d, 8), (const, 0x32, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7af0a8 | 106 |
| expr_213 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc590, 4), (register, 0x4048, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7af0a8 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 4) (unique, 0x10000cff, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x7af0a8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000cff, 2) (unique, 0x4a500, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x7af0ac | 109 |
| expr_219 | ExprNode | (unique, 0x7e800, 4) (unique, 0x23d00, 4), (register, 0x40e0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7af0ac | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (unique, 0x7e800, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7af0b0 | 111 |
| expr_223 | ExprNode | (register, 0x40e0, 4) (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x7af0b4 | 112 |
| expr_225 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (register, 0x40e0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7af0b8 | 113 |
| expr_227 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x7af0bc | 114 |
| expr_229 | ExprNode | None (ram, 0x7af970, 1), (register, 0x100, 1) | — | — |
| stmt_230 | StmtNode | load | 0x7af0c4 | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000044d, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7af0c4 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0x23, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7af0c4 | 117 |
| expr_235 | ExprNode | (unique, 0x1000044d, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | call | 0x7af0cc | 118 |
| expr_237 | ExprNode | (register, 0x4000, 1) (ram, 0x322020, 8), (unique, 0x100002ed, 8), (register,... | — | — |
| stmt_238 | StmtNode | assignment | 0x7af0cc | 119 |
| expr_239 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x7af0cc | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x131, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7af0cc | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x131, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7af0cc | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x131, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7af0cc | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x131, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7af0cc | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x131, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7af0cc | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x131, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7af0cc | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x131, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7af0cc | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff4c, 8) (stack, 0xffffffffffffff4c, 8), (const, 0x131, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7af0cc | 128 |
| expr_257 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x131, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7af0cc | 129 |
| expr_259 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x131, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7af0cc | 130 |
| expr_261 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x131, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7af0cc | 131 |
| expr_263 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x131, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7af0cc | 132 |
| expr_265 | ExprNode | (unique, 0x100002ed, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7af0d4 | 133 |
| expr_267 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x7af0d4 | 134 |
| expr_269 | ExprNode | None (ram, 0x7af218, 1), (unique, 0x31500, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x7af0d8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x7af0d8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x7af0d8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x7af0d8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x7af0d8 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x7af0d8 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x7af0d8 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x7af0d8 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff4c, 8) (stack, 0xffffffffffffff4c, 8), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x7af0d8 | 143 |
| expr_287 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7af0d8 | 144 |
| expr_289 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7af0d8 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7af0d8 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7af0dc | 147 |
| expr_295 | ExprNode | (unique, 0x100002d3, 1) (const, 0x1, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7af0e8 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x7af0ec | 149 |
| expr_299 | ExprNode | None (ram, 0x7af100, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7af0fc | 150 |
| expr_301 | ExprNode | (unique, 0x2b00, 1) (const, 0x3dcccccd, 4), (register, 0x5020, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x7af0fc | 151 |
| expr_303 | ExprNode | None (ram, 0x7af258, 1), (unique, 0x2b00, 1) | — | — |
| stmt_304 | StmtNode | load | 0x7af104 | 152 |
| expr_305 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000045d, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7af104 | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0x23, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7af104 | 154 |
| expr_309 | ExprNode | (unique, 0x1000045d, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | call | 0x7af10c | 155 |
| expr_311 | ExprNode | (register, 0x4000, 4) (ram, 0x32df00, 8), (unique, 0x100002f5, 8), (register,... | — | — |
| stmt_312 | StmtNode | assignment | 0x7af10c | 156 |
| expr_313 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7af10c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff20, 4) (unique, 0x100002a3, 4), (const, 0x16d, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7af10c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff24, 4) (unique, 0x100002a7, 4), (const, 0x16d, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7af10c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff28, 4) (unique, 0x100002ab, 4), (const, 0x16d, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7af10c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff30, 8) (unique, 0x100002af, 8), (const, 0x16d, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7af10c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff38, 4) (unique, 0x100002b7, 4), (const, 0x16d, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7af10c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff40, 8) (unique, 0x100002bb, 8), (const, 0x16d, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7af10c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff48, 4) (unique, 0x100002c3, 4), (const, 0x16d, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7af10c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff4c, 8) (unique, 0x100002c7, 8), (const, 0x16d, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7af10c | 165 |
| expr_331 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x16d, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7af10c | 166 |
| expr_333 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x16d, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7af10c | 167 |
| expr_335 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x16d, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7af10c | 168 |
| expr_337 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x16d, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7af10c | 169 |
| expr_339 | ExprNode | (unique, 0x100002f5, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7af110 | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x7af114 | 171 |
| expr_343 | ExprNode | None (ram, 0x7af258, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | load | 0x7af124 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000b36, 8) | — | — |
| stmt_346 | StmtNode | load | 0x7af124 | 173 |
| expr_347 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7af124 | 174 |
| expr_349 | ExprNode | (unique, 0x10000465, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7af124 | 175 |
| expr_351 | ExprNode | (unique, 0x10000475, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7af124 | 176 |
| expr_353 | ExprNode | (unique, 0x1000047d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7af124 | 177 |
| expr_355 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000465, 8), (const, 0x68, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7af124 | 178 |
| expr_357 | ExprNode | (unique, 0x10000495, 8) (unique, 0x1000047d, 8), (const, 0x68, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7af124 | 179 |
| expr_359 | ExprNode | (unique, 0x100004a5, 8) (unique, 0x10000495, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7af124 | 180 |
| expr_361 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004a5, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7af124 | 181 |
| expr_363 | ExprNode | (unique, 0x10000b36, 8) (unique, 0x10000475, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | load | 0x7af128 | 182 |
| expr_365 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7af128 | 183 |
| expr_367 | ExprNode | (unique, 0x100004bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7af128 | 184 |
| expr_369 | ExprNode | (unique, 0x100004cd, 8) (unique, 0x100004bd, 8), (const, 0x68, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7af128 | 185 |
| expr_371 | ExprNode | (unique, 0x100004dd, 8) (unique, 0x100004cd, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7af128 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004dd, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7af130 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7af134 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc2480000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7af138 | 189 |
| expr_379 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xc2480000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7af13c | 190 |
| expr_381 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xc2480000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7af140 | 191 |
| expr_383 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (const, 0x42000000, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x7af144 | 192 |
| expr_385 | ExprNode | None (ram, 0x7af188, 1), (register, 0x108, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x7af150 | 193 |
| expr_387 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x7af154 | 194 |
| expr_389 | ExprNode | None (ram, 0x7af188, 1), (register, 0x100, 1) | — | — |
| stmt_390 | StmtNode | load | 0x7af158 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7af158 | 196 |
| expr_393 | ExprNode | (unique, 0x100004f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7af158 | 197 |
| expr_395 | ExprNode | (unique, 0x10000505, 8) (unique, 0x100004f5, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7af158 | 198 |
| expr_397 | ExprNode | (unique, 0x10000515, 8) (unique, 0x10000505, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7af158 | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000515, 8), (const, 0x18, 8) | — | — |
| stmt_400 | StmtNode | load | 0x7af15c | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7af15c | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x608, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7aefec | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 1 | 0x7aefec | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x4e, 4) | inferred |
| 2 | 0x7aefec | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x4e, 4) | inferred |
| 3 | 0x7aefec | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x4e, 4) | inferred |
| 4 | 0x7aefec | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x4e, 4) | inferred |
| 5 | 0x7aefec | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x4e, 4) | inferred |
| 6 | 0x7aefec | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x4e, 4) | inferred |
| 7 | 0x7aefec | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4e, 4) | inferred |
| 8 | 0x7aefec | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0x4e, 4) | inferred |
| 9 | 0x7aefec | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x4e, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x4e, 4) | inferred |
| 10 | 0x7aefec | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4e, 4) | inferred |
| 11 | 0x7aefec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4e, 4) | inferred |
| 12 | 0x7aefec | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x4e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x4e, 4) | inferred |
| 13 | 0x7aeff0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x7aeff0 | (unique, 0x100002fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7aeff0 | (unique, 0x1000030d, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x100002fd, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7aeff0 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x28, 8)) | (unique, 0x1000031d, 8) | (unique, 0x1000030d, 8), (const, 0x28, 8) | inferred |
| 17 | 0x7aeff0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000031d, 8), (const, 0x2, 8) | inferred |
| 18 | 0x7aeff4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000020f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000020f, 1), (const, 0x0, 1) | inferred |
| 19 | 0x7aeff4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7af970, 1) |  | (ram, 0x7af970, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x7aeff4 | (unique, 0x1000020e, 1) = int_right((unique, 0x10000cd6, 1), (const, 0x1, 4)) | (unique, 0x1000020e, 1) | (unique, 0x10000cd6, 1), (const, 0x1, 4) | inferred |
| 21 | 0x7aeff4 | (unique, 0x1000020f, 1) = int_and((unique, 0x1000020e, 1), (const, 0x1, 1)) | (unique, 0x1000020f, 1) | (unique, 0x1000020e, 1), (const, 0x1, 1) | inferred |
| 22 | 0x7aeff4 | (unique, 0x10000cd6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000cd6, 1) | (unique, 0x4a100, 1) | inferred |
| 23 | 0x7af000 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x7af000 | (unique, 0x10000335, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7af000 | (unique, 0x10000345, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0x10000335, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7af000 | (unique, 0x10000355, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (unique, 0x10000345, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7af000 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000355, 8), (const, 0x18, 8) | inferred |
| 28 | 0x7af004 | (unique, 0x1000036d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7af004 | (unique, 0x1000037d, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (unique, 0x1000036d, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7af004 | (unique, 0x1000038d, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0x1000037d, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7af004 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000038d, 8), (const, 0x8, 8) | inferred |
| 32 | 0x7af00c | (unique, 0x100002e5, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100002e5, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 33 | 0x7af00c | (unique, 0x100003a5, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (unique, 0x100002e5, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7af00c | (unique, 0x23700, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003a5, 8), (const, 0x8, 8) | inferred |
| 35 | 0x7af010 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7af014 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 37 | 0x7af018 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 38 | 0x7af018 | (unique, 0x3b500, 8) = phi((unique, 0x10000cbe, 8), (unique, 0x10000cc6, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000cbe, 8), (unique, 0x10000cc6, 8) | inferred |
| 39 | 0x7af018 | (unique, 0x10000cbe, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000cbe, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x7af018 | (unique, 0x10000cc6, 8) = copy((unique, 0x10000cd7, 8)) | (unique, 0x10000cc6, 8) | (unique, 0x10000cd7, 8) | inferred |
| 41 | 0x7af018 | (unique, 0x10000cd7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000cd7, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x7af01c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 43 | 0x7af020 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7af024 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 45 | 0x7af024 | (unique, 0x3b500, 8) = phi((unique, 0x10000cae, 8), (unique, 0x10000cb6, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000cae, 8), (unique, 0x10000cb6, 8) | inferred |
| 46 | 0x7af024 | (unique, 0x10000cae, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000cae, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x7af024 | (unique, 0x10000cb6, 8) = copy((unique, 0x10000cdf, 8)) | (unique, 0x10000cb6, 8) | (unique, 0x10000cdf, 8) | inferred |
| 48 | 0x7af024 | (unique, 0x10000cdf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000cdf, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x7af028 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000c38, 8) | exact |
| 50 | 0x7af028 | (unique, 0x10000afe, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000afe, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7af028 | (unique, 0x10000c20, 8) = ptrsub((unique, 0x10000afe, 8), (const, 0x0, 8)) | (unique, 0x10000c20, 8) | (unique, 0x10000afe, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7af028 | (unique, 0x10000c38, 8) = ptrsub((unique, 0x10000c20, 8), (const, 0x0, 8)) | (unique, 0x10000c38, 8) | (unique, 0x10000c20, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7af02c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000c28, 8) | exact |
| 54 | 0x7af02c | (unique, 0x100003cd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7af02c | (unique, 0x10000b06, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x0, 8)) | (unique, 0x10000b06, 8) | (unique, 0x100003cd, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7af02c | (unique, 0x10000c28, 8) = ptrsub((unique, 0x10000b06, 8), (const, 0x0, 8)) | (unique, 0x10000c28, 8) | (unique, 0x10000b06, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7af030 | (unique, 0x10000c56, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000c56, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7af030 | (unique, 0x10000c5e, 8) = ptrsub((unique, 0x10000c56, 8), (const, 0x0, 8)) | (unique, 0x10000c5e, 8) | (unique, 0x10000c56, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7af030 | (unique, 0x10000c66, 8) = ptrsub((unique, 0x10000c5e, 8), (const, 0x4, 8)) | (unique, 0x10000c66, 8) | (unique, 0x10000c5e, 8), (const, 0x4, 8) | inferred |
| 60 | 0x7af030 | (unique, 0x10000c6e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000c6e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7af030 | (unique, 0x10000c76, 8) = ptrsub((unique, 0x10000c6e, 8), (const, 0x0, 8)) | (unique, 0x10000c76, 8) | (unique, 0x10000c6e, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7af030 | (unique, 0x10000c7e, 8) = ptrsub((unique, 0x10000c76, 8), (const, 0x8, 8)) | (unique, 0x10000c7e, 8) | (unique, 0x10000c76, 8), (const, 0x8, 8) | inferred |
| 63 | 0x7af030 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000c66, 8) | exact |
| 64 | 0x7af030 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000c7e, 8) | exact |
| 65 | 0x7af034 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000ce7, 8) | exact |
| 66 | 0x7af034 | (unique, 0x100003dd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7af034 | (unique, 0x100003ed, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (unique, 0x100003dd, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7af034 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003ed, 8), (const, 0x4, 8) | inferred |
| 69 | 0x7af034 | (unique, 0x10000ce7, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000ce7, 8) | (unique, 0xcb00, 8) | inferred |
| 70 | 0x7af03c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x7af040 | (register, 0x5020, 4) = float_sub((unique, 0x10000cef, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x10000cef, 4), (register, 0x5060, 4) | inferred |
| 72 | 0x7af040 | (register, 0x5024, 4) = float_sub((unique, 0x10000cfb, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (unique, 0x10000cfb, 4), (register, 0x5064, 4) | inferred |
| 73 | 0x7af040 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 74 | 0x7af040 | (register, 0x5064, 4) = subpiece((unique, 0x10000c86, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000c86, 8), (const, 0x0, 4) | inferred |
| 75 | 0x7af040 | (unique, 0x10000c86, 8) = int_right((unique, 0x10000cf3, 8), (const, 0x20, 4)) | (unique, 0x10000c86, 8) | (unique, 0x10000cf3, 8), (const, 0x20, 4) | inferred |
| 76 | 0x7af040 | (unique, 0x10000cef, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000cef, 4) | (register, 0x5040, 4) | inferred |
| 77 | 0x7af040 | (unique, 0x10000cf3, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000cf3, 8) | (register, 0x5060, 8) | inferred |
| 78 | 0x7af040 | (unique, 0x10000cfb, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000cfb, 4) | (register, 0x5044, 4) | inferred |
| 79 | 0x7af048 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 80 | 0x7af048 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 81 | 0x7af04c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 82 | 0x7af04c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 83 | 0x7af054 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 84 | 0x7af05c | (unique, 0x2b00, 1) = float_less((const, 0x441c4000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x441c4000, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x7af05c | if ((unique, 0x2b00, 1)) goto (ram, 0x7af068, 1) |  | (ram, 0x7af068, 1), (unique, 0x2b00, 1) | inferred |
| 86 | 0x7af060 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x7af060 | (unique, 0x10000405, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0x10000405, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 88 | 0x7af060 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000405, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000405, 8), (const, 0x5, 8) | inferred |
| 89 | 0x7af064 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000210, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000210, 1), (const, 0x0, 1) | inferred |
| 90 | 0x7af064 | if ((unique, 0x30c00, 1)) goto (ram, 0x7af970, 1) |  | (ram, 0x7af970, 1), (unique, 0x30c00, 1) | inferred |
| 91 | 0x7af064 | (unique, 0x10000210, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000210, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 92 | 0x7af074 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x43c80000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x43c80000, 4) | inferred |
| 93 | 0x7af074 | if ((unique, 0x2b00, 1)) goto (ram, 0x7af080, 1) |  | (ram, 0x7af080, 1), (unique, 0x2b00, 1) | inferred |
| 94 | 0x7af078 | (register, 0x40e0, 4) = copy((const, 0x3, 4)) | (register, 0x40e0, 4) | (const, 0x3, 4) | inferred |
| 95 | 0x7af07c | branch((ram, 0x7af098, 1)) |  | (ram, 0x7af098, 1) | inferred |
| 96 | 0x7af080 | (register, 0x40e0, 4) = copy((const, 0x1, 4)) | (register, 0x40e0, 4) | (const, 0x1, 4) | inferred |
| 97 | 0x7af084 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7af084 | if ((unique, 0x31600, 1)) goto (ram, 0x7af098, 1) |  | (ram, 0x7af098, 1), (unique, 0x31600, 1) | inferred |
| 99 | 0x7af094 | (unique, 0x2b00, 1) = float_less((const, 0x42800000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x42800000, 4), (register, 0x5000, 4) | inferred |
| 100 | 0x7af094 | if ((unique, 0x2b00, 1)) goto (ram, 0x7af0b4, 1) |  | (ram, 0x7af0b4, 1), (unique, 0x2b00, 1) | inferred |
| 101 | 0x7af098 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 102 | 0x7af0a0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 103 | 0x7af0a0 | (unique, 0x1000041d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7af0a0 | (unique, 0x1000042d, 8) = ptrsub((unique, 0x1000041d, 8), (const, 0x0, 8)) | (unique, 0x1000042d, 8) | (unique, 0x1000041d, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7af0a0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000042d, 8), (const, 0x32, 8) | inferred |
| 106 | 0x7af0a8 | (unique, 0x23d00, 4) = (ram, 0xcdc590, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc590, 4), (register, 0x4048, 4) | exact |
| 107 | 0x7af0a8 | (register, 0x4048, 4) = int_zext((unique, 0x10000cff, 2)) | (register, 0x4048, 4) | (unique, 0x10000cff, 2) | inferred |
| 108 | 0x7af0a8 | (unique, 0x10000cff, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000cff, 2) | (unique, 0x4a500, 2) | inferred |
| 109 | 0x7af0ac | (unique, 0x7e800, 4) = int_and((unique, 0x23d00, 4), (register, 0x40e0, 4)) | (unique, 0x7e800, 4) | (unique, 0x23d00, 4), (register, 0x40e0, 4) | inferred |
| 110 | 0x7af0ac | (register, 0x108, 1) = int_equal((unique, 0x7e800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e800, 4), (const, 0x0, 4) | inferred |
| 111 | 0x7af0b0 | (register, 0x40e0, 4) = int_zext((register, 0x108, 1)) | (register, 0x40e0, 4) | (register, 0x108, 1) | inferred |
| 112 | 0x7af0b4 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 113 | 0x7af0b8 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 114 | 0x7af0bc | if ((register, 0x100, 1)) goto (ram, 0x7af970, 1) |  | (ram, 0x7af970, 1), (register, 0x100, 1) | inferred |
| 115 | 0x7af0c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000044d, 8) | exact |
| 116 | 0x7af0c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x23, 8) | inferred |
| 117 | 0x7af0c4 | (unique, 0x1000044d, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000044d, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7af0cc | (register, 0x4000, 1) = (ram, 0x322020, 8)((unique, 0x100002ed, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x322020, 8), (unique, 0x100002ed, 8), (register, 0x4008, 4) | inferred |
| 119 | 0x7af0cc | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 120 | 0x7af0cc | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x131, 4) | inferred |
| 121 | 0x7af0cc | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x131, 4) | inferred |
| 122 | 0x7af0cc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x131, 4) | inferred |
| 123 | 0x7af0cc | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x131, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x131, 4) | inferred |
| 124 | 0x7af0cc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x131, 4) | inferred |
| 125 | 0x7af0cc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x131, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x131, 4) | inferred |
| 126 | 0x7af0cc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x131, 4) | inferred |
| 127 | 0x7af0cc | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0x131, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0x131, 4) | inferred |
| 128 | 0x7af0cc | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x131, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x131, 4) | inferred |
| 129 | 0x7af0cc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x131, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x131, 4) | inferred |
| 130 | 0x7af0cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x131, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x131, 4) | inferred |
| 131 | 0x7af0cc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x131, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x131, 4) | inferred |
| 132 | 0x7af0cc | (unique, 0x100002ed, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100002ed, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 133 | 0x7af0d4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 134 | 0x7af0d4 | if ((unique, 0x31500, 1)) goto (ram, 0x7af218, 1) |  | (ram, 0x7af218, 1), (unique, 0x31500, 1) | inferred |
| 135 | 0x7af0d8 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 136 | 0x7af0d8 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 137 | 0x7af0d8 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 138 | 0x7af0d8 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 139 | 0x7af0d8 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 140 | 0x7af0d8 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 141 | 0x7af0d8 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 142 | 0x7af0d8 | (stack, 0xffffffffffffff4c, 8) = phi((stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8) | inferred |
| 143 | 0x7af0d8 | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | inferred |
| 144 | 0x7af0d8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 145 | 0x7af0d8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 146 | 0x7af0d8 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 147 | 0x7af0dc | (unique, 0x100002d3, 1) = copy((const, 0x1, 1)) | (unique, 0x100002d3, 1) | (const, 0x1, 1) | inferred |
| 148 | 0x7af0e8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 149 | 0x7af0ec | if ((register, 0x108, 1)) goto (ram, 0x7af100, 1) |  | (ram, 0x7af100, 1), (register, 0x108, 1) | inferred |
| 150 | 0x7af0fc | (unique, 0x2b00, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x3dcccccd, 4), (register, 0x5020, 4) | inferred |
| 151 | 0x7af0fc | if ((unique, 0x2b00, 1)) goto (ram, 0x7af258, 1) |  | (ram, 0x7af258, 1), (unique, 0x2b00, 1) | inferred |
| 152 | 0x7af104 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000045d, 8) | exact |
| 153 | 0x7af104 | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x23, 8) | inferred |
| 154 | 0x7af104 | (unique, 0x1000045d, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000045d, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 155 | 0x7af10c | (register, 0x4000, 4) = (ram, 0x32df00, 8)((unique, 0x100002f5, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x32df00, 8), (unique, 0x100002f5, 8), (register, 0x4008, 4) | inferred |
| 156 | 0x7af10c | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 157 | 0x7af10c | (stack, 0xffffffffffffff20, 4) = indirect((unique, 0x100002a3, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff20, 4) | (unique, 0x100002a3, 4), (const, 0x16d, 4) | inferred |
| 158 | 0x7af10c | (stack, 0xffffffffffffff24, 4) = indirect((unique, 0x100002a7, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff24, 4) | (unique, 0x100002a7, 4), (const, 0x16d, 4) | inferred |
| 159 | 0x7af10c | (stack, 0xffffffffffffff28, 4) = indirect((unique, 0x100002ab, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff28, 4) | (unique, 0x100002ab, 4), (const, 0x16d, 4) | inferred |
| 160 | 0x7af10c | (stack, 0xffffffffffffff30, 8) = indirect((unique, 0x100002af, 8), (const, 0x16d, 4)) | (stack, 0xffffffffffffff30, 8) | (unique, 0x100002af, 8), (const, 0x16d, 4) | inferred |
| 161 | 0x7af10c | (stack, 0xffffffffffffff38, 4) = indirect((unique, 0x100002b7, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff38, 4) | (unique, 0x100002b7, 4), (const, 0x16d, 4) | inferred |
| 162 | 0x7af10c | (stack, 0xffffffffffffff40, 8) = indirect((unique, 0x100002bb, 8), (const, 0x16d, 4)) | (stack, 0xffffffffffffff40, 8) | (unique, 0x100002bb, 8), (const, 0x16d, 4) | inferred |
| 163 | 0x7af10c | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x100002c3, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x100002c3, 4), (const, 0x16d, 4) | inferred |
| 164 | 0x7af10c | (stack, 0xffffffffffffff4c, 8) = indirect((unique, 0x100002c7, 8), (const, 0x16d, 4)) | (stack, 0xffffffffffffff4c, 8) | (unique, 0x100002c7, 8), (const, 0x16d, 4) | inferred |
| 165 | 0x7af10c | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x16d, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x16d, 4) | inferred |
| 166 | 0x7af10c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x16d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x16d, 4) | inferred |
| 167 | 0x7af10c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x16d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x16d, 4) | inferred |
| 168 | 0x7af10c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x16d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x16d, 4) | inferred |
| 169 | 0x7af10c | (unique, 0x100002f5, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100002f5, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 170 | 0x7af110 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 171 | 0x7af114 | if ((register, 0x108, 1)) goto (ram, 0x7af258, 1) |  | (ram, 0x7af258, 1), (register, 0x108, 1) | inferred |
| 172 | 0x7af124 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000b36, 8) | exact |
| 173 | 0x7af124 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 174 | 0x7af124 | (unique, 0x10000465, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x7af124 | (unique, 0x10000475, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000475, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 176 | 0x7af124 | (unique, 0x1000047d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000047d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x7af124 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000465, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000465, 8), (const, 0x68, 8) | inferred |
| 178 | 0x7af124 | (unique, 0x10000495, 8) = ptrsub((unique, 0x1000047d, 8), (const, 0x68, 8)) | (unique, 0x10000495, 8) | (unique, 0x1000047d, 8), (const, 0x68, 8) | inferred |
| 179 | 0x7af124 | (unique, 0x100004a5, 8) = ptrsub((unique, 0x10000495, 8), (const, 0x0, 8)) | (unique, 0x100004a5, 8) | (unique, 0x10000495, 8), (const, 0x0, 8) | inferred |
| 180 | 0x7af124 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004a5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004a5, 8), (const, 0x4, 8) | inferred |
| 181 | 0x7af124 | (unique, 0x10000b36, 8) = ptrsub((unique, 0x10000475, 8), (const, 0x0, 8)) | (unique, 0x10000b36, 8) | (unique, 0x10000475, 8), (const, 0x0, 8) | inferred |
| 182 | 0x7af128 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x7af128 | (unique, 0x100004bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x7af128 | (unique, 0x100004cd, 8) = ptrsub((unique, 0x100004bd, 8), (const, 0x68, 8)) | (unique, 0x100004cd, 8) | (unique, 0x100004bd, 8), (const, 0x68, 8) | inferred |
| 185 | 0x7af128 | (unique, 0x100004dd, 8) = ptrsub((unique, 0x100004cd, 8), (const, 0x0, 8)) | (unique, 0x100004dd, 8) | (unique, 0x100004cd, 8), (const, 0x0, 8) | inferred |
| 186 | 0x7af128 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004dd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004dd, 8), (const, 0x8, 8) | inferred |
| 187 | 0x7af130 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 188 | 0x7af134 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xc2480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc2480000, 4) | inferred |
| 189 | 0x7af138 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0xc2480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc2480000, 4) | inferred |
| 190 | 0x7af13c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0xc2480000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xc2480000, 4) | inferred |
| 191 | 0x7af140 | (register, 0x5120, 4) = float_mult((register, 0x5020, 4), (const, 0x42000000, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (const, 0x42000000, 4) | inferred |
| 192 | 0x7af144 | if ((register, 0x108, 1)) goto (ram, 0x7af188, 1) |  | (ram, 0x7af188, 1), (register, 0x108, 1) | inferred |
| 193 | 0x7af150 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3e4ccccd, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | inferred |
| 194 | 0x7af154 | if ((register, 0x100, 1)) goto (ram, 0x7af188, 1) |  | (ram, 0x7af188, 1), (register, 0x100, 1) | inferred |
| 195 | 0x7af158 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x7af158 | (unique, 0x100004f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x7af158 | (unique, 0x10000505, 8) = ptrsub((unique, 0x100004f5, 8), (const, 0x0, 8)) | (unique, 0x10000505, 8) | (unique, 0x100004f5, 8), (const, 0x0, 8) | inferred |
| 198 | 0x7af158 | (unique, 0x10000515, 8) = ptrsub((unique, 0x10000505, 8), (const, 0x0, 8)) | (unique, 0x10000515, 8) | (unique, 0x10000505, 8), (const, 0x0, 8) | inferred |
| 199 | 0x7af158 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000515, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000515, 8), (const, 0x18, 8) | inferred |
| 200 | 0x7af15c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 201 | 0x7af15c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x608, 8) | inferred |
| 202 | 0x7af164 | (register, 0x5120, 4) = copy((const, 0x41200000, 4)) | (register, 0x5120, 4) | (const, 0x41200000, 4) | inferred |
| 203 | 0x7af168 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 204 | 0x7af168 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 205 | 0x7af168 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 206 | 0x7af168 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 207 | 0x7af16c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 208 | 0x7af16c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 209 | 0x7af170 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 210 | 0x7af174 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 211 | 0x7af178 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 212 | 0x7af17c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0xc1400000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xc1400000, 4) | inferred |
| 213 | 0x7af180 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0xc1400000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0xc1400000, 4) | inferred |
| 214 | 0x7af184 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (const, 0xc1400000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0xc1400000, 4) | inferred |
| 215 | 0x7af188 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 216 | 0x7af188 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 217 | 0x7af188 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 218 | 0x7af188 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 219 | 0x7af18c | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 220 | 0x7af18c | (stack, 0xffffffffffffff44, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4) | inferred |
| 221 | 0x7af18c | (stack, 0xffffffffffffff40, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4) | inferred |
| 222 | 0x7af190 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (const, 0x40200000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x40200000, 4) | inferred |
| 223 | 0x7af194 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 224 | 0x7af19c | (register, 0x5000, 4) = (ram, 0x3280f0, 8)((unique, 0x10000d0a, 8)) | (register, 0x5000, 4) | (ram, 0x3280f0, 8), (unique, 0x10000d0a, 8) | inferred |
| 225 | 0x7af19c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x229, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x229, 4) | inferred |
| 226 | 0x7af19c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x229, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x229, 4) | inferred |
| 227 | 0x7af19c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x229, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x229, 4) | inferred |
| 228 | 0x7af19c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x229, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x229, 4) | inferred |
| 229 | 0x7af19c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x229, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x229, 4) | inferred |
| 230 | 0x7af19c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x229, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x229, 4) | inferred |
| 231 | 0x7af19c | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5000, 4), (const, 0x229, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5000, 4), (const, 0x229, 4) | inferred |
| 232 | 0x7af19c | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0x229, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0x229, 4) | inferred |
| 233 | 0x7af19c | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x229, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x229, 4) | inferred |
| 234 | 0x7af19c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x229, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x229, 4) | inferred |
| 235 | 0x7af19c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x229, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x229, 4) | inferred |
| 236 | 0x7af19c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x229, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x229, 4) | inferred |
| 237 | 0x7af19c | (unique, 0x10000d0a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d0a, 8) | (unique, 0x23700, 8) | inferred |
| 238 | 0x7af1ac | (unique, 0x10000555, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000555, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 239 | 0x7af1ac | (unique, 0xef00, 8) = ptrsub((unique, 0x10000555, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000555, 8), (const, 0x68, 8) | inferred |
| 240 | 0x7af1b0 | (unique, 0x10000223, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000223, 12) | (const, 0x1b1, 4), (unique, 0x10000b3e, 8) | exact |
| 241 | 0x7af1b0 | (unique, 0x10000b3e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000b3e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 242 | 0x7af1c0 | (register, 0x4018, 4) = trunc((register, 0x5120, 4)) | (register, 0x4018, 4) | (register, 0x5120, 4) | inferred |
| 243 | 0x7af1c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 244 | 0x7af1d4 | (ram, 0x32ae50, 8)((unique, 0x100002d5, 8), (register, 0x4020, 8), (unique, 0x10000d12, 8), (register, 0x5000, 4), (register, 0x4018, 4), (unique, 0x10000d1a, 12), (const, 0x1, 1), (const, 0x3dcccccd, 4), (const, 0x3e99999a, 4)) |  | (ram, 0x32ae50, 8), (unique, 0x100002d5, 8), (register, 0x4020, 8),... | inferred |
| 245 | 0x7af1d4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x25a, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x25a, 4) | inferred |
| 246 | 0x7af1d4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x25a, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x25a, 4) | inferred |
| 247 | 0x7af1d4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x25a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x25a, 4) | inferred |
| 248 | 0x7af1d4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x25a, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x25a, 4) | inferred |
| 249 | 0x7af1d4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x25a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x25a, 4) | inferred |
| 250 | 0x7af1d4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x25a, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x25a, 4) | inferred |
| 251 | 0x7af1d4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x25a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x25a, 4) | inferred |
| 252 | 0x7af1d4 | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0x25a, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0x25a, 4) | inferred |
| 253 | 0x7af1d4 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x25a, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x25a, 4) | inferred |
| 254 | 0x7af1d4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x25a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x25a, 4) | inferred |
| 255 | 0x7af1d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x25a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x25a, 4) | inferred |
| 256 | 0x7af1d4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x25a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x25a, 4) | inferred |
| 257 | 0x7af1d4 | (unique, 0x100002d5, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x100002d5, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 258 | 0x7af1d4 | (unique, 0x10000d12, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d12, 8) | (unique, 0x23700, 8) | inferred |
| 259 | 0x7af1d4 | (unique, 0x10000d1a, 12) = cast((unique, 0x10000223, 12)) | (unique, 0x10000d1a, 12) | (unique, 0x10000223, 12) | inferred |
| 260 | 0x7af1dc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x0, 4) | inferred |
| 261 | 0x7af1dc | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x25e, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x25e, 4) | inferred |
| 262 | 0x7af1dc | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x25e, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x25e, 4) | inferred |
| 263 | 0x7af1dc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x25e, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x25e, 4) | inferred |
| 264 | 0x7af1dc | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x25e, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x25e, 4) | inferred |
| 265 | 0x7af1dc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x25e, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x25e, 4) | inferred |
| 266 | 0x7af1dc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x25e, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x25e, 4) | inferred |
| 267 | 0x7af1dc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x25e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x25e, 4) | inferred |
| 268 | 0x7af1dc | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0x25e, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0x25e, 4) | inferred |
| 269 | 0x7af1dc | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x25e, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x25e, 4) | inferred |
| 270 | 0x7af1dc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x25e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x25e, 4) | inferred |
| 271 | 0x7af1dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x25e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x25e, 4) | inferred |
| 272 | 0x7af1dc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x25e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x25e, 4) | inferred |
| 273 | 0x7af1e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000057d, 8) | exact |
| 274 | 0x7af1e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x23, 8) | inferred |
| 275 | 0x7af1e8 | (unique, 0x1000057d, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000057d, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 276 | 0x7af1ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000058d, 8) | exact |
| 277 | 0x7af1ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x20, 8) | inferred |
| 278 | 0x7af1ec | (unique, 0x1000058d, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000058d, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 279 | 0x7af210 | (ram, 0x3234a0, 8)((unique, 0x100002dd, 8), (unique, 0x10000d26, 8), (unique, 0x10000d2e, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (register, 0x4020, 8), (const, 0x0, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x3234a0, 8), (unique, 0x100002dd, 8), (unique, 0x10000d26, 8... | inferred |
| 280 | 0x7af210 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x27a, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x27a, 4) | inferred |
| 281 | 0x7af210 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x27a, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x27a, 4) | inferred |
| 282 | 0x7af210 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x27a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x27a, 4) | inferred |
| 283 | 0x7af210 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x27a, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x27a, 4) | inferred |
| 284 | 0x7af210 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x27a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x27a, 4) | inferred |
| 285 | 0x7af210 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x27a, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x27a, 4) | inferred |
| 286 | 0x7af210 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x27a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x27a, 4) | inferred |
| 287 | 0x7af210 | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0x27a, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0x27a, 4) | inferred |
| 288 | 0x7af210 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x27a, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x27a, 4) | inferred |
| 289 | 0x7af210 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x27a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x27a, 4) | inferred |
| 290 | 0x7af210 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x27a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x27a, 4) | inferred |
| 291 | 0x7af210 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x27a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x27a, 4) | inferred |
| 292 | 0x7af210 | (unique, 0x100002dd, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100002dd, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 293 | 0x7af210 | (unique, 0x10000d26, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000d26, 8) | (register, 0x4000, 8) | inferred |
| 294 | 0x7af210 | (unique, 0x10000d2e, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000d2e, 8) | (register, 0x4000, 8) | inferred |
| 295 | 0x7af214 | branch((ram, 0x7af258, 1)) |  | (ram, 0x7af258, 1) | inferred |
| 296 | 0x7af218 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 297 | 0x7af218 | (unique, 0x10000595, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000595, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 298 | 0x7af218 | (unique, 0x100005a5, 8) = ptrsub((unique, 0x10000595, 8), (const, 0x64, 8)) | (unique, 0x100005a5, 8) | (unique, 0x10000595, 8), (const, 0x64, 8) | inferred |
| 299 | 0x7af218 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005a5, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005a5, 8), (const, 0x3, 8) | inferred |
| 300 | 0x7af21c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000212, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000212, 1), (const, 0x0, 1) | inferred |
| 301 | 0x7af21c | if ((unique, 0x30c00, 1)) goto (ram, 0x7af24c, 1) |  | (ram, 0x7af24c, 1), (unique, 0x30c00, 1) | inferred |
| 302 | 0x7af21c | (unique, 0x10000211, 1) = int_right((unique, 0x10000d01, 1), (const, 0x3, 4)) | (unique, 0x10000211, 1) | (unique, 0x10000d01, 1), (const, 0x3, 4) | inferred |
| 303 | 0x7af21c | (unique, 0x10000212, 1) = int_and((unique, 0x10000211, 1), (const, 0x1, 1)) | (unique, 0x10000212, 1) | (unique, 0x10000211, 1), (const, 0x1, 1) | inferred |
| 304 | 0x7af21c | (unique, 0x10000d01, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000d01, 1) | (unique, 0x4a100, 1) | inferred |
| 305 | 0x7af220 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000b46, 8) | exact |
| 306 | 0x7af220 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 307 | 0x7af220 | (unique, 0x100005bd, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100005bd, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 308 | 0x7af220 | (unique, 0x100005c5, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100005c5, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 309 | 0x7af220 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005c5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005c5, 8), (const, 0x4, 8) | inferred |
| 310 | 0x7af220 | (unique, 0x10000b46, 8) = ptrsub((unique, 0x100005bd, 8), (const, 0x0, 8)) | (unique, 0x10000b46, 8) | (unique, 0x100005bd, 8), (const, 0x0, 8) | inferred |
| 311 | 0x7af224 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 312 | 0x7af224 | (unique, 0x100005dd, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100005dd, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 313 | 0x7af224 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005dd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005dd, 8), (const, 0x8, 8) | inferred |
| 314 | 0x7af228 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 315 | 0x7af234 | (register, 0x4000, 1) = (ram, 0x31ba60, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x10000d02, 8), (const, 0x1, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 316 | 0x7af234 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xa50, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xa50, 4) | inferred |
| 317 | 0x7af234 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xa50, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xa50, 4) | inferred |
| 318 | 0x7af234 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xa50, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xa50, 4) | inferred |
| 319 | 0x7af234 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xa50, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xa50, 4) | inferred |
| 320 | 0x7af234 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xa50, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xa50, 4) | inferred |
| 321 | 0x7af234 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xa50, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xa50, 4) | inferred |
| 322 | 0x7af234 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xa50, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xa50, 4) | inferred |
| 323 | 0x7af234 | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0xa50, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0xa50, 4) | inferred |
| 324 | 0x7af234 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0xa50, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0xa50, 4) | inferred |
| 325 | 0x7af234 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xa50, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xa50, 4) | inferred |
| 326 | 0x7af234 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa50, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa50, 4) | inferred |
| 327 | 0x7af234 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xa50, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xa50, 4) | inferred |
| 328 | 0x7af234 | (unique, 0x10000d02, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000d02, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 329 | 0x7af238 | if ((register, 0x4000, 1)) goto (ram, 0x7af24c, 1) |  | (ram, 0x7af24c, 1), (register, 0x4000, 1) | inferred |
| 330 | 0x7af23c | (stack, 0xffffffffffffff40, 4) = subpiece((stack, 0xffffffffffffff40, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 8), (const, 0x0, 8) | inferred |
| 331 | 0x7af240 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 332 | 0x7af240 | (unique, 0x100005fd, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100005fd, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 333 | 0x7af240 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005fd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005fd, 8), (const, 0x8, 8) | inferred |
| 334 | 0x7af244 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (stack, 0xffffffffffffff40, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 335 | 0x7af248 | if ((register, 0x100, 1)) goto (ram, 0x7af0d8, 1) |  | (ram, 0x7af0d8, 1), (register, 0x100, 1) | inferred |
| 336 | 0x7af24c | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 337 | 0x7af24c | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 338 | 0x7af24c | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 339 | 0x7af24c | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 340 | 0x7af24c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 341 | 0x7af24c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 342 | 0x7af24c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 343 | 0x7af24c | (stack, 0xffffffffffffff4c, 8) = phi((stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8), (st... | inferred |
| 344 | 0x7af24c | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | inferred |
| 345 | 0x7af24c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 346 | 0x7af24c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 347 | 0x7af24c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 348 | 0x7af24c | (unique, 0x100002d4, 1) = copy((const, 0x0, 1)) | (unique, 0x100002d4, 1) | (const, 0x0, 1) | inferred |
| 349 | 0x7af250 | (unique, 0x1000029d, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x1000029d, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 350 | 0x7af254 | if ((unique, 0x1000029d, 1)) goto (ram, 0x7af0e8, 1) |  | (ram, 0x7af0e8, 1), (unique, 0x1000029d, 1) | inferred |
| 351 | 0x7af254 | (unique, 0x100002a3, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (unique, 0x100002a3, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 352 | 0x7af254 | (unique, 0x100002a7, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (unique, 0x100002a7, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 353 | 0x7af254 | (unique, 0x100002ab, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (unique, 0x100002ab, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 354 | 0x7af254 | (unique, 0x100002af, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (unique, 0x100002af, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 355 | 0x7af254 | (unique, 0x100002b7, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (unique, 0x100002b7, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 356 | 0x7af254 | (unique, 0x100002bb, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (unique, 0x100002bb, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 357 | 0x7af254 | (unique, 0x100002c3, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (unique, 0x100002c3, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 358 | 0x7af254 | (unique, 0x100002c7, 8) = phi((stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)) | (unique, 0x100002c7, 8) | (stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8) | inferred |
| 359 | 0x7af254 | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | inferred |
| 360 | 0x7af254 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 361 | 0x7af254 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 362 | 0x7af254 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 363 | 0x7af254 | (unique, 0x100002d2, 1) = phi((unique, 0x100002d4, 1), (unique, 0x100002d3, 1)) | (unique, 0x100002d2, 1) | (unique, 0x100002d4, 1), (unique, 0x100002d3, 1) | inferred |
| 364 | 0x7af258 | (stack, 0xffffffffffffff20, 4) = phi((unique, 0x100002a3, 4), (unique, 0x100002a3, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (unique, 0x100002a3, 4), (unique, 0x100002a3, 4), (stack, 0xfffffff... | inferred |
| 365 | 0x7af258 | (stack, 0xffffffffffffff24, 4) = phi((unique, 0x100002a7, 4), (unique, 0x100002a7, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (unique, 0x100002a7, 4), (unique, 0x100002a7, 4), (stack, 0xfffffff... | inferred |
| 366 | 0x7af258 | (stack, 0xffffffffffffff28, 4) = phi((unique, 0x100002ab, 4), (unique, 0x100002ab, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (unique, 0x100002ab, 4), (unique, 0x100002ab, 4), (stack, 0xfffffff... | inferred |
| 367 | 0x7af258 | (stack, 0xffffffffffffff30, 8) = phi((unique, 0x100002af, 8), (unique, 0x100002af, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (unique, 0x100002af, 8), (unique, 0x100002af, 8), (stack, 0xfffffff... | inferred |
| 368 | 0x7af258 | (stack, 0xffffffffffffff38, 4) = phi((unique, 0x100002b7, 4), (unique, 0x100002b7, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (unique, 0x100002b7, 4), (unique, 0x100002b7, 4), (stack, 0xfffffff... | inferred |
| 369 | 0x7af258 | (stack, 0xffffffffffffff40, 8) = phi((unique, 0x100002bb, 8), (unique, 0x100002bb, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (unique, 0x100002bb, 8), (unique, 0x100002bb, 8), (stack, 0xfffffff... | inferred |
| 370 | 0x7af258 | (stack, 0xffffffffffffff48, 4) = phi((unique, 0x100002c3, 4), (unique, 0x100002c3, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x100002c3, 4), (unique, 0x100002c3, 4), (stack, 0xfffffff... | inferred |
| 371 | 0x7af258 | (stack, 0xffffffffffffff4c, 8) = phi((unique, 0x100002c7, 8), (unique, 0x100002c7, 8), (stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)) | (stack, 0xffffffffffffff4c, 8) | (unique, 0x100002c7, 8), (unique, 0x100002c7, 8), (stack, 0xfffffff... | inferred |
| 372 | 0x7af258 | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0... | inferred |
| 373 | 0x7af258 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 374 | 0x7af258 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 375 | 0x7af258 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 376 | 0x7af260 | (ram, 0x7ae39c, 8)((register, 0x4000, 8), (register, 0x4018, 8)) |  | (ram, 0x7ae39c, 8), (register, 0x4000, 8), (register, 0x4018, 8) | inferred |
| 377 | 0x7af260 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x27f, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x27f, 4) | inferred |
| 378 | 0x7af260 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x27f, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x27f, 4) | inferred |
| 379 | 0x7af260 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x27f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x27f, 4) | inferred |
| 380 | 0x7af260 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x27f, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x27f, 4) | inferred |
| 381 | 0x7af260 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x27f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x27f, 4) | inferred |
| 382 | 0x7af260 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x27f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x27f, 4) | inferred |
| 383 | 0x7af260 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x27f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x27f, 4) | inferred |
| 384 | 0x7af260 | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0x27f, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0x27f, 4) | inferred |
| 385 | 0x7af260 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x27f, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x27f, 4) | inferred |
| 386 | 0x7af260 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x27f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x27f, 4) | inferred |
| 387 | 0x7af260 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x27f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x27f, 4) | inferred |
| 388 | 0x7af260 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x27f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x27f, 4) | inferred |
| 389 | 0x7af264 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 390 | 0x7af268 | if ((register, 0x108, 1)) goto (ram, 0x7af338, 1) |  | (ram, 0x7af338, 1), (register, 0x108, 1) | inferred |
| 391 | 0x7af270 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 392 | 0x7af274 | if ((register, 0x108, 1)) goto (ram, 0x7af3f4, 1) |  | (ram, 0x7af3f4, 1), (register, 0x108, 1) | inferred |
| 393 | 0x7af278 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 394 | 0x7af27c | if ((register, 0x108, 1)) goto (ram, 0x7af4b0, 1) |  | (ram, 0x7af4b0, 1), (register, 0x108, 1) | inferred |
| 395 | 0x7af284 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 396 | 0x7af298 | (register, 0x4000, 4) = (ram, 0x7ae4e4, 8)((register, 0x4000, 8), (register, 0x4018, 8), (register, 0x4010, 4), (const, 0x1, 1), (unique, 0x100002d2, 1)) | (register, 0x4000, 4) | (ram, 0x7ae4e4, 8), (register, 0x4000, 8), (register, 0x4018, 8), (... | inferred |
| 397 | 0x7af298 | (register, 0x4010, 4) = int_zext((register, 0x100, 1)) | (register, 0x4010, 4) | (register, 0x100, 1) | inferred |
| 398 | 0x7af298 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x2ba, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x2ba, 4) | inferred |
| 399 | 0x7af298 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x2ba, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x2ba, 4) | inferred |
| 400 | 0x7af298 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x2ba, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x2ba, 4) | inferred |
| 401 | 0x7af298 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x2ba, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x2ba, 4) | inferred |
| 402 | 0x7af298 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2ba, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2ba, 4) | inferred |
| 403 | 0x7af298 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2ba, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2ba, 4) | inferred |
| 404 | 0x7af298 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2ba, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2ba, 4) | inferred |
| 405 | 0x7af298 | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0x2ba, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0x2ba, 4) | inferred |
| 406 | 0x7af298 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x2ba, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x2ba, 4) | inferred |
| 407 | 0x7af298 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2ba, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2ba, 4) | inferred |
| 408 | 0x7af298 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2ba, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2ba, 4) | inferred |
| 409 | 0x7af298 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2ba, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2ba, 4) | inferred |
| 410 | 0x7af29c | (unique, 0x31500, 1) = int_notequal((register, 0x40e0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40e0, 4), (const, 0x0, 4) | inferred |
| 411 | 0x7af29c | if ((unique, 0x31500, 1)) goto (ram, 0x7af898, 1) |  | (ram, 0x7af898, 1), (unique, 0x31500, 1) | inferred |
| 412 | 0x7af2a0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 413 | 0x7af2a0 | if ((unique, 0x31500, 1)) goto (ram, 0x7af898, 1) |  | (ram, 0x7af898, 1), (unique, 0x31500, 1) | inferred |
| 414 | 0x7af2b0 | (register, 0x5120, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5120, 4) | (const, 0x3f000000, 4) | inferred |
| 415 | 0x7af2b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 416 | 0x7af2d0 | (ram, 0x3304e0, 8)((unique, 0x23700, 8), (const, 0x3f666666, 4), (const, 0x3f666666, 4), (const, 0x3f800000, 4), (const, 0x3f000000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f000000, 4)) |  | (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f666666, 4), (... | inferred |
| 417 | 0x7af2d0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x2ea, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x2ea, 4) | inferred |
| 418 | 0x7af2d0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x2ea, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x2ea, 4) | inferred |
| 419 | 0x7af2d0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x2ea, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x2ea, 4) | inferred |
| 420 | 0x7af2d0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x2ea, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x2ea, 4) | inferred |
| 421 | 0x7af2d0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2ea, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2ea, 4) | inferred |
| 422 | 0x7af2d0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2ea, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2ea, 4) | inferred |
| 423 | 0x7af2d0 | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0x2ea, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0x2ea, 4) | inferred |
| 424 | 0x7af2d0 | (stack, 0xffffffffffffff34, 4) = subpiece((stack, 0xffffffffffffff30, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff30, 8), (const, 0x4, 4) | inferred |
| 425 | 0x7af2d0 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x2ea, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x2ea, 4) | inferred |
| 426 | 0x7af2d0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2ea, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2ea, 4) | inferred |
| 427 | 0x7af2d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2ea, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2ea, 4) | inferred |
| 428 | 0x7af2d0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2ea, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2ea, 4) | inferred |
| 429 | 0x7af2d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000b4e, 8) | exact |
| 430 | 0x7af2d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 431 | 0x7af2d4 | (unique, 0x1000061d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000061d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 432 | 0x7af2d4 | (unique, 0x1000062d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000062d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 433 | 0x7af2d4 | (unique, 0x10000635, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000635, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 434 | 0x7af2d4 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000061d, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000061d, 8), (const, 0x68, 8) | inferred |
| 435 | 0x7af2d4 | (unique, 0x1000064d, 8) = ptrsub((unique, 0x10000635, 8), (const, 0x68, 8)) | (unique, 0x1000064d, 8) | (unique, 0x10000635, 8), (const, 0x68, 8) | inferred |
| 436 | 0x7af2d4 | (unique, 0x1000065d, 8) = ptrsub((unique, 0x1000064d, 8), (const, 0x0, 8)) | (unique, 0x1000065d, 8) | (unique, 0x1000064d, 8), (const, 0x0, 8) | inferred |
| 437 | 0x7af2d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000065d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000065d, 8), (const, 0x4, 8) | inferred |
| 438 | 0x7af2d4 | (unique, 0x10000b4e, 8) = ptrsub((unique, 0x1000062d, 8), (const, 0x0, 8)) | (unique, 0x10000b4e, 8) | (unique, 0x1000062d, 8), (const, 0x0, 8) | inferred |
| 439 | 0x7af2d8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 440 | 0x7af2d8 | (unique, 0x10000675, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000675, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 441 | 0x7af2d8 | (unique, 0x10000685, 8) = ptrsub((unique, 0x10000675, 8), (const, 0x68, 8)) | (unique, 0x10000685, 8) | (unique, 0x10000675, 8), (const, 0x68, 8) | inferred |
| 442 | 0x7af2d8 | (unique, 0x10000695, 8) = ptrsub((unique, 0x10000685, 8), (const, 0x0, 8)) | (unique, 0x10000695, 8) | (unique, 0x10000685, 8), (const, 0x0, 8) | inferred |
| 443 | 0x7af2d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000695, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000695, 8), (const, 0x8, 8) | inferred |
| 444 | 0x7af2e4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 445 | 0x7af2e8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 446 | 0x7af2e8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 447 | 0x7af2ec | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 448 | 0x7af2ec | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 449 | 0x7af2f0 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 450 | 0x7af2f8 | (unique, 0x2b00, 1) = float_less((const, 0x3e19999a, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x3e19999a, 4), (register, 0x5020, 4) | inferred |
| 451 | 0x7af2f8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7af30c, 1) |  | (ram, 0x7af30c, 1), (unique, 0x2b00, 1) | inferred |
| 452 | 0x7af308 | (stack, 0xffffffffffffff4c, 8) = piece((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 453 | 0x7af308 | (stack, 0xffffffffffffff4c, 4) = copy((const, 0x3e99999a, 4)) | (stack, 0xffffffffffffff4c, 4) | (const, 0x3e99999a, 4) | inferred |
| 454 | 0x7af308 | (stack, 0xffffffffffffff50, 4) = copy((const, 0x3f000000, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x3f000000, 4) | inferred |
| 455 | 0x7af30c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 456 | 0x7af30c | (stack, 0xffffffffffffff4c, 8) = phi((stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8) | inferred |
| 457 | 0x7af30c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 458 | 0x7af310 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 459 | 0x7af314 | if ((register, 0x108, 1)) goto (ram, 0x7af328, 1) |  | (ram, 0x7af328, 1), (register, 0x108, 1) | inferred |
| 460 | 0x7af318 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 461 | 0x7af31c | if ((register, 0x108, 1)) goto (ram, 0x7af520, 1) |  | (ram, 0x7af520, 1), (register, 0x108, 1) | inferred |
| 462 | 0x7af320 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 463 | 0x7af324 | if ((register, 0x108, 1)) goto (ram, 0x7af550, 1) |  | (ram, 0x7af550, 1), (register, 0x108, 1) | inferred |
| 464 | 0x7af32c | (unique, 0x10000b56, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x10000b56, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 465 | 0x7af32c | (unique, 0x100006b5, 8) = ptrsub((unique, 0x10000b56, 8), (const, 0x10, 8)) | (unique, 0x100006b5, 8) | (unique, 0x10000b56, 8), (const, 0x10, 8) | inferred |
| 466 | 0x7af334 | branch((ram, 0x7af544, 1)) |  | (ram, 0x7af544, 1) | inferred |
| 467 | 0x7af344 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3cf5c28f, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x3cf5c28f, 4) | inferred |
| 468 | 0x7af344 | if ((unique, 0x2b00, 1)) goto (ram, 0x7af898, 1) |  | (ram, 0x7af898, 1), (unique, 0x2b00, 1) | inferred |
| 469 | 0x7af34c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 470 | 0x7af360 | (register, 0x4000, 4) = (ram, 0x7ae4e4, 8)((register, 0x4000, 8), (register, 0x4018, 8), (register, 0x4010, 4), (const, 0x0, 1), (unique, 0x100002d2, 1)) | (register, 0x4000, 4) | (ram, 0x7ae4e4, 8), (register, 0x4000, 8), (register, 0x4018, 8), (... | inferred |
| 471 | 0x7af360 | (register, 0x4010, 4) = int_zext((register, 0x100, 1)) | (register, 0x4010, 4) | (register, 0x100, 1) | inferred |
| 472 | 0x7af360 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x852, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x852, 4) | inferred |
| 473 | 0x7af360 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x852, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x852, 4) | inferred |
| 474 | 0x7af360 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x852, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x852, 4) | inferred |
| 475 | 0x7af360 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x852, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x852, 4) | inferred |
| 476 | 0x7af360 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x852, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x852, 4) | inferred |
| 477 | 0x7af360 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x852, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x852, 4) | inferred |
| 478 | 0x7af360 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x852, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x852, 4) | inferred |
| 479 | 0x7af360 | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0x852, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0x852, 4) | inferred |
| 480 | 0x7af360 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x852, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x852, 4) | inferred |
| 481 | 0x7af360 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x852, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x852, 4) | inferred |
| 482 | 0x7af360 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x852, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x852, 4) | inferred |
| 483 | 0x7af360 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x852, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x852, 4) | inferred |
| 484 | 0x7af364 | (unique, 0x31500, 1) = int_equal((register, 0x40e0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40e0, 4), (const, 0x0, 4) | inferred |
| 485 | 0x7af364 | if ((unique, 0x31500, 1)) goto (ram, 0x7af898, 1) |  | (ram, 0x7af898, 1), (unique, 0x31500, 1) | inferred |
| 486 | 0x7af368 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 487 | 0x7af368 | if ((unique, 0x31500, 1)) goto (ram, 0x7af898, 1) |  | (ram, 0x7af898, 1), (unique, 0x31500, 1) | inferred |
| 488 | 0x7af37c | (register, 0x5160, 4) = copy((const, 0x3e99999a, 4)) | (register, 0x5160, 4) | (const, 0x3e99999a, 4) | inferred |
| 489 | 0x7af384 | (register, 0x5120, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5120, 4) | (const, 0x3f000000, 4) | inferred |
| 490 | 0x7af38c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 491 | 0x7af3ac | (ram, 0x3304e0, 8)((unique, 0x23700, 8), (const, 0x3f666666, 4), (const, 0x3f666666, 4), (const, 0x3f800000, 4), (const, 0x3f000000, 4), (const, 0x3f333333, 4), (const, 0x3f800000, 4), (const, 0x3e99999a, 4)) |  | (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f666666, 4), (... | inferred |
| 492 | 0x7af3ac | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x897, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x897, 4) | inferred |
| 493 | 0x7af3ac | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x897, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x897, 4) | inferred |
| 494 | 0x7af3ac | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x897, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x897, 4) | inferred |
| 495 | 0x7af3ac | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x897, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x897, 4) | inferred |
| 496 | 0x7af3ac | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x897, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x897, 4) | inferred |
| 497 | 0x7af3ac | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0x897, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0x897, 4) | inferred |
| 498 | 0x7af3ac | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x897, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x897, 4) | inferred |
| 499 | 0x7af3ac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x897, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x897, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -256 | local_100 | undefined1 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined8 | local | 0 | 0 | 0 |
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
| 0 | nOptionFlags | typedef uint32 dword | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 95 | **Edges:** 145

```mermaid
flowchart TD
    BB0["Block 0\n0x7aef8c\n0x7aeff4"]
    BB1["Block 1\n0x7af970\n0x7af9a0"]
    BB2["Block 2\n0x7aeff8\n0x7af018"]
    BB3["Block 3\n0x7af018\n0x7af018"]
    BB4["Block 4\n0x7af018\n0x7af024"]
    BB5["Block 5\n0x7af024\n0x7af024"]
    BB6["Block 6\n0x7af024\n0x7af05c"]
    BB7["Block 7\n0x7af060\n0x7af064"]
    BB8["Block 8\n0x7af970\n0x7af9a0"]
    BB9["Block 9\n0x7af068\n0x7af074"]
    BB10["Block 10\n0x7af080\n0x7af084"]
    BB11["Block 11\n0x7af088\n0x7af094"]
    BB12["Block 12\n0x7af078\n0x7af07c"]
    BB13["Block 13\n0x7af098\n0x7af0b0"]
    BB14["Block 14\n0x7af0b4\n0x7af0bc"]
    BB15["Block 15\n0x7af970\n0x7af9a0"]
    BB16["Block 16\n0x7af0c0\n0x7af0d4"]
    BB17["Block 17\n0x7af218\n0x7af21c"]
    BB18["Block 18\n0x7af220\n0x7af238"]
    BB19["Block 19\n0x7af23c\n0x7af248"]
    BB20["Block 20\n0x7af0d8\n0x7af0e4"]
    BB21["Block 21\n0x7af24c\n0x7af254"]
    BB22["Block 22\n0x7af254\n0x7af254"]
    BB23["Block 23\n0x7af0e8\n0x7af0ec"]
    BB24["Block 24\n0x7af0f0\n0x7af0fc"]
    BB25["Block 25\n0x7af100\n0x7af114"]
    BB26["Block 26\n0x7af118\n0x7af144"]
    BB27["Block 27\n0x7af148\n0x7af154"]
    BB28["Block 28\n0x7af158\n0x7af184"]
    BB29["Block 29\n0x7af188\n0x7af214"]
    BB30["Block 30\n0x7af258\n0x7af268"]
    BB31["Block 31\n0x7af338\n0x7af344"]
    BB32["Block 32\n0x7af348\n0x7af364"]
    BB33["Block 33\n0x7af368\n0x7af368"]
    BB34["Block 34\n0x7af36c\n0x7af3d0"]
    BB35["Block 35\n0x7af3d4\n0x7af3d8"]
    BB36["Block 36\n0x7af644\n0x7af660"]
    BB37["Block 37\n0x7af3dc\n0x7af3e0"]
    BB38["Block 38\n0x7af3e4\n0x7af3f0"]
    BB39["Block 39\n0x7af664\n0x7af674"]
    BB40["Block 40\n0x7af678\n0x7af67c"]
    BB41["Block 41\n0x7af680\n0x7af6bc"]
    BB42["Block 42\n0x7af6bc\n0x7af6bc"]
    BB43["Block 43\n0x7af6bc\n0x7af6c8"]
    BB44["Block 44\n0x7af6cc\n0x7af6ec"]
    BB45["Block 45\n0x7af6f0\n0x7af76c"]
    BB46["Block 46\n0x7af26c\n0x7af274"]
    BB47["Block 47\n0x7af3f4\n0x7af3f4"]
    BB48["Block 48\n0x7af970\n0x7af9a0"]
    BB49["Block 49\n0x7af3f8\n0x7af404"]
    BB50["Block 50\n0x7af408\n0x7af424"]
    BB51["Block 51\n0x7af428\n0x7af428"]
    BB52["Block 52\n0x7af42c\n0x7af490"]
    BB53["Block 53\n0x7af494\n0x7af498"]
    BB54["Block 54\n0x7af774\n0x7af78c"]
    BB55["Block 55\n0x7af49c\n0x7af4a0"]
    BB56["Block 56\n0x7af4a4\n0x7af4ac"]
    BB57["Block 57\n0x7af790\n0x7af7a0"]
    BB58["Block 58\n0x7af7a4\n0x7af7a4"]
    BB59["Block 59\n0x7af7a8\n0x7af7e4"]
    BB60["Block 60\n0x7af7e4\n0x7af7e4"]
    BB61["Block 61\n0x7af7e4\n0x7af7f0"]
    BB62["Block 62\n0x7af7f4\n0x7af814"]
    BB63["Block 63\n0x7af818\n0x7af894"]
    BB64["Block 64\n0x7af278\n0x7af27c"]
    BB65["Block 65\n0x7af280\n0x7af29c"]
    BB66["Block 66\n0x7af2a0\n0x7af2a0"]
    BB67["Block 67\n0x7af2a4\n0x7af2f8"]
    BB68["Block 68\n0x7af2fc\n0x7af308"]
    BB69["Block 69\n0x7af30c\n0x7af314"]
    BB70["Block 70\n0x7af318\n0x7af31c"]
    BB71["Block 71\n0x7af520\n0x7af540"]
    BB72["Block 72\n0x7af320\n0x7af324"]
    BB73["Block 73\n0x7af328\n0x7af334"]
    BB74["Block 74\n0x7af544\n0x7af54c"]
    BB75["Block 75\n0x7af550\n0x7af63c"]
    BB76["Block 76\n0x7af4b0\n0x7af4bc"]
    BB77["Block 77\n0x7af4c0\n0x7af4d8"]
    BB78["Block 78\n0x7af4dc\n0x7af4dc"]
    BB79["Block 79\n0x7af4e0\n0x7af4e4"]
    BB80["Block 80\n0x7af4e8\n0x7af504"]
    BB81["Block 81\n0x7af508\n0x7af50c"]
    BB82["Block 82\n0x7af89c\n0x7af89c"]
    BB83["Block 83\n0x7af970\n0x7af9a0"]
    BB84["Block 84\n0x7af510\n0x7af514"]
    BB85["Block 85\n0x7af970\n0x7af9a0"]
    BB86["Block 86\n0x7af518\n0x7af518"]
    BB87["Block 87\n0x7af970\n0x7af9a0"]
    BB88["Block 88\n0x7af8a0\n0x7af8b8"]
    BB89["Block 89\n0x7af8bc\n0x7af8e4"]
    BB90["Block 90\n0x7af908\n0x7af920"]
    BB91["Block 91\n0x7af8e8\n0x7af904"]
    BB92["Block 92\n0x7af928\n0x7af92c"]
    BB93["Block 93\n0x7af930\n0x7af96c"]
    BB94["Block 94\n0x7af970\n0x7af9a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB94
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB94
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB94
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB46
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB82
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB82
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB82
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB38
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB82
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB82
    BB45 -->|"branch true"| BB45
    BB46 -->|"branch false"| BB64
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB94
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB82
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB82
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB82
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB56
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB57
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB82
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB82
    BB63 -->|"branch true"| BB63
    BB64 -->|"branch false"| BB76
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB82
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB82
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB73
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB74
    BB72 -->|"branch false"| BB75
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB82
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB81
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB81
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB84
    BB82 -->|"branch false"| BB88
    BB82 -->|"branch true"| BB94
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB94
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB94
    BB88 -->|"branch false"| BB92
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB91
    BB90 -->|"fallthrough"| BB92
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB94
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7aef8c | 0x7aeff4 | 0 | 2 |
| 1 | 0x7af970 | 0x7af9a0 | 1 | 0 |
| 2 | 0x7aeff8 | 0x7af018 | 1 | 2 |
| 3 | 0x7af018 | 0x7af018 | 1 | 1 |
| 4 | 0x7af018 | 0x7af024 | 2 | 2 |
| 5 | 0x7af024 | 0x7af024 | 1 | 1 |
| 6 | 0x7af024 | 0x7af05c | 2 | 2 |
| 7 | 0x7af060 | 0x7af064 | 1 | 2 |
| 8 | 0x7af970 | 0x7af9a0 | 1 | 0 |
| 9 | 0x7af068 | 0x7af074 | 2 | 2 |
| 10 | 0x7af080 | 0x7af084 | 1 | 2 |
| 11 | 0x7af088 | 0x7af094 | 1 | 2 |
| 12 | 0x7af078 | 0x7af07c | 1 | 1 |
| 13 | 0x7af098 | 0x7af0b0 | 3 | 1 |
| 14 | 0x7af0b4 | 0x7af0bc | 2 | 2 |
| 15 | 0x7af970 | 0x7af9a0 | 1 | 0 |
| 16 | 0x7af0c0 | 0x7af0d4 | 1 | 2 |
| 17 | 0x7af218 | 0x7af21c | 1 | 2 |
| 18 | 0x7af220 | 0x7af238 | 1 | 2 |
| 19 | 0x7af23c | 0x7af248 | 1 | 2 |
| 20 | 0x7af0d8 | 0x7af0e4 | 2 | 1 |
| 21 | 0x7af24c | 0x7af254 | 3 | 1 |
| 22 | 0x7af254 | 0x7af254 | 2 | 2 |
| 23 | 0x7af0e8 | 0x7af0ec | 1 | 2 |
| 24 | 0x7af0f0 | 0x7af0fc | 1 | 2 |
| 25 | 0x7af100 | 0x7af114 | 2 | 2 |
| 26 | 0x7af118 | 0x7af144 | 1 | 2 |
| 27 | 0x7af148 | 0x7af154 | 1 | 2 |
| 28 | 0x7af158 | 0x7af184 | 1 | 1 |
| 29 | 0x7af188 | 0x7af214 | 3 | 1 |
| 30 | 0x7af258 | 0x7af268 | 4 | 2 |
| 31 | 0x7af338 | 0x7af344 | 1 | 2 |
| 32 | 0x7af348 | 0x7af364 | 1 | 2 |
| 33 | 0x7af368 | 0x7af368 | 1 | 2 |
| 34 | 0x7af36c | 0x7af3d0 | 1 | 2 |
| 35 | 0x7af3d4 | 0x7af3d8 | 1 | 2 |
| 36 | 0x7af644 | 0x7af660 | 1 | 1 |
| 37 | 0x7af3dc | 0x7af3e0 | 1 | 2 |
| 38 | 0x7af3e4 | 0x7af3f0 | 2 | 1 |
| 39 | 0x7af664 | 0x7af674 | 2 | 1 |
| 40 | 0x7af678 | 0x7af67c | 1 | 1 |
| 41 | 0x7af680 | 0x7af6bc | 2 | 2 |
| 42 | 0x7af6bc | 0x7af6bc | 1 | 1 |
| 43 | 0x7af6bc | 0x7af6c8 | 2 | 2 |
| 44 | 0x7af6cc | 0x7af6ec | 1 | 1 |
| 45 | 0x7af6f0 | 0x7af76c | 2 | 2 |
| 46 | 0x7af26c | 0x7af274 | 1 | 2 |
| 47 | 0x7af3f4 | 0x7af3f4 | 1 | 2 |
| 48 | 0x7af970 | 0x7af9a0 | 1 | 0 |
| 49 | 0x7af3f8 | 0x7af404 | 1 | 2 |
| 50 | 0x7af408 | 0x7af424 | 1 | 2 |
| 51 | 0x7af428 | 0x7af428 | 1 | 2 |
| 52 | 0x7af42c | 0x7af490 | 1 | 2 |
| 53 | 0x7af494 | 0x7af498 | 1 | 2 |
| 54 | 0x7af774 | 0x7af78c | 1 | 1 |
| 55 | 0x7af49c | 0x7af4a0 | 1 | 2 |
| 56 | 0x7af4a4 | 0x7af4ac | 2 | 1 |
| 57 | 0x7af790 | 0x7af7a0 | 2 | 1 |
| 58 | 0x7af7a4 | 0x7af7a4 | 1 | 1 |
| 59 | 0x7af7a8 | 0x7af7e4 | 2 | 2 |
| 60 | 0x7af7e4 | 0x7af7e4 | 1 | 1 |
| 61 | 0x7af7e4 | 0x7af7f0 | 2 | 2 |
| 62 | 0x7af7f4 | 0x7af814 | 1 | 1 |
| 63 | 0x7af818 | 0x7af894 | 2 | 2 |
| 64 | 0x7af278 | 0x7af27c | 1 | 2 |
| 65 | 0x7af280 | 0x7af29c | 1 | 2 |
| 66 | 0x7af2a0 | 0x7af2a0 | 1 | 2 |
| 67 | 0x7af2a4 | 0x7af2f8 | 1 | 2 |
| 68 | 0x7af2fc | 0x7af308 | 1 | 1 |
| 69 | 0x7af30c | 0x7af314 | 2 | 2 |
| 70 | 0x7af318 | 0x7af31c | 1 | 2 |
| 71 | 0x7af520 | 0x7af540 | 1 | 1 |
| 72 | 0x7af320 | 0x7af324 | 1 | 2 |
| 73 | 0x7af328 | 0x7af334 | 2 | 1 |
| 74 | 0x7af544 | 0x7af54c | 2 | 1 |
| 75 | 0x7af550 | 0x7af63c | 2 | 1 |
| 76 | 0x7af4b0 | 0x7af4bc | 1 | 2 |
| 77 | 0x7af4c0 | 0x7af4d8 | 1 | 1 |
| 78 | 0x7af4dc | 0x7af4dc | 2 | 2 |
| 79 | 0x7af4e0 | 0x7af4e4 | 1 | 2 |
| 80 | 0x7af4e8 | 0x7af504 | 1 | 2 |
| 81 | 0x7af508 | 0x7af50c | 3 | 2 |
| 82 | 0x7af89c | 0x7af89c | 15 | 2 |
| 83 | 0x7af970 | 0x7af9a0 | 1 | 0 |
| 84 | 0x7af510 | 0x7af514 | 1 | 2 |
| 85 | 0x7af970 | 0x7af9a0 | 1 | 0 |
| 86 | 0x7af518 | 0x7af518 | 1 | 2 |
| 87 | 0x7af970 | 0x7af9a0 | 1 | 0 |
| 88 | 0x7af8a0 | 0x7af8b8 | 2 | 2 |
| 89 | 0x7af8bc | 0x7af8e4 | 1 | 2 |
| 90 | 0x7af908 | 0x7af920 | 1 | 1 |
| 91 | 0x7af8e8 | 0x7af904 | 1 | 1 |
| 92 | 0x7af928 | 0x7af92c | 3 | 2 |
| 93 | 0x7af930 | 0x7af96c | 1 | 1 |
| 94 | 0x7af970 | 0x7af9a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 83 | **Edges:** 138

```mermaid
flowchart TD
    BB0["Block 0\n0x7aef8c\n0x7aeff7"]
    BB1["Block 1\n0x7aeff8\n0x7af05f"]
    BB2["Block 2\n0x7af060\n0x7af067"]
    BB3["Block 3\n0x7af068\n0x7af077"]
    BB4["Block 4\n0x7af078\n0x7af07f"]
    BB5["Block 5\n0x7af080\n0x7af087"]
    BB6["Block 6\n0x7af088\n0x7af097"]
    BB7["Block 7\n0x7af098\n0x7af0b3"]
    BB8["Block 8\n0x7af0b4\n0x7af0bf"]
    BB9["Block 9\n0x7af0c0\n0x7af0d7"]
    BB10["Block 10\n0x7af0d8\n0x7af0e7"]
    BB11["Block 11\n0x7af0e8\n0x7af0ef"]
    BB12["Block 12\n0x7af0f0\n0x7af0ff"]
    BB13["Block 13\n0x7af100\n0x7af117"]
    BB14["Block 14\n0x7af118\n0x7af147"]
    BB15["Block 15\n0x7af148\n0x7af157"]
    BB16["Block 16\n0x7af158\n0x7af187"]
    BB17["Block 17\n0x7af188\n0x7af217"]
    BB18["Block 18\n0x7af218\n0x7af21f"]
    BB19["Block 19\n0x7af220\n0x7af23b"]
    BB20["Block 20\n0x7af23c\n0x7af24b"]
    BB21["Block 21\n0x7af24c\n0x7af257"]
    BB22["Block 22\n0x7af258\n0x7af26b"]
    BB23["Block 23\n0x7af26c\n0x7af277"]
    BB24["Block 24\n0x7af278\n0x7af27f"]
    BB25["Block 25\n0x7af280\n0x7af29f"]
    BB26["Block 26\n0x7af2a0\n0x7af2a3"]
    BB27["Block 27\n0x7af2a4\n0x7af2fb"]
    BB28["Block 28\n0x7af2fc\n0x7af30b"]
    BB29["Block 29\n0x7af30c\n0x7af317"]
    BB30["Block 30\n0x7af318\n0x7af31f"]
    BB31["Block 31\n0x7af320\n0x7af327"]
    BB32["Block 32\n0x7af328\n0x7af337"]
    BB33["Block 33\n0x7af338\n0x7af347"]
    BB34["Block 34\n0x7af348\n0x7af367"]
    BB35["Block 35\n0x7af368\n0x7af36b"]
    BB36["Block 36\n0x7af36c\n0x7af3d3"]
    BB37["Block 37\n0x7af3d4\n0x7af3db"]
    BB38["Block 38\n0x7af3dc\n0x7af3e3"]
    BB39["Block 39\n0x7af3e4\n0x7af3f3"]
    BB40["Block 40\n0x7af3f4\n0x7af3f7"]
    BB41["Block 41\n0x7af3f8\n0x7af407"]
    BB42["Block 42\n0x7af408\n0x7af427"]
    BB43["Block 43\n0x7af428\n0x7af42b"]
    BB44["Block 44\n0x7af42c\n0x7af493"]
    BB45["Block 45\n0x7af494\n0x7af49b"]
    BB46["Block 46\n0x7af49c\n0x7af4a3"]
    BB47["Block 47\n0x7af4a4\n0x7af4af"]
    BB48["Block 48\n0x7af4b0\n0x7af4bf"]
    BB49["Block 49\n0x7af4c0\n0x7af4db"]
    BB50["Block 50\n0x7af4dc\n0x7af4df"]
    BB51["Block 51\n0x7af4e0\n0x7af4e7"]
    BB52["Block 52\n0x7af4e8\n0x7af507"]
    BB53["Block 53\n0x7af508\n0x7af50f"]
    BB54["Block 54\n0x7af510\n0x7af517"]
    BB55["Block 55\n0x7af518\n0x7af51b"]
    BB56["Block 56\n0x7af51c\n0x7af51f"]
    BB57["Block 57\n0x7af520\n0x7af543"]
    BB58["Block 58\n0x7af544\n0x7af54f"]
    BB59["Block 59\n0x7af550\n0x7af63f"]
    BB60["Block 60\n0x7af640\n0x7af643"]
    BB61["Block 61\n0x7af644\n0x7af663"]
    BB62["Block 62\n0x7af664\n0x7af677"]
    BB63["Block 63\n0x7af678\n0x7af67f"]
    BB64["Block 64\n0x7af680\n0x7af6cb"]
    BB65["Block 65\n0x7af6cc\n0x7af6ef"]
    BB66["Block 66\n0x7af6f0\n0x7af76f"]
    BB67["Block 67\n0x7af770\n0x7af773"]
    BB68["Block 68\n0x7af774\n0x7af78f"]
    BB69["Block 69\n0x7af790\n0x7af7a3"]
    BB70["Block 70\n0x7af7a4\n0x7af7a7"]
    BB71["Block 71\n0x7af7a8\n0x7af7f3"]
    BB72["Block 72\n0x7af7f4\n0x7af817"]
    BB73["Block 73\n0x7af818\n0x7af897"]
    BB74["Block 74\n0x7af898\n0x7af89f"]
    BB75["Block 75\n0x7af8a0\n0x7af8bb"]
    BB76["Block 76\n0x7af8bc\n0x7af8e7"]
    BB77["Block 77\n0x7af8e8\n0x7af907"]
    BB78["Block 78\n0x7af908\n0x7af923"]
    BB79["Block 79\n0x7af924\n0x7af927"]
    BB80["Block 80\n0x7af928\n0x7af92f"]
    BB81["Block 81\n0x7af930\n0x7af96f"]
    BB82["Block 82\n0x7af970\n0x7af9a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB82
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB82
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB82
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB10
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB11
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB33
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB40
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB48
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB74
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB74
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB57
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB59
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB58
    BB33 -->|"CONDITIONAL JUMP"| BB74
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB74
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB74
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB61
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB63
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB62
    BB40 -->|"CONDITIONAL JUMP"| BB82
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB74
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB74
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB74
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB68
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB70
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB69
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB74
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB74
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB82
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB75
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB82
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB75
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB82
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB64
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB74
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB74
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB71
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB74
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB82
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB80
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB79
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7aef8c | 0x7aeff7 | 27 |
| 1 | 0x7aeff8 | 0x7af05f | 26 |
| 2 | 0x7af060 | 0x7af067 | 2 |
| 3 | 0x7af068 | 0x7af077 | 4 |
| 4 | 0x7af078 | 0x7af07f | 2 |
| 5 | 0x7af080 | 0x7af087 | 2 |
| 6 | 0x7af088 | 0x7af097 | 4 |
| 7 | 0x7af098 | 0x7af0b3 | 7 |
| 8 | 0x7af0b4 | 0x7af0bf | 3 |
| 9 | 0x7af0c0 | 0x7af0d7 | 6 |
| 10 | 0x7af0d8 | 0x7af0e7 | 4 |
| 11 | 0x7af0e8 | 0x7af0ef | 2 |
| 12 | 0x7af0f0 | 0x7af0ff | 4 |
| 13 | 0x7af100 | 0x7af117 | 6 |
| 14 | 0x7af118 | 0x7af147 | 12 |
| 15 | 0x7af148 | 0x7af157 | 4 |
| 16 | 0x7af158 | 0x7af187 | 12 |
| 17 | 0x7af188 | 0x7af217 | 36 |
| 18 | 0x7af218 | 0x7af21f | 2 |
| 19 | 0x7af220 | 0x7af23b | 7 |
| 20 | 0x7af23c | 0x7af24b | 4 |
| 21 | 0x7af24c | 0x7af257 | 3 |
| 22 | 0x7af258 | 0x7af26b | 5 |
| 23 | 0x7af26c | 0x7af277 | 3 |
| 24 | 0x7af278 | 0x7af27f | 2 |
| 25 | 0x7af280 | 0x7af29f | 8 |
| 26 | 0x7af2a0 | 0x7af2a3 | 1 |
| 27 | 0x7af2a4 | 0x7af2fb | 22 |
| 28 | 0x7af2fc | 0x7af30b | 4 |
| 29 | 0x7af30c | 0x7af317 | 3 |
| 30 | 0x7af318 | 0x7af31f | 2 |
| 31 | 0x7af320 | 0x7af327 | 2 |
| 32 | 0x7af328 | 0x7af337 | 4 |
| 33 | 0x7af338 | 0x7af347 | 4 |
| 34 | 0x7af348 | 0x7af367 | 8 |
| 35 | 0x7af368 | 0x7af36b | 1 |
| 36 | 0x7af36c | 0x7af3d3 | 26 |
| 37 | 0x7af3d4 | 0x7af3db | 2 |
| 38 | 0x7af3dc | 0x7af3e3 | 2 |
| 39 | 0x7af3e4 | 0x7af3f3 | 4 |
| 40 | 0x7af3f4 | 0x7af3f7 | 1 |
| 41 | 0x7af3f8 | 0x7af407 | 4 |
| 42 | 0x7af408 | 0x7af427 | 8 |
| 43 | 0x7af428 | 0x7af42b | 1 |
| 44 | 0x7af42c | 0x7af493 | 26 |
| 45 | 0x7af494 | 0x7af49b | 2 |
| 46 | 0x7af49c | 0x7af4a3 | 2 |
| 47 | 0x7af4a4 | 0x7af4af | 3 |
| 48 | 0x7af4b0 | 0x7af4bf | 4 |
| 49 | 0x7af4c0 | 0x7af4db | 7 |
| 50 | 0x7af4dc | 0x7af4df | 1 |
| 51 | 0x7af4e0 | 0x7af4e7 | 2 |
| 52 | 0x7af4e8 | 0x7af507 | 8 |
| 53 | 0x7af508 | 0x7af50f | 2 |
| 54 | 0x7af510 | 0x7af517 | 2 |
| 55 | 0x7af518 | 0x7af51b | 1 |
| 56 | 0x7af51c | 0x7af51f | 1 |
| 57 | 0x7af520 | 0x7af543 | 9 |
| 58 | 0x7af544 | 0x7af54f | 3 |
| 59 | 0x7af550 | 0x7af63f | 60 |
| 60 | 0x7af640 | 0x7af643 | 1 |
| 61 | 0x7af644 | 0x7af663 | 8 |
| 62 | 0x7af664 | 0x7af677 | 5 |
| 63 | 0x7af678 | 0x7af67f | 2 |
| 64 | 0x7af680 | 0x7af6cb | 19 |
| 65 | 0x7af6cc | 0x7af6ef | 9 |
| 66 | 0x7af6f0 | 0x7af76f | 32 |
| 67 | 0x7af770 | 0x7af773 | 1 |
| 68 | 0x7af774 | 0x7af78f | 7 |
| 69 | 0x7af790 | 0x7af7a3 | 5 |
| 70 | 0x7af7a4 | 0x7af7a7 | 1 |
| 71 | 0x7af7a8 | 0x7af7f3 | 19 |
| 72 | 0x7af7f4 | 0x7af817 | 9 |
| 73 | 0x7af818 | 0x7af897 | 32 |
| 74 | 0x7af898 | 0x7af89f | 2 |
| 75 | 0x7af8a0 | 0x7af8bb | 7 |
| 76 | 0x7af8bc | 0x7af8e7 | 11 |
| 77 | 0x7af8e8 | 0x7af907 | 8 |
| 78 | 0x7af908 | 0x7af923 | 7 |
| 79 | 0x7af924 | 0x7af927 | 1 |
| 80 | 0x7af928 | 0x7af92f | 2 |
| 81 | 0x7af930 | 0x7af96f | 16 |
| 82 | 0x7af970 | 0x7af9a3 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 6 | 7 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 9 | 13 |
| 9 | 14 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 16 | 20 |
| 17 | 21 |
| 16 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 22 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 34 | 38 |
| 34 | 39 |
| 37 | 40 |
| 34 | 41 |
| 43 | 44 |
| 44 | 45 |
| 30 | 46 |
| 46 | 47 |
| 47 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 53 | 55 |
| 52 | 56 |
| 52 | 57 |
| 55 | 58 |
| 52 | 59 |
| 61 | 62 |
| 62 | 63 |
| 46 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 67 | 69 |
| 69 | 70 |
| 70 | 71 |
| 70 | 72 |
| 69 | 73 |
| 69 | 74 |
| 69 | 75 |
| 64 | 76 |
| 76 | 77 |
| 76 | 78 |
| 78 | 79 |
| 79 | 80 |
| 78 | 81 |
| 81 | 84 |
| 84 | 86 |
| 88 | 89 |
| 89 | 90 |
| 89 | 91 |
| 88 | 92 |
| 92 | 93 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nWheelStatus | typedef uint32 dword |
| parameter | nWheelState | tWheelState |
| parameter | fSpeed | float |
| parameter | this | CVehicle * |
| parameter | fSusRatio | float |
| parameter | pVecPos | CVector * |
| parameter | pColPoint | CColPoint * |
| parameter | nWheelIndex | typedef int32 sdword |
| parameter | fOutsideVec | float |
| parameter | pBloody | bool * |
| parameter | nSkidmarkType | typedef uint32 dword |
| parameter | nOptionFlags | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x322020, 8) |
| call_arg | callee: (ram, 0x32df00, 8) |
| call_arg | callee: (ram, 0x3280f0, 8) |
| call_arg | callee: (ram, 0x32ae50, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x3234a0, 8) |
| call_arg | callee: (ram, 0x31ba60, 8) |
| call_arg | callee: (ram, 0x7ae39c, 8) |
| call_arg | callee: (ram, 0x7ae4e4, 8) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x7ae4e4, 8) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x7ae4e4, 8) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x7ae4e4, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328ed0, 8) |

## Call Graph

```mermaid
flowchart LR
    AddSingleWheelParticles["AddSingleWheelParticles"]
    AddSingleWheelParticles_caller["AddSingleWheelParticles"]
    AddSingleWheelParticles_caller --> AddSingleWheelParticles
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    AddSingleWheelParticles -->|"call"| FindPlayerVehicle_callee
    IsWater_callee["IsWater"]
    AddSingleWheelParticles -->|"call"| IsWater_callee
    GetFrictionEffect_callee["GetFrictionEffect"]
    AddSingleWheelParticles -->|"call"| GetFrictionEffect_callee
    NormaliseAndMag_callee["NormaliseAndMag"]
    AddSingleWheelParticles -->|"call"| NormaliseAndMag_callee
    AddSparks_callee["AddSparks"]
    AddSingleWheelParticles -->|"call"| AddSparks_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AddSingleWheelParticles -->|"call"| FindPlayerPed_callee
    ReportCollision_callee["ReportCollision"]
    AddSingleWheelParticles -->|"call"| ReportCollision_callee
    GetWaterLevel_callee["GetWaterLevel"]
    AddSingleWheelParticles -->|"call"| GetWaterLevel_callee
    MakeDirty_callee["MakeDirty"]
    AddSingleWheelParticles -->|"call"| MakeDirty_callee
    AddWheelDirtAndWater_callee["AddWheelDirtAndWater"]
    AddSingleWheelParticles -->|"call"| AddWheelDirtAndWater_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    AddSingleWheelParticles -->|"call"| FxPrtMult_c_callee
    AddWheelDirtAndWater_callee["AddWheelDirtAndWater"]
    AddSingleWheelParticles -->|"call"| AddWheelDirtAndWater_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    AddSingleWheelParticles -->|"call"| FxPrtMult_c_callee
    AddWheelDirtAndWater_callee["AddWheelDirtAndWater"]
    AddSingleWheelParticles -->|"call"| AddWheelDirtAndWater_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    AddSingleWheelParticles -->|"call"| FxPrtMult_c_callee
    AddWheelDirtAndWater_callee["AddWheelDirtAndWater"]
    AddSingleWheelParticles -->|"call"| AddWheelDirtAndWater_callee
    rand_callee["rand"]
    AddSingleWheelParticles -->|"call"| rand_callee
    rand_callee["rand"]
    AddSingleWheelParticles -->|"call"| rand_callee
    rand_callee["rand"]
    AddSingleWheelParticles -->|"call"| rand_callee
    rand_callee["rand"]
    AddSingleWheelParticles -->|"call"| rand_callee
    AddParticle_callee["AddParticle"]
    AddSingleWheelParticles -->|"call"| AddParticle_callee
    rand_callee["rand"]
    AddSingleWheelParticles -->|"call"| rand_callee
    AddParticle_callee["AddParticle"]
    AddSingleWheelParticles -->|"call"| AddParticle_callee
    rand_callee["rand"]
    AddSingleWheelParticles -->|"call"| rand_callee
    AddParticle_callee["AddParticle"]
    AddSingleWheelParticles -->|"call"| AddParticle_callee
    None_callee[""]
    AddSingleWheelParticles --->|"indirect"| None_callee
    RegisterOne_callee["RegisterOne"]
    AddSingleWheelParticles -->|"call"| RegisterOne_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddSingleWheelParticles` | `CVehicle` | `0x31c7b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7aefec` | No | Yes | FindPlayerVehicle |
| `IsWater` | `SurfaceInfos_c` | `0x322020` | `0x7af0cc` | No | Yes | IsWater |
| `GetFrictionEffect` | `SurfaceInfos_c` | `0x32df00` | `0x7af10c` | No | Yes | GetFrictionEffect |
| `NormaliseAndMag` | `CVector` | `0x3280f0` | `0x7af19c` | No | Yes | NormaliseAndMag |
| `AddSparks` | `Fx_c` | `0x32ae50` | `0x7af1d4` | No | Yes | AddSparks |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7af1dc` | No | Yes | FindPlayerPed |
| `ReportCollision` | `CAudioEngine` | `0x3234a0` | `0x7af210` | No | Yes | ReportCollision |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x7af234` | No | Yes | GetWaterLevel |
| `MakeDirty` | `CVehicle` | `0x7ae39c` | `0x7af260` | No | No |  |
| `AddWheelDirtAndWater` | `CVehicle` | `0x7ae4e4` | `0x7af298` | No | No |  |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x7af2d0` | No | Yes | FxPrtMult_c |
| `AddWheelDirtAndWater` | `CVehicle` | `0x7ae4e4` | `0x7af360` | No | No |  |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x7af3ac` | No | Yes | FxPrtMult_c |
| `AddWheelDirtAndWater` | `CVehicle` | `0x7ae4e4` | `0x7af420` | No | No |  |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x7af46c` | No | Yes | FxPrtMult_c |
| `AddWheelDirtAndWater` | `CVehicle` | `0x7ae4e4` | `0x7af4d8` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7af564` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7af590` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7af5a4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7af5e8` | No | Yes | rand |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x7af634` | No | Yes | AddParticle |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7af6f0` | No | Yes | rand |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x7af760` | No | Yes | AddParticle |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7af818` | No | Yes | rand |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x7af888` | No | Yes | AddParticle |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7af94c` | Yes | No |  |
| `RegisterOne` | `CSkidmarks` | `0x328ed0` | `0x7af96c` | No | Yes | RegisterOne |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f488` | — | — | DATA | No | Yes |
| `0x31c7bc` | CVehicle::AddSingleWheelParticles | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885a50` | — | — | INDIRECTION | No | Yes |
| `0x9072b0` | — | — | DATA | No | Yes |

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
