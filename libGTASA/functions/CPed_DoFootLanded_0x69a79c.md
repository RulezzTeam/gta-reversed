# Function: `DoFootLanded`

> **Qualified Name:** `CPed::DoFootLanded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69a79c` |
| **Signature** | `void DoFootLanded(CPed * this, bool left, bool8 doWobble)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 466 |
| **Body Range** | `0x69a79c` .. `0x69aee3` |

## Function Metadata

**Comment:**

Ped.cpp:4649
DWARF DIE: d3e137
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoFootLanded(CPed * this, bool left, bool8 doWobble)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69a79c
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void DoFootLanded(CPed * this, bool left, bool8 doWobble)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: Blood @ 0x31b1f0 | CLocalisation
 * CALLEE: AddPermanentShadow @ 0x320db0 | CShadows
 * CALLEE: LeavesFootsteps @ 0x3269f0 | SurfaceInfos_c
 * CALLEE: CamNoRain @ 0x32d800 | CCullZones
 * CALLEE: PlayerNoRain @ 0x31dce0 | CCullZones
 * CALLEE: GetIsOnScreen @ 0x324f50 | CEntity
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * CALLEE: ProducesFootDust @ 0x32b820 | SurfaceInfos_c
 * CALLEE: IsShallowWater @ 0x3234b0 | SurfaceInfos_c
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: TriggerFootSplash @ 0x318ef0 | Fx_c
 * CALLEE: AddAudioEvent @ 0x324910 | CAEPedAudioEntity
 * TYPE: undefined8 | undefined8
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: undefined1[20] | undefined1[20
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
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:4649
   DWARF DIE: d3e137
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoFootLanded(CPed * this, bool left, bool8 doWobble) */

void __thiscall CPed::DoFootLanded(CPed *this,bool left,bool8 doWobble)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool8 bVar3;
  bool bVar4;
  RwInt32 RVar5;
  int iVar6;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar7;
  undefined8 uVar8;
  CMatrix *pCVar9;
  UInt32 Duration;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1[20] local_e0 [20];
  float fStack_cc;
  float local_c8;
  RwV3d local_c0;
  undefined1[20] local_b0 [20];
  float fStack_9c;
  float local_98;
  
                    /* Unresolved local var: float yOffset@[???]
                       Unresolved local var: float zOffset@[???]
                       Unresolved local var: CVector vec@[???] */
  if (((byte)(this->m_nPedFlags).field_0x9 >> 2 & 1) == 0) {
    return;
  }
  if ((char)(this->super_CPhysical).super_CEntity.m_nFlags.field_0x2 < '\0') {
    return;
  }
                    /* Begin: inline void GetBonePosition(CPed * this, RwV3d * posn, uint32 boneTag,
                       bool bCalledFromCamera)
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???] */
  hierarchy = GetAnimHierarchyFromSkinClump
                        ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject);
  if (left) {
    if (hierarchy != (RpHAnimHierarchy *)0x0) {
      RVar5 = 0x2b;
LAB_0069a808:
      RVar5 = RpHAnimIDGetIndex(hierarchy,RVar5);
      pRVar7 = RpHAnimHierarchyGetMatrixArray(hierarchy);
      local_e0._8_4_ = pRVar7[RVar5].pos.z;
      uVar8._0_4_ = pRVar7[RVar5].pos.x;
      uVar8._4_4_ = pRVar7[RVar5].pos.y;
      goto LAB_0069a854;
    }
  }
  else {
                    /* Begin: inline void GetBonePosition(CPed * this, RwV3d * posn, uint32 boneTag,
                       bool bCalledFromCamera)
                       Unresolved local var: int32 bone@[???] */
    if (hierarchy != (RpHAnimHierarchy *)0x0) {
      RVar5 = 0x35;
      goto LAB_0069a808;
    }
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar9 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar9 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar9->tx;
  }
  local_e0._8_4_ = (pCVar2->m_translate).super_RwV3d.z;
  uVar8._0_4_ = (pCVar2->m_translate).super_RwV3d.x;
  uVar8._4_4_ = (pCVar2->m_translate).super_RwV3d.y;
LAB_0069a854:
                    /* Begin: lexical_block_2
                       Unresolved local var: CVector vecRgt@[???]
                       Unresolved local var: CVector vecFwd@[???]
                       Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  pCVar9 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  local_e0._0_4_ = (undefined4)uVar8;
  fVar19 = pCVar9->xy;
  fVar20 = pCVar9->yy;
  fVar22 = pCVar9->xx;
  fVar21 = pCVar9->yx;
  local_e0._4_4_ = (undefined4)((ulong)uVar8 >> 0x20);
  local_e0._8_4_ = (float)local_e0._8_4_ + -0.1 + pCVar9->zy * 0.2;
  local_e0._4_4_ = (float)local_e0._4_4_ + fVar20 * 0.2;
  local_e0._0_4_ = (float)local_e0._0_4_ + fVar19 * 0.2;
  if ((((byte)(this->m_nPedFlags).field_0x3 >> 4 & 1) != 0) &&
     (bVar3 = CLocalisation::Blood(), bVar3 != '\0')) {
    CShadows::AddPermanentShadow
              ('\x01',gpBloodPoolTex,(CVector *)local_e0,fVar19 * 0.26,fVar20 * 0.26,fVar22 * 0.14,
               fVar21 * 0.14,0xff,200,'\0','\0',4.0,3000,1.0);
    if (this->m_nTimeOfDeath < 0x15) {
      this->m_nTimeOfDeath = 0;
      *(ulong *)&this->m_nPedFlags = *(ulong *)&this->m_nPedFlags & 0xffffffffefffffff;
    }
    else {
      this->m_nTimeOfDeath = this->m_nTimeOfDeath - 0x14;
    }
  }
  bVar3 = SurfaceInfos_c::LeavesFootsteps
                    (&g_surfaceInfos,
                     (uint)(this->super_CPhysical).m_LastMaterialToHaveBeenStandingOn);
  if (bVar3 != '\0') {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    pCVar2 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar9->tx;
    }
    pCVar1 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    uVar11 = (pCVar2->m_translate).super_RwV3d.x;
    uVar12 = (pCVar2->m_translate).super_RwV3d.y;
    uVar13 = (pCVar1->m_translate).super_RwV3d.x;
    uVar16 = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude2D(CVector * this) */
    if (SQRT(((float)uVar13 - (float)uVar11) * ((float)uVar13 - (float)uVar11) +
             ((float)uVar16 - (float)uVar12) * ((float)uVar16 - (float)uVar12)) < 10.0) {
                    /* Begin: inline bool IsPlayer(CPed * this) */
      Duration = 5000;
      if (1 < (uint)this->m_nPedType) {
        Duration = 2000;
      }
      CShadows::AddPermanentShadow
                ('\x01',gpShadowPedTex,(CVector *)local_e0,fVar19 * -0.26,fVar20 * -0.26,
                 fVar22 * -0.1,fVar21 * -0.1,0x78,0xfa,0xfa,'2',4.0,Duration,1.0);
    }
  }
                    /* Begin: inline void particleProduceFootSplash(CPed * ThePed, CVector *
                       Position, float Size, int32 ParticleCount)
                       Unresolved local var: float SPLASH_RADIUS@[???]
                       Unresolved local var: FxPrtMult_c fxMults@[???] */
  if ((((0.1 < CWeather::Rain) && (bVar4 = CCullZones::CamNoRain(), !bVar4)) &&
      (bVar4 = CCullZones::PlayerNoRain(), CGame::currArea == AREA_MAIN_MAP)) &&
     ((!bVar4 && (bVar4 = CEntity::GetIsOnScreen((CEntity *)this), bVar4)))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    pCVar2 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    uVar14 = (pCVar2->m_translate).super_RwV3d.x;
    uVar17 = (pCVar2->m_translate).super_RwV3d.y;
    fVar19 = (float)local_e0._0_8_ - (float)uVar14;
    fVar20 = SUB84(local_e0._0_8_,4) - (float)uVar17;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (fVar19 * fVar19 + fVar20 * fVar20 + 0.0 <= 100.0) {
      FxPrtMult_c::FxPrtMult_c((FxPrtMult_c *)(local_b0 + 0x10),1.0,1.0,1.0,0.1,0.15,0.0,0.15);
      iVar10 = 4;
      do {
                    /* Begin: lexical_block_2_8_3
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_2_8_3_0
                       Unresolved local var: RwV3d zeroVec@[???] */
        local_b0._8_4_ = local_e0._8_4_;
        local_b0._0_8_ = local_e0._0_8_;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
        iVar6 = rand();
        local_b0._0_4_ = (float)local_b0._0_4_ + (float)iVar6 * 4.656613e-10 * 0.2 + -0.1;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
        iVar6 = rand();
        local_c0.z = 0.0;
        local_c0.x = 0.0;
        local_c0.y = 0.0;
        local_b0._4_4_ = (float)local_b0._4_4_ + (float)iVar6 * 4.656613e-10 * 0.2 + -0.1;
        pCVar9 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        local_e0._16_4_ = pCVar9->xy * 1.5;
        fStack_cc = pCVar9->yy * 1.5;
        local_c8 = pCVar9->zy * 1.5;
        FxSystem_c::AddParticle
                  (g_fx.m_fxSysSplash,(RwV3d *)local_b0,&local_c0,0.0,
                   (FxPrtMult_c *)(local_b0 + 0x10),-1.0,1.2,0.6,'\0');
        FxSystem_c::AddParticle
                  (g_fx.m_fxSysSplash,(RwV3d *)local_b0,(RwV3d *)((long)local_e0 + 0x10),0.0,
                   (FxPrtMult_c *)(local_b0 + 0x10),-1.0,1.2,0.6,'\0');
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
  }
                    /* Begin: inline void particleProduceFootDust(CPed * ThePed, CVector * Position,
                       float Size, int32 ParticleCount)
                       Unresolved local var: float FOOTDUST_VAR_POS@[???]
                       Unresolved local var: float FOOTDUST_VAR_SPEED@[???]
                       Unresolved local var: FxPrtMult_c fxMults@[???] */
  bVar4 = CEntity::GetIsOnScreen((CEntity *)this);
  if (bVar4) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    pCVar2 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    uVar15 = (pCVar2->m_translate).super_RwV3d.x;
    uVar18 = (pCVar2->m_translate).super_RwV3d.y;
    fVar19 = (float)local_e0._0_8_ - (float)uVar15;
    fVar20 = SUB84(local_e0._0_8_,4) - (float)uVar18;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (fVar19 * fVar19 + fVar20 * fVar20 + 0.0 <= 100.0) {
      FxPrtMult_c::FxPrtMult_c((FxPrtMult_c *)(local_b0 + 0x10),1.0,1.0,1.0,0.1,0.15,0.0,0.15);
      bVar3 = SurfaceInfos_c::ProducesFootDust
                        (&g_surfaceInfos,
                         (uint)(this->super_CPhysical).m_LastMaterialToHaveBeenStandingOn);
      if (bVar3 != '\0') {
        iVar10 = 4;
        do {
          while( true ) {
                    /* Begin: lexical_block_2_9_3
                       Unresolved local var: int32 i@[???] */
            local_b0._8_4_ = local_e0._8_4_;
            local_b0._0_8_ = local_e0._0_8_;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
            iVar6 = rand();
            local_b0._0_4_ = (float)local_b0._0_4_ + (float)iVar6 * 4.656613e-10 * 0.2 + -0.1;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
            iVar6 = rand();
            local_b0._4_4_ = (float)local_b0._4_4_ + (float)iVar6 * 4.656613e-10 * 0.2 + -0.1;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
            iVar6 = rand();
            local_c0.x = (float)iVar6 * 4.656613e-10 * 0.3 + -0.15;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
            iVar6 = rand();
            local_c0.y = (float)iVar6 * 4.656613e-10 * 0.3 + -0.15;
            local_c0.z = 0.0;
            if (g_bUsingAnimViewer == '\0') break;
            iVar10 = iVar10 + -1;
            if (iVar10 == 0) goto LAB_0069ad28;
          }
          FxSystem_c::AddParticle
                    (g_fx.m_fxSysSmoke2,(RwV3d *)local_b0,&local_c0,0.0,
                     (FxPrtMult_c *)(local_b0 + 0x10),-1.0,1.2,0.6,'\0');
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
    }
  }
LAB_0069ad28:
  if (doWobble != '\0') {
    fVar20 = (this->m_vecCurrentVelocity).y;
    fVar19 = (this->m_vecCurrentVelocity).x;
    this->m_wobble = 6.2831855;
    this->m_wobbleSpeed = (fVar20 * fVar20 + fVar19 * fVar19) * 20.0 + 0.4;
  }
  if (((this->super_CPhysical).m_nPhysicalFlags.field_0x1 & 1) == 0) {
    bVar3 = SurfaceInfos_c::IsShallowWater
                      (&g_surfaceInfos,
                       (uint)(this->super_CPhysical).m_LastMaterialToHaveBeenStandingOn);
    if (bVar3 == '\0') {
      return;
    }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CVector footPos@[???] */
    local_b0._16_4_ = local_e0._0_4_;
    fStack_9c = (float)local_e0._4_4_;
    fVar19 = (float)local_e0._8_4_ + 0.3;
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
    pCVar9 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar9 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
      fVar21 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
      local_98 = fVar19;
                    /* Begin: inline float Sin(float f) */
      fVar20 = sinf(fVar21);
      fVar20 = -fVar20;
                    /* Begin: inline float Cos(float f) */
      fVar21 = cosf(fVar21);
      local_98 = -0.0;
    }
    else {
      fVar21 = pCVar9->yy;
      fVar20 = pCVar9->xy;
      local_98 = pCVar9->zy * -0.2;
    }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_98 = local_98 + fVar19;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fStack_9c = fStack_9c - fVar21 * 0.2;
    local_b0._16_4_ = (float)local_b0._16_4_ - fVar20 * 0.2;
  }
  else {
                    /* Begin: lexical_block_4
                       Unresolved local var: float waterHeight@[???]
                       Unresolved local var: CVector pedPos@[???]
                       Unresolved local var: bool bWaterFound@[???]
                       Unresolved local var: CVector ripplePos@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar9->tx;
    }
    fVar20 = (pCVar2->m_translate).super_RwV3d.y;
    fVar21 = (pCVar2->m_translate).super_RwV3d.z;
    fVar19 = (pCVar2->m_translate).super_RwV3d.x;
    CWaterLevel::GetWaterLevel(fVar19,fVar20,fVar21 + 1.5,(float *)local_b0,true,(CVector *)0x0);
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fStack_9c = fVar20 + CTimer::ms_fTimeStep * (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y
                         * 2.0;
    local_b0._16_4_ =
         fVar19 + CTimer::ms_fTimeStep * (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x * 2.0;
    local_98 = (float)local_b0._0_4_;
    if (fVar21 + -0.4 <= (float)local_b0._0_4_) {
      return;
    }
  }
  Fx_c::TriggerFootSplash(&g_fx,(CVector *)(local_b0 + 0x10));
  CAEPedAudioEntity::AddAudioEvent(&this->m_PedAudioEntity,0x36,0.0,1.0,(CPhysical *)0x0,'\'',0,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69a79c` | **PTRSUB** | `(unique, 0x10000b6e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x69a79c` | **PTRSUB** | `(unique, 0x10000b76, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69a79c` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000b6e, 8)` | Type cast without changing bit representation |
| 3 | `0x69a79c` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000b76, 8)` | Type cast without changing bit representation |
| 4 | `0x69a7c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x69a7c8` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x69a7c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000255, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x69a7d4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x69a7d4` | **CBRANCH** | `` | `(ram, 0x69aebc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x69a7d4` | **INT_RIGHT** | `(unique, 0x100001d4, 1)` | `(unique, 0x10000b7e, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x69a7d4` | **INT_AND** | `(unique, 0x100001d5, 1)` | `(unique, 0x100001d4, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x69a7d4` | **CAST** | `(unique, 0x10000b7e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 12 | `0x69a7d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x69a7d8` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x69a7d8` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(unique, 0x10000265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x69a7d8` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(unique, 0x100005b7, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x69a7d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000761, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x69a7dc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000b7f, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 18 | `0x69a7dc` | **CBRANCH** | `` | `(ram, 0x69aebc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x69a7dc` | **CAST** | `(unique, 0x10000b7f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 20 | `0x69a7e0` | **LOAD** | `(unique, 0x10000b80, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x69a7e0` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x69a7e0` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(unique, 0x10000275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x69a7e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005c7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x69a7e0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b80, 8)` | Type cast without changing bit representation |
| 25 | `0x69a7e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x69a7e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x69a7e8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x69a7e8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x69a7e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x69a7e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x69a7e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x69a7e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x69a7e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x69a7e8` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x69a7e8` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x69a7e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x69a7e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x69a7e8` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x69a7e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x69a7e8` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x69a7e8` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x69a7e8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x69a7f0` | **CBRANCH** | `` | `(ram, 0x69a800, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 44 | `0x69a7f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x69a7f4` | **CBRANCH** | `` | `(ram, 0x69a834, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x69a7f8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2b, 4)` | Direct copy/assignment of a value |
| 47 | `0x69a7fc` | **BRANCH** | `` | `(ram, 0x69a808, 1)` | Unconditional jump to target address |
| 48 | `0x69a800` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x69a800` | **CBRANCH** | `` | `(ram, 0x69a834, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x69a804` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x35, 4)` | Direct copy/assignment of a value |
| 51 | `0x69a808` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x69a80c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 53 | `0x69a80c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x69a80c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x69a80c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x69a80c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x69a80c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x69a80c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x69a80c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x69a80c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x69a80c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x69a80c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x69a80c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x69a80c` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x69a80c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x69a80c` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x69a80c` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x69a80c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x69a818` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x69a818` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x69a818` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x69a818` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x69a818` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x69a818` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x69a818` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x69a818` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x69a818` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x69a818` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x69a818` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x69a818` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x69a818` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x69a818` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x69a818` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x69a818` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x69a818` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x69a81c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 87 | `0x69a81c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 88 | `0x69a824` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x69a824` | **PTRADD** | `(unique, 0x100002ad, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x69a824` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x100002ad, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x69a824` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x69a82c` | **PTRADD** | `(unique, 0x100002c5, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x69a82c` | **PTRSUB** | `(unique, 0x100009e2, 8)` | `(unique, 0x100002c5, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x69a82c` | **PTRSUB** | `(unique, 0x100009ea, 8)` | `(unique, 0x100009e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x69a82c` | **PTRSUB** | `(unique, 0x100009f2, 8)` | `(unique, 0x100002c5, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x69a82c` | **PTRSUB** | `(unique, 0x100009fa, 8)` | `(unique, 0x100009f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x69a82c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 98 | `0x69a82c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100009ea, 8)` | Load value from memory address |
| 99 | `0x69a82c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100009fa, 8)` | Load value from memory address |
| 100 | `0x69a830` | **BRANCH** | `` | `(ram, 0x69a854, 1)` | Unconditional jump to target address |
| 101 | `0x69a834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x69a834` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x69a834` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(unique, 0x100002d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x69a834` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(unique, 0x100005df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x69a834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000779, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x69a838` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x69a838` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(unique, 0x100002e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x69a838` | **PTRSUB** | `(unique, 0x10000789, 8)` | `(unique, 0x100005ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x69a838` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000789, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x69a83c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x69a840` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 112 | `0x69a844` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x69a844` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b4a, 8), (unique, 0x10000b52, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x69a844` | **COPY** | `(unique, 0x10000b4a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 115 | `0x69a844` | **COPY** | `(unique, 0x10000b52, 8)` | `(unique, 0x10000b88, 8)` | Direct copy/assignment of a value |
| 116 | `0x69a844` | **CAST** | `(unique, 0x10000b88, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 117 | `0x69a848` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x69a848` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x69a848` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(unique, 0x100002fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x69a848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x69a850` | **PTRSUB** | `(unique, 0x10000a02, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x69a850` | **PTRSUB** | `(unique, 0x10000a0a, 8)` | `(unique, 0x10000a02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x69a850` | **PTRSUB** | `(unique, 0x10000a12, 8)` | `(unique, 0x10000a0a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x69a850` | **PTRSUB** | `(unique, 0x10000a1a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x69a850` | **PTRSUB** | `(unique, 0x10000a22, 8)` | `(unique, 0x10000a1a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x69a850` | **PTRSUB** | `(unique, 0x10000a2a, 8)` | `(unique, 0x10000a22, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x69a850` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 128 | `0x69a850` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a12, 8)` | Load value from memory address |
| 129 | `0x69a850` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a2a, 8)` | Load value from memory address |
| 130 | `0x69a854` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x69a854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x69a854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x69a854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x69a854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x69a854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x69a854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x69a854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x69a854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x69a854` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x69a854` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x69a854` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x69a854` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x69a854` | **MULTIEQUAL** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (ram, 0xcc2778, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x69a854` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x69a854` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x69a854` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x69a854` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x69a858` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x69a858` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x69a858` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(unique, 0x10000315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x69a858` | **PTRSUB** | `(unique, 0x100007a1, 8)` | `(unique, 0x10000617, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x69a858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007a1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x69a86c` | **SUBPIECE** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x69a870` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 155 | `0x69a870` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 156 | `0x69a870` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x69a870` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x69a874` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x69a874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x69a878` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033d, 8)` | Load value from memory address |
| 161 | `0x69a878` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 162 | `0x69a878` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x69a878` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x69a87c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 165 | `0x69a87c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000b90, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 166 | `0x69a87c` | **CAST** | `(unique, 0x10000b90, 4)` | `(stack, 0xffffffffffffff20, 4)` | Type cast without changing bit representation |
| 167 | `0x69a880` | **SUBPIECE** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000a32, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x69a880` | **INT_RIGHT** | `(unique, 0x10000a32, 8)` | `(unique, 0x10000b94, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 169 | `0x69a880` | **CAST** | `(unique, 0x10000b94, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 170 | `0x69a888` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000b9c, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 171 | `0x69a888` | **CAST** | `(unique, 0x10000b9c, 4)` | `(stack, 0xffffffffffffff28, 4)` | Type cast without changing bit representation |
| 172 | `0x69a88c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 173 | `0x69a88c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 174 | `0x69a890` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 175 | `0x69a890` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000ba0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 176 | `0x69a890` | **CAST** | `(unique, 0x10000ba0, 4)` | `(stack, 0xffffffffffffff24, 4)` | Type cast without changing bit representation |
| 177 | `0x69a894` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 178 | `0x69a894` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 179 | `0x69a894` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 180 | `0x69a898` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 181 | `0x69a898` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x69a898` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000034d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x69a89c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001da, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 184 | `0x69a89c` | **CBRANCH** | `` | `(ram, 0x69a928, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 185 | `0x69a89c` | **INT_RIGHT** | `(unique, 0x100001d9, 1)` | `(unique, 0x10000ba4, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 186 | `0x69a89c` | **INT_AND** | `(unique, 0x100001da, 1)` | `(unique, 0x100001d9, 1), (const, 0x1, 1)` | Bitwise AND |
| 187 | `0x69a89c` | **CAST** | `(unique, 0x10000ba4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 188 | `0x69a8a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b1f0, 8)` | Direct function call |
| 189 | `0x69a8a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x69a8a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x69a8a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x69a8a0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x69a8a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x69a8a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x69a8a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x69a8a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x69a8a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x69a8a0` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x69a8a0` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x69a8a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x69a8a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x69a8a0` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x69a8a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x69a8a0` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x69a8a0` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x69a8a0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x69a8a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 208 | `0x69a8a8` | **CBRANCH** | `` | `(ram, 0x69a928, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 209 | `0x69a8c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3e851eb8, 4)` | Floating-point multiplication |
| 210 | `0x69a8cc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (const, 0x3e851eb8, 4)` | Floating-point multiplication |
| 211 | `0x69a8d0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (const, 0x3e0f5c29, 4)` | Floating-point multiplication |
| 212 | `0x69a8d4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (const, 0x3e0f5c29, 4)` | Floating-point multiplication |
| 213 | `0x69a8fc` | **CALL** | `` | `(ram, 0x320db0, 8), (const, 0x1, 1), (ram, 0xdeb200, 8), (register, 0...` | Direct function call |
| 214 | `0x69a8fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x69a8fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x69a8fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x69a8fc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x69a8fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x69a8fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x69a8fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x69a8fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x69a8fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x69a8fc` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x69a8fc` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x69a8fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x69a8fc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x69a8fc` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x69a8fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x69a8fc` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x69a8fc` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x69a8fc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x69a900` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x69a900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x92c, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x69a904` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x15, 4)` | Unsigned integer less-than (<) |
| 235 | `0x69a908` | **CBRANCH** | `` | `(ram, 0x69a918, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 236 | `0x69a90c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Integer subtraction |
| 237 | `0x69a910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 238 | `0x69a910` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x69a910` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x69a910` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x69a910` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x69a910` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x69a910` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x69a910` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x69a910` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x69a910` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x69a910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x92c, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x69a914` | **BRANCH** | `` | `(ram, 0x69a928, 1)` | Unconditional jump to target address |
| 249 | `0x69a918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 250 | `0x69a918` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x69a918` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x69a918` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x69a918` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x69a918` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x69a918` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x69a918` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x69a918` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x69a918` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x69a918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x92c, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x69a91c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ba5, 8)` | Load value from memory address |
| 261 | `0x69a91c` | **CAST** | `(unique, 0x10000ba5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 262 | `0x69a920` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffefffffff, 8)` | Bitwise AND |
| 263 | `0x69a924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bad, 8), (register, 0x4040, 8)` | Store value to memory address |
| 264 | `0x69a924` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x69a924` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x69a924` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x69a924` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x69a924` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x69a924` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x69a924` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x69a924` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x69a924` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x69a924` | **CAST** | `(unique, 0x10000bad, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 274 | `0x69a928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x69a928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x69a928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x69a928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x69a928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x69a928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x69a928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x69a928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x69a928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x69a928` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x69a928` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x69a928` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x69a928` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x69a928` | **MULTIEQUAL** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (ram, 0xcc2778, 1), (ram, 0xcc2778, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x69a928` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x69a928` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x69a928` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x69a928` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x69a92c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 293 | `0x69a92c` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x69a92c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000375, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x69a934` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3269f0, 8), (unique, 0x1000022d, 8), (register, 0x4008, 4)` | Direct function call |
| 296 | `0x69a934` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 297 | `0x69a934` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x69a934` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x69a934` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x69a934` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x69a934` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x69a934` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x69a934` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x69a934` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x69a934` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x69a934` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x69a934` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x69a934` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x69a934` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x69a934` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x69a934` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x69a934` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x69a934` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x69a934` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x69a934` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x69a93c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 317 | `0x69a93c` | **CBRANCH** | `` | `(ram, 0x69a9f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 318 | `0x69a948` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 319 | `0x69a948` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x69a948` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(unique, 0x10000385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x69a948` | **PTRSUB** | `(unique, 0x100007b1, 8)` | `(unique, 0x10000637, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x69a948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007b1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x69a94c` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x69a94c` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(unique, 0x10000395, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x69a94c` | **PTRSUB** | `(unique, 0x100007c1, 8)` | `(unique, 0x10000647, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x69a94c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x69a954` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x69a958` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 329 | `0x69a95c` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x69a95c` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x69a95c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x69a960` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x69a964` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 334 | `0x69a964` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b3a, 8), (unique, 0x10000b42, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x69a964` | **COPY** | `(unique, 0x10000b3a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 336 | `0x69a964` | **COPY** | `(unique, 0x10000b42, 8)` | `(unique, 0x10000bb5, 8)` | Direct copy/assignment of a value |
| 337 | `0x69a964` | **CAST** | `(unique, 0x10000bb5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 338 | `0x69a968` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 339 | `0x69a96c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 340 | `0x69a96c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b2a, 8), (unique, 0x10000b32, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x69a96c` | **COPY** | `(unique, 0x10000b2a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 342 | `0x69a96c` | **COPY** | `(unique, 0x10000b32, 8)` | `(unique, 0x10000bbd, 8)` | Direct copy/assignment of a value |
| 343 | `0x69a96c` | **CAST** | `(unique, 0x10000bbd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 344 | `0x69a970` | **PTRSUB** | `(unique, 0x10000a3a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x69a970` | **PTRSUB** | `(unique, 0x10000a42, 8)` | `(unique, 0x10000a3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x69a970` | **PTRSUB** | `(unique, 0x10000a4a, 8)` | `(unique, 0x10000a42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x69a970` | **PTRSUB** | `(unique, 0x10000a52, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x69a970` | **PTRSUB** | `(unique, 0x10000a5a, 8)` | `(unique, 0x10000a52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x69a970` | **PTRSUB** | `(unique, 0x10000a62, 8)` | `(unique, 0x10000a5a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x69a970` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a4a, 8)` | Load value from memory address |
| 351 | `0x69a970` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a62, 8)` | Load value from memory address |
| 352 | `0x69a974` | **PTRSUB** | `(unique, 0x10000a6a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x69a974` | **PTRSUB** | `(unique, 0x10000a72, 8)` | `(unique, 0x10000a6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x69a974` | **PTRSUB** | `(unique, 0x10000a7a, 8)` | `(unique, 0x10000a72, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x69a974` | **PTRSUB** | `(unique, 0x10000a82, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x69a974` | **PTRSUB** | `(unique, 0x10000a8a, 8)` | `(unique, 0x10000a82, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x69a974` | **PTRSUB** | `(unique, 0x10000a92, 8)` | `(unique, 0x10000a8a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x69a974` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a7a, 8)` | Load value from memory address |
| 359 | `0x69a974` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a92, 8)` | Load value from memory address |
| 360 | `0x69a978` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000bc5, 4), (unique, 0x10000bc9, 4)` | Floating-point subtraction |
| 361 | `0x69a978` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000bcd, 4), (unique, 0x10000bd1, 4)` | Floating-point subtraction |
| 362 | `0x69a978` | **CAST** | `(unique, 0x10000bc5, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 363 | `0x69a978` | **CAST** | `(unique, 0x10000bc9, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 364 | `0x69a978` | **CAST** | `(unique, 0x10000bcd, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 365 | `0x69a978` | **CAST** | `(unique, 0x10000bd1, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 366 | `0x69a97c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 367 | `0x69a97c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 368 | `0x69a980` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 369 | `0x69a984` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 370 | `0x69a98c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| 371 | `0x69a990` | **CBRANCH** | `` | `(ram, 0x69a9f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 372 | `0x69a9a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 373 | `0x69a9a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x69a9b4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x10000bd5, 4)` | Unsigned integer less-than (<) |
| 375 | `0x69a9b4` | **CAST** | `(unique, 0x10000bd5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 376 | `0x69a9b8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| 377 | `0x69a9bc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| 378 | `0x69a9c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0xbe851eb8, 4)` | Floating-point multiplication |
| 379 | `0x69a9c4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (const, 0xbe851eb8, 4)` | Floating-point multiplication |
| 380 | `0x69a9c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 381 | `0x69a9c8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x69a9c8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1388, 4)` | Direct copy/assignment of a value |
| 383 | `0x69a9c8` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x7d0, 4)` | Direct copy/assignment of a value |
| 384 | `0x69a9ec` | **CALL** | `` | `(ram, 0x320db0, 8), (const, 0x1, 1), (ram, 0xdeb1c8, 8), (register, 0...` | Direct function call |
| 385 | `0x69a9ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x69a9ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x69a9ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x69a9ec` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x69a9ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x69a9ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x69a9ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x69a9ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x69a9ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x69a9ec` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x69a9ec` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x69a9ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x69a9ec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x69a9ec` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x69a9ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x69a9ec` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x69a9ec` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x69a9ec` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x69a9f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x69a9f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x69a9f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x69a9f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x69a9f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x69a9f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x69a9f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x69a9f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x69a9f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x69a9f0` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x69a9f0` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x69a9f0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x69a9f0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x69a9f0` | **MULTIEQUAL** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (ram, 0xcc2778, 1), (ram, 0xcc2778, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x69a9f0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x69a9f0` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x69a9f0` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x69a9f0` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x69aa08` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (ram, 0xe21720, 4)` | Floating-point less-than |
| 422 | `0x69aa08` | **CBRANCH** | `` | `(ram, 0x69ab9c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 423 | `0x69aa0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d800, 8)` | Direct function call |
| 424 | `0x69aa0c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x69aa0c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x69aa0c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x69aa0c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x69aa0c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x69aa0c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x69aa0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x69aa0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x69aa0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x69aa0c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x69aa0c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x69aa0c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x69aa0c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x69aa0c` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x69aa0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x69aa0c` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x69aa0c` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x69aa0c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x69aa10` | **CBRANCH** | `` | `(ram, 0x69ab9c, 1), (unique, 0x100001f2, 1)` | Conditional branch based on boolean condition |
| 443 | `0x69aa10` | **BOOL_NEGATE** | `(unique, 0x100001f2, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 444 | `0x69aa14` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dce0, 8)` | Direct function call |
| 445 | `0x69aa14` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x69aa14` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x69aa14` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x69aa14` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x69aa14` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x69aa14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x69aa14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x69aa14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x69aa14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x69aa14` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x69aa14` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x69aa14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x69aa14` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x69aa14` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x69aa14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x69aa14` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x69aa14` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x69aa14` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x69aa24` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 464 | `0x69aa24` | **CBRANCH** | `` | `(ram, 0x69ab9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 465 | `0x69aa28` | **CBRANCH** | `` | `(ram, 0x69ab9c, 1), (unique, 0x100001f4, 1)` | Conditional branch based on boolean condition |
| 466 | `0x69aa28` | **BOOL_NEGATE** | `(unique, 0x100001f4, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 467 | `0x69aa30` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (unique, 0x10000bd9, 8)` | Direct function call |
| 468 | `0x69aa30` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x69aa30` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x69aa30` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x69aa30` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x69aa30` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x69aa30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x69aa30` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x69aa30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x69aa30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x69aa30` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x69aa30` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x69aa30` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x69aa30` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x69aa30` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x69aa30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x69aa30` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x69aa30` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x69aa30` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x69aa30` | **CAST** | `(unique, 0x10000bd9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 487 | `0x69aa34` | **CBRANCH** | `` | `(ram, 0x69ab9c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 488 | `0x69aa48` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x69aa48` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x69aa48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x69aa4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x69aa50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 493 | `0x69aa54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 494 | `0x69aa54` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000afa, 8), (unique, 0x10000b02, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x69aa54` | **COPY** | `(unique, 0x10000afa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 496 | `0x69aa54` | **COPY** | `(unique, 0x10000b02, 8)` | `(unique, 0x10000be1, 8)` | Direct copy/assignment of a value |
| 497 | `0x69aa54` | **CAST** | `(unique, 0x10000be1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 498 | `0x69aa58` | **PTRSUB** | `(unique, 0x10000a9a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x69aa58` | **PTRSUB** | `(unique, 0x10000aa2, 8)` | `(unique, 0x10000a9a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x69aa58` | **PTRSUB** | `(unique, 0x10000aaa, 8)` | `(unique, 0x10000aa2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x69aa58` | **PTRSUB** | `(unique, 0x10000ab2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x69aa58` | **PTRSUB** | `(unique, 0x10000aba, 8)` | `(unique, 0x10000ab2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x69aa58` | **PTRSUB** | `(unique, 0x10000ac2, 8)` | `(unique, 0x10000aba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x69aa58` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aaa, 8)` | Load value from memory address |
| 505 | `0x69aa58` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ac2, 8)` | Load value from memory address |
| 506 | `0x69aa64` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000be9, 4)` | Floating-point subtraction |
| 507 | `0x69aa64` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (unique, 0x10000bed, 4)` | Floating-point subtraction |
| 508 | `0x69aa64` | **SUBPIECE** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 509 | `0x69aa64` | **SUBPIECE** | `(register, 0x5004, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 510 | `0x69aa64` | **CAST** | `(unique, 0x10000be9, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 511 | `0x69aa64` | **CAST** | `(unique, 0x10000bed, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 512 | `0x69aa68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 513 | `0x69aa68` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 514 | `0x69aa6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 515 | `0x69aa74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 516 | `0x69aa7c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point less-than-or-equal |
| 517 | `0x69aa7c` | **CBRANCH** | `` | `(ram, 0x69ab9c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 518 | `0x69aa8c` | **PTRSUB** | `(unique, 0x10000982, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x69aa8c` | **PTRADD** | `(unique, 0x10000bf1, 8)` | `(unique, 0x10000982, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 520 | `0x69aa8c` | **CAST** | `(unique, 0x100007e1, 8)` | `(unique, 0x10000bf1, 8)` | Type cast without changing bit representation |
| 521 | `0x69aaa4` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x100007e1, 8), (const, 0x3f800000, 4), ...` | Direct function call |
| 522 | `0x69aaa4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x69aaa4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x69aaa4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x69aaa4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x69aaa4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x69aaa4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x69aaa4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x69aaa4` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x69aaa4` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x69aaa4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x69aaa4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x69aaa4` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x69aaa4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x69aaa4` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x69aaa4` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x69aaa4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x69aac8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 539 | `0x69aad4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x69aad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x69aad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x69aad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x69aad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x69aad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x69aad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x69aad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x69aad4` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x69aad4` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x69aad4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x69aad4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x69aad4` | **MULTIEQUAL** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (ram, 0xcc2778, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x69aad4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x69aad4` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x69aad4` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x69aad4` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x69aadc` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| 557 | `0x69aae0` | **COPY** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff20, 8)` | Direct copy/assignment of a value |
| 558 | `0x69aae4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 559 | `0x69aae4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x69aae4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x69aae4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x69aae4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x69aae4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x69aae4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x69aae4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x69aae4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x69aae4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x69aae4` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x69aae4` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x69aae4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x69aae4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x69aae4` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x69aae4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x69aae4` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x69aae4` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x69aae4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x69aae8` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 578 | `0x69aaec` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 579 | `0x69aaf0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 580 | `0x69aaf4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 581 | `0x69aaf4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 582 | `0x69aaf8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000bf9, 4), (register, 0x5020, 4)` | Floating-point addition |
| 583 | `0x69aaf8` | **CAST** | `(unique, 0x10000bf9, 4)` | `(stack, 0xffffffffffffff50, 4)` | Type cast without changing bit representation |
| 584 | `0x69aafc` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 585 | `0x69ab00` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 586 | `0x69ab00` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x69ab00` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x69ab00` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x69ab00` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x69ab00` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x69ab00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x69ab00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x69ab00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x69ab00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000b62, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x69ab00` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000b5e, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x69ab00` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x69ab00` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x69ab00` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x69ab00` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x69ab00` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x69ab00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x69ab00` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x69ab00` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x69ab00` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x69ab00` | **COPY** | `(unique, 0x10000b5e, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 606 | `0x69ab00` | **COPY** | `(unique, 0x10000b62, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 607 | `0x69ab08` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 608 | `0x69ab0c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 609 | `0x69ab10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 610 | `0x69ab10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 611 | `0x69ab14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000bfd, 4), (register, 0x5000, 4)` | Floating-point addition |
| 612 | `0x69ab14` | **CAST** | `(unique, 0x10000bfd, 4)` | `(stack, 0xffffffffffffff54, 4)` | Type cast without changing bit representation |
| 613 | `0x69ab18` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 614 | `0x69ab1c` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 615 | `0x69ab1c` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 616 | `0x69ab1c` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 617 | `0x69ab20` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 618 | `0x69ab20` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 619 | `0x69ab24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 620 | `0x69ab24` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x69ab24` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(unique, 0x100003f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x69ab24` | **PTRSUB** | `(unique, 0x100007f1, 8)` | `(unique, 0x1000067f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x69ab24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007f1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x69ab2c` | **PTRSUB** | `(unique, 0x10000c01, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x69ab2c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c01, 8)` | Type cast without changing bit representation |
| 626 | `0x69ab30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x69ab34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 628 | `0x69ab34` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 629 | `0x69ab34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x69ab34` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x69ab38` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 632 | `0x69ab38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x69ab3c` | **PTRSUB** | `(unique, 0x10000992, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x69ab3c` | **PTRADD** | `(unique, 0x10000c09, 8)` | `(unique, 0x10000992, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 635 | `0x69ab3c` | **CAST** | `(unique, 0x10000801, 8)` | `(unique, 0x10000c09, 8)` | Type cast without changing bit representation |
| 636 | `0x69ab44` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 637 | `0x69ab48` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 638 | `0x69ab4c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 639 | `0x69ab68` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb06308, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 640 | `0x69ab68` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x69ab68` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x69ab68` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x69ab68` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5020, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x69ab68` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5040, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x69ab68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x69ab68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x69ab68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x69ab68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x69ab68` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x69ab68` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x69ab68` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x69ab68` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x69ab68` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x69ab68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x69ab68` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x69ab68` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x69ab68` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x69ab70` | **PTRSUB** | `(unique, 0x10000c11, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x69ab70` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c11, 8)` | Type cast without changing bit representation |
| 660 | `0x69ab74` | **PTRSUB** | `(unique, 0x10000971, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x69ab74` | **INT_ADD** | `(unique, 0x10000c21, 8)` | `(unique, 0x10000c19, 8), (const, 0x10, 8)` | Integer addition |
| 662 | `0x69ab74` | **CAST** | `(unique, 0x10000c19, 8)` | `(unique, 0x10000971, 8)` | Type cast without changing bit representation |
| 663 | `0x69ab74` | **CAST** | `(unique, 0x1000068f, 8)` | `(unique, 0x10000c21, 8)` | Type cast without changing bit representation |
| 664 | `0x69ab7c` | **PTRSUB** | `(unique, 0x100009a2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x69ab7c` | **PTRADD** | `(unique, 0x10000c29, 8)` | `(unique, 0x100009a2, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 666 | `0x69ab7c` | **CAST** | `(unique, 0x10000811, 8)` | `(unique, 0x10000c29, 8)` | Type cast without changing bit representation |
| 667 | `0x69ab90` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb06308, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 668 | `0x69ab90` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x69ab90` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x69ab90` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x69ab90` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x69ab90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x69ab90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x69ab90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x69ab90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x69ab90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x69ab90` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x69ab90` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x69ab90` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x69ab90` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x69ab90` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x69ab90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x69ab90` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x69ab90` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x69ab90` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x69ab94` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 687 | `0x69ab98` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 688 | `0x69ab98` | **CBRANCH** | `` | `(ram, 0x69aad4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 689 | `0x69ab9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x69ab9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x69ab9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x69ab9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x69ab9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x69ab9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x69ab9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x69ab9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x69ab9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x69ab9c` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x69ab9c` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x69ab9c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x69ab9c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x69ab9c` | **MULTIEQUAL** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (ram, 0xcc2778, 1), (ram, 0xcc2778, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x69ab9c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x69ab9c` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x69ab9c` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x69ab9c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x69aba0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (unique, 0x10000c31, 8)` | Direct function call |
| 708 | `0x69aba0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x69aba0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x69aba0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x69aba0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x69aba0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x69aba0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x69aba0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x69aba0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x69aba0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x69aba0` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x69aba0` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x69aba0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x69aba0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x69aba0` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x69aba0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x69aba0` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x69aba0` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x69aba0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x69aba0` | **CAST** | `(unique, 0x10000c31, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 727 | `0x69aba4` | **CBRANCH** | `` | `(ram, 0x69ad28, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 728 | `0x69abb8` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x69abb8` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x69abb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000044d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x69abbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x69abc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 733 | `0x69abc4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 734 | `0x69abc4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b1a, 8), (unique, 0x10000b22, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x69abc4` | **COPY** | `(unique, 0x10000b1a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 736 | `0x69abc4` | **COPY** | `(unique, 0x10000b22, 8)` | `(unique, 0x10000c39, 8)` | Direct copy/assignment of a value |
| 737 | `0x69abc4` | **CAST** | `(unique, 0x10000c39, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 738 | `0x69abc8` | **PTRSUB** | `(unique, 0x10000aca, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x69abc8` | **PTRSUB** | `(unique, 0x10000ad2, 8)` | `(unique, 0x10000aca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x69abc8` | **PTRSUB** | `(unique, 0x10000ada, 8)` | `(unique, 0x10000ad2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x69abc8` | **PTRSUB** | `(unique, 0x10000ae2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x69abc8` | **PTRSUB** | `(unique, 0x10000aea, 8)` | `(unique, 0x10000ae2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x69abc8` | **PTRSUB** | `(unique, 0x10000af2, 8)` | `(unique, 0x10000aea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x69abc8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ada, 8)` | Load value from memory address |
| 745 | `0x69abc8` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000af2, 8)` | Load value from memory address |
| 746 | `0x69abd4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000c41, 4)` | Floating-point subtraction |
| 747 | `0x69abd4` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (unique, 0x10000c45, 4)` | Floating-point subtraction |
| 748 | `0x69abd4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 749 | `0x69abd4` | **SUBPIECE** | `(register, 0x5004, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 750 | `0x69abd4` | **CAST** | `(unique, 0x10000c41, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 751 | `0x69abd4` | **CAST** | `(unique, 0x10000c45, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 752 | `0x69abd8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 753 | `0x69abd8` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 754 | `0x69abdc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 755 | `0x69abe4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 756 | `0x69abec` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point less-than-or-equal |
| 757 | `0x69abec` | **CBRANCH** | `` | `(ram, 0x69ad28, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 758 | `0x69abfc` | **PTRSUB** | `(unique, 0x100009b2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x69abfc` | **PTRADD** | `(unique, 0x10000c49, 8)` | `(unique, 0x100009b2, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 760 | `0x69abfc` | **CAST** | `(unique, 0x10000829, 8)` | `(unique, 0x10000c49, 8)` | Type cast without changing bit representation |
| 761 | `0x69ac14` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x10000829, 8), (const, 0x3f800000, 4), ...` | Direct function call |
| 762 | `0x69ac14` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x69ac14` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x69ac14` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x69ac14` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x69ac14` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x69ac14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x69ac14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x69ac14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x69ac14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x69ac14` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x69ac14` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x69ac14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x69ac14` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x69ac14` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x69ac14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x69ac14` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x69ac14` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x69ac14` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x69ac1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 781 | `0x69ac1c` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x69ac1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000046d, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x69ac24` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b820, 8), (unique, 0x10000235, 8), (register, 0x4008, 4)` | Direct function call |
| 784 | `0x69ac24` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 785 | `0x69ac24` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x69ac24` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x69ac24` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x69ac24` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x69ac24` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x69ac24` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x69ac24` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x69ac24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x69ac24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x69ac24` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x69ac24` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x69ac24` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x69ac24` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x69ac24` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x69ac24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x69ac24` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x69ac24` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x69ac24` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x69ac24` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x69ac2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 805 | `0x69ac2c` | **CBRANCH** | `` | `(ram, 0x69ad28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 806 | `0x69ac68` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 807 | `0x69ac70` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x69ac70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x69ac70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x69ac70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x69ac70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x69ac70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x69ac70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x69ac70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x69ac70` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x69ac70` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x69ac70` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x69ac70` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x69ac70` | **MULTIEQUAL** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (ram, 0xcc2778, 1), (ram, 0xcc2778, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x69ac70` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x69ac70` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x69ac70` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x69ac70` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x69ac78` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| 825 | `0x69ac7c` | **COPY** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff20, 8)` | Direct copy/assignment of a value |
| 826 | `0x69ac80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 827 | `0x69ac80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x69ac80` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x69ac80` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x69ac80` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x69ac80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x69ac80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x69ac80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x69ac80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x69ac80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x69ac80` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x69ac80` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x69ac80` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x69ac80` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x69ac80` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x69ac80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x69ac80` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x69ac80` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x69ac80` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x69ac84` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 846 | `0x69ac88` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 847 | `0x69ac8c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 848 | `0x69ac90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 849 | `0x69ac90` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 850 | `0x69ac94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000c51, 4), (register, 0x5020, 4)` | Floating-point addition |
| 851 | `0x69ac94` | **CAST** | `(unique, 0x10000c51, 4)` | `(stack, 0xffffffffffffff50, 4)` | Type cast without changing bit representation |
| 852 | `0x69ac98` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 853 | `0x69ac9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 854 | `0x69ac9c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x69ac9c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x69ac9c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x69ac9c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x69ac9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x69ac9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x69ac9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x69ac9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x69ac9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000b6a, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x69ac9c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000b66, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x69ac9c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x69ac9c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x69ac9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x69ac9c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x69ac9c` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x69ac9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x69ac9c` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x69ac9c` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x69ac9c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x69ac9c` | **COPY** | `(unique, 0x10000b66, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 874 | `0x69ac9c` | **COPY** | `(unique, 0x10000b6a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 875 | `0x69aca4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 876 | `0x69aca8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 877 | `0x69acac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 878 | `0x69acac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 879 | `0x69acb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000c55, 4), (register, 0x5020, 4)` | Floating-point addition |
| 880 | `0x69acb0` | **CAST** | `(unique, 0x10000c55, 4)` | `(stack, 0xffffffffffffff54, 4)` | Type cast without changing bit representation |
| 881 | `0x69acb4` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 882 | `0x69acb4` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 883 | `0x69acb8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 884 | `0x69acb8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x69acb8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x69acb8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x69acb8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x69acb8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x69acb8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x69acb8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x69acb8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x69acb8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x69acb8` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x69acb8` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x69acb8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x69acb8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x69acb8` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x69acb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x69acb8` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x69acb8` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x69acb8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x69acbc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 903 | `0x69acc0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 904 | `0x69acc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 905 | `0x69acc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbe19999a, 4)` | Floating-point addition |
| 906 | `0x69acc8` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 907 | `0x69acc8` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 908 | `0x69acc8` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 909 | `0x69accc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 910 | `0x69accc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x69accc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x69accc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x69accc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x69accc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x69accc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x69accc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x69accc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x69accc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x69accc` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x69accc` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x69accc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x69accc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x69accc` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x69accc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x69accc` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x69accc` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x69accc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x69acd4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 929 | `0x69acd8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 930 | `0x69acdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 931 | `0x69acdc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbe19999a, 4)` | Floating-point addition |
| 932 | `0x69ace0` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 933 | `0x69ace0` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 934 | `0x69ace0` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 935 | `0x69ace4` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 936 | `0x69ace8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2778, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 937 | `0x69ace8` | **CBRANCH** | `` | `(ram, 0x69acf8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 938 | `0x69acec` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 939 | `0x69acf0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 940 | `0x69acf0` | **CBRANCH** | `` | `(ram, 0x69ac70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 941 | `0x69acfc` | **PTRSUB** | `(unique, 0x10000c59, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x69acfc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c59, 8)` | Type cast without changing bit representation |
| 943 | `0x69ad00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x69ad08` | **PTRSUB** | `(unique, 0x100009c2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x69ad08` | **PTRADD** | `(unique, 0x10000c61, 8)` | `(unique, 0x100009c2, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 946 | `0x69ad08` | **CAST** | `(unique, 0x10000839, 8)` | `(unique, 0x10000c61, 8)` | Type cast without changing bit representation |
| 947 | `0x69ad1c` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 948 | `0x69ad1c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x69ad1c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x69ad1c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x69ad1c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x69ad1c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x69ad1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x69ad1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x69ad1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x69ad1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x69ad1c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x69ad1c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x69ad1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x69ad1c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x69ad1c` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x69ad1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x69ad1c` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x69ad1c` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x69ad1c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x69ad20` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 967 | `0x69ad24` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 968 | `0x69ad24` | **CBRANCH** | `` | `(ram, 0x69ac70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 969 | `0x69ad28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x69ad28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x69ad28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x69ad28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x69ad28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x69ad28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x69ad28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x69ad28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x69ad28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x69ad28` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x69ad28` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x69ad28` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x69ad28` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x69ad28` | **MULTIEQUAL** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (ram, 0xcc2778, 1), (ram, 0xcc2778, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x69ad28` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x69ad28` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x69ad28` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x69ad28` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x69ad2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 988 | `0x69ad2c` | **CBRANCH** | `` | `(ram, 0x69ad60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 989 | `0x69ad30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 990 | `0x69ad30` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(register, 0x4000, 8), (const, 0x6bc, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x69ad30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000495, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x69ad34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ad, 8)` | Load value from memory address |
| 993 | `0x69ad34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6bc, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x69ad34` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x69ad40` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 996 | `0x69ad48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 997 | `0x69ad48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 998 | `0x69ad54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 999 | `0x69ad54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3ecccccd, 4)` | Floating-point addition |
| 1000 | `0x69ad58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40c90fdb, 4)` | Store value to memory address |
| 1001 | `0x69ad58` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x69ad58` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x69ad58` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x69ad58` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x69ad58` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x69ad58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x69ad58` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x69ad58` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x69ad58` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x69ad58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x934, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x69ad5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1012 | `0x69ad5c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x69ad5c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x69ad5c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x69ad5c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x69ad5c` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x69ad5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x69ad5c` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x69ad5c` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x69ad5c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x69ad5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x69ad60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1023 | `0x69ad60` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x69ad60` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x69ad60` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x69ad60` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x69ad60` | **MULTIEQUAL** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (ram, 0xcc2778, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x69ad60` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x69ad60` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x69ad60` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x69ad60` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x69ad60` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x69ad60` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(unique, 0x100004c5, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x69ad60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006bf, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x69ad64` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001e3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1036 | `0x69ad64` | **CBRANCH** | `` | `(ram, 0x69adc4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1037 | `0x69ad64` | **INT_AND** | `(unique, 0x100001e3, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1038 | `0x69ad6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1039 | `0x69ad6c` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x69ad6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004d5, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x69ad74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3234b0, 8), (unique, 0x1000023d, 8), (register, 0x4008, 4)` | Direct function call |
| 1042 | `0x69ad74` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1043 | `0x69ad74` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x69ad74` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x69ad74` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x69ad74` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x69ad74` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x69ad74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x69ad74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x69ad74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x69ad74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x69ad74` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x69ad74` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x69ad74` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x69ad74` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x69ad74` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x69ad74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x69ad74` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x69ad74` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x69ad74` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x69ad74` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x69ad7c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1063 | `0x69ad7c` | **CBRANCH** | `` | `(ram, 0x69aebc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1064 | `0x69ad98` | **SUBPIECE** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1065 | `0x69ad98` | **SUBPIECE** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1066 | `0x69ad98` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 1067 | `0x69ad98` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| 1068 | `0x69ad98` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000c81, 4)` | Direct copy/assignment of a value |
| 1069 | `0x69ad98` | **CAST** | `(unique, 0x10000c81, 4)` | `(stack, 0xffffffffffffff24, 4)` | Type cast without changing bit representation |
| 1070 | `0x69ad9c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x10000c85, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 1071 | `0x69ad9c` | **CAST** | `(unique, 0x10000c85, 4)` | `(stack, 0xffffffffffffff28, 4)` | Type cast without changing bit representation |
| 1072 | `0x69ada4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1073 | `0x69ada4` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x69ada4` | **PTRSUB** | `(unique, 0x100006d7, 8)` | `(unique, 0x100004e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x69ada4` | **PTRSUB** | `(unique, 0x10000851, 8)` | `(unique, 0x100006d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x69ada4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000851, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x69ada8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1078 | `0x69ada8` | **CBRANCH** | `` | `(ram, 0x69ae4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1079 | `0x69adb0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1080 | `0x69adb0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1081 | `0x69adb0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x69adb0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x69adb8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1084 | `0x69adb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x69adbc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbe4ccccd, 4)` | Floating-point multiplication |
| 1086 | `0x69adc0` | **BRANCH** | `` | `(ram, 0x69ae6c, 1)` | Unconditional jump to target address |
| 1087 | `0x69adc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1088 | `0x69adc4` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x69adc4` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(unique, 0x1000050d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1090 | `0x69adc4` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(unique, 0x100006e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x69adc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000861, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x69adc8` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x69adc8` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(unique, 0x1000051d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x69adc8` | **PTRSUB** | `(unique, 0x10000871, 8)` | `(unique, 0x100006f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x69adc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000871, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x69add0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x69add4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1098 | `0x69add8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1099 | `0x69addc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1100 | `0x69addc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b0a, 8), (unique, 0x10000b12, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x69addc` | **COPY** | `(unique, 0x10000b0a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1102 | `0x69addc` | **COPY** | `(unique, 0x10000b12, 8)` | `(unique, 0x10000c69, 8)` | Direct copy/assignment of a value |
| 1103 | `0x69addc` | **CAST** | `(unique, 0x10000c69, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1104 | `0x69ade0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1105 | `0x69ade0` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1106 | `0x69ade0` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x69ade0` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x69ade0` | **PTRSUB** | `(unique, 0x10000707, 8)` | `(unique, 0x1000053d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x69ade0` | **PTRSUB** | `(unique, 0x10000717, 8)` | `(unique, 0x1000054d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x69ade0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000707, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x69ade0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000717, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x69ade4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000891, 8)` | Load value from memory address |
| 1113 | `0x69ade4` | **PTRSUB** | `(unique, 0x1000055d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x69ade4` | **PTRSUB** | `(unique, 0x10000727, 8)` | `(unique, 0x1000055d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x69ade4` | **PTRSUB** | `(unique, 0x10000891, 8)` | `(unique, 0x10000727, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x69adf0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| 1117 | `0x69adfc` | **CALL** | `` | `(ram, 0x31ba60, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 1118 | `0x69adfc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x69adfc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x69adfc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x69adfc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x69adfc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x69adfc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x69adfc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x69adfc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x69adfc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x69adfc` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x69adfc` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x69adfc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x69adfc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x69adfc` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x69adfc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x69adfc` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x69adfc` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x69adfc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x69adfc` | **CAST** | `(unique, 0x10000c71, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1137 | `0x69ae08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000072f, 8)` | Load value from memory address |
| 1138 | `0x69ae08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1139 | `0x69ae08` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1140 | `0x69ae08` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x69ae08` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x69ae08` | **PTRSUB** | `(unique, 0x1000072f, 8)` | `(unique, 0x10000575, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x69ae08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000565, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x69ae08` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(unique, 0x1000057d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x69ae08` | **PTRSUB** | `(unique, 0x10000899, 8)` | `(unique, 0x1000073f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x69ae08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000899, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x69ae18` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1148 | `0x69ae1c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1149 | `0x69ae20` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1150 | `0x69ae24` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (const, 0xbecccccd, 4)` | Floating-point addition |
| 1151 | `0x69ae2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 1152 | `0x69ae2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1153 | `0x69ae30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 1154 | `0x69ae30` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1155 | `0x69ae34` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 1156 | `0x69ae34` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1157 | `0x69ae34` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1158 | `0x69ae40` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000c79, 4)` | Direct copy/assignment of a value |
| 1159 | `0x69ae40` | **CAST** | `(unique, 0x10000c79, 4)` | `(stack, 0xffffffffffffff50, 4)` | Type cast without changing bit representation |
| 1160 | `0x69ae44` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (unique, 0x10000c7d, 4)` | Floating-point less-than-or-equal |
| 1161 | `0x69ae44` | **CBRANCH** | `` | `(ram, 0x69ae88, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1162 | `0x69ae44` | **CAST** | `(unique, 0x10000c7d, 4)` | `(stack, 0xffffffffffffff50, 4)` | Type cast without changing bit representation |
| 1163 | `0x69ae4c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1164 | `0x69ae4c` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1165 | `0x69ae4c` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(unique, 0x1000058d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x69ae4c` | **PTRSUB** | `(unique, 0x100008a9, 8)` | `(unique, 0x1000074f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x69ae4c` | **PTRSUB** | `(unique, 0x10000921, 8)` | `(unique, 0x100008a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1168 | `0x69ae4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000921, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x69ae54` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 1170 | `0x69ae54` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x69ae54` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x69ae54` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x69ae54` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x69ae54` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x69ae54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x69ae54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x69ae54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x69ae54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x69ae54` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x69ae54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000b5a, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x69ae54` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x69ae54` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x69ae54` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x69ae54` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x69ae54` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x69ae54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x69ae54` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x69ae54` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x69ae54` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x69ae54` | **COPY** | `(unique, 0x10000b5a, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1191 | `0x69ae58` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1192 | `0x69ae60` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 1193 | `0x69ae60` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x69ae60` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x69ae60` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x69ae60` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x69ae60` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x69ae60` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x69ae60` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x69ae60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x69ae60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x69ae60` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x69ae60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x69ae60` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x69ae60` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x69ae60` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x69ae60` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x69ae60` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x69ae60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x69ae60` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x69ae60` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x69ae60` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x69ae68` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| 1214 | `0x69ae6c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x69ae6c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x69ae6c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x69ae6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x69ae6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x69ae6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x69ae6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x69ae6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x69ae6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x69ae6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x69ae6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x69ae6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x69ae6c` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1227 | `0x69ae6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x69ae6c` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x69ae6c` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x69ae6c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x69ae6c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x69ae6c` | **MULTIEQUAL** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (ram, 0xcc2778, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x69ae6c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x69ae6c` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x69ae6c` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x69ae6c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x69ae70` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point addition |
| 1238 | `0x69ae74` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5140, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 1239 | `0x69ae74` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10000c89, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1240 | `0x69ae74` | **CAST** | `(unique, 0x10000c89, 4)` | `(stack, 0xffffffffffffff60, 4)` | Type cast without changing bit representation |
| 1241 | `0x69ae78` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1242 | `0x69ae80` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 1243 | `0x69ae80` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1244 | `0x69ae84` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 1245 | `0x69ae84` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1246 | `0x69ae84` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1247 | `0x69ae88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x69ae88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x69ae88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x69ae88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x69ae88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x69ae88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x69ae88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x69ae88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x69ae88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x69ae88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x69ae88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x69ae88` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x69ae88` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x69ae88` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x69ae88` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x69ae88` | **MULTIEQUAL** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (ram, 0xcc2778, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x69ae88` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x69ae88` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x69ae88` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x69ae88` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x69ae90` | **PTRSUB** | `(unique, 0x100009d2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x69ae90` | **PTRADD** | `(unique, 0x10000c8d, 8)` | `(unique, 0x100009d2, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1269 | `0x69ae90` | **CAST** | `(unique, 0x100008b9, 8)` | `(unique, 0x10000c8d, 8)` | Type cast without changing bit representation |
| 1270 | `0x69ae94` | **CALL** | `` | `(ram, 0x318ef0, 8), (unique, 0x1000020d, 8), (unique, 0x100008b9, 8)` | Direct function call |
| 1271 | `0x69ae94` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x69ae94` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x69ae94` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x69ae94` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x69ae94` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x69ae94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x69ae94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x69ae94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x69ae94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x69ae94` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x69ae94` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x69ae94` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x69ae94` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x69ae94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x69ae94` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x69ae94` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x69ae94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x69ae94` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x69ae94` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x69ae94` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x69ae94` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 1292 | `0x69ae98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x69aeb8` | **CALL** | `` | `(ram, 0x324910, 8), (unique, 0x23700, 8), (const, 0x36, 4), (const, 0...` | Direct function call |
| 1294 | `0x69aeb8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x69aeb8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x69aeb8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x69aeb8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x69aeb8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x69aeb8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x69aeb8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x69aeb8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x69aeb8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x69aeb8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x69aeb8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x69aeb8` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x69aeb8` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x69aeb8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x69aeb8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x69aeb8` | **INDIRECT** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x69aeb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x69aeb8` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x69aeb8` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x69aeb8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x69aebc` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 1315 | `0x69aebc` | **COPY** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8)` | Direct copy/assignment of a value |
| 1316 | `0x69aebc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1317 | `0x69aebc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1318 | `0x69aebc` | **COPY** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1)` | Direct copy/assignment of a value |
| 1319 | `0x69aebc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1320 | `0x69aebc` | **COPY** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8)` | Direct copy/assignment of a value |
| 1321 | `0x69aebc` | **COPY** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8)` | Direct copy/assignment of a value |
| 1322 | `0x69aebc` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 1323 | `0x69aee0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1324 | `0x69aee0` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 1325 | `0x69aee0` | **COPY** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8)` | Direct copy/assignment of a value |
| 1326 | `0x69aee0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1327 | `0x69aee0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1328 | `0x69aee0` | **COPY** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1)` | Direct copy/assignment of a value |
| 1329 | `0x69aee0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1330 | `0x69aee0` | **COPY** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8)` | Direct copy/assignment of a value |
| 1331 | `0x69aee0` | **COPY** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8)` | Direct copy/assignment of a value |
| 1332 | `0x69aee0` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 1333 | `0x69aee0` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 1334 | `0x69aee0` | **COPY** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8)` | Direct copy/assignment of a value |
| 1335 | `0x69aee0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1336 | `0x69aee0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1337 | `0x69aee0` | **COPY** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1)` | Direct copy/assignment of a value |
| 1338 | `0x69aee0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1339 | `0x69aee0` | **COPY** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8)` | Direct copy/assignment of a value |
| 1340 | `0x69aee0` | **COPY** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8)` | Direct copy/assignment of a value |
| 1341 | `0x69aee0` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 1342 | `0x69aee0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1343 | `0x69aee0` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 1344 | `0x69aee0` | **COPY** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8)` | Direct copy/assignment of a value |
| 1345 | `0x69aee0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1346 | `0x69aee0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1347 | `0x69aee0` | **COPY** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1)` | Direct copy/assignment of a value |
| 1348 | `0x69aee0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1349 | `0x69aee0` | **COPY** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8)` | Direct copy/assignment of a value |
| 1350 | `0x69aee0` | **COPY** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8)` | Direct copy/assignment of a value |
| 1351 | `0x69aee0` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 1352 | `0x69aee0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1353 | `0x69aee0` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 1354 | `0x69aee0` | **COPY** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8)` | Direct copy/assignment of a value |
| 1355 | `0x69aee0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1356 | `0x69aee0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1357 | `0x69aee0` | **COPY** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1)` | Direct copy/assignment of a value |
| 1358 | `0x69aee0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1359 | `0x69aee0` | **COPY** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8)` | Direct copy/assignment of a value |
| 1360 | `0x69aee0` | **COPY** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8)` | Direct copy/assignment of a value |
| 1361 | `0x69aee0` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 1362 | `0x69aee0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1363 | `0x69aee0` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 1364 | `0x69aee0` | **COPY** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8)` | Direct copy/assignment of a value |
| 1365 | `0x69aee0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1366 | `0x69aee0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1367 | `0x69aee0` | **COPY** | `(ram, 0xcc2778, 1)` | `(ram, 0xcc2778, 1)` | Direct copy/assignment of a value |
| 1368 | `0x69aee0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1369 | `0x69aee0` | **COPY** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8)` | Direct copy/assignment of a value |
| 1370 | `0x69aee0` | **COPY** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8)` | Direct copy/assignment of a value |
| 1371 | `0x69aee0` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 1372 | `0x69aee0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT2FLOAT | P-code operation |
| INT_ADD | Integer addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar8 | (register, 0x4040, 8) | ? | — | 2936 | 8341 | 5405 |
| uVar8 | (register, 0x4040, 8) | ? | — | 2936 | 8250 | 5314 |
| uVar8 | (register, 0x4040, 8) | ? | — | 2936 | 8259 | 5323 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 90 | 7938 | 7848 |
| hierarchy | (register, 0x4000, 8) | ? | — | 73 | 1755 | 1682 |
| iVar6 | (register, 0x4000, 4) | ? | — | 720 | 727 | 7 |
| iVar6 | (register, 0x4000, 4) | ? | — | 747 | 754 | 7 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1116 | 1123 | 7 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1143 | 1150 | 7 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1170 | 1171 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1186 | 1190 | 4 |
| uVar11 | (register, 0x5000, 4) | ? | — | 8272 | 8350 | 78 |
| iVar10 | (unique, 0x78c00, 4) | ? | — | 904 | 6197 | 5293 |
| iVar10 | (unique, 0x78c00, 4) | ? | — | 1209 | 6277 | 5068 |
| iVar10 | (unique, 0x78c00, 4) | ? | — | 1706 | 6277 | 4571 |
| iVar10 | (register, 0x40a8, 4) | ? | — | 904 | 6197 | 5293 |
| iVar10 | (register, 0x40a8, 4) | ? | — | 6197 | 6198 | 1 |
| iVar10 | (register, 0x40a8, 4) | ? | — | 1209 | 6277 | 5068 |
| iVar10 | (register, 0x40a8, 4) | ? | — | 6277 | 6279 | 2 |
| Duration | (unique, 0x3b200, 4) | ? | — | 482 | 2042 | 1560 |
| Duration | (register, 0x4048, 4) | ? | — | 2042 | 2938 | 896 |
| Duration | (register, 0x4058, 4) | ? | — | 2042 | 3022 | 980 |
| left | (register, 0x4008, 1) | ? | — | 79 | 79 | 0 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1719 | 7944 | 6225 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 111 | 7954 | 7843 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 780 | 7982 | 7202 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1507 | 8016 | 6509 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1309 | 8010 | 6701 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 303 | 7966 | 7663 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2052 | 8277 | 6225 |
| pCVar1 | (unique, 0x10000b2a, 8) | ? | — | 2052 | 8323 | 6271 |
| pCVar1 | (unique, 0x10000b32, 8) | ? | — | 2052 | 8324 | 6272 |
| doWobble | (register, 0x4010, 1) | ? | — | 1216 | 1216 | 0 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 8310 | 8312 | 2 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6785 | 8313 | 1528 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1365 | 6782 | 5417 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6787 | 8315 | 1528 |
| this | (register, 0x4000, 8) | ? | — | 7922 | 8367 | 445 |
| RVar5 | (register, 0x4000, 4) | ? | — | 86 | 7934 | 7848 |
| RVar5 | (register, 0x4008, 4) | ? | — | 86 | 6024 | 5938 |
| RVar5 | (register, 0x4008, 4) | ? | — | 6022 | 6024 | 2 |
| RVar5 | (register, 0x4008, 4) | ? | — | 6023 | 6024 | 1 |
| bVar4 | (register, 0x4000, 1) | ? | — | 515 | 7467 | 6952 |
| bVar4 | (register, 0x4000, 1) | ? | — | 522 | 7469 | 6947 |
| bVar4 | (register, 0x4000, 1) | ? | — | 538 | 543 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 910 | 915 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 200 | 203 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 294 | 297 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1054 | 1057 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1274 | 1277 | 3 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2055 | 8256 | 6201 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2054 | 8268 | 6214 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2045 | 8286 | 6241 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2050 | 8299 | 6249 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2047 | 8021 | 5974 |
| pCVar2 | (unique, 0x10000afa, 8) | ? | — | 2045 | 8317 | 6272 |
| pCVar2 | (unique, 0x10000b02, 8) | ? | — | 2045 | 8318 | 6273 |
| pCVar2 | (unique, 0x10000b0a, 8) | ? | — | 2047 | 8319 | 6272 |
| pCVar2 | (unique, 0x10000b12, 8) | ? | — | 2047 | 8320 | 6273 |
| pCVar2 | (unique, 0x10000b1a, 8) | ? | — | 2050 | 8321 | 6271 |
| pCVar2 | (unique, 0x10000b22, 8) | ? | — | 2050 | 8322 | 6272 |
| pCVar2 | (unique, 0x10000b3a, 8) | ? | — | 2054 | 8325 | 6271 |
| pCVar2 | (unique, 0x10000b42, 8) | ? | — | 2054 | 8326 | 6272 |
| pCVar2 | (unique, 0x10000b4a, 8) | ? | — | 2055 | 8327 | 6272 |
| pCVar2 | (unique, 0x10000b52, 8) | ? | — | 2055 | 8328 | 6273 |
| fVar22 | (register, 0x5160, 4) | ? | — | 151 | 438 | 287 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1364 | 6307 | 4943 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1314 | 6307 | 4993 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1498 | 6307 | 4809 |
| fVar21 | (register, 0x5100, 4) | ? | — | 1479 | 1498 | 19 |
| fVar21 | (register, 0x5140, 4) | ? | — | 157 | 443 | 286 |
| fVar21 | (register, 0x5140, 4) | ? | — | 1555 | 1622 | 67 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1488 | 1489 | 1 |
| fVar20 | (register, 0x5004, 4) | ? | — | 595 | 600 | 5 |
| fVar20 | (register, 0x5004, 4) | ? | — | 967 | 972 | 5 |
| fVar20 | (register, 0x5020, 4) | ? | — | 1219 | 1237 | 18 |
| fVar20 | (register, 0x5120, 4) | ? | — | 139 | 453 | 314 |
| fVar20 | (register, 0x5120, 4) | ? | — | 1549 | 1635 | 86 |
| fVar20 | (register, 0x5140, 4) | ? | — | 1354 | 6315 | 4961 |
| fVar20 | (register, 0x5140, 4) | ? | — | 1332 | 6315 | 4983 |
| fVar20 | (register, 0x5140, 4) | ? | — | 1489 | 6315 | 4826 |
| uVar15 | (register, 0x5020, 4) | ? | — | 8303 | 8369 | 66 |
| uVar14 | (register, 0x5020, 4) | ? | — | 8290 | 8356 | 66 |
| uVar13 | (register, 0x5020, 4) | ? | — | 8281 | 8349 | 68 |
| uVar12 | (register, 0x5004, 4) | ? | — | 8273 | 8352 | 79 |
| fVar19 | (register, 0x5000, 4) | ? | — | 594 | 599 | 5 |
| fVar19 | (register, 0x5000, 4) | ? | — | 966 | 971 | 5 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1225 | 1243 | 18 |
| fVar19 | (register, 0x5100, 4) | ? | — | 133 | 448 | 315 |
| fVar19 | (register, 0x5100, 4) | ? | — | 1561 | 1633 | 72 |
| fVar19 | (register, 0x5120, 4) | ? | — | 1301 | 8329 | 7028 |
| uVar18 | (register, 0x5024, 4) | ? | — | 8304 | 8370 | 66 |
| uVar17 | (register, 0x5024, 4) | ? | — | 8291 | 8357 | 66 |
| uVar16 | (register, 0x5024, 4) | ? | — | 8282 | 8351 | 69 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6409 | 6447 | 38 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6413 | 6447 | 34 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6414 | 6447 | 33 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6415 | 6447 | 32 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6415 | 6446 | 31 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6416 | 6446 | 30 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6417 | 6446 | 29 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6417 | 6439 | 22 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6418 | 6439 | 21 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3147 | 6439 | 3292 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6420 | 6440 | 20 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 718 | 6440 | 5722 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6421 | 6422 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6422 | 6423 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6423 | 6424 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6424 | 6440 | 16 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6425 | 6439 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3164 | 6441 | 3277 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6426 | 6427 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6427 | 6442 | 15 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1114 | 6442 | 5328 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6428 | 6429 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6429 | 6430 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6430 | 6431 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6431 | 6442 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6432 | 6442 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6433 | 6441 | 8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6434 | 8309 | 1875 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6433 | 6444 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6435 | 6436 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6436 | 6443 | 7 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6443 | 6444 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6437 | 6444 | 7 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6437 | 6438 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6438 | 6438 | 0 |
| fStack_cc | (register, 0x5020, 4) | ? | — | 830 | 6540 | 5710 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6527 | 6527 | 0 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6527 | 6565 | 38 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6528 | 6529 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6529 | 6565 | 36 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6530 | 6565 | 35 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6530 | 6564 | 34 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6531 | 6564 | 33 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6532 | 6564 | 32 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6532 | 6563 | 31 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6533 | 6563 | 30 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6534 | 6563 | 29 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6534 | 6556 | 22 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6535 | 6556 | 21 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6536 | 6556 | 20 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6537 | 6557 | 20 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6538 | 6557 | 19 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6538 | 6539 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6539 | 6539 | 0 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6540 | 6541 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6541 | 6557 | 16 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6542 | 6556 | 14 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6542 | 6558 | 16 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6543 | 6544 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6544 | 6559 | 15 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6545 | 6559 | 14 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6545 | 6546 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6546 | 6547 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6547 | 6548 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6548 | 6559 | 11 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6549 | 6559 | 10 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6550 | 6558 | 8 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6551 | 6560 | 9 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6550 | 6561 | 11 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6552 | 6553 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6553 | 6560 | 7 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6560 | 6561 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6554 | 6561 | 7 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6554 | 6555 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 6555 | 6555 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6609 | 6609 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6609 | 6647 | 38 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6610 | 6611 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6611 | 6647 | 36 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6612 | 6647 | 35 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6612 | 6646 | 34 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6613 | 6646 | 33 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6614 | 6646 | 32 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6614 | 6645 | 31 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6615 | 6645 | 30 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6616 | 6645 | 29 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6616 | 6638 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6617 | 6638 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6618 | 6638 | 20 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6619 | 6639 | 20 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6620 | 6639 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6620 | 6621 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6621 | 6621 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6622 | 8292 | 1670 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6622 | 6623 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6623 | 6639 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6624 | 6638 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6624 | 6640 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6625 | 6626 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6626 | 6641 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6627 | 6641 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6627 | 6628 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6628 | 6629 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6605 | 6629 | 24 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6606 | 6630 | 24 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6607 | 6630 | 23 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6608 | 6641 | 33 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6631 | 6641 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6632 | 6640 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6633 | 6642 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6632 | 6643 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6634 | 6635 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6635 | 6642 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6642 | 6643 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6636 | 6643 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6636 | 6637 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6637 | 6637 | 0 |
| local_c8 | (register, 0x5040, 4) | ? | — | 835 | 6579 | 5744 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6566 | 6566 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6566 | 6604 | 38 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6567 | 6568 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6568 | 6604 | 36 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6569 | 6604 | 35 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6569 | 6603 | 34 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6570 | 6603 | 33 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6571 | 6603 | 32 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6571 | 6602 | 31 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6572 | 6602 | 30 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6573 | 6602 | 29 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6573 | 6595 | 22 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6574 | 6595 | 21 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6575 | 6595 | 20 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6576 | 6596 | 20 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6577 | 6596 | 19 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6577 | 6578 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6578 | 6578 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6579 | 6580 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6580 | 6596 | 16 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6581 | 6595 | 14 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6581 | 6597 | 16 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6582 | 6583 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6583 | 6598 | 15 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6584 | 6598 | 14 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6584 | 6585 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6585 | 6586 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6586 | 6587 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6587 | 6598 | 11 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6588 | 6598 | 10 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6589 | 6597 | 8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6590 | 6599 | 9 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6589 | 6600 | 11 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6591 | 6592 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6592 | 6599 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6599 | 6600 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6593 | 6600 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6593 | 6594 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 6594 | 6594 | 0 |
| local_98 | (unique, 0x10000b5a, 4) | ? | — | 6852 | 8329 | 1477 |
| local_98 | (register, 0x5020, 4) | ? | — | 1349 | 6861 | 5512 |
| local_98 | (register, 0x5020, 4) | ? | — | 1349 | 6319 | 4970 |
| local_98 | (register, 0x5020, 4) | ? | — | 1337 | 6319 | 4982 |
| local_98 | (register, 0x5020, 4) | ? | — | 1501 | 6319 | 4818 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1658 | 6861 | 5203 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6852 | 6853 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6853 | 6853 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6854 | 6861 | 7 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6854 | 6855 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6855 | 6855 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6700 | 6700 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6700 | 6738 | 38 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6701 | 6702 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6702 | 6738 | 36 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6703 | 6738 | 35 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6703 | 6737 | 34 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6704 | 6737 | 33 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6705 | 6737 | 32 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6705 | 6736 | 31 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6706 | 6736 | 30 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6707 | 6736 | 29 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6707 | 6729 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6708 | 6729 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6709 | 6729 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 718 | 6711 | 5993 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6687 | 6711 | 24 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6697 | 6713 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6713 | 6714 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6714 | 6729 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6715 | 6729 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6715 | 6731 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6716 | 6717 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6717 | 6731 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1114 | 6718 | 5604 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6688 | 6718 | 30 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6699 | 6720 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6720 | 6721 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6721 | 6731 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6722 | 6731 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6723 | 6731 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6724 | 6733 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6689 | 6734 | 45 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6725 | 6726 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6726 | 6733 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6733 | 6734 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6727 | 6734 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6727 | 6728 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6728 | 6728 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| left | bool | 1 |
| doWobble | typedef bool8 uchar | 1 |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (register, 0x4040, 8) | 0x69a854 | SUBPIECE@0x69a86c, CAST@0x69a880 |
| iVar10 | (register, 0x40a8, 4) | 0x69aad4 | INT_ADD@0x69ab94 |
| iVar10 | (register, 0x40a8, 4) | 0x69ac70 | INT_ADD@0x69ad20, INT_ADD@0x69acec |
| Duration | (unique, 0x3b200, 4) | 0x69a9c8 | CALL@0x69a9ec |
| pCVar1 | (unique, 0x3b500, 8) | 0x69a96c | PTRSUB@0x69a974, PTRSUB@0x69a974 |
| RVar5 | (register, 0x4008, 4) | 0x69a808 | CALL@0x69a80c |
| pCVar2 | (unique, 0x3b500, 8) | 0x69a844 | PTRSUB@0x69a848, PTRSUB@0x69a850, PTRSUB@0x69a850 |
| pCVar2 | (unique, 0x3b500, 8) | 0x69a964 | PTRSUB@0x69a970, PTRSUB@0x69a970 |
| pCVar2 | (unique, 0x3b500, 8) | 0x69aa54 | PTRSUB@0x69aa58, PTRSUB@0x69aa58 |
| pCVar2 | (unique, 0x3b500, 8) | 0x69abc4 | PTRSUB@0x69abc8, PTRSUB@0x69abc8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x69addc | PTRSUB@0x69ade0, PTRSUB@0x69ade0, PTRSUB@0x69ade4 |
| fVar21 | (register, 0x5000, 4) | 0x69ae6c | FLOAT_MULT@0x69ae80 |
| fVar20 | (register, 0x5140, 4) | 0x69ae6c | FLOAT_MULT@0x69ae74 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69a928 | INDIRECT@0x69a934 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69a9f0 | INDIRECT@0x69aa0c, MULTIEQUAL@0x69ab9c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69aad4 | COPY@0x69aae0, INDIRECT@0x69aae4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69ab9c | INDIRECT@0x69aba0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69ac70 | COPY@0x69ac7c, INDIRECT@0x69ac80 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69ad28 | INDIRECT@0x69adfc, INDIRECT@0x69ad74 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69ae6c | MULTIEQUAL@0x69ae88 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69ae88 | INDIRECT@0x69ae94 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | 0x69a854 | INDIRECT@0x69a8a0, MULTIEQUAL@0x69a928 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | 0x69a928 | INDIRECT@0x69a934 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | 0x69a9f0 | INDIRECT@0x69aa0c, MULTIEQUAL@0x69ab9c |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | 0x69aad4 | INDIRECT@0x69aae4 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | 0x69ab9c | INDIRECT@0x69aba0 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | 0x69ac70 | INDIRECT@0x69ac80 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | 0x69ad28 | INDIRECT@0x69adfc, INDIRECT@0x69ad74 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | 0x69ae6c | MULTIEQUAL@0x69ae88 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | 0x69ae88 | INDIRECT@0x69ae94 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69a854 | INDIRECT@0x69a8a0, MULTIEQUAL@0x69a928 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69a928 | INDIRECT@0x69a934 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69a9f0 | INDIRECT@0x69aa0c, MULTIEQUAL@0x69ab9c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69aad4 | INDIRECT@0x69aae4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69ab9c | INDIRECT@0x69aba0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69ac70 | INDIRECT@0x69ac80 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69ad28 | INDIRECT@0x69adfc, INDIRECT@0x69ad74 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69ae6c | MULTIEQUAL@0x69ae88 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69ae88 | INDIRECT@0x69ae94 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x69a854 | INDIRECT@0x69a8a0, MULTIEQUAL@0x69a928 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x69a928 | INDIRECT@0x69a934 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x69a9f0 | INDIRECT@0x69aa0c, MULTIEQUAL@0x69ab9c |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x69aad4 | INDIRECT@0x69aae4 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x69ab9c | INDIRECT@0x69aba0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x69ac70 | INDIRECT@0x69ac80 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x69ad28 | INDIRECT@0x69adfc, INDIRECT@0x69ad74 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x69ae6c | MULTIEQUAL@0x69ae88 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x69ae88 | INDIRECT@0x69ae94 |
| local_98 | (register, 0x5020, 4) | 0x69ae6c | FLOAT_ADD@0x69ae70 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x69ae88 | INDIRECT@0x69ae94 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x69a854 | INDIRECT@0x69a8a0, MULTIEQUAL@0x69a928 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x69a928 | INDIRECT@0x69a934 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x69a9f0 | INDIRECT@0x69aa0c, MULTIEQUAL@0x69ab9c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x69ab9c | INDIRECT@0x69aba0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x69ad28 | INDIRECT@0x69adfc, INDIRECT@0x69ad74 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x69ae6c | MULTIEQUAL@0x69ae88 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x69ae88 | INDIRECT@0x69ae94 |

### SSA Def-Use Graph

Nodes: 300 | Edges: 771

## Decompiler AST

Nodes: 2807 | Edges: 2806

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69a79c | — |
| block_1 | BlockNode | B1 | 0x69aebc | — |
| block_2 | BlockNode | B2 | 0x69a7d8 | — |
| block_3 | BlockNode | B3 | 0x69aebc | — |
| block_4 | BlockNode | B4 | 0x69a7e0 | — |
| block_5 | BlockNode | B5 | 0x69a800 | — |
| block_6 | BlockNode | B6 | 0x69a804 | — |
| block_7 | BlockNode | B7 | 0x69a7f4 | — |
| block_8 | BlockNode | B8 | 0x69a7f8 | — |
| block_9 | BlockNode | B9 | 0x69a808 | — |
| block_10 | BlockNode | B10 | 0x69a834 | — |
| block_11 | BlockNode | B11 | 0x69a844 | — |
| block_12 | BlockNode | B12 | 0x69a844 | — |
| block_13 | BlockNode | B13 | 0x69a854 | — |
| block_14 | BlockNode | B14 | 0x69a8a0 | — |
| block_15 | BlockNode | B15 | 0x69a8ac | — |
| block_16 | BlockNode | B16 | 0x69a918 | — |
| block_17 | BlockNode | B17 | 0x69a90c | — |
| block_18 | BlockNode | B18 | 0x69a928 | — |
| block_19 | BlockNode | B19 | 0x69a940 | — |
| block_20 | BlockNode | B20 | 0x69a964 | — |
| block_21 | BlockNode | B21 | 0x69a964 | — |
| block_22 | BlockNode | B22 | 0x69a96c | — |
| block_23 | BlockNode | B23 | 0x69a96c | — |
| block_24 | BlockNode | B24 | 0x69a994 | — |
| block_25 | BlockNode | B25 | 0x69a9c8 | — |
| block_26 | BlockNode | B26 | 0x69a9c8 | — |
| block_27 | BlockNode | B27 | 0x69a9f0 | — |
| block_28 | BlockNode | B28 | 0x69aa0c | — |
| block_29 | BlockNode | B29 | 0x69aa14 | — |
| block_30 | BlockNode | B30 | 0x69aa28 | — |
| block_31 | BlockNode | B31 | 0x69aa2c | — |
| block_32 | BlockNode | B32 | 0x69aa38 | — |
| block_33 | BlockNode | B33 | 0x69aa54 | — |
| block_34 | BlockNode | B34 | 0x69aa54 | — |
| block_35 | BlockNode | B35 | 0x69aa80 | — |
| block_36 | BlockNode | B36 | 0x69aad4 | — |
| block_37 | BlockNode | B37 | 0x69ab9c | — |
| block_38 | BlockNode | B38 | 0x69aba8 | — |
| block_39 | BlockNode | B39 | 0x69abc4 | — |
| block_40 | BlockNode | B40 | 0x69abc4 | — |
| block_41 | BlockNode | B41 | 0x69abf0 | — |
| block_42 | BlockNode | B42 | 0x69ac30 | — |
| block_43 | BlockNode | B43 | 0x69ac70 | — |
| block_44 | BlockNode | B44 | 0x69acf8 | — |
| block_45 | BlockNode | B45 | 0x69acec | — |
| block_46 | BlockNode | B46 | 0x69ad28 | — |
| block_47 | BlockNode | B47 | 0x69ad30 | — |
| block_48 | BlockNode | B48 | 0x69ad60 | — |
| block_49 | BlockNode | B49 | 0x69adc4 | — |
| block_50 | BlockNode | B50 | 0x69addc | — |
| block_51 | BlockNode | B51 | 0x69addc | — |
| block_52 | BlockNode | B52 | 0x69aebc | — |
| block_53 | BlockNode | B53 | 0x69ad68 | — |
| block_54 | BlockNode | B54 | 0x69aebc | — |
| block_55 | BlockNode | B55 | 0x69ad80 | — |
| block_56 | BlockNode | B56 | 0x69ae4c | — |
| block_57 | BlockNode | B57 | 0x69adac | — |
| block_58 | BlockNode | B58 | 0x69ae6c | — |
| block_59 | BlockNode | B59 | 0x69ae88 | — |
| stmt_0 | StmtNode | assignment | 0x69a79c | 0 |
| expr_1 | ExprNode | (unique, 0x10000b6e, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69a79c | 1 |
| expr_3 | ExprNode | (unique, 0x10000b76, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69a79c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (unique, 0x10000b6e, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69a79c | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (unique, 0x10000b76, 8) | — | — |
| stmt_8 | StmtNode | load | 0x69a7c8 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69a7c8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69a7c8 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000255, 8), (const, 0x9, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69a7d4 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001d5, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x69a7d4 | 8 |
| expr_17 | ExprNode | None (ram, 0x69aebc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x69a7d4 | 9 |
| expr_19 | ExprNode | (unique, 0x100001d4, 1) (unique, 0x10000b7e, 1), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x69a7d4 | 10 |
| expr_21 | ExprNode | (unique, 0x100001d5, 1) (unique, 0x100001d4, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x69a7d4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000b7e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | load | 0x69a7d8 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69a7d8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000265, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x69a7d8 | 14 |
| expr_29 | ExprNode | (unique, 0x100005b7, 8) (unique, 0x10000265, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x69a7d8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000761, 8) (unique, 0x100005b7, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x69a7d8 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000761, 8), (const, 0x2, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x69a7dc | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000b7f, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x69a7dc | 18 |
| expr_37 | ExprNode | None (ram, 0x69aebc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x69a7dc | 19 |
| expr_39 | ExprNode | (unique, 0x10000b7f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | load | 0x69a7e0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000b80, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x69a7e0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000275, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x69a7e0 | 22 |
| expr_45 | ExprNode | (unique, 0x100005c7, 8) (unique, 0x10000275, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x69a7e0 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005c7, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x69a7e0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (unique, 0x10000b80, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x69a7e4 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_52 | StmtNode | call | 0x69a7e8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x69a7e8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x49, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x69a7e8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x49, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x69a7e8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x49, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x69a7e8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x49, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x69a7e8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x49, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x69a7e8 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x49, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x69a7e8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x49, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x69a7e8 | 34 |
| expr_69 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x49, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x69a7e8 | 35 |
| expr_71 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (const, 0x49, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x69a7e8 | 36 |
| expr_73 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x49, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x69a7e8 | 37 |
| expr_75 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x49, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x69a7e8 | 38 |
| expr_77 | ExprNode | (ram, 0xcc2778, 1) (ram, 0xcc2778, 1), (const, 0x49, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x69a7e8 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x49, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x69a7e8 | 40 |
| expr_81 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x49, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x69a7e8 | 41 |
| expr_83 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x49, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x69a7e8 | 42 |
| expr_85 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x49, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x69a7f0 | 43 |
| expr_87 | ExprNode | None (ram, 0x69a800, 1), (register, 0x4008, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x69a7f4 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x69a7f4 | 45 |
| expr_91 | ExprNode | None (ram, 0x69a834, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x69a7f8 | 46 |
| expr_93 | ExprNode | (register, 0x4008, 4) (const, 0x2b, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x69a7fc | 47 |
| expr_95 | ExprNode | None (ram, 0x69a808, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x69a800 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x69a800 | 49 |
| expr_99 | ExprNode | None (ram, 0x69a834, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x69a804 | 50 |
| expr_101 | ExprNode | (register, 0x4008, 4) (const, 0x35, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x69a808 | 51 |
| expr_103 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_104 | StmtNode | call | 0x69a80c | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x69a80c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x56, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x69a80c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x56, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x69a80c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x56, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x69a80c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x56, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x69a80c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x56, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x69a80c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x56, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x69a80c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x56, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x69a80c | 60 |
| expr_121 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x56, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x69a80c | 61 |
| expr_123 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (const, 0x56, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x69a80c | 62 |
| expr_125 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x56, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x69a80c | 63 |
| expr_127 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x56, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x69a80c | 64 |
| expr_129 | ExprNode | (ram, 0xcc2778, 1) (ram, 0xcc2778, 1), (const, 0x56, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x69a80c | 65 |
| expr_131 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x56, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x69a80c | 66 |
| expr_133 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x56, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x69a80c | 67 |
| expr_135 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x56, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x69a80c | 68 |
| expr_137 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x56, 4) | — | — |
| stmt_138 | StmtNode | call | 0x69a818 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x69a818 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x5a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x69a818 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x5a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x69a818 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x5a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x69a818 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x5a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x69a818 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x5a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x69a818 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x5a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x69a818 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x5a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x69a818 | 77 |
| expr_155 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x5a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x69a818 | 78 |
| expr_157 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (const, 0x5a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x69a818 | 79 |
| expr_159 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x5a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x69a818 | 80 |
| expr_161 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x5a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x69a818 | 81 |
| expr_163 | ExprNode | (ram, 0xcc2778, 1) (ram, 0xcc2778, 1), (const, 0x5a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x69a818 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x69a818 | 83 |
| expr_167 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x5a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x69a818 | 84 |
| expr_169 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x5a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x69a818 | 85 |
| expr_171 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x5a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x69a81c | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x69a81c | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_176 | StmtNode | load | 0x69a824 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x69a824 | 89 |
| expr_179 | ExprNode | (unique, 0x100002ad, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_180 | StmtNode | assignment | 0x69a824 | 90 |
| expr_181 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100002ad, 8), (const, 0x30, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x69a824 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b5, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x69a82c | 92 |
| expr_185 | ExprNode | (unique, 0x100002c5, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_186 | StmtNode | assignment | 0x69a82c | 93 |
| expr_187 | ExprNode | (unique, 0x100009e2, 8) (unique, 0x100002c5, 8), (const, 0x30, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x69a82c | 94 |
| expr_189 | ExprNode | (unique, 0x100009ea, 8) (unique, 0x100009e2, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x69a82c | 95 |
| expr_191 | ExprNode | (unique, 0x100009f2, 8) (unique, 0x100002c5, 8), (const, 0x30, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x69a82c | 96 |
| expr_193 | ExprNode | (unique, 0x100009fa, 8) (unique, 0x100009f2, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x69a82c | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_196 | StmtNode | load | 0x69a82c | 98 |
| expr_197 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100009ea, 8) | — | — |
| stmt_198 | StmtNode | load | 0x69a82c | 99 |
| expr_199 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100009fa, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x69a830 | 100 |
| expr_201 | ExprNode | None (ram, 0x69a854, 1) | — | — |
| stmt_202 | StmtNode | load | 0x69a834 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x69a834 | 102 |
| expr_205 | ExprNode | (unique, 0x100002d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x69a834 | 103 |
| expr_207 | ExprNode | (unique, 0x100005df, 8) (unique, 0x100002d5, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x69a834 | 104 |
| expr_209 | ExprNode | (unique, 0x10000779, 8) (unique, 0x100005df, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x69a834 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000779, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x69a838 | 106 |
| expr_213 | ExprNode | (unique, 0x100002e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x69a838 | 107 |
| expr_215 | ExprNode | (unique, 0x100005ef, 8) (unique, 0x100002e5, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x69a838 | 108 |
| expr_217 | ExprNode | (unique, 0x10000789, 8) (unique, 0x100005ef, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x69a838 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000789, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x69a83c | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x69a840 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x69a844 | 112 |
| expr_225 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x69a844 | 113 |
| expr_227 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000b4a, 8), (unique, 0x10000b52, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x69a844 | 114 |
| expr_229 | ExprNode | (unique, 0x10000b4a, 8) (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x69a844 | 115 |
| expr_231 | ExprNode | (unique, 0x10000b52, 8) (unique, 0x10000b88, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x69a844 | 116 |
| expr_233 | ExprNode | (unique, 0x10000b88, 8) (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | load | 0x69a848 | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x69a848 | 118 |
| expr_237 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x69a848 | 119 |
| expr_239 | ExprNode | (unique, 0x100005ff, 8) (unique, 0x100002fd, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x69a848 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005ff, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x69a850 | 121 |
| expr_243 | ExprNode | (unique, 0x10000a02, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x69a850 | 122 |
| expr_245 | ExprNode | (unique, 0x10000a0a, 8) (unique, 0x10000a02, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x69a850 | 123 |
| expr_247 | ExprNode | (unique, 0x10000a12, 8) (unique, 0x10000a0a, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x69a850 | 124 |
| expr_249 | ExprNode | (unique, 0x10000a1a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x69a850 | 125 |
| expr_251 | ExprNode | (unique, 0x10000a22, 8) (unique, 0x10000a1a, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x69a850 | 126 |
| expr_253 | ExprNode | (unique, 0x10000a2a, 8) (unique, 0x10000a22, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x69a850 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_256 | StmtNode | load | 0x69a850 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000a12, 8) | — | — |
| stmt_258 | StmtNode | load | 0x69a850 | 129 |
| expr_259 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000a2a, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x69a854 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x69a854 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff28, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x69a854 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x69a854 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x69a854 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x69a854 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x69a854 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x69a854 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x69a854 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x69a854 | 139 |
| expr_279 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x69a854 | 140 |
| expr_281 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (ram, 0xb06308, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x69a854 | 141 |
| expr_283 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x69a854 | 142 |
| expr_285 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x69a854 | 143 |
| expr_287 | ExprNode | (ram, 0xcc2778, 1) (ram, 0xcc2778, 1), (ram, 0xcc2778, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x69a854 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x69a854 | 145 |
| expr_291 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x69a854 | 146 |
| expr_293 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x69a854 | 147 |
| expr_295 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_296 | StmtNode | load | 0x69a858 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x69a858 | 149 |
| expr_299 | ExprNode | (unique, 0x10000315, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x69a858 | 150 |
| expr_301 | ExprNode | (unique, 0x10000617, 8) (unique, 0x10000315, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x69a858 | 151 |
| expr_303 | ExprNode | (unique, 0x100007a1, 8) (unique, 0x10000617, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x69a858 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007a1, 8), (const, 0x18, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x69a86c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff20, 4) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | load | 0x69a870 | 154 |
| expr_309 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_310 | StmtNode | load | 0x69a870 | 155 |
| expr_311 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x69a870 | 156 |
| expr_313 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x69a870 | 157 |
| expr_315 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_316 | StmtNode | load | 0x69a874 | 158 |
| expr_317 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x69a874 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_320 | StmtNode | load | 0x69a878 | 160 |
| expr_321 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x1000033d, 8) | — | — |
| stmt_322 | StmtNode | load | 0x69a878 | 161 |
| expr_323 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x69a878 | 162 |
| expr_325 | ExprNode | (unique, 0x1000033d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x69a878 | 163 |
| expr_327 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x69a87c | 164 |
| expr_329 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x69a87c | 165 |
| expr_331 | ExprNode | (register, 0x5020, 4) (unique, 0x10000b90, 4), (unique, 0x176400, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x69a87c | 166 |
| expr_333 | ExprNode | (unique, 0x10000b90, 4) (stack, 0xffffffffffffff20, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x69a880 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff24, 4) (unique, 0x10000a32, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x69a880 | 168 |
| expr_337 | ExprNode | (unique, 0x10000a32, 8) (unique, 0x10000b94, 8), (const, 0x20, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x69a880 | 169 |
| expr_339 | ExprNode | (unique, 0x10000b94, 8) (register, 0x4040, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x69a888 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (unique, 0x10000b9c, 4), (const, 0xbdcccccd, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x69a888 | 171 |
| expr_343 | ExprNode | (unique, 0x10000b9c, 4) (stack, 0xffffffffffffff28, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x69a88c | 172 |
| expr_345 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x69a88c | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x69a890 | 174 |
| expr_349 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x69a890 | 175 |
| expr_351 | ExprNode | (register, 0x5020, 4) (unique, 0x10000ba0, 4), (unique, 0x176400, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x69a890 | 176 |
| expr_353 | ExprNode | (unique, 0x10000ba0, 4) (stack, 0xffffffffffffff24, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x69a894 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x69a894 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff24, 4) (register, 0x5020, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x69a894 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff20, 4) (register, 0x5020, 4) | — | — |
| stmt_360 | StmtNode | load | 0x69a898 | 180 |
| expr_361 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x69a898 | 181 |
| expr_363 | ExprNode | (unique, 0x1000034d, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x69a898 | 182 |
| expr_365 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000034d, 8), (const, 0x3, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x69a89c | 183 |
| expr_367 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001da, 1), (const, 0x0, 1) | — | — |
| stmt_368 | StmtNode | branch | 0x69a89c | 184 |
| expr_369 | ExprNode | None (ram, 0x69a928, 1), (unique, 0x30c00, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x69a89c | 185 |
| expr_371 | ExprNode | (unique, 0x100001d9, 1) (unique, 0x10000ba4, 1), (const, 0x4, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x69a89c | 186 |
| expr_373 | ExprNode | (unique, 0x100001da, 1) (unique, 0x100001d9, 1), (const, 0x1, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x69a89c | 187 |
| expr_375 | ExprNode | (unique, 0x10000ba4, 1) (unique, 0x4a100, 1) | — | — |
| stmt_376 | StmtNode | call | 0x69a8a0 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 1) (ram, 0x31b1f0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x69a8a0 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xc8, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x69a8a0 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff28, 4) (register, 0x5000, 4), (const, 0xc8, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x69a8a0 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xc8, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x69a8a0 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xc8, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x69a8a0 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xc8, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x69a8a0 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xc8, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x69a8a0 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xc8, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x69a8a0 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xc8, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x69a8a0 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xc8, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x69a8a0 | 198 |
| expr_397 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0xc8, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x69a8a0 | 199 |
| expr_399 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (const, 0xc8, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x69a8a0 | 200 |
| expr_401 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xc8, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x69a8a0 | 201 |
| expr_403 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xc8, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x69a8a0 | 202 |
| expr_405 | ExprNode | (ram, 0xcc2778, 1) (ram, 0xcc2778, 1), (const, 0xc8, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x69a8a0 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc8, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x69a8a0 | 204 |
| expr_409 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0xc8, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x69a8a0 | 205 |
| expr_411 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0xc8, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x69a8a0 | 206 |
| expr_413 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0xc8, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x69a8a8 | 207 |
| expr_415 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_416 | StmtNode | branch | 0x69a8a8 | 208 |
| expr_417 | ExprNode | None (ram, 0x69a928, 1), (unique, 0x31500, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x69a8c8 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0x3e851eb8, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x69a8cc | 210 |
| expr_421 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (const, 0x3e851eb8, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x69a8d0 | 211 |
| expr_423 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (const, 0x3e0f5c29, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x69a8d4 | 212 |
| expr_425 | ExprNode | (register, 0x5060, 4) (register, 0x5140, 4), (const, 0x3e0f5c29, 4) | — | — |
| stmt_426 | StmtNode | call | 0x69a8fc | 213 |
| expr_427 | ExprNode | None (ram, 0x320db0, 8), (const, 0x1, 1), (ram, 0xdeb200, 8), (register, 0x8,... | — | — |
| stmt_428 | StmtNode | assignment | 0x69a8fc | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x10a, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x69a8fc | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x10a, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x69a8fc | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x10a, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x69a8fc | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x10a, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x69a8fc | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x10a, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x69a8fc | 219 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69a79c | (unique, 0x10000b6e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x10000b6e, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 1 | 0x69a79c | (unique, 0x10000b76, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x10000b76, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 2 | 0x69a79c | (register, 0x8, 8) = cast((unique, 0x10000b6e, 8)) | (register, 0x8, 8) | (unique, 0x10000b6e, 8) | inferred |
| 3 | 0x69a79c | (register, 0x8, 8) = cast((unique, 0x10000b76, 8)) | (register, 0x8, 8) | (unique, 0x10000b76, 8) | inferred |
| 4 | 0x69a7c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x69a7c8 | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 6 | 0x69a7c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000255, 8), (const, 0x9, 8) | inferred |
| 7 | 0x69a7d4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001d5, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001d5, 1), (const, 0x0, 1) | inferred |
| 8 | 0x69a7d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x69aebc, 1) |  | (ram, 0x69aebc, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x69a7d4 | (unique, 0x100001d4, 1) = int_right((unique, 0x10000b7e, 1), (const, 0x2, 4)) | (unique, 0x100001d4, 1) | (unique, 0x10000b7e, 1), (const, 0x2, 4) | inferred |
| 10 | 0x69a7d4 | (unique, 0x100001d5, 1) = int_and((unique, 0x100001d4, 1), (const, 0x1, 1)) | (unique, 0x100001d5, 1) | (unique, 0x100001d4, 1), (const, 0x1, 1) | inferred |
| 11 | 0x69a7d4 | (unique, 0x10000b7e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b7e, 1) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x69a7d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x69a7d8 | (unique, 0x10000265, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x69a7d8 | (unique, 0x100005b7, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x0, 8)) | (unique, 0x100005b7, 8) | (unique, 0x10000265, 8), (const, 0x0, 8) | inferred |
| 15 | 0x69a7d8 | (unique, 0x10000761, 8) = ptrsub((unique, 0x100005b7, 8), (const, 0x28, 8)) | (unique, 0x10000761, 8) | (unique, 0x100005b7, 8), (const, 0x28, 8) | inferred |
| 16 | 0x69a7d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000761, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000761, 8), (const, 0x2, 8) | inferred |
| 17 | 0x69a7dc | (unique, 0x30c00, 1) = int_sless((unique, 0x10000b7f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000b7f, 1), (const, 0x0, 1) | inferred |
| 18 | 0x69a7dc | if ((unique, 0x30c00, 1)) goto (ram, 0x69aebc, 1) |  | (ram, 0x69aebc, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x69a7dc | (unique, 0x10000b7f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b7f, 1) | (unique, 0x4a100, 1) | inferred |
| 20 | 0x69a7e0 | (unique, 0x10000b80, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000b80, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x69a7e0 | (unique, 0x10000275, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x69a7e0 | (unique, 0x100005c7, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x0, 8)) | (unique, 0x100005c7, 8) | (unique, 0x10000275, 8), (const, 0x0, 8) | inferred |
| 23 | 0x69a7e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005c7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100005c7, 8), (const, 0x20, 8) | inferred |
| 24 | 0x69a7e0 | (register, 0x4000, 8) = cast((unique, 0x10000b80, 8)) | (register, 0x4000, 8) | (unique, 0x10000b80, 8) | inferred |
| 25 | 0x69a7e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 26 | 0x69a7e8 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x69a7e8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x49, 4) | inferred |
| 28 | 0x69a7e8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x49, 4) | inferred |
| 29 | 0x69a7e8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x49, 4) | inferred |
| 30 | 0x69a7e8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x49, 4) | inferred |
| 31 | 0x69a7e8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x49, 4) | inferred |
| 32 | 0x69a7e8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x49, 4) | inferred |
| 33 | 0x69a7e8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x49, 4) | inferred |
| 34 | 0x69a7e8 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x49, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x49, 4) | inferred |
| 35 | 0x69a7e8 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x49, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x49, 4) | inferred |
| 36 | 0x69a7e8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x49, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x49, 4) | inferred |
| 37 | 0x69a7e8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x49, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x49, 4) | inferred |
| 38 | 0x69a7e8 | (ram, 0xcc2778, 1) = indirect((ram, 0xcc2778, 1), (const, 0x49, 4)) | (ram, 0xcc2778, 1) | (ram, 0xcc2778, 1), (const, 0x49, 4) | inferred |
| 39 | 0x69a7e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x49, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x49, 4) | inferred |
| 40 | 0x69a7e8 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x49, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x49, 4) | inferred |
| 41 | 0x69a7e8 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x49, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x49, 4) | inferred |
| 42 | 0x69a7e8 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x49, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x49, 4) | inferred |
| 43 | 0x69a7f0 | if ((register, 0x4008, 1)) goto (ram, 0x69a800, 1) |  | (ram, 0x69a800, 1), (register, 0x4008, 1) | inferred |
| 44 | 0x69a7f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x69a7f4 | if ((unique, 0x31600, 1)) goto (ram, 0x69a834, 1) |  | (ram, 0x69a834, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x69a7f8 | (register, 0x4008, 4) = copy((const, 0x2b, 4)) | (register, 0x4008, 4) | (const, 0x2b, 4) | inferred |
| 47 | 0x69a7fc | branch((ram, 0x69a808, 1)) |  | (ram, 0x69a808, 1) | inferred |
| 48 | 0x69a800 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x69a800 | if ((unique, 0x31600, 1)) goto (ram, 0x69a834, 1) |  | (ram, 0x69a834, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x69a804 | (register, 0x4008, 4) = copy((const, 0x35, 4)) | (register, 0x4008, 4) | (const, 0x35, 4) | inferred |
| 51 | 0x69a808 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 52 | 0x69a80c | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 53 | 0x69a80c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x56, 4) | inferred |
| 54 | 0x69a80c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x56, 4) | inferred |
| 55 | 0x69a80c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x56, 4) | inferred |
| 56 | 0x69a80c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x56, 4) | inferred |
| 57 | 0x69a80c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x56, 4) | inferred |
| 58 | 0x69a80c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x56, 4) | inferred |
| 59 | 0x69a80c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x56, 4) | inferred |
| 60 | 0x69a80c | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x56, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x56, 4) | inferred |
| 61 | 0x69a80c | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x56, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x56, 4) | inferred |
| 62 | 0x69a80c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x56, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x56, 4) | inferred |
| 63 | 0x69a80c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x56, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x56, 4) | inferred |
| 64 | 0x69a80c | (ram, 0xcc2778, 1) = indirect((ram, 0xcc2778, 1), (const, 0x56, 4)) | (ram, 0xcc2778, 1) | (ram, 0xcc2778, 1), (const, 0x56, 4) | inferred |
| 65 | 0x69a80c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x56, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x56, 4) | inferred |
| 66 | 0x69a80c | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x56, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x56, 4) | inferred |
| 67 | 0x69a80c | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x56, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x56, 4) | inferred |
| 68 | 0x69a80c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x56, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x56, 4) | inferred |
| 69 | 0x69a818 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x69a818 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x5a, 4) | inferred |
| 71 | 0x69a818 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x5a, 4) | inferred |
| 72 | 0x69a818 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x5a, 4) | inferred |
| 73 | 0x69a818 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x5a, 4) | inferred |
| 74 | 0x69a818 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x5a, 4) | inferred |
| 75 | 0x69a818 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x5a, 4) | inferred |
| 76 | 0x69a818 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x5a, 4) | inferred |
| 77 | 0x69a818 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x5a, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x5a, 4) | inferred |
| 78 | 0x69a818 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x5a, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x5a, 4) | inferred |
| 79 | 0x69a818 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x5a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x5a, 4) | inferred |
| 80 | 0x69a818 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5a, 4) | inferred |
| 81 | 0x69a818 | (ram, 0xcc2778, 1) = indirect((ram, 0xcc2778, 1), (const, 0x5a, 4)) | (ram, 0xcc2778, 1) | (ram, 0xcc2778, 1), (const, 0x5a, 4) | inferred |
| 82 | 0x69a818 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5a, 4) | inferred |
| 83 | 0x69a818 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x5a, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x5a, 4) | inferred |
| 84 | 0x69a818 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x5a, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x5a, 4) | inferred |
| 85 | 0x69a818 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x5a, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x5a, 4) | inferred |
| 86 | 0x69a81c | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 87 | 0x69a81c | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 88 | 0x69a824 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x69a824 | (unique, 0x100002ad, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x100002ad, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 90 | 0x69a824 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x30, 8)) | (unique, 0x100002b5, 8) | (unique, 0x100002ad, 8), (const, 0x30, 8) | inferred |
| 91 | 0x69a824 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b5, 8), (const, 0x8, 8) | inferred |
| 92 | 0x69a82c | (unique, 0x100002c5, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x100002c5, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 93 | 0x69a82c | (unique, 0x100009e2, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x30, 8)) | (unique, 0x100009e2, 8) | (unique, 0x100002c5, 8), (const, 0x30, 8) | inferred |
| 94 | 0x69a82c | (unique, 0x100009ea, 8) = ptrsub((unique, 0x100009e2, 8), (const, 0x0, 8)) | (unique, 0x100009ea, 8) | (unique, 0x100009e2, 8), (const, 0x0, 8) | inferred |
| 95 | 0x69a82c | (unique, 0x100009f2, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x30, 8)) | (unique, 0x100009f2, 8) | (unique, 0x100002c5, 8), (const, 0x30, 8) | inferred |
| 96 | 0x69a82c | (unique, 0x100009fa, 8) = ptrsub((unique, 0x100009f2, 8), (const, 0x4, 8)) | (unique, 0x100009fa, 8) | (unique, 0x100009f2, 8), (const, 0x4, 8) | inferred |
| 97 | 0x69a82c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 98 | 0x69a82c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100009ea, 8) | exact |
| 99 | 0x69a82c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100009fa, 8) | exact |
| 100 | 0x69a830 | branch((ram, 0x69a854, 1)) |  | (ram, 0x69a854, 1) | inferred |
| 101 | 0x69a834 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x69a834 | (unique, 0x100002d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x69a834 | (unique, 0x100005df, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x0, 8)) | (unique, 0x100005df, 8) | (unique, 0x100002d5, 8), (const, 0x0, 8) | inferred |
| 104 | 0x69a834 | (unique, 0x10000779, 8) = ptrsub((unique, 0x100005df, 8), (const, 0x0, 8)) | (unique, 0x10000779, 8) | (unique, 0x100005df, 8), (const, 0x0, 8) | inferred |
| 105 | 0x69a834 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000779, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000779, 8), (const, 0x18, 8) | inferred |
| 106 | 0x69a838 | (unique, 0x100002e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x69a838 | (unique, 0x100005ef, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x0, 8)) | (unique, 0x100005ef, 8) | (unique, 0x100002e5, 8), (const, 0x0, 8) | inferred |
| 108 | 0x69a838 | (unique, 0x10000789, 8) = ptrsub((unique, 0x100005ef, 8), (const, 0x0, 8)) | (unique, 0x10000789, 8) | (unique, 0x100005ef, 8), (const, 0x0, 8) | inferred |
| 109 | 0x69a838 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000789, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000789, 8), (const, 0x8, 8) | inferred |
| 110 | 0x69a83c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 111 | 0x69a840 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 112 | 0x69a844 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 113 | 0x69a844 | (unique, 0x3b500, 8) = phi((unique, 0x10000b4a, 8), (unique, 0x10000b52, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b4a, 8), (unique, 0x10000b52, 8) | inferred |
| 114 | 0x69a844 | (unique, 0x10000b4a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b4a, 8) | (unique, 0x23700, 8) | inferred |
| 115 | 0x69a844 | (unique, 0x10000b52, 8) = copy((unique, 0x10000b88, 8)) | (unique, 0x10000b52, 8) | (unique, 0x10000b88, 8) | inferred |
| 116 | 0x69a844 | (unique, 0x10000b88, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b88, 8) | (unique, 0x23700, 8) | inferred |
| 117 | 0x69a848 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x69a848 | (unique, 0x100002fd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 119 | 0x69a848 | (unique, 0x100005ff, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x0, 8)) | (unique, 0x100005ff, 8) | (unique, 0x100002fd, 8), (const, 0x0, 8) | inferred |
| 120 | 0x69a848 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005ff, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ff, 8), (const, 0x8, 8) | inferred |
| 121 | 0x69a850 | (unique, 0x10000a02, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000a02, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 122 | 0x69a850 | (unique, 0x10000a0a, 8) = ptrsub((unique, 0x10000a02, 8), (const, 0x0, 8)) | (unique, 0x10000a0a, 8) | (unique, 0x10000a02, 8), (const, 0x0, 8) | inferred |
| 123 | 0x69a850 | (unique, 0x10000a12, 8) = ptrsub((unique, 0x10000a0a, 8), (const, 0x0, 8)) | (unique, 0x10000a12, 8) | (unique, 0x10000a0a, 8), (const, 0x0, 8) | inferred |
| 124 | 0x69a850 | (unique, 0x10000a1a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000a1a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 125 | 0x69a850 | (unique, 0x10000a22, 8) = ptrsub((unique, 0x10000a1a, 8), (const, 0x0, 8)) | (unique, 0x10000a22, 8) | (unique, 0x10000a1a, 8), (const, 0x0, 8) | inferred |
| 126 | 0x69a850 | (unique, 0x10000a2a, 8) = ptrsub((unique, 0x10000a22, 8), (const, 0x4, 8)) | (unique, 0x10000a2a, 8) | (unique, 0x10000a22, 8), (const, 0x4, 8) | inferred |
| 127 | 0x69a850 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 128 | 0x69a850 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000a12, 8) | exact |
| 129 | 0x69a850 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000a2a, 8) | exact |
| 130 | 0x69a854 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 131 | 0x69a854 | (stack, 0xffffffffffffff28, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff28, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 132 | 0x69a854 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 133 | 0x69a854 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 134 | 0x69a854 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 135 | 0x69a854 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 136 | 0x69a854 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 137 | 0x69a854 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 138 | 0x69a854 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 139 | 0x69a854 | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | inferred |
| 140 | 0x69a854 | (ram, 0xb06308, 8) = phi((ram, 0xb06308, 8), (ram, 0xb06308, 8)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (ram, 0xb06308, 8) | inferred |
| 141 | 0x69a854 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 142 | 0x69a854 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 143 | 0x69a854 | (ram, 0xcc2778, 1) = phi((ram, 0xcc2778, 1), (ram, 0xcc2778, 1)) | (ram, 0xcc2778, 1) | (ram, 0xcc2778, 1), (ram, 0xcc2778, 1) | inferred |
| 144 | 0x69a854 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 145 | 0x69a854 | (ram, 0xdeb1c8, 8) = phi((ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8) | inferred |
| 146 | 0x69a854 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 147 | 0x69a854 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 148 | 0x69a858 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x69a858 | (unique, 0x10000315, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x69a858 | (unique, 0x10000617, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x0, 8)) | (unique, 0x10000617, 8) | (unique, 0x10000315, 8), (const, 0x0, 8) | inferred |
| 151 | 0x69a858 | (unique, 0x100007a1, 8) = ptrsub((unique, 0x10000617, 8), (const, 0x0, 8)) | (unique, 0x100007a1, 8) | (unique, 0x10000617, 8), (const, 0x0, 8) | inferred |
| 152 | 0x69a858 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007a1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007a1, 8), (const, 0x18, 8) | inferred |
| 153 | 0x69a86c | (stack, 0xffffffffffffff20, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff20, 4) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 154 | 0x69a870 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 155 | 0x69a870 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 156 | 0x69a870 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 157 | 0x69a870 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 158 | 0x69a874 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x69a874 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 160 | 0x69a878 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1000033d, 8) | exact |
| 161 | 0x69a878 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 162 | 0x69a878 | (unique, 0x1000033d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 163 | 0x69a878 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 164 | 0x69a87c | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (const, 0x3e4ccccd, 4) | inferred |
| 165 | 0x69a87c | (register, 0x5020, 4) = float_add((unique, 0x10000b90, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (unique, 0x10000b90, 4), (unique, 0x176400, 4) | inferred |
| 166 | 0x69a87c | (unique, 0x10000b90, 4) = cast((stack, 0xffffffffffffff20, 4)) | (unique, 0x10000b90, 4) | (stack, 0xffffffffffffff20, 4) | inferred |
| 167 | 0x69a880 | (stack, 0xffffffffffffff24, 4) = subpiece((unique, 0x10000a32, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff24, 4) | (unique, 0x10000a32, 8), (const, 0x0, 4) | inferred |
| 168 | 0x69a880 | (unique, 0x10000a32, 8) = int_right((unique, 0x10000b94, 8), (const, 0x20, 4)) | (unique, 0x10000a32, 8) | (unique, 0x10000b94, 8), (const, 0x20, 4) | inferred |
| 169 | 0x69a880 | (unique, 0x10000b94, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000b94, 8) | (register, 0x4040, 8) | inferred |
| 170 | 0x69a888 | (register, 0x5000, 4) = float_add((unique, 0x10000b9c, 4), (const, 0xbdcccccd, 4)) | (register, 0x5000, 4) | (unique, 0x10000b9c, 4), (const, 0xbdcccccd, 4) | inferred |
| 171 | 0x69a888 | (unique, 0x10000b9c, 4) = cast((stack, 0xffffffffffffff28, 4)) | (unique, 0x10000b9c, 4) | (stack, 0xffffffffffffff28, 4) | inferred |
| 172 | 0x69a88c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3e4ccccd, 4) | inferred |
| 173 | 0x69a88c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 174 | 0x69a890 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (const, 0x3e4ccccd, 4) | inferred |
| 175 | 0x69a890 | (register, 0x5020, 4) = float_add((unique, 0x10000ba0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (unique, 0x10000ba0, 4), (unique, 0x176400, 4) | inferred |
| 176 | 0x69a890 | (unique, 0x10000ba0, 4) = cast((stack, 0xffffffffffffff24, 4)) | (unique, 0x10000ba0, 4) | (stack, 0xffffffffffffff24, 4) | inferred |
| 177 | 0x69a894 | (stack, 0xffffffffffffff20, 8) = piece((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 178 | 0x69a894 | (stack, 0xffffffffffffff24, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff24, 4) | (register, 0x5020, 4) | inferred |
| 179 | 0x69a894 | (stack, 0xffffffffffffff20, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff20, 4) | (register, 0x5020, 4) | inferred |
| 180 | 0x69a898 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 181 | 0x69a898 | (unique, 0x1000034d, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x1000034d, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 182 | 0x69a898 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000034d, 8), (const, 0x3, 8) | inferred |
| 183 | 0x69a89c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001da, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001da, 1), (const, 0x0, 1) | inferred |
| 184 | 0x69a89c | if ((unique, 0x30c00, 1)) goto (ram, 0x69a928, 1) |  | (ram, 0x69a928, 1), (unique, 0x30c00, 1) | inferred |
| 185 | 0x69a89c | (unique, 0x100001d9, 1) = int_right((unique, 0x10000ba4, 1), (const, 0x4, 4)) | (unique, 0x100001d9, 1) | (unique, 0x10000ba4, 1), (const, 0x4, 4) | inferred |
| 186 | 0x69a89c | (unique, 0x100001da, 1) = int_and((unique, 0x100001d9, 1), (const, 0x1, 1)) | (unique, 0x100001da, 1) | (unique, 0x100001d9, 1), (const, 0x1, 1) | inferred |
| 187 | 0x69a89c | (unique, 0x10000ba4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000ba4, 1) | (unique, 0x4a100, 1) | inferred |
| 188 | 0x69a8a0 | (register, 0x4000, 1) = (ram, 0x31b1f0, 8)() | (register, 0x4000, 1) | (ram, 0x31b1f0, 8) | inferred |
| 189 | 0x69a8a0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xc8, 4) | inferred |
| 190 | 0x69a8a0 | (stack, 0xffffffffffffff28, 4) = indirect((register, 0x5000, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff28, 4) | (register, 0x5000, 4), (const, 0xc8, 4) | inferred |
| 191 | 0x69a8a0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xc8, 4) | inferred |
| 192 | 0x69a8a0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xc8, 4) | inferred |
| 193 | 0x69a8a0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xc8, 4) | inferred |
| 194 | 0x69a8a0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xc8, 4) | inferred |
| 195 | 0x69a8a0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xc8, 4) | inferred |
| 196 | 0x69a8a0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xc8, 4) | inferred |
| 197 | 0x69a8a0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xc8, 4) | inferred |
| 198 | 0x69a8a0 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0xc8, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0xc8, 4) | inferred |
| 199 | 0x69a8a0 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0xc8, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0xc8, 4) | inferred |
| 200 | 0x69a8a0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xc8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xc8, 4) | inferred |
| 201 | 0x69a8a0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xc8, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xc8, 4) | inferred |
| 202 | 0x69a8a0 | (ram, 0xcc2778, 1) = indirect((ram, 0xcc2778, 1), (const, 0xc8, 4)) | (ram, 0xcc2778, 1) | (ram, 0xcc2778, 1), (const, 0xc8, 4) | inferred |
| 203 | 0x69a8a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc8, 4) | inferred |
| 204 | 0x69a8a0 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0xc8, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0xc8, 4) | inferred |
| 205 | 0x69a8a0 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0xc8, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0xc8, 4) | inferred |
| 206 | 0x69a8a0 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0xc8, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0xc8, 4) | inferred |
| 207 | 0x69a8a8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 208 | 0x69a8a8 | if ((unique, 0x31500, 1)) goto (ram, 0x69a928, 1) |  | (ram, 0x69a928, 1), (unique, 0x31500, 1) | inferred |
| 209 | 0x69a8c8 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0x3e851eb8, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x3e851eb8, 4) | inferred |
| 210 | 0x69a8cc | (register, 0x5020, 4) = float_mult((register, 0x5120, 4), (const, 0x3e851eb8, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (const, 0x3e851eb8, 4) | inferred |
| 211 | 0x69a8d0 | (register, 0x5040, 4) = float_mult((register, 0x5160, 4), (const, 0x3e0f5c29, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (const, 0x3e0f5c29, 4) | inferred |
| 212 | 0x69a8d4 | (register, 0x5060, 4) = float_mult((register, 0x5140, 4), (const, 0x3e0f5c29, 4)) | (register, 0x5060, 4) | (register, 0x5140, 4), (const, 0x3e0f5c29, 4) | inferred |
| 213 | 0x69a8fc | (ram, 0x320db0, 8)((const, 0x1, 1), (ram, 0xdeb200, 8), (register, 0x8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (const, 0xff, 2), (const, 0xc8, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x40800000, 4), (const, 0xbb8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x320db0, 8), (const, 0x1, 1), (ram, 0xdeb200, 8), (register,... | inferred |
| 214 | 0x69a8fc | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x10a, 4) | inferred |
| 215 | 0x69a8fc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x10a, 4) | inferred |
| 216 | 0x69a8fc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x10a, 4) | inferred |
| 217 | 0x69a8fc | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x10a, 4) | inferred |
| 218 | 0x69a8fc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x10a, 4) | inferred |
| 219 | 0x69a8fc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x10a, 4) | inferred |
| 220 | 0x69a8fc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x10a, 4) | inferred |
| 221 | 0x69a8fc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x10a, 4) | inferred |
| 222 | 0x69a8fc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x10a, 4) | inferred |
| 223 | 0x69a8fc | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x10a, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x10a, 4) | inferred |
| 224 | 0x69a8fc | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x10a, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x10a, 4) | inferred |
| 225 | 0x69a8fc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x10a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x10a, 4) | inferred |
| 226 | 0x69a8fc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x10a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x10a, 4) | inferred |
| 227 | 0x69a8fc | (ram, 0xcc2778, 1) = indirect((ram, 0xcc2778, 1), (const, 0x10a, 4)) | (ram, 0xcc2778, 1) | (ram, 0xcc2778, 1), (const, 0x10a, 4) | inferred |
| 228 | 0x69a8fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10a, 4) | inferred |
| 229 | 0x69a8fc | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x10a, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x10a, 4) | inferred |
| 230 | 0x69a8fc | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x10a, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x10a, 4) | inferred |
| 231 | 0x69a8fc | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x10a, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x10a, 4) | inferred |
| 232 | 0x69a900 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 233 | 0x69a900 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x92c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x92c, 8) | inferred |
| 234 | 0x69a904 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (const, 0x15, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (const, 0x15, 4) | inferred |
| 235 | 0x69a908 | if ((register, 0x105, 1)) goto (ram, 0x69a918, 1) |  | (ram, 0x69a918, 1), (register, 0x105, 1) | inferred |
| 236 | 0x69a90c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x14, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x14, 4) | exact |
| 237 | 0x69a910 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 238 | 0x69a910 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x11d, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x11d, 4) | inferred |
| 239 | 0x69a910 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x11d, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x11d, 4) | inferred |
| 240 | 0x69a910 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x11d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x11d, 4) | inferred |
| 241 | 0x69a910 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x11d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x11d, 4) | inferred |
| 242 | 0x69a910 | (ram, 0xcc2778, 1) = indirect((ram, 0xcc2778, 1), (const, 0x11d, 4)) | (ram, 0xcc2778, 1) | (ram, 0xcc2778, 1), (const, 0x11d, 4) | inferred |
| 243 | 0x69a910 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11d, 4) | inferred |
| 244 | 0x69a910 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x11d, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x11d, 4) | inferred |
| 245 | 0x69a910 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x11d, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x11d, 4) | inferred |
| 246 | 0x69a910 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x11d, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x11d, 4) | inferred |
| 247 | 0x69a910 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x92c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x92c, 8) | inferred |
| 248 | 0x69a914 | branch((ram, 0x69a928, 1)) |  | (ram, 0x69a928, 1) | inferred |
| 249 | 0x69a918 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 250 | 0x69a918 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x6b0, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x6b0, 4) | inferred |
| 251 | 0x69a918 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x6b0, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x6b0, 4) | inferred |
| 252 | 0x69a918 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6b0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6b0, 4) | inferred |
| 253 | 0x69a918 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x6b0, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x6b0, 4) | inferred |
| 254 | 0x69a918 | (ram, 0xcc2778, 1) = indirect((ram, 0xcc2778, 1), (const, 0x6b0, 4)) | (ram, 0xcc2778, 1) | (ram, 0xcc2778, 1), (const, 0x6b0, 4) | inferred |
| 255 | 0x69a918 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6b0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6b0, 4) | inferred |
| 256 | 0x69a918 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x6b0, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x6b0, 4) | inferred |
| 257 | 0x69a918 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x6b0, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x6b0, 4) | inferred |
| 258 | 0x69a918 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x6b0, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x6b0, 4) | inferred |
| 259 | 0x69a918 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x92c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x92c, 8) | inferred |
| 260 | 0x69a91c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000ba5, 8) | exact |
| 261 | 0x69a91c | (unique, 0x10000ba5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ba5, 8) | (unique, 0x23700, 8) | inferred |
| 262 | 0x69a920 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xffffffffefffffff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffefffffff, 8) | inferred |
| 263 | 0x69a924 | *((unique, 0x10000bad, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000bad, 8), (register, 0x4040, 8) | exact |
| 264 | 0x69a924 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x6b5, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x6b5, 4) | inferred |
| 265 | 0x69a924 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x6b5, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x6b5, 4) | inferred |
| 266 | 0x69a924 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6b5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6b5, 4) | inferred |
| 267 | 0x69a924 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x6b5, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x6b5, 4) | inferred |
| 268 | 0x69a924 | (ram, 0xcc2778, 1) = indirect((ram, 0xcc2778, 1), (const, 0x6b5, 4)) | (ram, 0xcc2778, 1) | (ram, 0xcc2778, 1), (const, 0x6b5, 4) | inferred |
| 269 | 0x69a924 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6b5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6b5, 4) | inferred |
| 270 | 0x69a924 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x6b5, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x6b5, 4) | inferred |
| 271 | 0x69a924 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x6b5, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x6b5, 4) | inferred |
| 272 | 0x69a924 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x6b5, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x6b5, 4) | inferred |
| 273 | 0x69a924 | (unique, 0x10000bad, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bad, 8) | (unique, 0x23700, 8) | inferred |
| 274 | 0x69a928 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 275 | 0x69a928 | (stack, 0xffffffffffffff28, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xff... | inferred |
| 276 | 0x69a928 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 277 | 0x69a928 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (st... | inferred |
| 278 | 0x69a928 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 279 | 0x69a928 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 280 | 0x69a928 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 281 | 0x69a928 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 282 | 0x69a928 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 283 | 0x69a928 | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0... | inferred |
| 284 | 0x69a928 | (ram, 0xb06308, 8) = phi((ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0... | inferred |
| 285 | 0x69a928 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 286 | 0x69a928 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 287 | 0x69a928 | (ram, 0xcc2778, 1) = phi((ram, 0xcc2778, 1), (ram, 0xcc2778, 1), (ram, 0xcc2778, 1), (ram, 0xcc2778, 1)) | (ram, 0xcc2778, 1) | (ram, 0xcc2778, 1), (ram, 0xcc2778, 1), (ram, 0xcc2778, 1), (ram, 0... | inferred |
| 288 | 0x69a928 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 289 | 0x69a928 | (ram, 0xdeb1c8, 8) = phi((ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0... | inferred |
| 290 | 0x69a928 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0... | inferred |
| 291 | 0x69a928 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0... | inferred |
| 292 | 0x69a92c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 293 | 0x69a92c | (unique, 0x10000375, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 294 | 0x69a92c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000375, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000375, 8), (const, 0xea, 8) | inferred |
| 295 | 0x69a934 | (register, 0x4000, 1) = (ram, 0x3269f0, 8)((unique, 0x1000022d, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x3269f0, 8), (unique, 0x1000022d, 8), (register, 0x4008, 4) | inferred |
| 296 | 0x69a934 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 297 | 0x69a934 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x126, 4) | inferred |
| 298 | 0x69a934 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x126, 4) | inferred |
| 299 | 0x69a934 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x126, 4) | inferred |
| 300 | 0x69a934 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x126, 4) | inferred |
| 301 | 0x69a934 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x126, 4) | inferred |
| 302 | 0x69a934 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x126, 4) | inferred |
| 303 | 0x69a934 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x126, 4) | inferred |
| 304 | 0x69a934 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x126, 4) | inferred |
| 305 | 0x69a934 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x126, 4) | inferred |
| 306 | 0x69a934 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x126, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x126, 4) | inferred |
| 307 | 0x69a934 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x126, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x126, 4) | inferred |
| 308 | 0x69a934 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x126, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x126, 4) | inferred |
| 309 | 0x69a934 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x126, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x126, 4) | inferred |
| 310 | 0x69a934 | (ram, 0xcc2778, 1) = indirect((ram, 0xcc2778, 1), (const, 0x126, 4)) | (ram, 0xcc2778, 1) | (ram, 0xcc2778, 1), (const, 0x126, 4) | inferred |
| 311 | 0x69a934 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x126, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x126, 4) | inferred |
| 312 | 0x69a934 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x126, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x126, 4) | inferred |
| 313 | 0x69a934 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x126, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x126, 4) | inferred |
| 314 | 0x69a934 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x126, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x126, 4) | inferred |
| 315 | 0x69a934 | (unique, 0x1000022d, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x1000022d, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 316 | 0x69a93c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 317 | 0x69a93c | if ((unique, 0x31500, 1)) goto (ram, 0x69a9f0, 1) |  | (ram, 0x69a9f0, 1), (unique, 0x31500, 1) | inferred |
| 318 | 0x69a948 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 319 | 0x69a948 | (unique, 0x10000385, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 320 | 0x69a948 | (unique, 0x10000637, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x0, 8)) | (unique, 0x10000637, 8) | (unique, 0x10000385, 8), (const, 0x0, 8) | inferred |
| 321 | 0x69a948 | (unique, 0x100007b1, 8) = ptrsub((unique, 0x10000637, 8), (const, 0x0, 8)) | (unique, 0x100007b1, 8) | (unique, 0x10000637, 8), (const, 0x0, 8) | inferred |
| 322 | 0x69a948 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007b1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007b1, 8), (const, 0x18, 8) | inferred |
| 323 | 0x69a94c | (unique, 0x10000395, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 324 | 0x69a94c | (unique, 0x10000647, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x0, 8)) | (unique, 0x10000647, 8) | (unique, 0x10000395, 8), (const, 0x0, 8) | inferred |
| 325 | 0x69a94c | (unique, 0x100007c1, 8) = ptrsub((unique, 0x10000647, 8), (const, 0x0, 8)) | (unique, 0x100007c1, 8) | (unique, 0x10000647, 8), (const, 0x0, 8) | inferred |
| 326 | 0x69a94c | (unique, 0x23700, 8) = ptrsub((unique, 0x100007c1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007c1, 8), (const, 0x8, 8) | inferred |
| 327 | 0x69a954 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 328 | 0x69a958 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 329 | 0x69a95c | (unique, 0x10000215, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000215, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 330 | 0x69a95c | (unique, 0x100003ad, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 331 | 0x69a95c | (unique, 0x23700, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ad, 8), (const, 0x8, 8) | inferred |
| 332 | 0x69a960 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 333 | 0x69a964 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 334 | 0x69a964 | (unique, 0x3b500, 8) = phi((unique, 0x10000b3a, 8), (unique, 0x10000b42, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b3a, 8), (unique, 0x10000b42, 8) | inferred |
| 335 | 0x69a964 | (unique, 0x10000b3a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b3a, 8) | (unique, 0x23700, 8) | inferred |
| 336 | 0x69a964 | (unique, 0x10000b42, 8) = copy((unique, 0x10000bb5, 8)) | (unique, 0x10000b42, 8) | (unique, 0x10000bb5, 8) | inferred |
| 337 | 0x69a964 | (unique, 0x10000bb5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bb5, 8) | (unique, 0x23700, 8) | inferred |
| 338 | 0x69a968 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 339 | 0x69a96c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 340 | 0x69a96c | (unique, 0x3b500, 8) = phi((unique, 0x10000b2a, 8), (unique, 0x10000b32, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b2a, 8), (unique, 0x10000b32, 8) | inferred |
| 341 | 0x69a96c | (unique, 0x10000b2a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b2a, 8) | (unique, 0x23700, 8) | inferred |
| 342 | 0x69a96c | (unique, 0x10000b32, 8) = copy((unique, 0x10000bbd, 8)) | (unique, 0x10000b32, 8) | (unique, 0x10000bbd, 8) | inferred |
| 343 | 0x69a96c | (unique, 0x10000bbd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bbd, 8) | (unique, 0x23700, 8) | inferred |
| 344 | 0x69a970 | (unique, 0x10000a3a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000a3a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 345 | 0x69a970 | (unique, 0x10000a42, 8) = ptrsub((unique, 0x10000a3a, 8), (const, 0x0, 8)) | (unique, 0x10000a42, 8) | (unique, 0x10000a3a, 8), (const, 0x0, 8) | inferred |
| 346 | 0x69a970 | (unique, 0x10000a4a, 8) = ptrsub((unique, 0x10000a42, 8), (const, 0x0, 8)) | (unique, 0x10000a4a, 8) | (unique, 0x10000a42, 8), (const, 0x0, 8) | inferred |
| 347 | 0x69a970 | (unique, 0x10000a52, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000a52, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 348 | 0x69a970 | (unique, 0x10000a5a, 8) = ptrsub((unique, 0x10000a52, 8), (const, 0x0, 8)) | (unique, 0x10000a5a, 8) | (unique, 0x10000a52, 8), (const, 0x0, 8) | inferred |
| 349 | 0x69a970 | (unique, 0x10000a62, 8) = ptrsub((unique, 0x10000a5a, 8), (const, 0x4, 8)) | (unique, 0x10000a62, 8) | (unique, 0x10000a5a, 8), (const, 0x4, 8) | inferred |
| 350 | 0x69a970 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000a4a, 8) | exact |
| 351 | 0x69a970 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000a62, 8) | exact |
| 352 | 0x69a974 | (unique, 0x10000a6a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000a6a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 353 | 0x69a974 | (unique, 0x10000a72, 8) = ptrsub((unique, 0x10000a6a, 8), (const, 0x0, 8)) | (unique, 0x10000a72, 8) | (unique, 0x10000a6a, 8), (const, 0x0, 8) | inferred |
| 354 | 0x69a974 | (unique, 0x10000a7a, 8) = ptrsub((unique, 0x10000a72, 8), (const, 0x0, 8)) | (unique, 0x10000a7a, 8) | (unique, 0x10000a72, 8), (const, 0x0, 8) | inferred |
| 355 | 0x69a974 | (unique, 0x10000a82, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000a82, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 356 | 0x69a974 | (unique, 0x10000a8a, 8) = ptrsub((unique, 0x10000a82, 8), (const, 0x0, 8)) | (unique, 0x10000a8a, 8) | (unique, 0x10000a82, 8), (const, 0x0, 8) | inferred |
| 357 | 0x69a974 | (unique, 0x10000a92, 8) = ptrsub((unique, 0x10000a8a, 8), (const, 0x4, 8)) | (unique, 0x10000a92, 8) | (unique, 0x10000a8a, 8), (const, 0x4, 8) | inferred |
| 358 | 0x69a974 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000a7a, 8) | exact |
| 359 | 0x69a974 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000a92, 8) | exact |
| 360 | 0x69a978 | (register, 0x5000, 4) = float_sub((unique, 0x10000bc5, 4), (unique, 0x10000bc9, 4)) | (register, 0x5000, 4) | (unique, 0x10000bc5, 4), (unique, 0x10000bc9, 4) | inferred |
| 361 | 0x69a978 | (register, 0x5004, 4) = float_sub((unique, 0x10000bcd, 4), (unique, 0x10000bd1, 4)) | (register, 0x5004, 4) | (unique, 0x10000bcd, 4), (unique, 0x10000bd1, 4) | inferred |
| 362 | 0x69a978 | (unique, 0x10000bc5, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000bc5, 4) | (register, 0x5020, 4) | inferred |
| 363 | 0x69a978 | (unique, 0x10000bc9, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000bc9, 4) | (register, 0x5000, 4) | inferred |
| 364 | 0x69a978 | (unique, 0x10000bcd, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000bcd, 4) | (register, 0x5024, 4) | inferred |
| 365 | 0x69a978 | (unique, 0x10000bd1, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000bd1, 4) | (register, 0x5004, 4) | inferred |
| 366 | 0x69a97c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 367 | 0x69a97c | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 368 | 0x69a980 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 369 | 0x69a984 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 370 | 0x69a98c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 371 | 0x69a990 | if ((register, 0x100, 1)) goto (ram, 0x69a9f0, 1) |  | (ram, 0x69a9f0, 1), (register, 0x100, 1) | inferred |
| 372 | 0x69a9a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 373 | 0x69a9a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 374 | 0x69a9b4 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x10000bd5, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x10000bd5, 4) | inferred |
| 375 | 0x69a9b4 | (unique, 0x10000bd5, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000bd5, 4) | (unique, 0x48f00, 4) | inferred |
| 376 | 0x69a9b8 | (register, 0x5040, 4) = float_mult((register, 0x5160, 4), (const, 0xbdcccccd, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (const, 0xbdcccccd, 4) | inferred |
| 377 | 0x69a9bc | (register, 0x5060, 4) = float_mult((register, 0x5140, 4), (const, 0xbdcccccd, 4)) | (register, 0x5060, 4) | (register, 0x5140, 4), (const, 0xbdcccccd, 4) | inferred |
| 378 | 0x69a9c0 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0xbe851eb8, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0xbe851eb8, 4) | inferred |
| 379 | 0x69a9c4 | (register, 0x5020, 4) = float_mult((register, 0x5120, 4), (const, 0xbe851eb8, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (const, 0xbe851eb8, 4) | inferred |
| 380 | 0x69a9c8 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 381 | 0x69a9c8 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4058, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4058, 4) | inferred |
| 382 | 0x69a9c8 | (register, 0x4048, 4) = copy((const, 0x1388, 4)) | (register, 0x4048, 4) | (const, 0x1388, 4) | inferred |
| 383 | 0x69a9c8 | (register, 0x4058, 4) = copy((const, 0x7d0, 4)) | (register, 0x4058, 4) | (const, 0x7d0, 4) | inferred |
| 384 | 0x69a9ec | (ram, 0x320db0, 8)((const, 0x1, 1), (ram, 0xdeb1c8, 8), (register, 0x8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (const, 0x78, 2), (const, 0xfa, 1), (const, 0xfa, 1), (const, 0x32, 1), (const, 0x40800000, 4), (unique, 0x3b200, 4), (const, 0x3f800000, 4)) |  | (ram, 0x320db0, 8), (const, 0x1, 1), (ram, 0xdeb1c8, 8), (register,... | inferred |
| 385 | 0x69a9ec | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1e2, 4) | inferred |
| 386 | 0x69a9ec | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1e2, 4) | inferred |
| 387 | 0x69a9ec | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1e2, 4) | inferred |
| 388 | 0x69a9ec | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1e2, 4) | inferred |
| 389 | 0x69a9ec | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1e2, 4) | inferred |
| 390 | 0x69a9ec | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1e2, 4) | inferred |
| 391 | 0x69a9ec | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1e2, 4) | inferred |
| 392 | 0x69a9ec | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1e2, 4) | inferred |
| 393 | 0x69a9ec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1e2, 4) | inferred |
| 394 | 0x69a9ec | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x1e2, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x1e2, 4) | inferred |
| 395 | 0x69a9ec | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x1e2, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x1e2, 4) | inferred |
| 396 | 0x69a9ec | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1e2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1e2, 4) | inferred |
| 397 | 0x69a9ec | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1e2, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1e2, 4) | inferred |
| 398 | 0x69a9ec | (ram, 0xcc2778, 1) = indirect((ram, 0xcc2778, 1), (const, 0x1e2, 4)) | (ram, 0xcc2778, 1) | (ram, 0xcc2778, 1), (const, 0x1e2, 4) | inferred |
| 399 | 0x69a9ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e2, 4) | inferred |
| 400 | 0x69a9ec | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x1e2, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x1e2, 4) | inferred |
| 401 | 0x69a9ec | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x1e2, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x1e2, 4) | inferred |
| 402 | 0x69a9ec | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x1e2, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x1e2, 4) | inferred |
| 403 | 0x69a9f0 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 404 | 0x69a9f0 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 405 | 0x69a9f0 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 406 | 0x69a9f0 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (st... | inferred |
| 407 | 0x69a9f0 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 408 | 0x69a9f0 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 409 | 0x69a9f0 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 410 | 0x69a9f0 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 411 | 0x69a9f0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 412 | 0x69a9f0 | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | inferred |
| 413 | 0x69a9f0 | (ram, 0xb06308, 8) = phi((ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8) | inferred |
| 414 | 0x69a9f0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 415 | 0x69a9f0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 416 | 0x69a9f0 | (ram, 0xcc2778, 1) = phi((ram, 0xcc2778, 1), (ram, 0xcc2778, 1), (ram, 0xcc2778, 1)) | (ram, 0xcc2778, 1) | (ram, 0xcc2778, 1), (ram, 0xcc2778, 1), (ram, 0xcc2778, 1) | inferred |
| 417 | 0x69a9f0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 418 | 0x69a9f0 | (ram, 0xdeb1c8, 8) = phi((ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8) | inferred |
| 419 | 0x69a9f0 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 420 | 0x69a9f0 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 421 | 0x69aa08 | (unique, 0x2b00, 1) = float_less((const, 0x3dcccccd, 4), (ram, 0xe21720, 4)) | (unique, 0x2b00, 1) | (const, 0x3dcccccd, 4), (ram, 0xe21720, 4) | inferred |
| 422 | 0x69aa08 | if ((unique, 0x2b00, 1)) goto (ram, 0x69ab9c, 1) |  | (ram, 0x69ab9c, 1), (unique, 0x2b00, 1) | inferred |
| 423 | 0x69aa0c | (register, 0x4000, 1) = (ram, 0x32d800, 8)() | (register, 0x4000, 1) | (ram, 0x32d800, 8) | inferred |
| 424 | 0x69aa0c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x203, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x203, 4) | inferred |
| 425 | 0x69aa0c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x203, 4) | inferred |
| 426 | 0x69aa0c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x203, 4) | inferred |
| 427 | 0x69aa0c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x203, 4) | inferred |
| 428 | 0x69aa0c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x203, 4) | inferred |
| 429 | 0x69aa0c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x203, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x203, 4) | inferred |
| 430 | 0x69aa0c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x203, 4) | inferred |
| 431 | 0x69aa0c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x203, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x203, 4) | inferred |
| 432 | 0x69aa0c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x203, 4) | inferred |
| 433 | 0x69aa0c | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x203, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x203, 4) | inferred |
| 434 | 0x69aa0c | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x203, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x203, 4) | inferred |
| 435 | 0x69aa0c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x203, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x203, 4) | inferred |
| 436 | 0x69aa0c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x203, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x203, 4) | inferred |
| 437 | 0x69aa0c | (ram, 0xcc2778, 1) = indirect((ram, 0xcc2778, 1), (const, 0x203, 4)) | (ram, 0xcc2778, 1) | (ram, 0xcc2778, 1), (const, 0x203, 4) | inferred |
| 438 | 0x69aa0c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x203, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x203, 4) | inferred |
| 439 | 0x69aa0c | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x203, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x203, 4) | inferred |
| 440 | 0x69aa0c | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x203, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x203, 4) | inferred |
| 441 | 0x69aa0c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x203, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x203, 4) | inferred |
| 442 | 0x69aa10 | if ((unique, 0x100001f2, 1)) goto (ram, 0x69ab9c, 1) |  | (ram, 0x69ab9c, 1), (unique, 0x100001f2, 1) | inferred |
| 443 | 0x69aa10 | (unique, 0x100001f2, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001f2, 1) | (register, 0x4000, 1) | inferred |
| 444 | 0x69aa14 | (register, 0x4000, 1) = (ram, 0x31dce0, 8)() | (register, 0x4000, 1) | (ram, 0x31dce0, 8) | inferred |
| 445 | 0x69aa14 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x20a, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x20a, 4) | inferred |
| 446 | 0x69aa14 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x20a, 4) | inferred |
| 447 | 0x69aa14 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x20a, 4) | inferred |
| 448 | 0x69aa14 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x20a, 4) | inferred |
| 449 | 0x69aa14 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x20a, 4) | inferred |
| 450 | 0x69aa14 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x20a, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x20a, 4) | inferred |
| 451 | 0x69aa14 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x20a, 4) | inferred |
| 452 | 0x69aa14 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x20a, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x20a, 4) | inferred |
| 453 | 0x69aa14 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x20a, 4) | inferred |
| 454 | 0x69aa14 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x20a, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x20a, 4) | inferred |
| 455 | 0x69aa14 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x20a, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x20a, 4) | inferred |
| 456 | 0x69aa14 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x20a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x20a, 4) | inferred |
| 457 | 0x69aa14 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x20a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x20a, 4) | inferred |
| 458 | 0x69aa14 | (ram, 0xcc2778, 1) = indirect((ram, 0xcc2778, 1), (const, 0x20a, 4)) | (ram, 0xcc2778, 1) | (ram, 0xcc2778, 1), (const, 0x20a, 4) | inferred |
| 459 | 0x69aa14 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x20a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x20a, 4) | inferred |
| 460 | 0x69aa14 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x20a, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x20a, 4) | inferred |
| 461 | 0x69aa14 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x20a, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x20a, 4) | inferred |
| 462 | 0x69aa14 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x20a, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x20a, 4) | inferred |
| 463 | 0x69aa24 | (unique, 0x31300, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 464 | 0x69aa24 | if ((unique, 0x31300, 1)) goto (ram, 0x69ab9c, 1) |  | (ram, 0x69ab9c, 1), (unique, 0x31300, 1) | inferred |
| 465 | 0x69aa28 | if ((unique, 0x100001f4, 1)) goto (ram, 0x69ab9c, 1) |  | (ram, 0x69ab9c, 1), (unique, 0x100001f4, 1) | inferred |
| 466 | 0x69aa28 | (unique, 0x100001f4, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001f4, 1) | (register, 0x4000, 1) | inferred |
| 467 | 0x69aa30 | (register, 0x4000, 1) = (ram, 0x324f50, 8)((unique, 0x10000bd9, 8)) | (register, 0x4000, 1) | (ram, 0x324f50, 8), (unique, 0x10000bd9, 8) | inferred |
| 468 | 0x69aa30 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x21a, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x21a, 4) | inferred |
| 469 | 0x69aa30 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x21a, 4) | inferred |
| 470 | 0x69aa30 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x21a, 4) | inferred |
| 471 | 0x69aa30 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x21a, 4) | inferred |
| 472 | 0x69aa30 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x21a, 4) | inferred |
| 473 | 0x69aa30 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x21a, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x21a, 4) | inferred |
| 474 | 0x69aa30 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x21a, 4) | inferred |
| 475 | 0x69aa30 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x21a, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x21a, 4) | inferred |
| 476 | 0x69aa30 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x21a, 4) | inferred |
| 477 | 0x69aa30 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x21a, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x21a, 4) | inferred |
| 478 | 0x69aa30 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x21a, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x21a, 4) | inferred |
| 479 | 0x69aa30 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x21a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x21a, 4) | inferred |
| 480 | 0x69aa30 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x21a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x21a, 4) | inferred |
| 481 | 0x69aa30 | (ram, 0xcc2778, 1) = indirect((ram, 0xcc2778, 1), (const, 0x21a, 4)) | (ram, 0xcc2778, 1) | (ram, 0xcc2778, 1), (const, 0x21a, 4) | inferred |
| 482 | 0x69aa30 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x21a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x21a, 4) | inferred |
| 483 | 0x69aa30 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x21a, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x21a, 4) | inferred |
| 484 | 0x69aa30 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x21a, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x21a, 4) | inferred |
| 485 | 0x69aa30 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x21a, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x21a, 4) | inferred |
| 486 | 0x69aa30 | (unique, 0x10000bd9, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000bd9, 8) | (register, 0x4000, 8) | inferred |
| 487 | 0x69aa34 | if ((register, 0x4000, 1)) goto (ram, 0x69ab9c, 1) |  | (ram, 0x69ab9c, 1), (register, 0x4000, 1) | inferred |
| 488 | 0x69aa48 | (unique, 0x1000021d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000021d, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 489 | 0x69aa48 | (unique, 0x100003d5, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 490 | 0x69aa48 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003d5, 8), (const, 0x8, 8) | inferred |
| 491 | 0x69aa4c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 492 | 0x69aa50 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 493 | 0x69aa54 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 494 | 0x69aa54 | (unique, 0x3b500, 8) = phi((unique, 0x10000afa, 8), (unique, 0x10000b02, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000afa, 8), (unique, 0x10000b02, 8) | inferred |
| 495 | 0x69aa54 | (unique, 0x10000afa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000afa, 8) | (unique, 0x23700, 8) | inferred |
| 496 | 0x69aa54 | (unique, 0x10000b02, 8) = copy((unique, 0x10000be1, 8)) | (unique, 0x10000b02, 8) | (unique, 0x10000be1, 8) | inferred |
| 497 | 0x69aa54 | (unique, 0x10000be1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000be1, 8) | (unique, 0x23700, 8) | inferred |
| 498 | 0x69aa58 | (unique, 0x10000a9a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000a9a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 499 | 0x69aa58 | (unique, 0x10000aa2, 8) = ptrsub((unique, 0x10000a9a, 8), (const, 0x0, 8)) | (unique, 0x10000aa2, 8) | (unique, 0x10000a9a, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 60 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x69a79c\n0x69a7d4"]
    BB1["Block 1\n0x69aebc\n0x69aee0"]
    BB2["Block 2\n0x69a7d8\n0x69a7dc"]
    BB3["Block 3\n0x69aebc\n0x69aee0"]
    BB4["Block 4\n0x69a7e0\n0x69a7f0"]
    BB5["Block 5\n0x69a800\n0x69a800"]
    BB6["Block 6\n0x69a804\n0x69a804"]
    BB7["Block 7\n0x69a7f4\n0x69a7f4"]
    BB8["Block 8\n0x69a7f8\n0x69a7fc"]
    BB9["Block 9\n0x69a808\n0x69a830"]
    BB10["Block 10\n0x69a834\n0x69a844"]
    BB11["Block 11\n0x69a844\n0x69a844"]
    BB12["Block 12\n0x69a844\n0x69a850"]
    BB13["Block 13\n0x69a854\n0x69a89c"]
    BB14["Block 14\n0x69a8a0\n0x69a8a8"]
    BB15["Block 15\n0x69a8ac\n0x69a908"]
    BB16["Block 16\n0x69a918\n0x69a924"]
    BB17["Block 17\n0x69a90c\n0x69a914"]
    BB18["Block 18\n0x69a928\n0x69a93c"]
    BB19["Block 19\n0x69a940\n0x69a964"]
    BB20["Block 20\n0x69a964\n0x69a964"]
    BB21["Block 21\n0x69a964\n0x69a96c"]
    BB22["Block 22\n0x69a96c\n0x69a96c"]
    BB23["Block 23\n0x69a96c\n0x69a990"]
    BB24["Block 24\n0x69a994\n0x69a9c8"]
    BB25["Block 25\n0x69a9c8\n0x69a9c8"]
    BB26["Block 26\n0x69a9c8\n0x69a9ec"]
    BB27["Block 27\n0x69a9f0\n0x69aa08"]
    BB28["Block 28\n0x69aa0c\n0x69aa10"]
    BB29["Block 29\n0x69aa14\n0x69aa24"]
    BB30["Block 30\n0x69aa28\n0x69aa28"]
    BB31["Block 31\n0x69aa2c\n0x69aa34"]
    BB32["Block 32\n0x69aa38\n0x69aa54"]
    BB33["Block 33\n0x69aa54\n0x69aa54"]
    BB34["Block 34\n0x69aa54\n0x69aa7c"]
    BB35["Block 35\n0x69aa80\n0x69aad0"]
    BB36["Block 36\n0x69aad4\n0x69ab98"]
    BB37["Block 37\n0x69ab9c\n0x69aba4"]
    BB38["Block 38\n0x69aba8\n0x69abc4"]
    BB39["Block 39\n0x69abc4\n0x69abc4"]
    BB40["Block 40\n0x69abc4\n0x69abec"]
    BB41["Block 41\n0x69abf0\n0x69ac2c"]
    BB42["Block 42\n0x69ac30\n0x69ac6c"]
    BB43["Block 43\n0x69ac70\n0x69ace8"]
    BB44["Block 44\n0x69acf8\n0x69ad24"]
    BB45["Block 45\n0x69acec\n0x69acf0"]
    BB46["Block 46\n0x69ad28\n0x69ad2c"]
    BB47["Block 47\n0x69ad30\n0x69ad5c"]
    BB48["Block 48\n0x69ad60\n0x69ad64"]
    BB49["Block 49\n0x69adc4\n0x69addc"]
    BB50["Block 50\n0x69addc\n0x69addc"]
    BB51["Block 51\n0x69addc\n0x69ae44"]
    BB52["Block 52\n0x69aebc\n0x69aee0"]
    BB53["Block 53\n0x69ad68\n0x69ad7c"]
    BB54["Block 54\n0x69aebc\n0x69aee0"]
    BB55["Block 55\n0x69ad80\n0x69ada8"]
    BB56["Block 56\n0x69ae4c\n0x69ae68"]
    BB57["Block 57\n0x69adac\n0x69adc0"]
    BB58["Block 58\n0x69ae6c\n0x69ae84"]
    BB59["Block 59\n0x69ae88\n0x69aee0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB54
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB54
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB27
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB37
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB37
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB37
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB37
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB46
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB43
    BB45 -->|"branch false"| BB43
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB53
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB59
    BB51 -->|"branch true"| BB54
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB59
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69a79c | 0x69a7d4 | 0 | 2 |
| 1 | 0x69aebc | 0x69aee0 | 1 | 0 |
| 2 | 0x69a7d8 | 0x69a7dc | 1 | 2 |
| 3 | 0x69aebc | 0x69aee0 | 1 | 0 |
| 4 | 0x69a7e0 | 0x69a7f0 | 1 | 2 |
| 5 | 0x69a800 | 0x69a800 | 1 | 2 |
| 6 | 0x69a804 | 0x69a804 | 1 | 1 |
| 7 | 0x69a7f4 | 0x69a7f4 | 1 | 2 |
| 8 | 0x69a7f8 | 0x69a7fc | 1 | 1 |
| 9 | 0x69a808 | 0x69a830 | 2 | 1 |
| 10 | 0x69a834 | 0x69a844 | 2 | 2 |
| 11 | 0x69a844 | 0x69a844 | 1 | 1 |
| 12 | 0x69a844 | 0x69a850 | 2 | 1 |
| 13 | 0x69a854 | 0x69a89c | 2 | 2 |
| 14 | 0x69a8a0 | 0x69a8a8 | 1 | 2 |
| 15 | 0x69a8ac | 0x69a908 | 1 | 2 |
| 16 | 0x69a918 | 0x69a924 | 1 | 1 |
| 17 | 0x69a90c | 0x69a914 | 1 | 1 |
| 18 | 0x69a928 | 0x69a93c | 4 | 2 |
| 19 | 0x69a940 | 0x69a964 | 1 | 2 |
| 20 | 0x69a964 | 0x69a964 | 1 | 1 |
| 21 | 0x69a964 | 0x69a96c | 2 | 2 |
| 22 | 0x69a96c | 0x69a96c | 1 | 1 |
| 23 | 0x69a96c | 0x69a990 | 2 | 2 |
| 24 | 0x69a994 | 0x69a9c8 | 1 | 2 |
| 25 | 0x69a9c8 | 0x69a9c8 | 1 | 1 |
| 26 | 0x69a9c8 | 0x69a9ec | 2 | 1 |
| 27 | 0x69a9f0 | 0x69aa08 | 3 | 2 |
| 28 | 0x69aa0c | 0x69aa10 | 1 | 2 |
| 29 | 0x69aa14 | 0x69aa24 | 1 | 2 |
| 30 | 0x69aa28 | 0x69aa28 | 1 | 2 |
| 31 | 0x69aa2c | 0x69aa34 | 1 | 2 |
| 32 | 0x69aa38 | 0x69aa54 | 1 | 2 |
| 33 | 0x69aa54 | 0x69aa54 | 1 | 1 |
| 34 | 0x69aa54 | 0x69aa7c | 2 | 2 |
| 35 | 0x69aa80 | 0x69aad0 | 1 | 1 |
| 36 | 0x69aad4 | 0x69ab98 | 2 | 2 |
| 37 | 0x69ab9c | 0x69aba4 | 7 | 2 |
| 38 | 0x69aba8 | 0x69abc4 | 1 | 2 |
| 39 | 0x69abc4 | 0x69abc4 | 1 | 1 |
| 40 | 0x69abc4 | 0x69abec | 2 | 2 |
| 41 | 0x69abf0 | 0x69ac2c | 1 | 2 |
| 42 | 0x69ac30 | 0x69ac6c | 1 | 1 |
| 43 | 0x69ac70 | 0x69ace8 | 3 | 2 |
| 44 | 0x69acf8 | 0x69ad24 | 1 | 2 |
| 45 | 0x69acec | 0x69acf0 | 1 | 2 |
| 46 | 0x69ad28 | 0x69ad2c | 5 | 2 |
| 47 | 0x69ad30 | 0x69ad5c | 1 | 1 |
| 48 | 0x69ad60 | 0x69ad64 | 2 | 2 |
| 49 | 0x69adc4 | 0x69addc | 1 | 2 |
| 50 | 0x69addc | 0x69addc | 1 | 1 |
| 51 | 0x69addc | 0x69ae44 | 2 | 2 |
| 52 | 0x69aebc | 0x69aee0 | 1 | 0 |
| 53 | 0x69ad68 | 0x69ad7c | 1 | 2 |
| 54 | 0x69aebc | 0x69aee0 | 1 | 0 |
| 55 | 0x69ad80 | 0x69ada8 | 1 | 2 |
| 56 | 0x69ae4c | 0x69ae68 | 1 | 1 |
| 57 | 0x69adac | 0x69adc0 | 1 | 1 |
| 58 | 0x69ae6c | 0x69ae84 | 2 | 1 |
| 59 | 0x69ae88 | 0x69aee0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 45 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x69a79c\n0x69a7d7"]
    BB1["Block 1\n0x69a7d8\n0x69a7df"]
    BB2["Block 2\n0x69a7e0\n0x69a7f3"]
    BB3["Block 3\n0x69a7f4\n0x69a7f7"]
    BB4["Block 4\n0x69a7f8\n0x69a7ff"]
    BB5["Block 5\n0x69a800\n0x69a803"]
    BB6["Block 6\n0x69a804\n0x69a807"]
    BB7["Block 7\n0x69a808\n0x69a833"]
    BB8["Block 8\n0x69a834\n0x69a853"]
    BB9["Block 9\n0x69a854\n0x69a89f"]
    BB10["Block 10\n0x69a8a0\n0x69a8ab"]
    BB11["Block 11\n0x69a8ac\n0x69a90b"]
    BB12["Block 12\n0x69a90c\n0x69a917"]
    BB13["Block 13\n0x69a918\n0x69a927"]
    BB14["Block 14\n0x69a928\n0x69a93f"]
    BB15["Block 15\n0x69a940\n0x69a993"]
    BB16["Block 16\n0x69a994\n0x69a9ef"]
    BB17["Block 17\n0x69a9f0\n0x69aa0b"]
    BB18["Block 18\n0x69aa0c\n0x69aa13"]
    BB19["Block 19\n0x69aa14\n0x69aa27"]
    BB20["Block 20\n0x69aa28\n0x69aa2b"]
    BB21["Block 21\n0x69aa2c\n0x69aa37"]
    BB22["Block 22\n0x69aa38\n0x69aa7f"]
    BB23["Block 23\n0x69aa80\n0x69aad3"]
    BB24["Block 24\n0x69aad4\n0x69ab9b"]
    BB25["Block 25\n0x69ab9c\n0x69aba7"]
    BB26["Block 26\n0x69aba8\n0x69abef"]
    BB27["Block 27\n0x69abf0\n0x69ac2f"]
    BB28["Block 28\n0x69ac30\n0x69ac6f"]
    BB29["Block 29\n0x69ac70\n0x69aceb"]
    BB30["Block 30\n0x69acec\n0x69acf3"]
    BB31["Block 31\n0x69acf4\n0x69acf7"]
    BB32["Block 32\n0x69acf8\n0x69ad27"]
    BB33["Block 33\n0x69ad28\n0x69ad2f"]
    BB34["Block 34\n0x69ad30\n0x69ad5f"]
    BB35["Block 35\n0x69ad60\n0x69ad67"]
    BB36["Block 36\n0x69ad68\n0x69ad7f"]
    BB37["Block 37\n0x69ad80\n0x69adab"]
    BB38["Block 38\n0x69adac\n0x69adc3"]
    BB39["Block 39\n0x69adc4\n0x69ae47"]
    BB40["Block 40\n0x69ae48\n0x69ae4b"]
    BB41["Block 41\n0x69ae4c\n0x69ae6b"]
    BB42["Block 42\n0x69ae6c\n0x69ae87"]
    BB43["Block 43\n0x69ae88\n0x69aebb"]
    BB44["Block 44\n0x69aebc\n0x69aee3"]
    BB0 -->|"CONDITIONAL JUMP"| BB44
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB44
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB25
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB33
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB33
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB29
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"CONDITIONAL JUMP"| BB29
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB44
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB41
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB42
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69a79c | 0x69a7d7 | 15 |
| 1 | 0x69a7d8 | 0x69a7df | 2 |
| 2 | 0x69a7e0 | 0x69a7f3 | 5 |
| 3 | 0x69a7f4 | 0x69a7f7 | 1 |
| 4 | 0x69a7f8 | 0x69a7ff | 2 |
| 5 | 0x69a800 | 0x69a803 | 1 |
| 6 | 0x69a804 | 0x69a807 | 1 |
| 7 | 0x69a808 | 0x69a833 | 11 |
| 8 | 0x69a834 | 0x69a853 | 8 |
| 9 | 0x69a854 | 0x69a89f | 19 |
| 10 | 0x69a8a0 | 0x69a8ab | 3 |
| 11 | 0x69a8ac | 0x69a90b | 24 |
| 12 | 0x69a90c | 0x69a917 | 3 |
| 13 | 0x69a918 | 0x69a927 | 4 |
| 14 | 0x69a928 | 0x69a93f | 6 |
| 15 | 0x69a940 | 0x69a993 | 21 |
| 16 | 0x69a994 | 0x69a9ef | 23 |
| 17 | 0x69a9f0 | 0x69aa0b | 7 |
| 18 | 0x69aa0c | 0x69aa13 | 2 |
| 19 | 0x69aa14 | 0x69aa27 | 5 |
| 20 | 0x69aa28 | 0x69aa2b | 1 |
| 21 | 0x69aa2c | 0x69aa37 | 3 |
| 22 | 0x69aa38 | 0x69aa7f | 18 |
| 23 | 0x69aa80 | 0x69aad3 | 21 |
| 24 | 0x69aad4 | 0x69ab9b | 50 |
| 25 | 0x69ab9c | 0x69aba7 | 3 |
| 26 | 0x69aba8 | 0x69abef | 18 |
| 27 | 0x69abf0 | 0x69ac2f | 16 |
| 28 | 0x69ac30 | 0x69ac6f | 16 |
| 29 | 0x69ac70 | 0x69aceb | 31 |
| 30 | 0x69acec | 0x69acf3 | 2 |
| 31 | 0x69acf4 | 0x69acf7 | 1 |
| 32 | 0x69acf8 | 0x69ad27 | 12 |
| 33 | 0x69ad28 | 0x69ad2f | 2 |
| 34 | 0x69ad30 | 0x69ad5f | 12 |
| 35 | 0x69ad60 | 0x69ad67 | 2 |
| 36 | 0x69ad68 | 0x69ad7f | 6 |
| 37 | 0x69ad80 | 0x69adab | 11 |
| 38 | 0x69adac | 0x69adc3 | 6 |
| 39 | 0x69adc4 | 0x69ae47 | 33 |
| 40 | 0x69ae48 | 0x69ae4b | 1 |
| 41 | 0x69ae4c | 0x69ae6b | 8 |
| 42 | 0x69ae6c | 0x69ae87 | 7 |
| 43 | 0x69ae88 | 0x69aebb | 13 |
| 44 | 0x69aebc | 0x69aee3 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 4 | 9 |
| 4 | 10 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 13 | 18 |
| 18 | 19 |
| 23 | 24 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 34 | 35 |
| 35 | 36 |
| 37 | 38 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 48 | 53 |
| 53 | 55 |
| 55 | 56 |
| 55 | 57 |
| 55 | 58 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | left | bool |
| parameter | doWobble | typedef bool8 uchar |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x31b1f0, 8) |
| call_arg | callee: (ram, 0x320db0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000bad, 8) |
| call_arg | callee: (ram, 0x3269f0, 8) |
| call_arg | callee: (ram, 0x320db0, 8) |
| call_arg | callee: (ram, 0x32d800, 8) |
| call_arg | callee: (ram, 0x31dce0, 8) |
| call_arg | callee: (ram, 0x324f50, 8) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| call_arg | callee: (ram, 0x324f50, 8) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x32b820, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3234b0, 8) |
| call_arg | callee: (ram, 0x31ba60, 8) |

## Call Graph

```mermaid
flowchart LR
    DoFootLanded["DoFootLanded"]
    PlayFootSteps_caller["PlayFootSteps"]
    PlayFootSteps_caller --> DoFootLanded
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    DoFootLanded -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    DoFootLanded -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    DoFootLanded -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    Blood_callee["Blood"]
    DoFootLanded -->|"call"| Blood_callee
    AddPermanentShadow_callee["AddPermanentShadow"]
    DoFootLanded -->|"call"| AddPermanentShadow_callee
    LeavesFootsteps_callee["LeavesFootsteps"]
    DoFootLanded -->|"call"| LeavesFootsteps_callee
    AddPermanentShadow_callee["AddPermanentShadow"]
    DoFootLanded -->|"call"| AddPermanentShadow_callee
    CamNoRain_callee["CamNoRain"]
    DoFootLanded -->|"call"| CamNoRain_callee
    PlayerNoRain_callee["PlayerNoRain"]
    DoFootLanded -->|"call"| PlayerNoRain_callee
    GetIsOnScreen_callee["GetIsOnScreen"]
    DoFootLanded -->|"call"| GetIsOnScreen_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    DoFootLanded -->|"call"| FxPrtMult_c_callee
    rand_callee["rand"]
    DoFootLanded -->|"call"| rand_callee
    rand_callee["rand"]
    DoFootLanded -->|"call"| rand_callee
    AddParticle_callee["AddParticle"]
    DoFootLanded -->|"call"| AddParticle_callee
    AddParticle_callee["AddParticle"]
    DoFootLanded -->|"call"| AddParticle_callee
    GetIsOnScreen_callee["GetIsOnScreen"]
    DoFootLanded -->|"call"| GetIsOnScreen_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    DoFootLanded -->|"call"| FxPrtMult_c_callee
    ProducesFootDust_callee["ProducesFootDust"]
    DoFootLanded -->|"call"| ProducesFootDust_callee
    rand_callee["rand"]
    DoFootLanded -->|"call"| rand_callee
    rand_callee["rand"]
    DoFootLanded -->|"call"| rand_callee
    rand_callee["rand"]
    DoFootLanded -->|"call"| rand_callee
    rand_callee["rand"]
    DoFootLanded -->|"call"| rand_callee
    AddParticle_callee["AddParticle"]
    DoFootLanded -->|"call"| AddParticle_callee
    IsShallowWater_callee["IsShallowWater"]
    DoFootLanded -->|"call"| IsShallowWater_callee
    GetWaterLevel_callee["GetWaterLevel"]
    DoFootLanded -->|"call"| GetWaterLevel_callee
    sinf_callee["sinf"]
    DoFootLanded -->|"call"| sinf_callee
    cosf_callee["cosf"]
    DoFootLanded -->|"call"| cosf_callee
    TriggerFootSplash_callee["TriggerFootSplash"]
    DoFootLanded -->|"call"| TriggerFootSplash_callee
    AddAudioEvent_callee["AddAudioEvent"]
    DoFootLanded -->|"call"| AddAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayFootSteps` | `CPed` | `0x699078` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x69a7e8` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69a80c` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69a818` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `Blood` | `CLocalisation` | `0x31b1f0` | `0x69a8a0` | No | Yes | Blood |
| `AddPermanentShadow` | `CShadows` | `0x320db0` | `0x69a8fc` | No | Yes | AddPermanentShadow |
| `LeavesFootsteps` | `SurfaceInfos_c` | `0x3269f0` | `0x69a934` | No | Yes | LeavesFootsteps |
| `AddPermanentShadow` | `CShadows` | `0x320db0` | `0x69a9ec` | No | Yes | AddPermanentShadow |
| `CamNoRain` | `CCullZones` | `0x32d800` | `0x69aa0c` | No | Yes | CamNoRain |
| `PlayerNoRain` | `CCullZones` | `0x31dce0` | `0x69aa14` | No | Yes | PlayerNoRain |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x69aa30` | No | Yes | GetIsOnScreen |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x69aaa4` | No | Yes | FxPrtMult_c |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x69aae4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x69ab00` | No | Yes | rand |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x69ab68` | No | Yes | AddParticle |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x69ab90` | No | Yes | AddParticle |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x69aba0` | No | Yes | GetIsOnScreen |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x69ac14` | No | Yes | FxPrtMult_c |
| `ProducesFootDust` | `SurfaceInfos_c` | `0x32b820` | `0x69ac24` | No | Yes | ProducesFootDust |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x69ac80` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x69ac9c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x69acb8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x69accc` | No | Yes | rand |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x69ad1c` | No | Yes | AddParticle |
| `IsShallowWater` | `SurfaceInfos_c` | `0x3234b0` | `0x69ad74` | No | Yes | IsShallowWater |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x69adfc` | No | Yes | GetWaterLevel |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x69ae54` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x69ae60` | No | Yes | cosf |
| `TriggerFootSplash` | `Fx_c` | `0x318ef0` | `0x69ae94` | No | Yes | TriggerFootSplash |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x324910` | `0x69aeb8` | No | Yes | AddAudioEvent |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cc28` | — | — | INDIRECTION | No | Yes |
| `0x8e25f8` | — | — | DATA | No | Yes |
| `0x699620` | CPed::PlayFootSteps | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69968c` | CPed::PlayFootSteps | CPed | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
