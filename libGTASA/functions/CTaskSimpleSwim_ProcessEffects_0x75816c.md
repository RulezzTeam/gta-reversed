# Function: `ProcessEffects`

> **Qualified Name:** `CTaskSimpleSwim::ProcessEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75816c` |
| **Signature** | `void ProcessEffects(CTaskSimpleSwim * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleSwim` |
| **Class** | `CTaskSimpleSwim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 404 |
| **Body Range** | `0x75816c` .. `0x7587bb` |

## Function Metadata

**Comment:**

TaskPlayer.cpp:2808
DWARF DIE: 1026964
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessEffects(CTaskSimpleSwim * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75816c
 * Qualified namespace: CTaskSimpleSwim
 * Class / struct (namespace): CTaskSimpleSwim
 * Signature: void ProcessEffects(CTaskSimpleSwim * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: RwMatrixCreate @ 0x32f880 | (global)
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * CALLEE: SetMatrix @ 0x31b450 | FxSystem_c
 * CALLEE: SetLocalParticles @ 0x32c550 | FxSystem_c
 * CALLEE: RwMatrixDestroy @ 0x31e4c0 | (global)
 * CALLEE: TriggerWaterSplash @ 0x3280d0 | Fx_c
 * CALLEE: AddAudioEvent @ 0x324910 | CAEPedAudioEntity
 * CALLEE: GetAngleBetweenPoints @ 0x329970 | CGeneral
 * CALLEE: LimitAngle @ 0x330360 | CGeneral
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: PlayAndKill @ 0x3263d0 | FxSystem_c
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * CALLEE: CopyParentMatrix @ 0x32ade0 | FxSystem_c
 * CALLEE: Play @ 0x31b460 | FxSystem_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * TYPE: ushort | ushort
 * TYPE: short | short
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CAEPedAudioEntity * | CAEPedAudioEntity
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: uint | uint
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: bool | bool
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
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
 * TYPE: CPed * | CPed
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
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPlayer.cpp:2808
   DWARF DIE: 1026964
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessEffects(CTaskSimpleSwim * this, CPed * pPed) */

void __thiscall CTaskSimpleSwim::ProcessEffects(CTaskSimpleSwim *this,CPed *pPed)

{
  CAEPedAudioEntity *this_00;
  CSimpleTransform *pCVar1;
  short sVar2;
  ushort uVar3;
  CSimpleTransform *pCVar4;
  bool bVar5;
  RwInt32 RVar6;
  RwInt32 RVar7;
  RwInt32 RVar8;
  RwInt32 RVar9;
  uint uVar10;
  RpHAnimHierarchy *pRVar11;
  RwMatrix *pRVar12;
  RwMatrix *pRVar13;
  RwMatrix *pRVar14;
  RwMatrix *pRVar15;
  FxSystem_c *pFVar16;
  tAudioEvent AudioEvent;
  CMatrix *pCVar17;
  int iVar18;
  float fVar19;
  RwReal RVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  RwV3d local_c0;
  FxPrtMult_c local_b0;
  RwV3d local_90;
  
                    /* Unresolved local var: CVector ripplePos@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar17 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar17 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
    fVar19 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
                    /* Begin: inline float Sin(float f) */
    fVar22 = sinf(fVar19);
    fVar22 = -fVar22;
                    /* Begin: inline float Cos(float f) */
    fVar19 = cosf(fVar19);
    fVar21 = 0.0;
    pCVar4 = pCVar1;
  }
  else {
    fVar22 = pCVar17->xy;
    fVar19 = pCVar17->yy;
    fVar21 = pCVar17->zy;
    pCVar4 = (CSimpleTransform *)&pCVar17->tx;
  }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar23 = (pCVar4->m_translate).super_RwV3d.x + fVar22 * 0.4;
  fVar22 = (pCVar4->m_translate).super_RwV3d.y + fVar19 * 0.4;
  if (pPed->m_pPlayerData == (CPlayerPedData *)0x0) {
    RVar20 = (pCVar4->m_translate).super_RwV3d.z + fVar21 * 0.4 + 0.5;
    sVar2 = this->m_nSwimState;
  }
  else {
    RVar20 = pPed->m_pPlayerData->m_waterHeight;
    sVar2 = this->m_nSwimState;
  }
  local_90.x = fVar23;
  local_90.y = fVar22;
  local_90.z = RVar20;
  if (sVar2 != 0) {
                    /* Begin: inline void DestroyFxSystem(CTaskSimpleSwim * this) */
    if (this->m_pFxSys != (FxSystem_c *)0x0) {
      FxSystem_c::Kill(this->m_pFxSys);
      this->m_pFxSys = (FxSystem_c *)0x0;
    }
    goto LAB_0075827c;
  }
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: RwMatrix * pMat@[???] */
  pRVar12 = RwMatrixCreate();
  (pRVar12->pos).x = fVar23;
  (pRVar12->pos).y = fVar22;
  (pRVar12->pos).z = RVar20;
  RwMatrixUpdate(pRVar12);
  pFVar16 = this->m_pFxSys;
  if (pFVar16 == (FxSystem_c *)0x0) {
    local_b0.m_red = 0.0;
    local_b0.m_green = 0.0;
                    /* Begin: inline void CreateFxSystem(CTaskSimpleSwim * this, CPed * pPed,
                       RwMatrix * pMat)
                       Unresolved local var: CVector offset@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_b0.m_blue = 0.0;
    pFVar16 = FxManager_c::CreateFxSystem(&g_fxMan,"water_ripples",(RwV3d *)&local_b0,pRVar12,'\0');
    this->m_pFxSys = pFVar16;
    if (pFVar16 != (FxSystem_c *)0x0) {
      FxSystem_c::CopyParentMatrix(pFVar16);
      FxSystem_c::Play(this->m_pFxSys);
      pFVar16 = this->m_pFxSys;
      if (pFVar16 != (FxSystem_c *)0x0) goto LAB_00758260;
    }
  }
  else {
LAB_00758260:
    FxSystem_c::SetMatrix(pFVar16,pRVar12);
    FxSystem_c::SetLocalParticles(this->m_pFxSys,'\x01');
  }
  RwMatrixDestroy(pRVar12);
LAB_0075827c:
  uVar3 = this->m_nSwimState;
  if (uVar3 == 3) {
    if (this->m_playedDiveSplash != '\0') {
      return;
    }
    local_b0.m_green = local_90.y;
    local_b0.m_red = local_90.x;
                    /* Begin: lexical_block_7
                       Unresolved local var: CVector splashPos@[???] */
    local_b0.m_blue = local_90.z;
    Fx_c::TriggerWaterSplash(&g_fx,(CVector *)&local_b0);
    this->m_playedDiveSplash = '\x01';
    AudioEvent = 0x4b;
  }
  else {
    this->m_playedDiveSplash = '\0';
    if (1 < uVar3 - 1) {
      if (uVar3 != 4) {
        return;
      }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (100 < CTimer::m_snTimeInMilliseconds - this->m_nLastParticleTime) {
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: int32 chance@[???] */
        this->m_nLastParticleTime = CTimer::m_snTimeInMilliseconds;
        bVar5 = CPed::IsPlayer(pPed);
        if (bVar5) {
                    /* Begin: lexical_block_9_0
                       Unresolved local var: float fBreathRatio@[???] */
          fVar19 = pPed->m_pPlayerData->m_fBreath;
          fVar22 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_BREATH_UNDERWATER);
          iVar18 = (int)((100.0 - (fVar19 / fVar22) * 100.0) / 3.0);
        }
        else {
          iVar18 = 5;
        }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar10 = rand();
        if ((int)((float)(uVar10 & 0xffff) * 1.5258789e-05 * 100.0) < iVar18) {
                    /* Begin: lexical_block_9_2
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: CVector vel@[???]
                       Unresolved local var: RwMatrix * pNodeMatrix@[???]
                       Unresolved local var: CVector headPos@[???] */
          pRVar11 = GetAnimHierarchyFromSkinClump
                              ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject);
          pRVar12 = RpHAnimHierarchyGetMatrixArray(pRVar11);
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
          local_b0.m_blue = pRVar12[3].pos.z;
          local_b0.m_red = pRVar12[3].pos.x;
          local_b0.m_green = pRVar12[3].pos.y;
          if (((ProcessEffects(CPed*)::fxMults & 1) == 0) &&
             (iVar18 = __cxa_guard_acquire(&ProcessEffects(CPed*)::fxMults), iVar18 != 0)) {
            FxPrtMult_c::FxPrtMult_c(&ProcessEffects::fxMults,1.0,1.0,1.0,0.25,0.3,0.0,0.5);
            __cxa_guard_release(&ProcessEffects(CPed*)::fxMults);
          }
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
          local_c0.z = 2.0;
          local_c0.x = 0.0;
          local_c0.y = 0.0;
          FxSystem_c::AddParticle
                    (g_fx.m_fxSysBubble,(RwV3d *)&local_b0,&local_c0,0.0,&ProcessEffects::fxMults,
                     -1.0,1.2,0.6,'\0');
          return;
        }
        return;
      }
      return;
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (100 < CTimer::m_snTimeInMilliseconds - this->m_nLastParticleTime) {
                    /* Begin: lexical_block_11
                       Unresolved local var: CVector forward@[???]
                       Unresolved local var: float angle@[???]
                       Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: CVector vel@[???] */
      this->m_nLastParticleTime = CTimer::m_snTimeInMilliseconds;
      pCVar17 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      fVar22 = CGeneral::GetAngleBetweenPoints(pCVar17->xy,pCVar17->yy,0.0,0.0);
      fVar22 = CGeneral::LimitAngle(fVar22);
      FxPrtMult_c::FxPrtMult_c(&local_b0,1.0,1.0,1.0,0.2,0.4,0.0,0.5);
      local_c0.x = 0.0;
      local_c0.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_c0.z = 0.0;
      FxSystem_c::AddParticle
                (g_fx.m_fxSysWake,&local_90,&local_c0,0.0,&local_b0,fVar22 + 180.0,1.2,0.6,'\0');
    }
    this_00 = &pPed->m_PedAudioEntity;
    CAEPedAudioEntity::AddAudioEvent(this_00,0x4c,0.0,1.0,(CPhysical *)0x0,'\0',0,0);
    if (this->m_nSwimState != 2) {
      return;
    }
                    /* Begin: lexical_block_12
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 boneId@[???]
                       Unresolved local var: float pedZ@[???]
                       Unresolved local var: RwV3d * pRHandPos@[???]
                       Unresolved local var: RwV3d * pLHandPos@[???]
                       Unresolved local var: RwV3d * pRFootPos@[???]
                       Unresolved local var: RwV3d * pLFootPos@[???] */
    pRVar11 = GetAnimHierarchyFromSkinClump
                        ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject);
    RVar6 = RpHAnimIDGetIndex(pRVar11,0x18);
    pRVar12 = RpHAnimHierarchyGetMatrixArray(pRVar11);
    RVar7 = RpHAnimIDGetIndex(pRVar11,0x22);
    pRVar13 = RpHAnimHierarchyGetMatrixArray(pRVar11);
    RVar8 = RpHAnimIDGetIndex(pRVar11,0x35);
    pRVar14 = RpHAnimHierarchyGetMatrixArray(pRVar11);
    RVar9 = RpHAnimIDGetIndex(pRVar11,0x2b);
    pRVar15 = RpHAnimHierarchyGetMatrixArray(pRVar11);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar17 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar17 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar17->tx;
    }
    fVar22 = (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: lexical_block_12_3 - Disjoint
                       Unresolved local var: FxSystem_c * fxSysPtr@[???] */
    if ((ABS(pRVar12[RVar6].pos.z - fVar22) < 0.05) &&
       (pFVar16 = FxManager_c::CreateFxSystem
                            (&g_fxMan,"water_swim",&pRVar12[RVar6].pos,(RwMatrix *)0x0,'\0'),
       pFVar16 != (FxSystem_c *)0x0)) {
      FxSystem_c::PlayAndKill(pFVar16);
      CAEPedAudioEntity::AddAudioEvent(this_00,0x4a,0.0,1.0,(CPhysical *)0x0,'\0',0,0);
    }
                    /* Begin: lexical_block_12_5 - Disjoint
                       Unresolved local var: FxSystem_c * fxSysPtr@[???] */
    if ((ABS(pRVar13[RVar7].pos.z - fVar22) < 0.05) &&
       (pFVar16 = FxManager_c::CreateFxSystem
                            (&g_fxMan,"water_swim",&pRVar13[RVar7].pos,(RwMatrix *)0x0,'\0'),
       pFVar16 != (FxSystem_c *)0x0)) {
      FxSystem_c::PlayAndKill(pFVar16);
      CAEPedAudioEntity::AddAudioEvent(this_00,0x4a,0.0,1.0,(CPhysical *)0x0,'\0',0,0);
    }
                    /* Begin: lexical_block_12_7 - Disjoint
                       Unresolved local var: FxSystem_c * fxSysPtr@[???] */
    if ((ABS(pRVar14[RVar8].pos.z - fVar22) < 0.05) &&
       (pFVar16 = FxManager_c::CreateFxSystem
                            (&g_fxMan,"water_swim",&pRVar14[RVar8].pos,(RwMatrix *)0x0,'\0'),
       pFVar16 != (FxSystem_c *)0x0)) {
      FxSystem_c::PlayAndKill(pFVar16);
      CAEPedAudioEntity::AddAudioEvent(this_00,0x4a,0.0,1.0,(CPhysical *)0x0,'\0',0,0);
    }
    if (0.05 <= ABS(pRVar15[RVar9].pos.z - fVar22)) {
      return;
    }
                    /* Begin: lexical_block_12_9 - Disjoint
                       Unresolved local var: FxSystem_c * fxSysPtr@[???] */
    pFVar16 = FxManager_c::CreateFxSystem
                        (&g_fxMan,"water_swim",&pRVar15[RVar9].pos,(RwMatrix *)0x0,'\0');
    if (pFVar16 == (FxSystem_c *)0x0) {
      return;
    }
    FxSystem_c::PlayAndKill(pFVar16);
    AudioEvent = 0x4a;
  }
  CAEPedAudioEntity::AddAudioEvent
            (&pPed->m_PedAudioEntity,AudioEvent,0.0,1.0,(CPhysical *)0x0,'\0',0,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75816c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x75816c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x758198` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x758198` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x758198` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(unique, 0x10000320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x758198` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(unique, 0x1000064a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x758198` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000072c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x75819c` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x75819c` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x75819c` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(unique, 0x1000065a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x75819c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000073c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7581a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7581a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x7581ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7581b4` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15 | `0x7581b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 16 | `0x7581b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7581b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7581b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x7581b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7581bc` | **BRANCH** | `` | `(ram, 0x7581dc, 1)` | Unconditional jump to target address |
| 21 | `0x7581bc` | **COPY** | `(unique, 0x10000830, 8)` | `(unique, 0x10000870, 8)` | Direct copy/assignment of a value |
| 22 | `0x7581bc` | **CAST** | `(unique, 0x10000870, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 23 | `0x7581c0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x7581c0` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7581c0` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7581c0` | **PTRSUB** | `(unique, 0x1000074c, 8)` | `(unique, 0x1000066a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7581c0` | **PTRSUB** | `(unique, 0x100007bc, 8)` | `(unique, 0x1000074c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7581c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007bc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7581c8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 30 | `0x7581c8` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7581c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7581c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7581c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7581c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7581c8` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7581c8` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7581c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7581cc` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 39 | `0x7581d4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 40 | `0x7581d4` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7581d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7581d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7581d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7581d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7581d4` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7581d4` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7581d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7581d8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x7581d8` | **COPY** | `(unique, 0x10000838, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 50 | `0x7581dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7581dc` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7581dc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7581dc` | **MULTIEQUAL** | `(unique, 0x10000268, 8)` | `(unique, 0x10000830, 8), (unique, 0x10000838, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7581dc` | **MULTIEQUAL** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (ram, 0xd9f588, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7581dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7581dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x7581dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7581dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7581dc` | **MULTIEQUAL** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (ram, 0xb062b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7581dc` | **MULTIEQUAL** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (ram, 0xb06310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7581dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7581e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000075c, 8)` | Load value from memory address |
| 63 | `0x7581e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 64 | `0x7581e4` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7581e4` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7581e4` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(unique, 0x10000370, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7581e4` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(unique, 0x10000378, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7581e4` | **PTRSUB** | `(unique, 0x1000075c, 8)` | `(unique, 0x1000067a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7581e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000682, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7581e8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x7581e8` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7581e8` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(unique, 0x10000388, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7581e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000692, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7581ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 75 | `0x7581ec` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 76 | `0x7581f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 77 | `0x7581f0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x7581f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 79 | `0x7581f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 80 | `0x758200` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x758200` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x758204` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 83 | `0x758204` | **CBRANCH** | `` | `(ram, 0x75822c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x758208` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x758208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x758210` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 87 | `0x758210` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x758218` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x758218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x75821c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x75821c` | **CBRANCH** | `` | `(ram, 0x75827c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x758220` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 93 | `0x758220` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x758220` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x758220` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x758220` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x758220` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x758220` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000864, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x758220` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000868, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x758220` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000086c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x758220` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x758220` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x758220` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x758224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 105 | `0x758224` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x758224` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x758224` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x758224` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x758224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x758228` | **BRANCH** | `` | `(ram, 0x75827c, 1)` | Unconditional jump to target address |
| 111 | `0x758230` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 112 | `0x75823c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 113 | `0x75823c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x758240` | **INT_NOTEQUAL** | `(unique, 0x100007ec, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 115 | `0x758240` | **CBRANCH** | `` | `(ram, 0x758218, 1), (unique, 0x100007ec, 1)` | Conditional branch based on boolean condition |
| 116 | `0x758240` | **MULTIEQUAL** | `(unique, 0x100007e8, 4)` | `(register, 0x5000, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x758240` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x758240` | **COPY** | `(unique, 0x10000864, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 119 | `0x758240` | **COPY** | `(unique, 0x10000868, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 120 | `0x758240` | **COPY** | `(unique, 0x1000086c, 4)` | `(unique, 0x100007e8, 4)` | Direct copy/assignment of a value |
| 121 | `0x758244` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f880, 8)` | Direct function call |
| 122 | `0x758244` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x758244` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x758244` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x758244` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x758244` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x758244` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000864, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x758244` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000868, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x758244` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000086c, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x758244` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x758244` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x758244` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x75824c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d0, 8), (register, 0x5140, 4)` | Store value to memory address |
| 134 | `0x75824c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4)` | Store value to memory address |
| 135 | `0x75824c` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x75824c` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x75824c` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x75824c` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x75824c` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x75824c` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x75824c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x75824c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x75824c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x75824c` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x75824c` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x75824c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x758250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100007e8, 4)` | Store value to memory address |
| 148 | `0x758250` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x758250` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x758250` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x758250` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x758250` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x758250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x758254` | **CALL** | `` | `(ram, 0x325bf0, 8), (register, 0x4000, 8)` | Direct function call |
| 155 | `0x758254` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x758254` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x758254` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x758254` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x758254` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x758254` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x758254` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x758254` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x758254` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x758254` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x758254` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x758258` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x758258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x75825c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 169 | `0x75825c` | **CBRANCH** | `` | `(ram, 0x75865c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 170 | `0x758260` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x758260` | **MULTIEQUAL** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (ram, 0xd9f588, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x758260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x758260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x758260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x758260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x758260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x758260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x758260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x758260` | **MULTIEQUAL** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (ram, 0xb062b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x758260` | **MULTIEQUAL** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (ram, 0xb06310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x758260` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x758264` | **CALL** | `` | `(ram, 0x31b450, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 183 | `0x758264` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x758264` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x758264` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x758264` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x758264` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x758264` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x758264` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x758264` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x758264` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x758264` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x758264` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x758268` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x758268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x758270` | **CALL** | `` | `(ram, 0x32c550, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 197 | `0x758270` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x758270` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x758270` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x758270` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x758270` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x758270` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x758270` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x758270` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x758270` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x758270` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x758270` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x758274` | **MULTIEQUAL** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (ram, 0xd9f588, 1), (ram, 0xd9f588, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x758274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x758274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x758274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x758274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x758274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x758274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x758274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x758274` | **MULTIEQUAL** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (ram, 0xb062b8, 8), (ram, 0xb062b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x758274` | **MULTIEQUAL** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (ram, 0xb06310, 8), (ram, 0xb06310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x758274` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x758278` | **CALL** | `` | `(ram, 0x31e4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 220 | `0x758278` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x758278` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x758278` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x758278` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x758278` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x758278` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x758278` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x758278` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x758278` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x758278` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x758278` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x75827c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 232 | `0x75827c` | **MULTIEQUAL** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (ram, 0xd9f588, 1), (ram, 0xd9f588, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x75827c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x75827c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x75827c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x75827c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x75827c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000864, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x75827c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000868, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x75827c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000086c, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x75827c` | **MULTIEQUAL** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (ram, 0xb062b8, 8), (ram, 0xb062b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x75827c` | **MULTIEQUAL** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (ram, 0xb06310, 8), (ram, 0xb06310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x75827c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x75827c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x758280` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 245 | `0x758280` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 246 | `0x758284` | **CBRANCH** | `` | `(ram, 0x7582e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 247 | `0x758288` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 248 | `0x758288` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x75828c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 250 | `0x75828c` | **CBRANCH** | `` | `(ram, 0x758794, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 251 | `0x758294` | **PIECE** | `(unique, 0x10000270, 8)` | `(unique, 0x10000274, 4), (unique, 0x10000270, 4)` | Concatenate two values into a larger one |
| 252 | `0x758294` | **COPY** | `(unique, 0x10000274, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 253 | `0x758294` | **COPY** | `(unique, 0x10000270, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 254 | `0x75829c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7582a0` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 256 | `0x7582ac` | **CALL** | `` | `(ram, 0x3280d0, 8), (unique, 0x100002c0, 8), (unique, 0x100008a0, 8)` | Direct function call |
| 257 | `0x7582ac` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7582ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7582ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7582ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10000270, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7582ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7582ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7582ac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7582ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7582ac` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7582ac` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7582ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7582ac` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7582ac` | **CAST** | `(unique, 0x100008a0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 270 | `0x7582b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 271 | `0x7582b4` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7582b4` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7582b4` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7582b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7582b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7582c0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4b, 4)` | Direct copy/assignment of a value |
| 277 | `0x7582c8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7582c8` | **MULTIEQUAL** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (ram, 0xd9f588, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7582c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7582c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7582c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7582c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7582c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7582c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7582c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x7582c8` | **MULTIEQUAL** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (ram, 0xb062b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7582c8` | **MULTIEQUAL** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (ram, 0xb06310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7582c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7582c8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4008, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7582d8` | **CALL** | `` | `(ram, 0x324910, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 291 | `0x7582d8` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7582d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7582d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7582d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7582d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7582d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7582d8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7582d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7582d8` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7582d8` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7582d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7582e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 303 | `0x7582e4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 304 | `0x7582e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 305 | `0x7582e8` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7582e8` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7582e8` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7582e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7582e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7582ec` | **CBRANCH** | `` | `(ram, 0x7585f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 311 | `0x7582f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 312 | `0x7582f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x758300` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 314 | `0x758304` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x64, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 315 | `0x758308` | **CBRANCH** | `` | `(ram, 0x75839c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 316 | `0x75830c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 317 | `0x75830c` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x75830c` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x75830c` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x75830c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x75830c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x758310` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 323 | `0x758310` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x758310` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(unique, 0x10000448, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x758310` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(unique, 0x100006b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x758310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000774, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x75831c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 328 | `0x75831c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 329 | `0x75831c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x75831c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x758320` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x329970, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 332 | `0x758320` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x758320` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x758320` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x758320` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x758320` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x758320` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x758320` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x758320` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x758320` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x758324` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330360, 8), (register, 0x5000, 4)` | Direct function call |
| 342 | `0x758324` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x758324` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x758324` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x758324` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x758324` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x758324` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x758324` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x758324` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x758324` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x75833c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point addition |
| 352 | `0x758344` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x758358` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (co...` | Direct function call |
| 354 | `0x758358` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x758358` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x758358` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x758358` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x758358` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x758358` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x758358` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x758358` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x758358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x75836c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x758384` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x758390` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 366 | `0x758390` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 367 | `0x758390` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 368 | `0x758394` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 369 | `0x758398` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb06310, 8), (unique, 0x23700, 8), (regist...` | Direct function call |
| 370 | `0x758398` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x758398` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x758398` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x758398` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x758398` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x758398` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x758398` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x758398` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x758398` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x758398` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x758398` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x75839c` | **MULTIEQUAL** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (ram, 0xd9f588, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x75839c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x75839c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x75839c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x75839c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x75839c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x75839c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x75839c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x75839c` | **MULTIEQUAL** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (ram, 0xb062b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x75839c` | **MULTIEQUAL** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (ram, 0xb06310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x75839c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x75839c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x7583c0` | **CALL** | `` | `(ram, 0x324910, 8), (unique, 0x23700, 8), (const, 0x4c, 4), (const, 0...` | Direct function call |
| 394 | `0x7583c0` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7583c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7583c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7583c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7583c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7583c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7583c0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7583c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7583c0` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7583c0` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7583c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7583c4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 406 | `0x7583c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x7583c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| 408 | `0x7583cc` | **CBRANCH** | `` | `(ram, 0x758794, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 409 | `0x7583d0` | **LOAD** | `(unique, 0x10000890, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 410 | `0x7583d0` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x7583d0` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(unique, 0x10000490, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x7583d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x7583d0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000890, 8)` | Type cast without changing bit representation |
| 414 | `0x7583d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 415 | `0x7583d4` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7583d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7583d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7583d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7583d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7583d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7583d4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7583d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7583d4` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7583d4` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7583d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7583e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x18, 4)` | Direct function call |
| 427 | `0x7583e0` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7583e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7583e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7583e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7583e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7583e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7583e0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7583e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7583e0` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7583e0` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7583e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7583ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 439 | `0x7583ec` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7583ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7583ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7583ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7583ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7583ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7583ec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7583ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7583ec` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7583ec` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7583ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7583fc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 451 | `0x7583fc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 452 | `0x758400` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x22, 4)` | Direct function call |
| 453 | `0x758400` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x758400` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x758400` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x758400` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x758400` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x758400` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x758400` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x758400` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x758400` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x758400` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x758400` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x75840c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 465 | `0x75840c` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x75840c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x75840c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x75840c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x75840c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x75840c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x75840c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x75840c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x75840c` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x75840c` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x75840c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x758410` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 477 | `0x758410` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 478 | `0x758420` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x35, 4)` | Direct function call |
| 479 | `0x758420` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x758420` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x758420` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x758420` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x758420` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x758420` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x758420` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x758420` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x758420` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x758420` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x758420` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x75842c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 491 | `0x75842c` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x75842c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x75842c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x75842c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x75842c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x75842c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x75842c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x75842c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x75842c` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x75842c` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x75842c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x75843c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x2b, 4)` | Direct function call |
| 503 | `0x75843c` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x75843c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x75843c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x75843c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x75843c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x75843c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x75843c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x75843c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x75843c` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x75843c` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x75843c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x758448` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 515 | `0x758448` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x758448` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x758448` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x758448` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x758448` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x758448` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x758448` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x758448` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x758448` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x758448` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x758448` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x75844c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 527 | `0x75844c` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x75844c` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(unique, 0x100004c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x75844c` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(unique, 0x100006d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x75844c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000078c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x758454` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 532 | `0x758454` | **PTRADD** | `(unique, 0x100004f0, 8)` | `(register, 0x4000, 8), (register, 0x40e0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x758454` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x100004f0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x758454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x75845c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x758460` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 537 | `0x758464` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 538 | `0x758464` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000820, 8), (unique, 0x10000828, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x758464` | **COPY** | `(unique, 0x10000820, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 540 | `0x758464` | **COPY** | `(unique, 0x10000828, 8)` | `(unique, 0x10000898, 8)` | Direct copy/assignment of a value |
| 541 | `0x758464` | **CAST** | `(unique, 0x10000898, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 542 | `0x758468` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 543 | `0x758468` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x758468` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(unique, 0x10000510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x758468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x758474` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 547 | `0x758478` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 548 | `0x75847c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| 549 | `0x758480` | **CBRANCH** | `` | `(ram, 0x7584d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 550 | `0x758490` | **PTRADD** | `(unique, 0x10000520, 8)` | `(register, 0x4000, 8), (register, 0x40e0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 551 | `0x758490` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000520, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x7584a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x100002c8, 8), (unique, 0x100002a0, 8),...` | Direct function call |
| 553 | `0x7584a0` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7584a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7584a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7584a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7584a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7584a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7584a0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7584a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7584a0` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7584a0` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7584a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7584a0` | **COPY** | `(unique, 0x100002a0, 8)` | `(const, 0x860d5d, 8)` | Direct copy/assignment of a value |
| 565 | `0x7584a0` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x7584a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 567 | `0x7584a4` | **CBRANCH** | `` | `(ram, 0x7584d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 568 | `0x7584a8` | **CALL** | `` | `(ram, 0x3263d0, 8), (register, 0x4000, 8)` | Direct function call |
| 569 | `0x7584a8` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7584a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7584a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7584a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7584a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7584a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7584a8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7584a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7584a8` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7584a8` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7584a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7584cc` | **CALL** | `` | `(ram, 0x324910, 8), (unique, 0x23700, 8), (const, 0x4a, 4), (const, 0...` | Direct function call |
| 581 | `0x7584cc` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7584cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7584cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7584cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7584cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7584cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7584cc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7584cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7584cc` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7584cc` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7584cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7584d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 593 | `0x7584d0` | **MULTIEQUAL** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (ram, 0xd9f588, 1), (ram, 0xd9f588, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x7584d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x7584d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x7584d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x7584d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x7584d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x7584d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x7584d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x7584d0` | **MULTIEQUAL** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (ram, 0xb062b8, 8), (ram, 0xb062b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x7584d0` | **MULTIEQUAL** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (ram, 0xb06310, 8), (ram, 0xb06310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x7584d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x7584d0` | **PTRADD** | `(unique, 0x10000530, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 605 | `0x7584d0` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0x10000530, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x7584d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000538, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x7584d4` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 608 | `0x7584d4` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 609 | `0x7584d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 610 | `0x7584dc` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 611 | `0x7584e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| 612 | `0x7584e4` | **CBRANCH** | `` | `(ram, 0x758534, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 613 | `0x7584f4` | **PTRADD** | `(unique, 0x10000548, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 614 | `0x7584f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000548, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x758504` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x100002d0, 8), (unique, 0x100002a8, 8),...` | Direct function call |
| 616 | `0x758504` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x758504` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x758504` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x758504` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x758504` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x758504` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x758504` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x758504` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x758504` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x758504` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x758504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x758504` | **COPY** | `(unique, 0x100002a8, 8)` | `(const, 0x860d5d, 8)` | Direct copy/assignment of a value |
| 628 | `0x758504` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x758508` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 630 | `0x758508` | **CBRANCH** | `` | `(ram, 0x758534, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 631 | `0x75850c` | **CALL** | `` | `(ram, 0x3263d0, 8), (register, 0x4000, 8)` | Direct function call |
| 632 | `0x75850c` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x75850c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x75850c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x75850c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x75850c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x75850c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x75850c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x75850c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x75850c` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x75850c` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x75850c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x758530` | **CALL** | `` | `(ram, 0x324910, 8), (unique, 0x23700, 8), (const, 0x4a, 4), (const, 0...` | Direct function call |
| 644 | `0x758530` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x758530` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x758530` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x758530` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x758530` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x758530` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x758530` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x758530` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x758530` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x758530` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x758530` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x758534` | **MULTIEQUAL** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (ram, 0xd9f588, 1), (ram, 0xd9f588, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x758534` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x758534` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x758534` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x758534` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x758534` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x758534` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x758534` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x758534` | **MULTIEQUAL** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (ram, 0xb062b8, 8), (ram, 0xb062b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x758534` | **MULTIEQUAL** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (ram, 0xb06310, 8), (ram, 0xb06310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x758534` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x758538` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 667 | `0x758538` | **PTRADD** | `(unique, 0x10000560, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 668 | `0x758538` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0x10000560, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x758538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000568, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x75853c` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 671 | `0x75853c` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 672 | `0x758540` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 673 | `0x758544` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 674 | `0x758548` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| 675 | `0x75854c` | **CBRANCH** | `` | `(ram, 0x7585a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 676 | `0x758560` | **PTRADD** | `(unique, 0x10000580, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 677 | `0x758560` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000580, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x758570` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x100002d8, 8), (unique, 0x100002b0, 8),...` | Direct function call |
| 679 | `0x758570` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x758570` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x758570` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x758570` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x758570` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x758570` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x758570` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x758570` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x758570` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x758570` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x758570` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x758570` | **COPY** | `(unique, 0x100002b0, 8)` | `(const, 0x860d5d, 8)` | Direct copy/assignment of a value |
| 691 | `0x758570` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x758574` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 693 | `0x758574` | **CBRANCH** | `` | `(ram, 0x7585a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 694 | `0x758578` | **CALL** | `` | `(ram, 0x3263d0, 8), (register, 0x4000, 8)` | Direct function call |
| 695 | `0x758578` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x758578` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x758578` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x758578` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x758578` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x758578` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x758578` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x758578` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x758578` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x758578` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x758578` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x75859c` | **CALL** | `` | `(ram, 0x324910, 8), (unique, 0x23700, 8), (const, 0x4a, 4), (const, 0...` | Direct function call |
| 707 | `0x75859c` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x75859c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x75859c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x75859c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x75859c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x75859c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x75859c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x75859c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x75859c` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x75859c` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x75859c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7585a0` | **MULTIEQUAL** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (ram, 0xd9f588, 1), (ram, 0xd9f588, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x7585a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x7585a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x7585a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x7585a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x7585a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x7585a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x7585a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x7585a0` | **MULTIEQUAL** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (ram, 0xb062b8, 8), (ram, 0xb062b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x7585a0` | **MULTIEQUAL** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (ram, 0xb06310, 8), (ram, 0xb06310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x7585a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x7585a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 730 | `0x7585a4` | **PTRADD** | `(unique, 0x10000598, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 731 | `0x7585a4` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(unique, 0x10000598, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x7585a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x7585a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 734 | `0x7585ac` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 735 | `0x7585b0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 736 | `0x7585b4` | **CBRANCH** | `` | `(ram, 0x758794, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 737 | `0x7585c8` | **PTRADD** | `(unique, 0x100005b8, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 738 | `0x7585c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005b8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x7585d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x100002e0, 8), (unique, 0x100002b8, 8),...` | Direct function call |
| 740 | `0x7585d8` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7585d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7585d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7585d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7585d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7585d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7585d8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7585d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7585d8` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7585d8` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7585d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7585d8` | **COPY** | `(unique, 0x100002b8, 8)` | `(const, 0x860d5d, 8)` | Direct copy/assignment of a value |
| 752 | `0x7585d8` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x7585dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 754 | `0x7585dc` | **CBRANCH** | `` | `(ram, 0x758794, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 755 | `0x7585e0` | **CALL** | `` | `(ram, 0x3263d0, 8), (register, 0x4000, 8)` | Direct function call |
| 756 | `0x7585e0` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7585e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7585e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7585e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7585e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x7585e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7585e0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x7585e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7585e0` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x7585e0` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7585e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7585e8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4a, 4)` | Direct copy/assignment of a value |
| 768 | `0x7585f4` | **BRANCH** | `` | `(ram, 0x7582c8, 1)` | Unconditional jump to target address |
| 769 | `0x7585f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 770 | `0x7585fc` | **CBRANCH** | `` | `(ram, 0x758794, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 771 | `0x758608` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 772 | `0x758608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x758610` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 774 | `0x758614` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x64, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 775 | `0x758618` | **CBRANCH** | `` | `(ram, 0x758794, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 776 | `0x758620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 777 | `0x758620` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x758620` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x758620` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x758620` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x758620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x758624` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 783 | `0x758624` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x758624` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x758624` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x758624` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x758624` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x758624` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x758624` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x758624` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x758624` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x758628` | **CBRANCH** | `` | `(ram, 0x7586a4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 793 | `0x75862c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 794 | `0x75862c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x758634` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 796 | `0x758634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x758638` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x8, 4)` | Direct function call |
| 798 | `0x758638` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x758638` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x758638` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x758638` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x758638` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x758638` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x758638` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x758638` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x758638` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x758644` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 808 | `0x758648` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 809 | `0x758648` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x42c80000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 810 | `0x758650` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point division |
| 811 | `0x758654` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 812 | `0x758658` | **BRANCH** | `` | `(ram, 0x7586a8, 1)` | Unconditional jump to target address |
| 813 | `0x75865c` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 814 | `0x75865c` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 815 | `0x75865c` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 816 | `0x758660` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 817 | `0x758674` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x758680` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x100002e8, 8), (unique, 0x10000298, 8),...` | Direct function call |
| 819 | `0x758680` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x758680` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x758680` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x758680` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x758680` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x758680` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x758680` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x758680` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x758680` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x758680` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x758680` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x758680` | **COPY** | `(unique, 0x10000298, 8)` | `(const, 0x860d4f, 8)` | Direct copy/assignment of a value |
| 831 | `0x758680` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x758680` | **CAST** | `(unique, 0x10000878, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 833 | `0x758684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 834 | `0x758684` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x758684` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x758684` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x758684` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x758684` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x758688` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 840 | `0x758688` | **CBRANCH** | `` | `(ram, 0x758274, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 841 | `0x75868c` | **CALL** | `` | `(ram, 0x32ade0, 8), (register, 0x4000, 8)` | Direct function call |
| 842 | `0x75868c` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x75868c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x75868c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x75868c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x75868c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x75868c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x75868c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x75868c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x75868c` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x75868c` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x75868c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x758690` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 854 | `0x758690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x758694` | **CALL** | `` | `(ram, 0x31b460, 8), (register, 0x4000, 8)` | Direct function call |
| 856 | `0x758694` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x758694` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x758694` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x758694` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x758694` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x758694` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x758694` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x758694` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x758694` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x758694` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x758694` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x758698` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 868 | `0x758698` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x75869c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 870 | `0x75869c` | **CBRANCH** | `` | `(ram, 0x758260, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 871 | `0x7586a4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 872 | `0x7586a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 873 | `0x7586a8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x7586a8` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x7586a8` | **MULTIEQUAL** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (ram, 0xd9f588, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x7586a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x7586a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x7586a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x7586a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x7586a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x7586a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x7586a8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x7586a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x7586a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x7586a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x7586a8` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7586a8` | **MULTIEQUAL** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (ram, 0xb062b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x7586a8` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7586a8` | **MULTIEQUAL** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (ram, 0xb06310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x7586a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7586a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x7586bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 893 | `0x7586c0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 894 | `0x7586c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 895 | `0x7586c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 896 | `0x7586cc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 897 | `0x7586d4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 898 | `0x7586d4` | **CBRANCH** | `` | `(ram, 0x758794, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 899 | `0x7586d8` | **LOAD** | `(unique, 0x10000880, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 900 | `0x7586d8` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x7586d8` | **PTRSUB** | `(unique, 0x10000712, 8)` | `(unique, 0x10000608, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x7586d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000712, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x7586d8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000880, 8)` | Type cast without changing bit representation |
| 904 | `0x7586dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 905 | `0x7586dc` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x7586dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7586dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7586dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7586dc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7586dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7586dc` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7586dc` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7586dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7586e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 915 | `0x7586e0` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7586e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7586e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7586e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7586e0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7586e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7586e0` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x7586e0` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x7586e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x7586e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 925 | `0x7586e4` | **PTRADD** | `(unique, 0x10000618, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 926 | `0x7586e4` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(unique, 0x10000618, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x7586e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000620, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x7586ec` | **PTRADD** | `(unique, 0x100007f0, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 929 | `0x7586ec` | **PTRSUB** | `(unique, 0x100007f8, 8)` | `(unique, 0x100007f0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x7586ec` | **PTRSUB** | `(unique, 0x10000800, 8)` | `(unique, 0x100007f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x7586ec` | **PTRADD** | `(unique, 0x10000808, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 932 | `0x7586ec` | **PTRSUB** | `(unique, 0x10000810, 8)` | `(unique, 0x10000808, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x7586ec` | **PTRSUB** | `(unique, 0x10000818, 8)` | `(unique, 0x10000810, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x7586ec` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 935 | `0x7586ec` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000800, 8)` | Load value from memory address |
| 936 | `0x7586ec` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000818, 8)` | Load value from memory address |
| 937 | `0x758700` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000267, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 938 | `0x758700` | **CBRANCH** | `` | `(ram, 0x75874c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 939 | `0x758700` | **INT_AND** | `(unique, 0x10000267, 1)` | `(ram, 0xd9f588, 1), (const, 0x1, 1)` | Bitwise AND |
| 940 | `0x75870c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000300, 8)` | Direct function call |
| 941 | `0x75870c` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x75870c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4040, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x75870c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x75870c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x75870c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x75870c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x75870c` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x75870c` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x75870c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x75870c` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(const, 0x0, 8), (const, 0xd9f588, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x758710` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 952 | `0x758710` | **CBRANCH** | `` | `(ram, 0x75874c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 953 | `0x75873c` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x100002f0, 8), (const, 0x3f800000, 4), ...` | Direct function call |
| 954 | `0x75873c` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x75873c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x75873c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x75873c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x75873c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x75873c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x75873c` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x75873c` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x75873c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x75873c` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(const, 0x0, 8), (const, 0xd9f56c, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x758748` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000308, 8)` | Direct function call |
| 965 | `0x758748` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x758748` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x758748` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x758748` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x758748` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x758748` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x758748` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x758748` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x758748` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x758748` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(const, 0x0, 8), (const, 0xd9f588, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x75874c` | **MULTIEQUAL** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (ram, 0xd9f588, 1), (ram, 0xd9f588, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x75874c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x75874c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x75874c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x75874c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x75874c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x75874c` | **MULTIEQUAL** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (ram, 0xb062b8, 8), (ram, 0xb062b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x75874c` | **MULTIEQUAL** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (ram, 0xb06310, 8), (ram, 0xb06310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x75874c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x758768` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 985 | `0x75877c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x75878c` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 987 | `0x75878c` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 988 | `0x75878c` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 989 | `0x758790` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062b8, 8), (unique, 0x10000888, 8), (reg...` | Direct function call |
| 990 | `0x758790` | **INDIRECT** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x758790` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x758790` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x758790` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x758790` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x758790` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x758790` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x758790` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x758790` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x758790` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x758790` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x758790` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(const, 0x0, 8), (const, 0xd9f56c, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x758790` | **CAST** | `(unique, 0x10000888, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1003 | `0x758794` | **COPY** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1)` | Direct copy/assignment of a value |
| 1004 | `0x758794` | **COPY** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8)` | Direct copy/assignment of a value |
| 1005 | `0x758794` | **COPY** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8)` | Direct copy/assignment of a value |
| 1006 | `0x758794` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1007 | `0x7587b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1008 | `0x7587b8` | **COPY** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1)` | Direct copy/assignment of a value |
| 1009 | `0x7587b8` | **COPY** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8)` | Direct copy/assignment of a value |
| 1010 | `0x7587b8` | **COPY** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8)` | Direct copy/assignment of a value |
| 1011 | `0x7587b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1012 | `0x7587b8` | **COPY** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1)` | Direct copy/assignment of a value |
| 1013 | `0x7587b8` | **COPY** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8)` | Direct copy/assignment of a value |
| 1014 | `0x7587b8` | **COPY** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8)` | Direct copy/assignment of a value |
| 1015 | `0x7587b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1016 | `0x7587b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1017 | `0x7587b8` | **COPY** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1)` | Direct copy/assignment of a value |
| 1018 | `0x7587b8` | **COPY** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8)` | Direct copy/assignment of a value |
| 1019 | `0x7587b8` | **COPY** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8)` | Direct copy/assignment of a value |
| 1020 | `0x7587b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1021 | `0x7587b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1022 | `0x7587b8` | **COPY** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1)` | Direct copy/assignment of a value |
| 1023 | `0x7587b8` | **COPY** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8)` | Direct copy/assignment of a value |
| 1024 | `0x7587b8` | **COPY** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8)` | Direct copy/assignment of a value |
| 1025 | `0x7587b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1026 | `0x7587b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1027 | `0x7587b8` | **COPY** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1)` | Direct copy/assignment of a value |
| 1028 | `0x7587b8` | **COPY** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8)` | Direct copy/assignment of a value |
| 1029 | `0x7587b8` | **COPY** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8)` | Direct copy/assignment of a value |
| 1030 | `0x7587b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1031 | `0x7587b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1032 | `0x7587b8` | **COPY** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1)` | Direct copy/assignment of a value |
| 1033 | `0x7587b8` | **COPY** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8)` | Direct copy/assignment of a value |
| 1034 | `0x7587b8` | **COPY** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8)` | Direct copy/assignment of a value |
| 1035 | `0x7587b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1036 | `0x7587b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1037 | `0x7587b8` | **COPY** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1)` | Direct copy/assignment of a value |
| 1038 | `0x7587b8` | **COPY** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8)` | Direct copy/assignment of a value |
| 1039 | `0x7587b8` | **COPY** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8)` | Direct copy/assignment of a value |
| 1040 | `0x7587b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1041 | `0x7587b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1042 | `0x7587b8` | **COPY** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1)` | Direct copy/assignment of a value |
| 1043 | `0x7587b8` | **COPY** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8)` | Direct copy/assignment of a value |
| 1044 | `0x7587b8` | **COPY** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8)` | Direct copy/assignment of a value |
| 1045 | `0x7587b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1046 | `0x7587b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1047 | `0x7587b8` | **COPY** | `(ram, 0xd9f588, 1)` | `(ram, 0xd9f588, 1)` | Direct copy/assignment of a value |
| 1048 | `0x7587b8` | **COPY** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8)` | Direct copy/assignment of a value |
| 1049 | `0x7587b8` | **COPY** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8)` | Direct copy/assignment of a value |
| 1050 | `0x7587b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1051 | `0x7587b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 165 | 2603 | 2438 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 1327 | 7721 | 6394 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 1325 | 7721 | 6396 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 150 | 7721 | 7571 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 7637 | 7752 | 115 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1617 | 7549 | 5932 |
| pCVar1 | (unique, 0x10000820, 8) | ? | — | 1617 | 7749 | 6132 |
| pCVar1 | (unique, 0x10000828, 8) | ? | — | 1617 | 7750 | 6133 |
| this_00 | (unique, 0x23700, 8) | ? | — | 504 | 7527 | 7023 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 1090 | 1092 | 2 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 523 | 569 | 46 |
| uVar10 | (register, 0x4000, 4) | ? | — | 1041 | 1056 | 15 |
| RVar9 | (register, 0x4000, 4) | ? | — | 565 | 7733 | 7168 |
| RVar8 | (register, 0x4000, 4) | ? | — | 556 | 7731 | 7175 |
| RVar7 | (register, 0x4000, 4) | ? | — | 539 | 7536 | 6997 |
| RVar6 | (register, 0x4000, 4) | ? | — | 529 | 7544 | 7015 |
| bVar5 | (register, 0x4000, 1) | ? | — | 996 | 1001 | 5 |
| pCVar4 | (unique, 0x10000268, 8) | ? | — | 5854 | 7496 | 1642 |
| pCVar4 | (unique, 0x10000830, 8) | ? | — | 5854 | 7751 | 1897 |
| pCVar4 | (unique, 0x10000838, 8) | ? | — | 5854 | 7752 | 1898 |
| this | (register, 0x4000, 8) | ? | — | 7500 | 7579 | 79 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5924 | 5982 | 58 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5924 | 5925 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5925 | 5982 | 57 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5926 | 5982 | 56 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5934 | 5981 | 47 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5926 | 5927 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5927 | 5979 | 52 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5931 | 5979 | 48 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5931 | 5932 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5932 | 5980 | 48 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5933 | 5980 | 47 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5933 | 5981 | 48 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5969 | 5981 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5969 | 5971 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5970 | 5971 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5970 | 5970 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5947 | 7727 | 1780 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5947 | 5978 | 31 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5948 | 5978 | 30 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5948 | 5949 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5949 | 5950 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5950 | 5951 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5951 | 5952 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5952 | 5953 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5953 | 5954 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5954 | 5955 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5955 | 5956 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5956 | 5957 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5957 | 5975 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5958 | 5975 | 17 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5959 | 5960 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5960 | 5975 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5961 | 5975 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5961 | 5974 | 13 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5962 | 5963 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5963 | 5974 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5964 | 5974 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5964 | 5973 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5965 | 5966 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5966 | 5973 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5967 | 5973 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5967 | 5968 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5968 | 5971 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5928 | 5980 | 52 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5929 | 5930 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5930 | 5980 | 50 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5943 | 7746 | 1803 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5943 | 5943 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 996 | 7580 | 6584 |
| local_90 | (unique, 0x10000864, 4) | ? | — | 6163 | 7762 | 1599 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6171 | 6218 | 47 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6163 | 6164 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6164 | 6216 | 52 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6168 | 6216 | 48 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6168 | 6169 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6169 | 6217 | 48 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6170 | 6217 | 47 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6170 | 6218 | 48 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6172 | 7726 | 1554 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6206 | 6208 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6207 | 6208 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6207 | 6207 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6181 | 6182 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6182 | 6183 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6183 | 6184 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6184 | 6215 | 31 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6185 | 6215 | 30 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6185 | 6186 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6186 | 6187 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6187 | 6188 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6188 | 6189 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6189 | 6190 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6190 | 6191 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6191 | 6192 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6192 | 6193 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6193 | 6194 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6194 | 6212 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6195 | 6212 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6196 | 6197 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6197 | 6212 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6198 | 6212 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6198 | 6211 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6199 | 6200 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6200 | 6211 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6201 | 6211 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6201 | 6210 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6202 | 6203 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6203 | 6210 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6204 | 6210 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6204 | 6205 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6205 | 6208 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6172 | 6214 | 42 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6173 | 6214 | 41 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6165 | 6217 | 52 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6166 | 6167 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6167 | 6217 | 50 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6174 | 6175 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6174 | 6214 | 40 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6175 | 6176 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6176 | 6213 | 37 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6177 | 6213 | 36 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6178 | 6179 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6179 | 6213 | 34 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6180 | 6213 | 33 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6180 | 6180 | 0 |
| local_b0 | (unique, 0x10000270, 8) | ? | — | 6087 | 6160 | 73 |
| local_b0 | (register, 0x4040, 8) | ? | — | 6058 | 7743 | 1685 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6042 | 6100 | 58 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6042 | 6043 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6043 | 6100 | 57 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6044 | 6100 | 56 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6052 | 6099 | 47 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6044 | 6045 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6045 | 6097 | 52 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6049 | 6097 | 48 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6049 | 6050 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6050 | 6098 | 48 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6051 | 6098 | 47 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6051 | 6099 | 48 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6053 | 6099 | 46 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6087 | 6089 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6088 | 6089 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6088 | 6088 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6062 | 6063 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6063 | 6064 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6064 | 6065 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6065 | 6096 | 31 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6066 | 6096 | 30 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6066 | 6067 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6067 | 6068 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6068 | 6069 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6069 | 6070 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6070 | 6071 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6071 | 6072 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6072 | 6073 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6073 | 6074 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6074 | 6075 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6075 | 6093 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6076 | 6093 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6077 | 6078 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6078 | 6093 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6079 | 6093 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6079 | 6092 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6080 | 6081 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6081 | 6092 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6082 | 6092 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6082 | 6091 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6083 | 6084 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6084 | 6091 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6085 | 6091 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6085 | 6086 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6086 | 6089 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6053 | 6095 | 42 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6054 | 6095 | 41 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6046 | 7734 | 1688 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6046 | 6098 | 52 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6047 | 6048 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6048 | 6098 | 50 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6055 | 6056 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6055 | 6095 | 40 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6056 | 6057 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6057 | 6057 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6058 | 6094 | 36 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6059 | 6060 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6060 | 6094 | 34 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6061 | 6094 | 33 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6061 | 6061 | 0 |
| iVar18 | (register, 0x4000, 4) | ? | — | 1126 | 1127 | 1 |
| iVar18 | (register, 0x40a0, 4) | ? | — | 1085 | 5819 | 4734 |
| iVar18 | (register, 0x40a0, 4) | ? | — | 1037 | 5819 | 4782 |
| iVar18 | (register, 0x40a0, 4) | ? | — | 5819 | 5820 | 1 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 52 | 7490 | 7438 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 341 | 7523 | 7182 |
| pCVar17 | (register, 0x4048, 8) | ? | — | 571 | 7548 | 6977 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 236 | 5678 | 5442 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 5676 | 5678 | 2 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 5677 | 5678 | 1 |
| pFVar16 | (register, 0x4000, 8) | ? | — | 1257 | 2269 | 1012 |
| pFVar16 | (register, 0x4000, 8) | ? | — | 1252 | 2269 | 1017 |
| pFVar16 | (register, 0x4000, 8) | ? | — | 1306 | 2269 | 963 |
| pFVar16 | (register, 0x4000, 8) | ? | — | 1294 | 1300 | 6 |
| pFVar16 | (register, 0x4000, 8) | ? | — | 667 | 671 | 4 |
| pFVar16 | (register, 0x4000, 8) | ? | — | 747 | 751 | 4 |
| pFVar16 | (register, 0x4000, 8) | ? | — | 843 | 847 | 4 |
| pFVar16 | (register, 0x4000, 8) | ? | — | 938 | 942 | 4 |
| pRVar15 | (register, 0x4000, 8) | ? | — | 569 | 7570 | 7001 |
| pRVar14 | (register, 0x4000, 8) | ? | — | 560 | 7563 | 7003 |
| pRVar13 | (register, 0x4000, 8) | ? | — | 543 | 7556 | 7013 |
| pRVar12 | (register, 0x4000, 8) | ? | — | 1241 | 7508 | 6267 |
| pRVar12 | (register, 0x4000, 8) | ? | — | 1092 | 7740 | 6648 |
| pRVar12 | (register, 0x4000, 8) | ? | — | 533 | 7551 | 7018 |
| fVar23 | (register, 0x5140, 4) | ? | — | 129 | 7762 | 7633 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1339 | 1340 | 1 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1012 | 1020 | 8 |
| fVar22 | (register, 0x5000, 4) | ? | — | 367 | 369 | 2 |
| fVar22 | (register, 0x5000, 4) | ? | — | 369 | 389 | 20 |
| fVar22 | (register, 0x5100, 4) | ? | — | 609 | 884 | 275 |
| fVar22 | (register, 0x5120, 4) | ? | — | 128 | 5629 | 5501 |
| fVar22 | (register, 0x5120, 4) | ? | — | 85 | 5629 | 5544 |
| fVar22 | (register, 0x5120, 4) | ? | — | 1340 | 5629 | 4289 |
| fVar22 | (register, 0x5120, 4) | ? | — | 131 | 7763 | 7632 |
| fVar21 | (register, 0x5020, 4) | ? | — | 132 | 5633 | 5501 |
| fVar21 | (register, 0x5020, 4) | ? | — | 97 | 5633 | 5536 |
| fVar21 | (register, 0x5020, 4) | ? | — | 5633 | 5634 | 1 |
| RVar20 | (unique, 0x48f00, 4) | ? | — | 145 | 7719 | 7574 |
| RVar20 | (unique, 0x100007e8, 4) | ? | — | 1248 | 7764 | 6516 |
| RVar20 | (register, 0x5000, 4) | ? | — | 1315 | 7719 | 6404 |
| fVar19 | (register, 0x5000, 4) | ? | — | 130 | 5625 | 5495 |
| fVar19 | (register, 0x5000, 4) | ? | — | 91 | 5625 | 5534 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1349 | 5625 | 4276 |
| fVar19 | (register, 0x5100, 4) | ? | — | 1330 | 1349 | 19 |
| fVar19 | (register, 0x5100, 4) | ? | — | 1006 | 1020 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleSwim * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar2 | (unique, 0x4a500, 2) | 0x758240 | INT_NOTEQUAL@0x758240 |
| pCVar1 | (unique, 0x3b500, 8) | 0x758464 | PTRSUB@0x758468 |
| pCVar4 | (unique, 0x10000268, 8) | 0x7581dc | PTRSUB@0x7581e4, PTRSUB@0x7581e4, PTRSUB@0x7581e8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7581dc | INDIRECT@0x758244, INDIRECT@0x758220, MULTIEQUAL@0x75827c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x758260 | INDIRECT@0x758264 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x758274 | INDIRECT@0x758278 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x75827c | MULTIEQUAL@0x75839c, INDIRECT@0x7582ac |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7582c8 | INDIRECT@0x7582d8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x75839c | INDIRECT@0x7583c0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7584d0 | INDIRECT@0x758504, MULTIEQUAL@0x758534 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x758534 | INDIRECT@0x758570, MULTIEQUAL@0x7585a0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7585a0 | INDIRECT@0x7585d8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x758260 | INDIRECT@0x758264 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x758274 | INDIRECT@0x758278 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x75827c | INDIRECT@0x758624, INDIRECT@0x758320, MULTIEQUAL@0x75839c, COPY@0x758294, INDIRECT@0x75... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7582c8 | INDIRECT@0x7582d8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x75839c | INDIRECT@0x7583c0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7584d0 | INDIRECT@0x758504, MULTIEQUAL@0x758534 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x758534 | INDIRECT@0x758570, MULTIEQUAL@0x7585a0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7585a0 | INDIRECT@0x7585d8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7586a8 | INDIRECT@0x7586a8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x75874c | INDIRECT@0x758790 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7581dc | INDIRECT@0x758244, INDIRECT@0x758220, MULTIEQUAL@0x75827c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x758260 | INDIRECT@0x758264 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x758274 | INDIRECT@0x758278 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x75827c | INDIRECT@0x758624, INDIRECT@0x758320, MULTIEQUAL@0x75839c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7582c8 | INDIRECT@0x7582d8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x75839c | INDIRECT@0x7583c0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7584d0 | INDIRECT@0x758504, MULTIEQUAL@0x758534 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x758534 | INDIRECT@0x758570, MULTIEQUAL@0x7585a0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7585a0 | INDIRECT@0x7585d8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7586a8 | INDIRECT@0x7586a8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x75874c | INDIRECT@0x758790 |
| iVar18 | (register, 0x40a0, 4) | 0x7586a8 | INT_SLESS@0x7586d4 |
| AudioEvent | (register, 0x4008, 4) | 0x7582c8 | CALL@0x7582d8 |
| pFVar16 | (register, 0x4000, 8) | 0x758260 | CALL@0x758264 |
| fVar22 | (register, 0x5120, 4) | 0x7581dc | FLOAT_MULT@0x7581ec |
| fVar21 | (register, 0x5020, 4) | 0x7581dc | FLOAT_MULT@0x7581f4 |
| RVar20 | (unique, 0x100007e8, 4) | 0x758240 | COPY@0x758240, STORE@0x758250 |
| fVar19 | (register, 0x5000, 4) | 0x7581dc | FLOAT_MULT@0x7581f0 |

### SSA Def-Use Graph

Nodes: 233 | Edges: 581

## Decompiler AST

Nodes: 2158 | Edges: 2157

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75816c | — |
| block_1 | BlockNode | B1 | 0x7581ac | — |
| block_2 | BlockNode | B2 | 0x7581c0 | — |
| block_3 | BlockNode | B3 | 0x7581dc | — |
| block_4 | BlockNode | B4 | 0x75822c | — |
| block_5 | BlockNode | B5 | 0x758208 | — |
| block_6 | BlockNode | B6 | 0x758240 | — |
| block_7 | BlockNode | B7 | 0x758244 | — |
| block_8 | BlockNode | B8 | 0x75865c | — |
| block_9 | BlockNode | B9 | 0x75868c | — |
| block_10 | BlockNode | B10 | 0x758260 | — |
| block_11 | BlockNode | B11 | 0x758274 | — |
| block_12 | BlockNode | B12 | 0x758218 | — |
| block_13 | BlockNode | B13 | 0x758220 | — |
| block_14 | BlockNode | B14 | 0x75827c | — |
| block_15 | BlockNode | B15 | 0x7582e0 | — |
| block_16 | BlockNode | B16 | 0x7585f8 | — |
| block_17 | BlockNode | B17 | 0x758794 | — |
| block_18 | BlockNode | B18 | 0x758600 | — |
| block_19 | BlockNode | B19 | 0x758794 | — |
| block_20 | BlockNode | B20 | 0x75861c | — |
| block_21 | BlockNode | B21 | 0x7586a4 | — |
| block_22 | BlockNode | B22 | 0x75862c | — |
| block_23 | BlockNode | B23 | 0x7586a8 | — |
| block_24 | BlockNode | B24 | 0x758794 | — |
| block_25 | BlockNode | B25 | 0x7586d8 | — |
| block_26 | BlockNode | B26 | 0x758704 | — |
| block_27 | BlockNode | B27 | 0x758714 | — |
| block_28 | BlockNode | B28 | 0x75874c | — |
| block_29 | BlockNode | B29 | 0x7582f0 | — |
| block_30 | BlockNode | B30 | 0x75830c | — |
| block_31 | BlockNode | B31 | 0x75839c | — |
| block_32 | BlockNode | B32 | 0x758794 | — |
| block_33 | BlockNode | B33 | 0x7583d0 | — |
| block_34 | BlockNode | B34 | 0x758464 | — |
| block_35 | BlockNode | B35 | 0x758464 | — |
| block_36 | BlockNode | B36 | 0x758484 | — |
| block_37 | BlockNode | B37 | 0x7584a8 | — |
| block_38 | BlockNode | B38 | 0x7584d0 | — |
| block_39 | BlockNode | B39 | 0x7584e8 | — |
| block_40 | BlockNode | B40 | 0x75850c | — |
| block_41 | BlockNode | B41 | 0x758534 | — |
| block_42 | BlockNode | B42 | 0x758550 | — |
| block_43 | BlockNode | B43 | 0x758578 | — |
| block_44 | BlockNode | B44 | 0x7585a0 | — |
| block_45 | BlockNode | B45 | 0x758794 | — |
| block_46 | BlockNode | B46 | 0x7585b8 | — |
| block_47 | BlockNode | B47 | 0x758794 | — |
| block_48 | BlockNode | B48 | 0x7585e0 | — |
| block_49 | BlockNode | B49 | 0x758288 | — |
| block_50 | BlockNode | B50 | 0x758794 | — |
| block_51 | BlockNode | B51 | 0x758290 | — |
| block_52 | BlockNode | B52 | 0x7582c8 | — |
| stmt_0 | StmtNode | assignment | 0x75816c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75816c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_4 | StmtNode | load | 0x758198 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x758198 | 3 |
| expr_7 | ExprNode | (unique, 0x10000320, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x758198 | 4 |
| expr_9 | ExprNode | (unique, 0x1000064a, 8) (unique, 0x10000320, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x758198 | 5 |
| expr_11 | ExprNode | (unique, 0x1000072c, 8) (unique, 0x1000064a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x758198 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000072c, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75819c | 7 |
| expr_15 | ExprNode | (unique, 0x10000330, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75819c | 8 |
| expr_17 | ExprNode | (unique, 0x1000065a, 8) (unique, 0x10000330, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75819c | 9 |
| expr_19 | ExprNode | (unique, 0x1000073c, 8) (unique, 0x1000065a, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75819c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000073c, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7581a4 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7581a8 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7581ac | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x7581b4 | 14 |
| expr_29 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7581b4 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7581b4 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7581b4 | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7581b8 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7581b8 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x7581bc | 20 |
| expr_41 | ExprNode | None (ram, 0x7581dc, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7581bc | 21 |
| expr_43 | ExprNode | (unique, 0x10000830, 8) (unique, 0x10000870, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7581bc | 22 |
| expr_45 | ExprNode | (unique, 0x10000870, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7581c0 | 23 |
| expr_47 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7581c0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000360, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7581c0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000066a, 8) (unique, 0x10000360, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7581c0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000074c, 8) (unique, 0x1000066a, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7581c0 | 27 |
| expr_55 | ExprNode | (unique, 0x100007bc, 8) (unique, 0x1000074c, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7581c0 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007bc, 8), (const, 0xc, 8) | — | — |
| stmt_58 | StmtNode | call | 0x7581c8 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7581c8 | 30 |
| expr_61 | ExprNode | (ram, 0xd9f588, 1) (ram, 0xd9f588, 1), (const, 0x53b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7581c8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x53b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7581c8 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x53b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7581c8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x53b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7581c8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x53b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7581c8 | 35 |
| expr_71 | ExprNode | (ram, 0xb062b8, 8) (ram, 0xb062b8, 8), (const, 0x53b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7581c8 | 36 |
| expr_73 | ExprNode | (ram, 0xb06310, 8) (ram, 0xb06310, 8), (const, 0x53b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7581c8 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7581cc | 38 |
| expr_77 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | call | 0x7581d4 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7581d4 | 40 |
| expr_81 | ExprNode | (ram, 0xd9f588, 1) (ram, 0xd9f588, 1), (const, 0x545, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7581d4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x545, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7581d4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x545, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7581d4 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x545, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7581d4 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x545, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7581d4 | 45 |
| expr_91 | ExprNode | (ram, 0xb062b8, 8) (ram, 0xb062b8, 8), (const, 0x545, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7581d4 | 46 |
| expr_93 | ExprNode | (ram, 0xb06310, 8) (ram, 0xb06310, 8), (const, 0x545, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7581d4 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x545, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7581d8 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7581d8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000838, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7581dc | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7581dc | 51 |
| expr_103 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7581dc | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7581dc | 53 |
| expr_107 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000830, 8), (unique, 0x10000838, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7581dc | 54 |
| expr_109 | ExprNode | (ram, 0xd9f588, 1) (ram, 0xd9f588, 1), (ram, 0xd9f588, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7581dc | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x7581dc | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x7581dc | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x7581dc | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x7581dc | 59 |
| expr_119 | ExprNode | (ram, 0xb062b8, 8) (ram, 0xb062b8, 8), (ram, 0xb062b8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7581dc | 60 |
| expr_121 | ExprNode | (ram, 0xb06310, 8) (ram, 0xb06310, 8), (ram, 0xb06310, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7581dc | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_124 | StmtNode | load | 0x7581e4 | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000075c, 8) | — | — |
| stmt_126 | StmtNode | load | 0x7581e4 | 63 |
| expr_127 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7581e4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000370, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7581e4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7581e4 | 66 |
| expr_133 | ExprNode | (unique, 0x1000067a, 8) (unique, 0x10000370, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7581e4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000682, 8) (unique, 0x10000378, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7581e4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000075c, 8) (unique, 0x1000067a, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7581e4 | 69 |
| expr_139 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000682, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | load | 0x7581e8 | 70 |
| expr_141 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7581e8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7581e8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000692, 8) (unique, 0x10000388, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7581e8 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000692, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7581ec | 74 |
| expr_149 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7581ec | 75 |
| expr_151 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7581f0 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7581f0 | 77 |
| expr_155 | ExprNode | (register, 0x5120, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7581f4 | 78 |
| expr_157 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7581f4 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_160 | StmtNode | load | 0x758200 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x758200 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x758204 | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x758204 | 83 |
| expr_167 | ExprNode | None (ram, 0x75822c, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | load | 0x758208 | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x758208 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xac, 8) | — | — |
| stmt_172 | StmtNode | load | 0x758210 | 86 |
| expr_173 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x758210 | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_176 | StmtNode | load | 0x758218 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x758218 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x75821c | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x75821c | 91 |
| expr_183 | ExprNode | None (ram, 0x75827c, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | call | 0x758220 | 92 |
| expr_185 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x758220 | 93 |
| expr_187 | ExprNode | (ram, 0xd9f588, 1) (ram, 0xd9f588, 1), (const, 0x9f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x758220 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x9f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x758220 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x9f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x758220 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x9f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x758220 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x9f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x758220 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x10000864, 4), (const, 0x9f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x758220 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x10000868, 4), (const, 0x9f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x758220 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x1000086c, 4), (const, 0x9f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x758220 | 101 |
| expr_203 | ExprNode | (ram, 0xb062b8, 8) (ram, 0xb062b8, 8), (const, 0x9f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x758220 | 102 |
| expr_205 | ExprNode | (ram, 0xb06310, 8) (ram, 0xb06310, 8), (const, 0x9f, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x758220 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9f, 4) | — | — |
| stmt_208 | StmtNode | store | 0x758224 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x758224 | 105 |
| expr_211 | ExprNode | (ram, 0xd9f588, 1) (ram, 0xd9f588, 1), (const, 0xa2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x758224 | 106 |
| expr_213 | ExprNode | (ram, 0xb062b8, 8) (ram, 0xb062b8, 8), (const, 0xa2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x758224 | 107 |
| expr_215 | ExprNode | (ram, 0xb06310, 8) (ram, 0xb06310, 8), (const, 0xa2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x758224 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa2, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x758224 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x758228 | 110 |
| expr_221 | ExprNode | None (ram, 0x75827c, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x758230 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_224 | StmtNode | load | 0x75823c | 112 |
| expr_225 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x75823c | 113 |
| expr_227 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x758240 | 114 |
| expr_229 | ExprNode | (unique, 0x100007ec, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_230 | StmtNode | branch | 0x758240 | 115 |
| expr_231 | ExprNode | None (ram, 0x758218, 1), (unique, 0x100007ec, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x758240 | 116 |
| expr_233 | ExprNode | (unique, 0x100007e8, 4) (register, 0x5000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x758240 | 117 |
| expr_235 | ExprNode | (unique, 0x4a500, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x758240 | 118 |
| expr_237 | ExprNode | (unique, 0x10000864, 4) (register, 0x5140, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x758240 | 119 |
| expr_239 | ExprNode | (unique, 0x10000868, 4) (register, 0x5120, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x758240 | 120 |
| expr_241 | ExprNode | (unique, 0x1000086c, 4) (unique, 0x100007e8, 4) | — | — |
| stmt_242 | StmtNode | call | 0x758244 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (ram, 0x32f880, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x758244 | 122 |
| expr_245 | ExprNode | (ram, 0xd9f588, 1) (ram, 0xd9f588, 1), (const, 0x4d9, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x758244 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x4d9, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x758244 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x4d9, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x758244 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x4d9, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x758244 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x4d9, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x758244 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x10000864, 4), (const, 0x4d9, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x758244 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x10000868, 4), (const, 0x4d9, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x758244 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x1000086c, 4), (const, 0x4d9, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x758244 | 130 |
| expr_261 | ExprNode | (ram, 0xb062b8, 8) (ram, 0xb062b8, 8), (const, 0x4d9, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x758244 | 131 |
| expr_263 | ExprNode | (ram, 0xb06310, 8) (ram, 0xb06310, 8), (const, 0x4d9, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x758244 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4d9, 4) | — | — |
| stmt_266 | StmtNode | store | 0x75824c | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d0, 8), (register, 0x5140, 4) | — | — |
| stmt_268 | StmtNode | store | 0x75824c | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x75824c | 135 |
| expr_271 | ExprNode | (ram, 0xd9f588, 1) (ram, 0xd9f588, 1), (const, 0x4dc, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x75824c | 136 |
| expr_273 | ExprNode | (ram, 0xd9f588, 1) (ram, 0xd9f588, 1), (const, 0x4de, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x75824c | 137 |
| expr_275 | ExprNode | (ram, 0xb062b8, 8) (ram, 0xb062b8, 8), (const, 0x4dc, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x75824c | 138 |
| expr_277 | ExprNode | (ram, 0xb062b8, 8) (ram, 0xb062b8, 8), (const, 0x4de, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x75824c | 139 |
| expr_279 | ExprNode | (ram, 0xb06310, 8) (ram, 0xb06310, 8), (const, 0x4dc, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x75824c | 140 |
| expr_281 | ExprNode | (ram, 0xb06310, 8) (ram, 0xb06310, 8), (const, 0x4de, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x75824c | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4dc, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x75824c | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4de, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x75824c | 143 |
| expr_287 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x75824c | 144 |
| expr_289 | ExprNode | (unique, 0x100003d0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x75824c | 145 |
| expr_291 | ExprNode | (unique, 0x100003d8, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x75824c | 146 |
| expr_293 | ExprNode | (unique, 0x282500, 8) (unique, 0x100003d8, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | store | 0x758250 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100007e8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x758250 | 148 |
| expr_297 | ExprNode | (ram, 0xd9f588, 1) (ram, 0xd9f588, 1), (const, 0x4e0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x758250 | 149 |
| expr_299 | ExprNode | (ram, 0xb062b8, 8) (ram, 0xb062b8, 8), (const, 0x4e0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x758250 | 150 |
| expr_301 | ExprNode | (ram, 0xb06310, 8) (ram, 0xb06310, 8), (const, 0x4e0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x758250 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x758250 | 152 |
| expr_305 | ExprNode | (unique, 0x100003e8, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x758250 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e8, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | call | 0x758254 | 154 |
| expr_309 | ExprNode | None (ram, 0x325bf0, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x758254 | 155 |
| expr_311 | ExprNode | (ram, 0xd9f588, 1) (ram, 0xd9f588, 1), (const, 0x4e2, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x758254 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x4e2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x758254 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x4e2, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x758254 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x4e2, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x758254 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x4e2, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x758254 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x4e2, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x758254 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x4e2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x758254 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x4e2, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x758254 | 163 |
| expr_327 | ExprNode | (ram, 0xb062b8, 8) (ram, 0xb062b8, 8), (const, 0x4e2, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x758254 | 164 |
| expr_329 | ExprNode | (ram, 0xb06310, 8) (ram, 0xb06310, 8), (const, 0x4e2, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x758254 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e2, 4) | — | — |
| stmt_332 | StmtNode | load | 0x758258 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x758258 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x75825c | 168 |
| expr_337 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x75825c | 169 |
| expr_339 | ExprNode | None (ram, 0x75865c, 1), (unique, 0x31600, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x758260 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x758260 | 171 |
| expr_343 | ExprNode | (ram, 0xd9f588, 1) (ram, 0xd9f588, 1), (ram, 0xd9f588, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x758260 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x758260 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x758260 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x758260 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x758260 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x758260 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x758260 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x758260 | 179 |
| expr_359 | ExprNode | (ram, 0xb062b8, 8) (ram, 0xb062b8, 8), (ram, 0xb062b8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x758260 | 180 |
| expr_361 | ExprNode | (ram, 0xb06310, 8) (ram, 0xb06310, 8), (ram, 0xb06310, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x758260 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_364 | StmtNode | call | 0x758264 | 182 |
| expr_365 | ExprNode | None (ram, 0x31b450, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x758264 | 183 |
| expr_367 | ExprNode | (ram, 0xd9f588, 1) (ram, 0xd9f588, 1), (const, 0x4e9, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x758264 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x4e9, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x758264 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x4e9, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x758264 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x4e9, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x758264 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x4e9, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x758264 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x4e9, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x758264 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x4e9, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x758264 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x4e9, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x758264 | 191 |
| expr_383 | ExprNode | (ram, 0xb062b8, 8) (ram, 0xb062b8, 8), (const, 0x4e9, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x758264 | 192 |
| expr_385 | ExprNode | (ram, 0xb06310, 8) (ram, 0xb06310, 8), (const, 0x4e9, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x758264 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e9, 4) | — | — |
| stmt_388 | StmtNode | load | 0x758268 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x758268 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_392 | StmtNode | call | 0x758270 | 196 |
| expr_393 | ExprNode | None (ram, 0x32c550, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x758270 | 197 |
| expr_395 | ExprNode | (ram, 0xd9f588, 1) (ram, 0xd9f588, 1), (const, 0x4ee, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x758270 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x4ee, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x758270 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x4ee, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x758270 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x4ee, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x758270 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x4ee, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x758270 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x4ee, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x758270 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x4ee, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x758270 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x4ee, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x758270 | 205 |
| expr_411 | ExprNode | (ram, 0xb062b8, 8) (ram, 0xb062b8, 8), (const, 0x4ee, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x758270 | 206 |
| expr_413 | ExprNode | (ram, 0xb06310, 8) (ram, 0xb06310, 8), (const, 0x4ee, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x758270 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4ee, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x758274 | 208 |
| expr_417 | ExprNode | (ram, 0xd9f588, 1) (ram, 0xd9f588, 1), (ram, 0xd9f588, 1), (ram, 0xd9f588, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x758274 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x758274 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x758274 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x758274 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x758274 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x758274 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x758274 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x758274 | 216 |
| expr_433 | ExprNode | (ram, 0xb062b8, 8) (ram, 0xb062b8, 8), (ram, 0xb062b8, 8), (ram, 0xb062b8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x758274 | 217 |
| expr_435 | ExprNode | (ram, 0xb06310, 8) (ram, 0xb06310, 8), (ram, 0xb06310, 8), (ram, 0xb06310, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x758274 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_438 | StmtNode | call | 0x758278 | 219 |
| expr_439 | ExprNode | None (ram, 0x31e4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x758278 | 220 |
| expr_441 | ExprNode | (ram, 0xd9f588, 1) (ram, 0xd9f588, 1), (const, 0x4f1, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x758278 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x4f1, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x758278 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x4f1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75816c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x75816c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 2 | 0x758198 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x758198 | (unique, 0x10000320, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x758198 | (unique, 0x1000064a, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x0, 8)) | (unique, 0x1000064a, 8) | (unique, 0x10000320, 8), (const, 0x0, 8) | inferred |
| 5 | 0x758198 | (unique, 0x1000072c, 8) = ptrsub((unique, 0x1000064a, 8), (const, 0x0, 8)) | (unique, 0x1000072c, 8) | (unique, 0x1000064a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x758198 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000072c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000072c, 8), (const, 0x18, 8) | inferred |
| 7 | 0x75819c | (unique, 0x10000330, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x75819c | (unique, 0x1000065a, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 8)) | (unique, 0x1000065a, 8) | (unique, 0x10000330, 8), (const, 0x0, 8) | inferred |
| 9 | 0x75819c | (unique, 0x1000073c, 8) = ptrsub((unique, 0x1000065a, 8), (const, 0x0, 8)) | (unique, 0x1000073c, 8) | (unique, 0x1000065a, 8), (const, 0x0, 8) | inferred |
| 10 | 0x75819c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000073c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000073c, 8), (const, 0x8, 8) | inferred |
| 11 | 0x7581a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 12 | 0x7581a8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7581ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x7581b4 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 15 | 0x7581b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 16 | 0x7581b4 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 17 | 0x7581b4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 18 | 0x7581b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x7581b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 20 | 0x7581bc | branch((ram, 0x7581dc, 1)) |  | (ram, 0x7581dc, 1) | inferred |
| 21 | 0x7581bc | (unique, 0x10000830, 8) = copy((unique, 0x10000870, 8)) | (unique, 0x10000830, 8) | (unique, 0x10000870, 8) | inferred |
| 22 | 0x7581bc | (unique, 0x10000870, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000870, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x7581c0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x7581c0 | (unique, 0x10000360, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7581c0 | (unique, 0x1000066a, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x0, 8)) | (unique, 0x1000066a, 8) | (unique, 0x10000360, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7581c0 | (unique, 0x1000074c, 8) = ptrsub((unique, 0x1000066a, 8), (const, 0x0, 8)) | (unique, 0x1000074c, 8) | (unique, 0x1000066a, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7581c0 | (unique, 0x100007bc, 8) = ptrsub((unique, 0x1000074c, 8), (const, 0x8, 8)) | (unique, 0x100007bc, 8) | (unique, 0x1000074c, 8), (const, 0x8, 8) | inferred |
| 28 | 0x7581c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007bc, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100007bc, 8), (const, 0xc, 8) | inferred |
| 29 | 0x7581c8 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 30 | 0x7581c8 | (ram, 0xd9f588, 1) = indirect((ram, 0xd9f588, 1), (const, 0x53b, 4)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (const, 0x53b, 4) | inferred |
| 31 | 0x7581c8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x53b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x53b, 4) | inferred |
| 32 | 0x7581c8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x53b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x53b, 4) | inferred |
| 33 | 0x7581c8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x53b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x53b, 4) | inferred |
| 34 | 0x7581c8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x53b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x53b, 4) | inferred |
| 35 | 0x7581c8 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x53b, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x53b, 4) | inferred |
| 36 | 0x7581c8 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x53b, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x53b, 4) | inferred |
| 37 | 0x7581c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53b, 4) | inferred |
| 38 | 0x7581cc | (register, 0x5120, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4) | inferred |
| 39 | 0x7581d4 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 40 | 0x7581d4 | (ram, 0xd9f588, 1) = indirect((ram, 0xd9f588, 1), (const, 0x545, 4)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (const, 0x545, 4) | inferred |
| 41 | 0x7581d4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x545, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x545, 4) | inferred |
| 42 | 0x7581d4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x545, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x545, 4) | inferred |
| 43 | 0x7581d4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x545, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x545, 4) | inferred |
| 44 | 0x7581d4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x545, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x545, 4) | inferred |
| 45 | 0x7581d4 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x545, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x545, 4) | inferred |
| 46 | 0x7581d4 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x545, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x545, 4) | inferred |
| 47 | 0x7581d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x545, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x545, 4) | inferred |
| 48 | 0x7581d8 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x7581d8 | (unique, 0x10000838, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000838, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x7581dc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x7581dc | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 52 | 0x7581dc | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x7581dc | (unique, 0x10000268, 8) = phi((unique, 0x10000830, 8), (unique, 0x10000838, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000830, 8), (unique, 0x10000838, 8) | inferred |
| 54 | 0x7581dc | (ram, 0xd9f588, 1) = phi((ram, 0xd9f588, 1), (ram, 0xd9f588, 1)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (ram, 0xd9f588, 1) | inferred |
| 55 | 0x7581dc | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 56 | 0x7581dc | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 57 | 0x7581dc | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 58 | 0x7581dc | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 59 | 0x7581dc | (ram, 0xb062b8, 8) = phi((ram, 0xb062b8, 8), (ram, 0xb062b8, 8)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (ram, 0xb062b8, 8) | inferred |
| 60 | 0x7581dc | (ram, 0xb06310, 8) = phi((ram, 0xb06310, 8), (ram, 0xb06310, 8)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (ram, 0xb06310, 8) | inferred |
| 61 | 0x7581dc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 62 | 0x7581e4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000075c, 8) | exact |
| 63 | 0x7581e4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 64 | 0x7581e4 | (unique, 0x10000370, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7581e4 | (unique, 0x10000378, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7581e4 | (unique, 0x1000067a, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x0, 8)) | (unique, 0x1000067a, 8) | (unique, 0x10000370, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7581e4 | (unique, 0x10000682, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x0, 8)) | (unique, 0x10000682, 8) | (unique, 0x10000378, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7581e4 | (unique, 0x1000075c, 8) = ptrsub((unique, 0x1000067a, 8), (const, 0x0, 8)) | (unique, 0x1000075c, 8) | (unique, 0x1000067a, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7581e4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000682, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000682, 8), (const, 0x4, 8) | inferred |
| 70 | 0x7581e8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x7581e8 | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7581e8 | (unique, 0x10000692, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x0, 8)) | (unique, 0x10000692, 8) | (unique, 0x10000388, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7581e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000692, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000692, 8), (const, 0x8, 8) | inferred |
| 74 | 0x7581ec | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (const, 0x3ecccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (const, 0x3ecccccd, 4) | inferred |
| 75 | 0x7581ec | (register, 0x5140, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 76 | 0x7581f0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 77 | 0x7581f0 | (register, 0x5120, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x7581f4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3ecccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3ecccccd, 4) | inferred |
| 79 | 0x7581f4 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 80 | 0x758200 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x758200 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 82 | 0x758204 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x758204 | if ((unique, 0x31600, 1)) goto (ram, 0x75822c, 1) |  | (ram, 0x75822c, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x758208 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x758208 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xac, 8) | inferred |
| 86 | 0x758210 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 87 | 0x758210 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 88 | 0x758218 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x758218 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 90 | 0x75821c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x75821c | if ((unique, 0x31600, 1)) goto (ram, 0x75827c, 1) |  | (ram, 0x75827c, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x758220 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x758220 | (ram, 0xd9f588, 1) = indirect((ram, 0xd9f588, 1), (const, 0x9f, 4)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (const, 0x9f, 4) | inferred |
| 94 | 0x758220 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x9f, 4) | inferred |
| 95 | 0x758220 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x9f, 4) | inferred |
| 96 | 0x758220 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x9f, 4) | inferred |
| 97 | 0x758220 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x9f, 4) | inferred |
| 98 | 0x758220 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x10000864, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000864, 4), (const, 0x9f, 4) | inferred |
| 99 | 0x758220 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x10000868, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000868, 4), (const, 0x9f, 4) | inferred |
| 100 | 0x758220 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x1000086c, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x1000086c, 4), (const, 0x9f, 4) | inferred |
| 101 | 0x758220 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x9f, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x9f, 4) | inferred |
| 102 | 0x758220 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x9f, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x9f, 4) | inferred |
| 103 | 0x758220 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9f, 4) | inferred |
| 104 | 0x758224 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 105 | 0x758224 | (ram, 0xd9f588, 1) = indirect((ram, 0xd9f588, 1), (const, 0xa2, 4)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (const, 0xa2, 4) | inferred |
| 106 | 0x758224 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0xa2, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0xa2, 4) | inferred |
| 107 | 0x758224 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0xa2, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0xa2, 4) | inferred |
| 108 | 0x758224 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa2, 4) | inferred |
| 109 | 0x758224 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 110 | 0x758228 | branch((ram, 0x75827c, 1)) |  | (ram, 0x75827c, 1) | inferred |
| 111 | 0x758230 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 112 | 0x75823c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 113 | 0x75823c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 114 | 0x758240 | (unique, 0x100007ec, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x100007ec, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 115 | 0x758240 | if ((unique, 0x100007ec, 1)) goto (ram, 0x758218, 1) |  | (ram, 0x758218, 1), (unique, 0x100007ec, 1) | inferred |
| 116 | 0x758240 | (unique, 0x100007e8, 4) = phi((register, 0x5000, 4), (unique, 0x48f00, 4)) | (unique, 0x100007e8, 4) | (register, 0x5000, 4), (unique, 0x48f00, 4) | inferred |
| 117 | 0x758240 | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 118 | 0x758240 | (unique, 0x10000864, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000864, 4) | (register, 0x5140, 4) | inferred |
| 119 | 0x758240 | (unique, 0x10000868, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000868, 4) | (register, 0x5120, 4) | inferred |
| 120 | 0x758240 | (unique, 0x1000086c, 4) = copy((unique, 0x100007e8, 4)) | (unique, 0x1000086c, 4) | (unique, 0x100007e8, 4) | inferred |
| 121 | 0x758244 | (register, 0x4000, 8) = (ram, 0x32f880, 8)() | (register, 0x4000, 8) | (ram, 0x32f880, 8) | inferred |
| 122 | 0x758244 | (ram, 0xd9f588, 1) = indirect((ram, 0xd9f588, 1), (const, 0x4d9, 4)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (const, 0x4d9, 4) | inferred |
| 123 | 0x758244 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x4d9, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x4d9, 4) | inferred |
| 124 | 0x758244 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4d9, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4d9, 4) | inferred |
| 125 | 0x758244 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x4d9, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x4d9, 4) | inferred |
| 126 | 0x758244 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4d9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4d9, 4) | inferred |
| 127 | 0x758244 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x10000864, 4), (const, 0x4d9, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000864, 4), (const, 0x4d9, 4) | inferred |
| 128 | 0x758244 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x10000868, 4), (const, 0x4d9, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000868, 4), (const, 0x4d9, 4) | inferred |
| 129 | 0x758244 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x1000086c, 4), (const, 0x4d9, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x1000086c, 4), (const, 0x4d9, 4) | inferred |
| 130 | 0x758244 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x4d9, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x4d9, 4) | inferred |
| 131 | 0x758244 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x4d9, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x4d9, 4) | inferred |
| 132 | 0x758244 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d9, 4) | inferred |
| 133 | 0x75824c | *((unique, 0x100003d0, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d0, 8), (register, 0x5140, 4) | exact |
| 134 | 0x75824c | *((unique, 0x282500, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | exact |
| 135 | 0x75824c | (ram, 0xd9f588, 1) = indirect((ram, 0xd9f588, 1), (const, 0x4dc, 4)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (const, 0x4dc, 4) | inferred |
| 136 | 0x75824c | (ram, 0xd9f588, 1) = indirect((ram, 0xd9f588, 1), (const, 0x4de, 4)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (const, 0x4de, 4) | inferred |
| 137 | 0x75824c | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x4dc, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x4dc, 4) | inferred |
| 138 | 0x75824c | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x4de, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x4de, 4) | inferred |
| 139 | 0x75824c | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x4dc, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x4dc, 4) | inferred |
| 140 | 0x75824c | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x4de, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x4de, 4) | inferred |
| 141 | 0x75824c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4dc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4dc, 4) | inferred |
| 142 | 0x75824c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4de, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4de, 4) | inferred |
| 143 | 0x75824c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 144 | 0x75824c | (unique, 0x100003d0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 145 | 0x75824c | (unique, 0x100003d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003d8, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 146 | 0x75824c | (unique, 0x282500, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100003d8, 8), (const, 0x4, 8) | inferred |
| 147 | 0x758250 | *((unique, 0xc000, 8)) = (unique, 0x100007e8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100007e8, 4) | exact |
| 148 | 0x758250 | (ram, 0xd9f588, 1) = indirect((ram, 0xd9f588, 1), (const, 0x4e0, 4)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (const, 0x4e0, 4) | inferred |
| 149 | 0x758250 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x4e0, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x4e0, 4) | inferred |
| 150 | 0x758250 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x4e0, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x4e0, 4) | inferred |
| 151 | 0x758250 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e0, 4) | inferred |
| 152 | 0x758250 | (unique, 0x100003e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003e8, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 153 | 0x758250 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e8, 8), (const, 0x8, 8) | inferred |
| 154 | 0x758254 | (ram, 0x325bf0, 8)((register, 0x4000, 8)) |  | (ram, 0x325bf0, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x758254 | (ram, 0xd9f588, 1) = indirect((ram, 0xd9f588, 1), (const, 0x4e2, 4)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (const, 0x4e2, 4) | inferred |
| 156 | 0x758254 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x4e2, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x4e2, 4) | inferred |
| 157 | 0x758254 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4e2, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4e2, 4) | inferred |
| 158 | 0x758254 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x4e2, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x4e2, 4) | inferred |
| 159 | 0x758254 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4e2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4e2, 4) | inferred |
| 160 | 0x758254 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x4e2, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x4e2, 4) | inferred |
| 161 | 0x758254 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x4e2, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x4e2, 4) | inferred |
| 162 | 0x758254 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x4e2, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x4e2, 4) | inferred |
| 163 | 0x758254 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x4e2, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x4e2, 4) | inferred |
| 164 | 0x758254 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x4e2, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x4e2, 4) | inferred |
| 165 | 0x758254 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e2, 4) | inferred |
| 166 | 0x758258 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x758258 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 168 | 0x75825c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x75825c | if ((unique, 0x31600, 1)) goto (ram, 0x75865c, 1) |  | (ram, 0x75865c, 1), (unique, 0x31600, 1) | inferred |
| 170 | 0x758260 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 171 | 0x758260 | (ram, 0xd9f588, 1) = phi((ram, 0xd9f588, 1), (ram, 0xd9f588, 1)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (ram, 0xd9f588, 1) | inferred |
| 172 | 0x758260 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 173 | 0x758260 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 174 | 0x758260 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 175 | 0x758260 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 176 | 0x758260 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 177 | 0x758260 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 178 | 0x758260 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 179 | 0x758260 | (ram, 0xb062b8, 8) = phi((ram, 0xb062b8, 8), (ram, 0xb062b8, 8)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (ram, 0xb062b8, 8) | inferred |
| 180 | 0x758260 | (ram, 0xb06310, 8) = phi((ram, 0xb06310, 8), (ram, 0xb06310, 8)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (ram, 0xb06310, 8) | inferred |
| 181 | 0x758260 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 182 | 0x758264 | (ram, 0x31b450, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31b450, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 183 | 0x758264 | (ram, 0xd9f588, 1) = indirect((ram, 0xd9f588, 1), (const, 0x4e9, 4)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (const, 0x4e9, 4) | inferred |
| 184 | 0x758264 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x4e9, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x4e9, 4) | inferred |
| 185 | 0x758264 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4e9, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4e9, 4) | inferred |
| 186 | 0x758264 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x4e9, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x4e9, 4) | inferred |
| 187 | 0x758264 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4e9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4e9, 4) | inferred |
| 188 | 0x758264 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x4e9, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x4e9, 4) | inferred |
| 189 | 0x758264 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x4e9, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x4e9, 4) | inferred |
| 190 | 0x758264 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x4e9, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x4e9, 4) | inferred |
| 191 | 0x758264 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x4e9, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x4e9, 4) | inferred |
| 192 | 0x758264 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x4e9, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x4e9, 4) | inferred |
| 193 | 0x758264 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e9, 4) | inferred |
| 194 | 0x758268 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x758268 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 196 | 0x758270 | (ram, 0x32c550, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x32c550, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 197 | 0x758270 | (ram, 0xd9f588, 1) = indirect((ram, 0xd9f588, 1), (const, 0x4ee, 4)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (const, 0x4ee, 4) | inferred |
| 198 | 0x758270 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x4ee, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x4ee, 4) | inferred |
| 199 | 0x758270 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4ee, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4ee, 4) | inferred |
| 200 | 0x758270 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x4ee, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x4ee, 4) | inferred |
| 201 | 0x758270 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4ee, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4ee, 4) | inferred |
| 202 | 0x758270 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x4ee, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x4ee, 4) | inferred |
| 203 | 0x758270 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x4ee, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x4ee, 4) | inferred |
| 204 | 0x758270 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x4ee, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x4ee, 4) | inferred |
| 205 | 0x758270 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x4ee, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x4ee, 4) | inferred |
| 206 | 0x758270 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x4ee, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x4ee, 4) | inferred |
| 207 | 0x758270 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4ee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4ee, 4) | inferred |
| 208 | 0x758274 | (ram, 0xd9f588, 1) = phi((ram, 0xd9f588, 1), (ram, 0xd9f588, 1), (ram, 0xd9f588, 1)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (ram, 0xd9f588, 1), (ram, 0xd9f588, 1) | inferred |
| 209 | 0x758274 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 210 | 0x758274 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 211 | 0x758274 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 212 | 0x758274 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 213 | 0x758274 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 214 | 0x758274 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 215 | 0x758274 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 216 | 0x758274 | (ram, 0xb062b8, 8) = phi((ram, 0xb062b8, 8), (ram, 0xb062b8, 8), (ram, 0xb062b8, 8)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (ram, 0xb062b8, 8), (ram, 0xb062b8, 8) | inferred |
| 217 | 0x758274 | (ram, 0xb06310, 8) = phi((ram, 0xb06310, 8), (ram, 0xb06310, 8), (ram, 0xb06310, 8)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (ram, 0xb06310, 8), (ram, 0xb06310, 8) | inferred |
| 218 | 0x758274 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 219 | 0x758278 | (ram, 0x31e4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31e4c0, 8), (register, 0x4000, 8) | inferred |
| 220 | 0x758278 | (ram, 0xd9f588, 1) = indirect((ram, 0xd9f588, 1), (const, 0x4f1, 4)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (const, 0x4f1, 4) | inferred |
| 221 | 0x758278 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x4f1, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x4f1, 4) | inferred |
| 222 | 0x758278 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4f1, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4f1, 4) | inferred |
| 223 | 0x758278 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x4f1, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x4f1, 4) | inferred |
| 224 | 0x758278 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4f1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4f1, 4) | inferred |
| 225 | 0x758278 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x4f1, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x4f1, 4) | inferred |
| 226 | 0x758278 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x4f1, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x4f1, 4) | inferred |
| 227 | 0x758278 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x4f1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x4f1, 4) | inferred |
| 228 | 0x758278 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x4f1, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x4f1, 4) | inferred |
| 229 | 0x758278 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x4f1, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x4f1, 4) | inferred |
| 230 | 0x758278 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f1, 4) | inferred |
| 231 | 0x75827c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 232 | 0x75827c | (ram, 0xd9f588, 1) = phi((ram, 0xd9f588, 1), (ram, 0xd9f588, 1), (ram, 0xd9f588, 1)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (ram, 0xd9f588, 1), (ram, 0xd9f588, 1) | inferred |
| 233 | 0x75827c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 234 | 0x75827c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 235 | 0x75827c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 236 | 0x75827c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 237 | 0x75827c | (stack, 0xffffffffffffff70, 4) = phi((unique, 0x10000864, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000864, 4), (stack, 0xffffffffffffff70, 4), (stack, 0x... | inferred |
| 238 | 0x75827c | (stack, 0xffffffffffffff74, 4) = phi((unique, 0x10000868, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000868, 4), (stack, 0xffffffffffffff74, 4), (stack, 0x... | inferred |
| 239 | 0x75827c | (stack, 0xffffffffffffff78, 4) = phi((unique, 0x1000086c, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x1000086c, 4), (stack, 0xffffffffffffff78, 4), (stack, 0x... | inferred |
| 240 | 0x75827c | (ram, 0xb062b8, 8) = phi((ram, 0xb062b8, 8), (ram, 0xb062b8, 8), (ram, 0xb062b8, 8)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (ram, 0xb062b8, 8), (ram, 0xb062b8, 8) | inferred |
| 241 | 0x75827c | (ram, 0xb06310, 8) = phi((ram, 0xb06310, 8), (ram, 0xb06310, 8), (ram, 0xb06310, 8)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (ram, 0xb06310, 8), (ram, 0xb06310, 8) | inferred |
| 242 | 0x75827c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 243 | 0x75827c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 244 | 0x758280 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 245 | 0x758280 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 246 | 0x758284 | if ((register, 0x108, 1)) goto (ram, 0x7582e0, 1) |  | (ram, 0x7582e0, 1), (register, 0x108, 1) | inferred |
| 247 | 0x758288 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 248 | 0x758288 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 249 | 0x75828c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 250 | 0x75828c | if ((unique, 0x31300, 1)) goto (ram, 0x758794, 1) |  | (ram, 0x758794, 1), (unique, 0x31300, 1) | inferred |
| 251 | 0x758294 | (unique, 0x10000270, 8) = piece((unique, 0x10000274, 4), (unique, 0x10000270, 4)) | (unique, 0x10000270, 8) | (unique, 0x10000274, 4), (unique, 0x10000270, 4) | inferred |
| 252 | 0x758294 | (unique, 0x10000274, 4) = copy((stack, 0xffffffffffffff74, 4)) | (unique, 0x10000274, 4) | (stack, 0xffffffffffffff74, 4) | inferred |
| 253 | 0x758294 | (unique, 0x10000270, 4) = copy((stack, 0xffffffffffffff70, 4)) | (unique, 0x10000270, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 254 | 0x75829c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 255 | 0x7582a0 | (stack, 0xffffffffffffff58, 4) = copy((stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff78, 4) | inferred |
| 256 | 0x7582ac | (ram, 0x3280d0, 8)((unique, 0x100002c0, 8), (unique, 0x100008a0, 8)) |  | (ram, 0x3280d0, 8), (unique, 0x100002c0, 8), (unique, 0x100008a0, 8) | inferred |
| 257 | 0x7582ac | (ram, 0xd9f588, 1) = indirect((ram, 0xd9f588, 1), (const, 0xcc, 4)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (const, 0xcc, 4) | inferred |
| 258 | 0x7582ac | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xcc, 4) | inferred |
| 259 | 0x7582ac | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xcc, 4) | inferred |
| 260 | 0x7582ac | (stack, 0xffffffffffffff50, 8) = indirect((unique, 0x10000270, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff50, 8) | (unique, 0x10000270, 8), (const, 0xcc, 4) | inferred |
| 261 | 0x7582ac | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xcc, 4) | inferred |
| 262 | 0x7582ac | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xcc, 4) | inferred |
| 263 | 0x7582ac | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xcc, 4) | inferred |
| 264 | 0x7582ac | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xcc, 4) | inferred |
| 265 | 0x7582ac | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0xcc, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0xcc, 4) | inferred |
| 266 | 0x7582ac | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0xcc, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0xcc, 4) | inferred |
| 267 | 0x7582ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcc, 4) | inferred |
| 268 | 0x7582ac | (unique, 0x100002c0, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x100002c0, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 269 | 0x7582ac | (unique, 0x100008a0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008a0, 8) | (unique, 0x23700, 8) | inferred |
| 270 | 0x7582b4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 271 | 0x7582b4 | (ram, 0xd9f588, 1) = indirect((ram, 0xd9f588, 1), (const, 0xd0, 4)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (const, 0xd0, 4) | inferred |
| 272 | 0x7582b4 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0xd0, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0xd0, 4) | inferred |
| 273 | 0x7582b4 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0xd0, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0xd0, 4) | inferred |
| 274 | 0x7582b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd0, 4) | inferred |
| 275 | 0x7582b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 276 | 0x7582c0 | (register, 0x4008, 4) = copy((const, 0x4b, 4)) | (register, 0x4008, 4) | (const, 0x4b, 4) | inferred |
| 277 | 0x7582c8 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 278 | 0x7582c8 | (ram, 0xd9f588, 1) = phi((ram, 0xd9f588, 1), (ram, 0xd9f588, 1)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (ram, 0xd9f588, 1) | inferred |
| 279 | 0x7582c8 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 280 | 0x7582c8 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 281 | 0x7582c8 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 282 | 0x7582c8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 283 | 0x7582c8 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 284 | 0x7582c8 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 285 | 0x7582c8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 286 | 0x7582c8 | (ram, 0xb062b8, 8) = phi((ram, 0xb062b8, 8), (ram, 0xb062b8, 8)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (ram, 0xb062b8, 8) | inferred |
| 287 | 0x7582c8 | (ram, 0xb06310, 8) = phi((ram, 0xb06310, 8), (ram, 0xb06310, 8)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (ram, 0xb06310, 8) | inferred |
| 288 | 0x7582c8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 289 | 0x7582c8 | (register, 0x4000, 8) = ptrsub((register, 0x4008, 8), (const, 0x198, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8), (const, 0x198, 8) | inferred |
| 290 | 0x7582d8 | (ram, 0x324910, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 8), (const, 0x0, 1), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x324910, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 291 | 0x7582d8 | (ram, 0xd9f588, 1) = indirect((ram, 0xd9f588, 1), (const, 0xec, 4)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (const, 0xec, 4) | inferred |
| 292 | 0x7582d8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xec, 4) | inferred |
| 293 | 0x7582d8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xec, 4) | inferred |
| 294 | 0x7582d8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xec, 4) | inferred |
| 295 | 0x7582d8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xec, 4) | inferred |
| 296 | 0x7582d8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xec, 4) | inferred |
| 297 | 0x7582d8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xec, 4) | inferred |
| 298 | 0x7582d8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xec, 4) | inferred |
| 299 | 0x7582d8 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0xec, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0xec, 4) | inferred |
| 300 | 0x7582d8 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0xec, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0xec, 4) | inferred |
| 301 | 0x7582d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xec, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xec, 4) | inferred |
| 302 | 0x7582e0 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 303 | 0x7582e4 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 304 | 0x7582e8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 305 | 0x7582e8 | (ram, 0xd9f588, 1) = indirect((ram, 0xd9f588, 1), (const, 0x139, 4)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (const, 0x139, 4) | inferred |
| 306 | 0x7582e8 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x139, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x139, 4) | inferred |
| 307 | 0x7582e8 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x139, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x139, 4) | inferred |
| 308 | 0x7582e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x139, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x139, 4) | inferred |
| 309 | 0x7582e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 310 | 0x7582ec | if ((register, 0x105, 1)) goto (ram, 0x7585f8, 1) |  | (ram, 0x7585f8, 1), (register, 0x105, 1) | inferred |
| 311 | 0x7582f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 312 | 0x7582f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 313 | 0x758300 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 314 | 0x758304 | (register, 0x105, 1) = int_less((const, 0x64, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (const, 0x64, 4), (unique, 0x79a00, 4) | inferred |
| 315 | 0x758308 | if ((register, 0x105, 1)) goto (ram, 0x75839c, 1) |  | (ram, 0x75839c, 1), (register, 0x105, 1) | inferred |
| 316 | 0x75830c | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 317 | 0x75830c | (ram, 0xd9f588, 1) = indirect((ram, 0xd9f588, 1), (const, 0x153, 4)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (const, 0x153, 4) | inferred |
| 318 | 0x75830c | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x153, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x153, 4) | inferred |
| 319 | 0x75830c | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x153, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x153, 4) | inferred |
| 320 | 0x75830c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x153, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x153, 4) | inferred |
| 321 | 0x75830c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 322 | 0x758310 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 323 | 0x758310 | (unique, 0x10000448, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 324 | 0x758310 | (unique, 0x100006b2, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x0, 8)) | (unique, 0x100006b2, 8) | (unique, 0x10000448, 8), (const, 0x0, 8) | inferred |
| 325 | 0x758310 | (unique, 0x10000774, 8) = ptrsub((unique, 0x100006b2, 8), (const, 0x0, 8)) | (unique, 0x10000774, 8) | (unique, 0x100006b2, 8), (const, 0x0, 8) | inferred |
| 326 | 0x758310 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000774, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000774, 8), (const, 0x18, 8) | inferred |
| 327 | 0x75831c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 328 | 0x75831c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 329 | 0x75831c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 330 | 0x75831c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 331 | 0x758320 | (register, 0x5000, 4) = (ram, 0x329970, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x329970, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 332 | 0x758320 | (ram, 0xd9f588, 1) = indirect((ram, 0xd9f588, 1), (const, 0x16f, 4)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (const, 0x16f, 4) | inferred |
| 333 | 0x758320 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x16f, 4) | inferred |
| 334 | 0x758320 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x16f, 4) | inferred |
| 335 | 0x758320 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x16f, 4) | inferred |
| 336 | 0x758320 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x16f, 4) | inferred |
| 337 | 0x758320 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x16f, 4) | inferred |
| 338 | 0x758320 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x16f, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x16f, 4) | inferred |
| 339 | 0x758320 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x16f, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x16f, 4) | inferred |
| 340 | 0x758320 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16f, 4) | inferred |
| 341 | 0x758324 | (register, 0x5000, 4) = (ram, 0x330360, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x330360, 8), (register, 0x5000, 4) | inferred |
| 342 | 0x758324 | (ram, 0xd9f588, 1) = indirect((ram, 0xd9f588, 1), (const, 0x171, 4)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (const, 0x171, 4) | inferred |
| 343 | 0x758324 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x171, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x171, 4) | inferred |
| 344 | 0x758324 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x171, 4) | inferred |
| 345 | 0x758324 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x171, 4) | inferred |
| 346 | 0x758324 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x171, 4) | inferred |
| 347 | 0x758324 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x171, 4) | inferred |
| 348 | 0x758324 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x171, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x171, 4) | inferred |
| 349 | 0x758324 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x171, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x171, 4) | inferred |
| 350 | 0x758324 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x171, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x171, 4) | inferred |
| 351 | 0x75833c | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 352 | 0x758344 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 353 | 0x758358 | (ram, 0x3304e0, 8)((unique, 0x23700, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3e4ccccd, 4), (const, 0x3ecccccd, 4), (const, 0x0, 4), (const, 0x3f000000, 4)) |  | (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (... | inferred |
| 354 | 0x758358 | (ram, 0xd9f588, 1) = indirect((ram, 0xd9f588, 1), (const, 0x1a6, 4)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (const, 0x1a6, 4) | inferred |
| 355 | 0x758358 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1a6, 4) | inferred |
| 356 | 0x758358 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1a6, 4) | inferred |
| 357 | 0x758358 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1a6, 4) | inferred |
| 358 | 0x758358 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1a6, 4) | inferred |
| 359 | 0x758358 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1a6, 4) | inferred |
| 360 | 0x758358 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x1a6, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x1a6, 4) | inferred |
| 361 | 0x758358 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x1a6, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x1a6, 4) | inferred |
| 362 | 0x758358 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a6, 4) | inferred |
| 363 | 0x75836c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 364 | 0x758384 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 365 | 0x758390 | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 366 | 0x758390 | (stack, 0xffffffffffffff40, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff40, 4) | (const, 0x0, 4) | inferred |
| 367 | 0x758390 | (stack, 0xffffffffffffff44, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff44, 4) | (const, 0x0, 4) | inferred |
| 368 | 0x758394 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x0, 4) | inferred |
| 369 | 0x758398 | (ram, 0x329450, 8)((ram, 0xb06310, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const, 0x0, 4), (unique, 0x23700, 8), (register, 0x5120, 4), (const, 0x3f99999a, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb06310, 8), (unique, 0x23700, 8), (regi... | inferred |
| 370 | 0x758398 | (ram, 0xd9f588, 1) = indirect((ram, 0xd9f588, 1), (const, 0x1db, 4)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (const, 0x1db, 4) | inferred |
| 371 | 0x758398 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1db, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1db, 4) | inferred |
| 372 | 0x758398 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1db, 4) | inferred |
| 373 | 0x758398 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1db, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1db, 4) | inferred |
| 374 | 0x758398 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1db, 4) | inferred |
| 375 | 0x758398 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1db, 4) | inferred |
| 376 | 0x758398 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1db, 4) | inferred |
| 377 | 0x758398 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1db, 4) | inferred |
| 378 | 0x758398 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x1db, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x1db, 4) | inferred |
| 379 | 0x758398 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x1db, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x1db, 4) | inferred |
| 380 | 0x758398 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1db, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1db, 4) | inferred |
| 381 | 0x75839c | (ram, 0xd9f588, 1) = phi((ram, 0xd9f588, 1), (ram, 0xd9f588, 1)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (ram, 0xd9f588, 1) | inferred |
| 382 | 0x75839c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 383 | 0x75839c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 384 | 0x75839c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 385 | 0x75839c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 386 | 0x75839c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 387 | 0x75839c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 388 | 0x75839c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 389 | 0x75839c | (ram, 0xb062b8, 8) = phi((ram, 0xb062b8, 8), (ram, 0xb062b8, 8)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (ram, 0xb062b8, 8) | inferred |
| 390 | 0x75839c | (ram, 0xb06310, 8) = phi((ram, 0xb06310, 8), (ram, 0xb06310, 8)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (ram, 0xb06310, 8) | inferred |
| 391 | 0x75839c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 392 | 0x75839c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x198, 8) | inferred |
| 393 | 0x7583c0 | (ram, 0x324910, 8)((unique, 0x23700, 8), (const, 0x4c, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 8), (const, 0x0, 1), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x324910, 8), (unique, 0x23700, 8), (const, 0x4c, 4), (const,... | inferred |
| 394 | 0x7583c0 | (ram, 0xd9f588, 1) = indirect((ram, 0xd9f588, 1), (const, 0x1f8, 4)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (const, 0x1f8, 4) | inferred |
| 395 | 0x7583c0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1f8, 4) | inferred |
| 396 | 0x7583c0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1f8, 4) | inferred |
| 397 | 0x7583c0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1f8, 4) | inferred |
| 398 | 0x7583c0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1f8, 4) | inferred |
| 399 | 0x7583c0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1f8, 4) | inferred |
| 400 | 0x7583c0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1f8, 4) | inferred |
| 401 | 0x7583c0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1f8, 4) | inferred |
| 402 | 0x7583c0 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x1f8, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x1f8, 4) | inferred |
| 403 | 0x7583c0 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x1f8, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x1f8, 4) | inferred |
| 404 | 0x7583c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f8, 4) | inferred |
| 405 | 0x7583c4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 406 | 0x7583c4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 407 | 0x7583c8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 408 | 0x7583cc | if ((register, 0x108, 1)) goto (ram, 0x758794, 1) |  | (ram, 0x758794, 1), (register, 0x108, 1) | inferred |
| 409 | 0x7583d0 | (unique, 0x10000890, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000890, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 410 | 0x7583d0 | (unique, 0x10000490, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 411 | 0x7583d0 | (unique, 0x100006c2, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x0, 8)) | (unique, 0x100006c2, 8) | (unique, 0x10000490, 8), (const, 0x0, 8) | inferred |
| 412 | 0x7583d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006c2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100006c2, 8), (const, 0x20, 8) | inferred |
| 413 | 0x7583d0 | (register, 0x4000, 8) = cast((unique, 0x10000890, 8)) | (register, 0x4000, 8) | (unique, 0x10000890, 8) | inferred |
| 414 | 0x7583d4 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 415 | 0x7583d4 | (ram, 0xd9f588, 1) = indirect((ram, 0xd9f588, 1), (const, 0x20b, 4)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (const, 0x20b, 4) | inferred |
| 416 | 0x7583d4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x20b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x20b, 4) | inferred |
| 417 | 0x7583d4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x20b, 4) | inferred |
| 418 | 0x7583d4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x20b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x20b, 4) | inferred |
| 419 | 0x7583d4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x20b, 4) | inferred |
| 420 | 0x7583d4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x20b, 4) | inferred |
| 421 | 0x7583d4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x20b, 4) | inferred |
| 422 | 0x7583d4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x20b, 4) | inferred |
| 423 | 0x7583d4 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x20b, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x20b, 4) | inferred |
| 424 | 0x7583d4 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x20b, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x20b, 4) | inferred |
| 425 | 0x7583d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20b, 4) | inferred |
| 426 | 0x7583e0 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x18, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x18, 4) | inferred |
| 427 | 0x7583e0 | (ram, 0xd9f588, 1) = indirect((ram, 0xd9f588, 1), (const, 0x211, 4)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (const, 0x211, 4) | inferred |
| 428 | 0x7583e0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x211, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x211, 4) | inferred |
| 429 | 0x7583e0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x211, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x211, 4) | inferred |
| 430 | 0x7583e0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x211, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x211, 4) | inferred |
| 431 | 0x7583e0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x211, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x211, 4) | inferred |
| 432 | 0x7583e0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x211, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x211, 4) | inferred |
| 433 | 0x7583e0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x211, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x211, 4) | inferred |
| 434 | 0x7583e0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x211, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x211, 4) | inferred |
| 435 | 0x7583e0 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x211, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x211, 4) | inferred |
| 436 | 0x7583e0 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x211, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x211, 4) | inferred |
| 437 | 0x7583e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x211, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x211, 4) | inferred |
| 438 | 0x7583ec | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 439 | 0x7583ec | (ram, 0xd9f588, 1) = indirect((ram, 0xd9f588, 1), (const, 0x215, 4)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (const, 0x215, 4) | inferred |
| 440 | 0x7583ec | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x215, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x215, 4) | inferred |
| 441 | 0x7583ec | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x215, 4) | inferred |
| 442 | 0x7583ec | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x215, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x215, 4) | inferred |
| 443 | 0x7583ec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x215, 4) | inferred |
| 444 | 0x7583ec | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x215, 4) | inferred |
| 445 | 0x7583ec | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x215, 4) | inferred |
| 446 | 0x7583ec | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x215, 4) | inferred |
| 447 | 0x7583ec | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x215, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x215, 4) | inferred |
| 448 | 0x7583ec | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x215, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x215, 4) | inferred |
| 449 | 0x7583ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x215, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x215, 4) | inferred |
| 450 | 0x7583fc | (register, 0x40e0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40e0, 8) | (register, 0x4000, 4) | inferred |
| 451 | 0x7583fc | (register, 0x40e0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40e0, 8) | (register, 0x4000, 4) | inferred |
| 452 | 0x758400 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x22, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x22, 4) | inferred |
| 453 | 0x758400 | (ram, 0xd9f588, 1) = indirect((ram, 0xd9f588, 1), (const, 0x21b, 4)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (const, 0x21b, 4) | inferred |
| 454 | 0x758400 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x21b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x21b, 4) | inferred |
| 455 | 0x758400 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x21b, 4) | inferred |
| 456 | 0x758400 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x21b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x21b, 4) | inferred |
| 457 | 0x758400 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x21b, 4) | inferred |
| 458 | 0x758400 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x21b, 4) | inferred |
| 459 | 0x758400 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x21b, 4) | inferred |
| 460 | 0x758400 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x21b, 4) | inferred |
| 461 | 0x758400 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x21b, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x21b, 4) | inferred |
| 462 | 0x758400 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x21b, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x21b, 4) | inferred |
| 463 | 0x758400 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21b, 4) | inferred |
| 464 | 0x75840c | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 465 | 0x75840c | (ram, 0xd9f588, 1) = indirect((ram, 0xd9f588, 1), (const, 0x21f, 4)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (const, 0x21f, 4) | inferred |
| 466 | 0x75840c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x21f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x21f, 4) | inferred |
| 467 | 0x75840c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x21f, 4) | inferred |
| 468 | 0x75840c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x21f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x21f, 4) | inferred |
| 469 | 0x75840c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x21f, 4) | inferred |
| 470 | 0x75840c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x21f, 4) | inferred |
| 471 | 0x75840c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x21f, 4) | inferred |
| 472 | 0x75840c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x21f, 4) | inferred |
| 473 | 0x75840c | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x21f, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x21f, 4) | inferred |
| 474 | 0x75840c | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x21f, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x21f, 4) | inferred |
| 475 | 0x75840c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21f, 4) | inferred |
| 476 | 0x758410 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 477 | 0x758410 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 478 | 0x758420 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x35, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x35, 4) | inferred |
| 479 | 0x758420 | (ram, 0xd9f588, 1) = indirect((ram, 0xd9f588, 1), (const, 0x22c, 4)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (const, 0x22c, 4) | inferred |
| 480 | 0x758420 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x22c, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x22c, 4) | inferred |
| 481 | 0x758420 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x22c, 4) | inferred |
| 482 | 0x758420 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x22c, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x22c, 4) | inferred |
| 483 | 0x758420 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x22c, 4) | inferred |
| 484 | 0x758420 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x22c, 4) | inferred |
| 485 | 0x758420 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x22c, 4) | inferred |
| 486 | 0x758420 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x22c, 4) | inferred |
| 487 | 0x758420 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x22c, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x22c, 4) | inferred |
| 488 | 0x758420 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x22c, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x22c, 4) | inferred |
| 489 | 0x758420 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22c, 4) | inferred |
| 490 | 0x75842c | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 491 | 0x75842c | (ram, 0xd9f588, 1) = indirect((ram, 0xd9f588, 1), (const, 0x230, 4)) | (ram, 0xd9f588, 1) | (ram, 0xd9f588, 1), (const, 0x230, 4) | inferred |
| 492 | 0x75842c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x230, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x230, 4) | inferred |
| 493 | 0x75842c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x230, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x230, 4) | inferred |
| 494 | 0x75842c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x230, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x230, 4) | inferred |
| 495 | 0x75842c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x230, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x230, 4) | inferred |
| 496 | 0x75842c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x230, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x230, 4) | inferred |
| 497 | 0x75842c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x230, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x230, 4) | inferred |
| 498 | 0x75842c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x230, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x230, 4) | inferred |
| 499 | 0x75842c | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x230, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x230, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x75816c\n0x7581ac"]
    BB1["Block 1\n0x7581ac\n0x7581bc"]
    BB2["Block 2\n0x7581c0\n0x7581d8"]
    BB3["Block 3\n0x7581dc\n0x758204"]
    BB4["Block 4\n0x75822c\n0x758240"]
    BB5["Block 5\n0x758208\n0x758214"]
    BB6["Block 6\n0x758240\n0x758240"]
    BB7["Block 7\n0x758244\n0x75825c"]
    BB8["Block 8\n0x75865c\n0x758688"]
    BB9["Block 9\n0x75868c\n0x75869c"]
    BB10["Block 10\n0x758260\n0x758270"]
    BB11["Block 11\n0x758274\n0x758278"]
    BB12["Block 12\n0x758218\n0x75821c"]
    BB13["Block 13\n0x758220\n0x758228"]
    BB14["Block 14\n0x75827c\n0x758284"]
    BB15["Block 15\n0x7582e0\n0x7582ec"]
    BB16["Block 16\n0x7585f8\n0x7585fc"]
    BB17["Block 17\n0x758794\n0x7587b8"]
    BB18["Block 18\n0x758600\n0x758618"]
    BB19["Block 19\n0x758794\n0x7587b8"]
    BB20["Block 20\n0x75861c\n0x758628"]
    BB21["Block 21\n0x7586a4\n0x7586a4"]
    BB22["Block 22\n0x75862c\n0x758658"]
    BB23["Block 23\n0x7586a8\n0x7586d4"]
    BB24["Block 24\n0x758794\n0x7587b8"]
    BB25["Block 25\n0x7586d8\n0x758700"]
    BB26["Block 26\n0x758704\n0x758710"]
    BB27["Block 27\n0x758714\n0x758748"]
    BB28["Block 28\n0x75874c\n0x7587b8"]
    BB29["Block 29\n0x7582f0\n0x758308"]
    BB30["Block 30\n0x75830c\n0x758398"]
    BB31["Block 31\n0x75839c\n0x7583cc"]
    BB32["Block 32\n0x758794\n0x7587b8"]
    BB33["Block 33\n0x7583d0\n0x758464"]
    BB34["Block 34\n0x758464\n0x758464"]
    BB35["Block 35\n0x758464\n0x758480"]
    BB36["Block 36\n0x758484\n0x7584a4"]
    BB37["Block 37\n0x7584a8\n0x7584cc"]
    BB38["Block 38\n0x7584d0\n0x7584e4"]
    BB39["Block 39\n0x7584e8\n0x758508"]
    BB40["Block 40\n0x75850c\n0x758530"]
    BB41["Block 41\n0x758534\n0x75854c"]
    BB42["Block 42\n0x758550\n0x758574"]
    BB43["Block 43\n0x758578\n0x75859c"]
    BB44["Block 44\n0x7585a0\n0x7585b4"]
    BB45["Block 45\n0x758794\n0x7587b8"]
    BB46["Block 46\n0x7585b8\n0x7585dc"]
    BB47["Block 47\n0x758794\n0x7587b8"]
    BB48["Block 48\n0x7585e0\n0x7585f4"]
    BB49["Block 49\n0x758288\n0x75828c"]
    BB50["Block 50\n0x758794\n0x7587b8"]
    BB51["Block 51\n0x758290\n0x7582c4"]
    BB52["Block 52\n0x7582c8\n0x7587b8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB49
    BB15 -->|"branch false"| BB29
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB50
    BB18 -->|"branch false"| BB50
    BB18 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB50
    BB23 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB50
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB50
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB50
    BB48 -->|"fallthrough"| BB52
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB51 -->|"fallthrough"| BB52
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75816c | 0x7581ac | 0 | 2 |
| 1 | 0x7581ac | 0x7581bc | 1 | 1 |
| 2 | 0x7581c0 | 0x7581d8 | 1 | 1 |
| 3 | 0x7581dc | 0x758204 | 2 | 2 |
| 4 | 0x75822c | 0x758240 | 1 | 1 |
| 5 | 0x758208 | 0x758214 | 1 | 1 |
| 6 | 0x758240 | 0x758240 | 2 | 2 |
| 7 | 0x758244 | 0x75825c | 1 | 2 |
| 8 | 0x75865c | 0x758688 | 1 | 2 |
| 9 | 0x75868c | 0x75869c | 1 | 2 |
| 10 | 0x758260 | 0x758270 | 2 | 1 |
| 11 | 0x758274 | 0x758278 | 3 | 1 |
| 12 | 0x758218 | 0x75821c | 1 | 2 |
| 13 | 0x758220 | 0x758228 | 1 | 1 |
| 14 | 0x75827c | 0x758284 | 3 | 2 |
| 15 | 0x7582e0 | 0x7582ec | 1 | 2 |
| 16 | 0x7585f8 | 0x7585fc | 1 | 2 |
| 17 | 0x758794 | 0x7587b8 | 1 | 0 |
| 18 | 0x758600 | 0x758618 | 1 | 2 |
| 19 | 0x758794 | 0x7587b8 | 1 | 0 |
| 20 | 0x75861c | 0x758628 | 1 | 2 |
| 21 | 0x7586a4 | 0x7586a4 | 1 | 1 |
| 22 | 0x75862c | 0x758658 | 1 | 1 |
| 23 | 0x7586a8 | 0x7586d4 | 2 | 2 |
| 24 | 0x758794 | 0x7587b8 | 1 | 0 |
| 25 | 0x7586d8 | 0x758700 | 1 | 2 |
| 26 | 0x758704 | 0x758710 | 1 | 2 |
| 27 | 0x758714 | 0x758748 | 1 | 1 |
| 28 | 0x75874c | 0x7587b8 | 3 | 0 |
| 29 | 0x7582f0 | 0x758308 | 1 | 2 |
| 30 | 0x75830c | 0x758398 | 1 | 1 |
| 31 | 0x75839c | 0x7583cc | 2 | 2 |
| 32 | 0x758794 | 0x7587b8 | 1 | 0 |
| 33 | 0x7583d0 | 0x758464 | 1 | 2 |
| 34 | 0x758464 | 0x758464 | 1 | 1 |
| 35 | 0x758464 | 0x758480 | 2 | 2 |
| 36 | 0x758484 | 0x7584a4 | 1 | 2 |
| 37 | 0x7584a8 | 0x7584cc | 1 | 1 |
| 38 | 0x7584d0 | 0x7584e4 | 3 | 2 |
| 39 | 0x7584e8 | 0x758508 | 1 | 2 |
| 40 | 0x75850c | 0x758530 | 1 | 1 |
| 41 | 0x758534 | 0x75854c | 3 | 2 |
| 42 | 0x758550 | 0x758574 | 1 | 2 |
| 43 | 0x758578 | 0x75859c | 1 | 1 |
| 44 | 0x7585a0 | 0x7585b4 | 3 | 2 |
| 45 | 0x758794 | 0x7587b8 | 1 | 0 |
| 46 | 0x7585b8 | 0x7585dc | 1 | 2 |
| 47 | 0x758794 | 0x7587b8 | 1 | 0 |
| 48 | 0x7585e0 | 0x7585f4 | 1 | 1 |
| 49 | 0x758288 | 0x75828c | 1 | 2 |
| 50 | 0x758794 | 0x7587b8 | 1 | 0 |
| 51 | 0x758290 | 0x7582c4 | 1 | 1 |
| 52 | 0x7582c8 | 0x7587b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 45 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x75816c\n0x7581b3"]
    BB1["Block 1\n0x7581b4\n0x7581bf"]
    BB2["Block 2\n0x7581c0\n0x7581db"]
    BB3["Block 3\n0x7581dc\n0x758207"]
    BB4["Block 4\n0x758208\n0x758217"]
    BB5["Block 5\n0x758218\n0x75821f"]
    BB6["Block 6\n0x758220\n0x75822b"]
    BB7["Block 7\n0x75822c\n0x758243"]
    BB8["Block 8\n0x758244\n0x75825f"]
    BB9["Block 9\n0x758260\n0x758273"]
    BB10["Block 10\n0x758274\n0x75827b"]
    BB11["Block 11\n0x75827c\n0x758287"]
    BB12["Block 12\n0x758288\n0x75828f"]
    BB13["Block 13\n0x758290\n0x7582c7"]
    BB14["Block 14\n0x7582c8\n0x7582df"]
    BB15["Block 15\n0x7582e0\n0x7582ef"]
    BB16["Block 16\n0x7582f0\n0x75830b"]
    BB17["Block 17\n0x75830c\n0x75839b"]
    BB18["Block 18\n0x75839c\n0x7583cf"]
    BB19["Block 19\n0x7583d0\n0x758483"]
    BB20["Block 20\n0x758484\n0x7584a7"]
    BB21["Block 21\n0x7584a8\n0x7584cf"]
    BB22["Block 22\n0x7584d0\n0x7584e7"]
    BB23["Block 23\n0x7584e8\n0x75850b"]
    BB24["Block 24\n0x75850c\n0x758533"]
    BB25["Block 25\n0x758534\n0x75854f"]
    BB26["Block 26\n0x758550\n0x758577"]
    BB27["Block 27\n0x758578\n0x75859f"]
    BB28["Block 28\n0x7585a0\n0x7585b7"]
    BB29["Block 29\n0x7585b8\n0x7585df"]
    BB30["Block 30\n0x7585e0\n0x7585f7"]
    BB31["Block 31\n0x7585f8\n0x7585ff"]
    BB32["Block 32\n0x758600\n0x75861b"]
    BB33["Block 33\n0x75861c\n0x75862b"]
    BB34["Block 34\n0x75862c\n0x75865b"]
    BB35["Block 35\n0x75865c\n0x75868b"]
    BB36["Block 36\n0x75868c\n0x75869f"]
    BB37["Block 37\n0x7586a0\n0x7586a3"]
    BB38["Block 38\n0x7586a4\n0x7586a7"]
    BB39["Block 39\n0x7586a8\n0x7586d7"]
    BB40["Block 40\n0x7586d8\n0x758703"]
    BB41["Block 41\n0x758704\n0x758713"]
    BB42["Block 42\n0x758714\n0x75874b"]
    BB43["Block 43\n0x75874c\n0x758793"]
    BB44["Block 44\n0x758794\n0x7587bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB35
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB44
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB44
    BB15 -->|"CONDITIONAL JUMP"| BB31
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB44
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB44
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB44
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB14
    BB31 -->|"CONDITIONAL JUMP"| BB44
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB44
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB39
    BB35 -->|"CONDITIONAL JUMP"| BB10
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB9
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB10
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB44
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75816c | 0x7581b3 | 18 |
| 1 | 0x7581b4 | 0x7581bf | 3 |
| 2 | 0x7581c0 | 0x7581db | 7 |
| 3 | 0x7581dc | 0x758207 | 11 |
| 4 | 0x758208 | 0x758217 | 4 |
| 5 | 0x758218 | 0x75821f | 2 |
| 6 | 0x758220 | 0x75822b | 3 |
| 7 | 0x75822c | 0x758243 | 6 |
| 8 | 0x758244 | 0x75825f | 7 |
| 9 | 0x758260 | 0x758273 | 5 |
| 10 | 0x758274 | 0x75827b | 2 |
| 11 | 0x75827c | 0x758287 | 3 |
| 12 | 0x758288 | 0x75828f | 2 |
| 13 | 0x758290 | 0x7582c7 | 14 |
| 14 | 0x7582c8 | 0x7582df | 6 |
| 15 | 0x7582e0 | 0x7582ef | 4 |
| 16 | 0x7582f0 | 0x75830b | 7 |
| 17 | 0x75830c | 0x75839b | 36 |
| 18 | 0x75839c | 0x7583cf | 13 |
| 19 | 0x7583d0 | 0x758483 | 45 |
| 20 | 0x758484 | 0x7584a7 | 9 |
| 21 | 0x7584a8 | 0x7584cf | 10 |
| 22 | 0x7584d0 | 0x7584e7 | 6 |
| 23 | 0x7584e8 | 0x75850b | 9 |
| 24 | 0x75850c | 0x758533 | 10 |
| 25 | 0x758534 | 0x75854f | 7 |
| 26 | 0x758550 | 0x758577 | 10 |
| 27 | 0x758578 | 0x75859f | 10 |
| 28 | 0x7585a0 | 0x7585b7 | 6 |
| 29 | 0x7585b8 | 0x7585df | 10 |
| 30 | 0x7585e0 | 0x7585f7 | 6 |
| 31 | 0x7585f8 | 0x7585ff | 2 |
| 32 | 0x758600 | 0x75861b | 7 |
| 33 | 0x75861c | 0x75862b | 4 |
| 34 | 0x75862c | 0x75865b | 12 |
| 35 | 0x75865c | 0x75868b | 12 |
| 36 | 0x75868c | 0x75869f | 5 |
| 37 | 0x7586a0 | 0x7586a3 | 1 |
| 38 | 0x7586a4 | 0x7586a7 | 1 |
| 39 | 0x7586a8 | 0x7586d7 | 12 |
| 40 | 0x7586d8 | 0x758703 | 11 |
| 41 | 0x758704 | 0x758713 | 4 |
| 42 | 0x758714 | 0x75874b | 14 |
| 43 | 0x75874c | 0x758793 | 18 |
| 44 | 0x758794 | 0x7587bb | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 7 | 11 |
| 6 | 12 |
| 12 | 13 |
| 6 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 18 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |
| 23 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 15 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 33 |
| 35 | 36 |
| 36 | 37 |
| 35 | 38 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 41 | 42 |
| 42 | 43 |
| 41 | 44 |
| 44 | 46 |
| 46 | 48 |
| 14 | 49 |
| 49 | 51 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleSwim * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32f880, 8) |
| global_write | addr: (unique, 0x100003d0, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| call_arg | callee: (ram, 0x31b450, 8) |
| call_arg | callee: (ram, 0x32c550, 8) |
| call_arg | callee: (ram, 0x31e4c0, 8) |
| call_arg | callee: (ram, 0x3280d0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x324910, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329970, 8) |
| call_arg | callee: (ram, 0x330360, 8) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| call_arg | callee: (ram, 0x324910, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x321740, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessEffects["ProcessEffects"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessEffects
    sinf_callee["sinf"]
    ProcessEffects -->|"call"| sinf_callee
    cosf_callee["cosf"]
    ProcessEffects -->|"call"| cosf_callee
    Kill_callee["Kill"]
    ProcessEffects -->|"call"| Kill_callee
    RwMatrixCreate_callee["RwMatrixCreate"]
    ProcessEffects -->|"call"| RwMatrixCreate_callee
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    ProcessEffects -->|"call"| RwMatrixUpdate_callee
    SetMatrix_callee["SetMatrix"]
    ProcessEffects -->|"call"| SetMatrix_callee
    SetLocalParticles_callee["SetLocalParticles"]
    ProcessEffects -->|"call"| SetLocalParticles_callee
    RwMatrixDestroy_callee["RwMatrixDestroy"]
    ProcessEffects -->|"call"| RwMatrixDestroy_callee
    TriggerWaterSplash_callee["TriggerWaterSplash"]
    ProcessEffects -->|"call"| TriggerWaterSplash_callee
    AddAudioEvent_callee["AddAudioEvent"]
    ProcessEffects -->|"call"| AddAudioEvent_callee
    GetAngleBetweenPoints_callee["GetAngleBetweenPoints"]
    ProcessEffects -->|"call"| GetAngleBetweenPoints_callee
    LimitAngle_callee["LimitAngle"]
    ProcessEffects -->|"call"| LimitAngle_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    ProcessEffects -->|"call"| FxPrtMult_c_callee
    AddParticle_callee["AddParticle"]
    ProcessEffects -->|"call"| AddParticle_callee
    AddAudioEvent_callee["AddAudioEvent"]
    ProcessEffects -->|"call"| AddAudioEvent_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    ProcessEffects -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    ProcessEffects -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    ProcessEffects -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    ProcessEffects -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    ProcessEffects -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    ProcessEffects -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    ProcessEffects -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    ProcessEffects -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    ProcessEffects -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    CreateFxSystem_callee["CreateFxSystem"]
    ProcessEffects -->|"call"| CreateFxSystem_callee
    PlayAndKill_callee["PlayAndKill"]
    ProcessEffects -->|"call"| PlayAndKill_callee
    AddAudioEvent_callee["AddAudioEvent"]
    ProcessEffects -->|"call"| AddAudioEvent_callee
    CreateFxSystem_callee["CreateFxSystem"]
    ProcessEffects -->|"call"| CreateFxSystem_callee
    PlayAndKill_callee["PlayAndKill"]
    ProcessEffects -->|"call"| PlayAndKill_callee
    AddAudioEvent_callee["AddAudioEvent"]
    ProcessEffects -->|"call"| AddAudioEvent_callee
    CreateFxSystem_callee["CreateFxSystem"]
    ProcessEffects -->|"call"| CreateFxSystem_callee
    PlayAndKill_callee["PlayAndKill"]
    ProcessEffects -->|"call"| PlayAndKill_callee
    AddAudioEvent_callee["AddAudioEvent"]
    ProcessEffects -->|"call"| AddAudioEvent_callee
    CreateFxSystem_callee["CreateFxSystem"]
    ProcessEffects -->|"call"| CreateFxSystem_callee
    PlayAndKill_callee["PlayAndKill"]
    ProcessEffects -->|"call"| PlayAndKill_callee
    IsPlayer_callee["IsPlayer"]
    ProcessEffects -->|"call"| IsPlayer_callee
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    ProcessEffects -->|"call"| GetFatAndMuscleModifier_callee
    CreateFxSystem_callee["CreateFxSystem"]
    ProcessEffects -->|"call"| CreateFxSystem_callee
    CopyParentMatrix_callee["CopyParentMatrix"]
    ProcessEffects -->|"call"| CopyParentMatrix_callee
    Play_callee["Play"]
    ProcessEffects -->|"call"| Play_callee
    rand_callee["rand"]
    ProcessEffects -->|"call"| rand_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    ProcessEffects -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    ProcessEffects -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    ProcessEffects -->|"call"| __cxa_guard_acquire_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    ProcessEffects -->|"call"| FxPrtMult_c_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    ProcessEffects -->|"call"| __cxa_guard_release_callee
    AddParticle_callee["AddParticle"]
    ProcessEffects -->|"call"| AddParticle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleSwim` | `0x756210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7581c8` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7581d4` | No | Yes | cosf |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x758220` | No | Yes | Kill |
| `RwMatrixCreate` | `—` | `0x32f880` | `0x758244` | No | Yes | RwMatrixCreate |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x758254` | No | Yes | RwMatrixUpdate |
| `SetMatrix` | `FxSystem_c` | `0x31b450` | `0x758264` | No | Yes | SetMatrix |
| `SetLocalParticles` | `FxSystem_c` | `0x32c550` | `0x758270` | No | Yes | SetLocalParticles |
| `RwMatrixDestroy` | `—` | `0x31e4c0` | `0x758278` | No | Yes | RwMatrixDestroy |
| `TriggerWaterSplash` | `Fx_c` | `0x3280d0` | `0x7582ac` | No | Yes | TriggerWaterSplash |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x324910` | `0x7582d8` | No | Yes | AddAudioEvent |
| `GetAngleBetweenPoints` | `CGeneral` | `0x329970` | `0x758320` | No | Yes | GetAngleBetweenPoints |
| `LimitAngle` | `CGeneral` | `0x330360` | `0x758324` | No | Yes | LimitAngle |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x758358` | No | Yes | FxPrtMult_c |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x758398` | No | Yes | AddParticle |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x324910` | `0x7583c0` | No | Yes | AddAudioEvent |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x7583d4` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x7583e0` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x7583ec` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x758400` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x75840c` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x758420` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x75842c` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x75843c` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x758448` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x7584a0` | No | Yes | CreateFxSystem |
| `PlayAndKill` | `FxSystem_c` | `0x3263d0` | `0x7584a8` | No | Yes | PlayAndKill |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x324910` | `0x7584cc` | No | Yes | AddAudioEvent |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x758504` | No | Yes | CreateFxSystem |
| `PlayAndKill` | `FxSystem_c` | `0x3263d0` | `0x75850c` | No | Yes | PlayAndKill |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x324910` | `0x758530` | No | Yes | AddAudioEvent |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x758570` | No | Yes | CreateFxSystem |
| `PlayAndKill` | `FxSystem_c` | `0x3263d0` | `0x758578` | No | Yes | PlayAndKill |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x324910` | `0x75859c` | No | Yes | AddAudioEvent |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x7585d8` | No | Yes | CreateFxSystem |
| `PlayAndKill` | `FxSystem_c` | `0x3263d0` | `0x7585e0` | No | Yes | PlayAndKill |
| `IsPlayer` | `CPed` | `0x328750` | `0x758624` | No | Yes | IsPlayer |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x758638` | No | Yes | GetFatAndMuscleModifier |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x758680` | No | Yes | CreateFxSystem |
| `CopyParentMatrix` | `FxSystem_c` | `0x32ade0` | `0x75868c` | No | Yes | CopyParentMatrix |
| `Play` | `FxSystem_c` | `0x31b460` | `0x758694` | No | Yes | Play |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7586a8` | No | Yes | rand |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x7586dc` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x7586e0` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x75870c` | No | Yes | __cxa_guard_acquire |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x75873c` | No | Yes | FxPrtMult_c |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x758748` | No | Yes | __cxa_guard_release |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x758790` | No | Yes | AddParticle |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883c78` | — | — | INDIRECTION | No | Yes |
| `0x8ff398` | — | — | DATA | No | Yes |
| `0x7565fc` | CTaskSimpleSwim::ProcessPed | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleSwim`

```mermaid
classDiagram
    class CTaskSimpleSwim {
        CTaskSimple super_CTaskSimple
        bool m_bAddedIdleAnim
        bool m_bAnimsReferenced
        int16 m_nSwimState
        AnimationId m_nSwimAnim
        ApplyRollAndPitch()
        CTaskSimpleSwim()
        CreateTask()
        CreateTask()
        CTaskSimpleSwim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ad08`
