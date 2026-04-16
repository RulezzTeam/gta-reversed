# Function: `MobileRender`

> **Qualified Name:** `CPostEffects::MobileRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7da2b8` |
| **Signature** | `void MobileRender(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 706 |
| **Body Range** | `0x7da2b8` .. `0x7dadbf` |

## Function Metadata

**Comment:**

PostEffects.cpp:3143
DWARF DIE: 125654d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7da2b8
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void MobileRender(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetLightingFromCol @ 0x31bca0 | CPhysical
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: CCTV @ 0x7da0b4 | CPostEffects
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: emu_SetAltRTContrast @ 0x3317a0 | (global)
 * CALLEE: emu_SetAltRTGrading @ 0x32a720 | (global)
 * CALLEE: emu_SetAltBlurAmt @ 0x31c4c0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
 * TYPE: undefined8 | undefined8
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PostEffects.cpp:3143
   DWARF DIE: 125654d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPostEffects::MobileRender(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  CPlayerPed *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_78 [2];
  float local_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1[12] local_60 [12];
  float fStack_54;
  undefined1[12] local_50 [12];
  float local_44;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_28 [2];
  
                    /* Unresolved local var: Int32 currentStrength@[???]
                       Unresolved local var: float flashAmt@[???]
                       Unresolved local var: float blurAmt@[???]
                       Unresolved local var: float extraMultiplier@[???]
                       Unresolved local var: float prefsMultiplier@[???]
                       Unresolved local var: CRGBA col@[???]
                       Unresolved local var: CRGBA col2@[???]
                       Unresolved local var: float multiplier@[???]
                       Unresolved local var: RQVector red@[???]
                       Unresolved local var: RQVector green@[???]
                       Unresolved local var: RQVector blue@[???]
                       Unresolved local var: bool useContrast@[???] */
                    /* Begin: inline RQVector GetRedGrade(void) */
  register0x00005028 = CTimeCycle::m_CurrentColours.m_vGreenGrade.field_0._8_8_;
  local_60._0_8_ = CTimeCycle::m_CurrentColours.m_vGreenGrade.field_0._0_8_;
  _uStack_68 = CTimeCycle::m_CurrentColours.m_vBlueGrade.field_0._8_8_;
  _local_70 = CTimeCycle::m_CurrentColours.m_vBlueGrade.field_0._0_8_;
  register0x00005008 = CTimeCycle::m_CurrentColours.m_vRedGrade.field_0._8_8_;
  local_50._0_8_ = CTimeCycle::m_CurrentColours.m_vRedGrade.field_0._0_8_;
  if (((MobileRender()::extraMultiplierLocal & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(&MobileRender()::extraMultiplierLocal), iVar3 != 0)) {
    MobileRender::extraMultiplierLocal = SCREEN_EXTRA_MULT_BASE_CAP;
    __cxa_guard_release(&MobileRender()::extraMultiplierLocal);
  }
  CRGBA::CRGBA((CRGBA *)&local_28[0].field_0,(UInt8)(int)CTimeCycle::m_CurrentColours.m_fPostFx1Red,
               (UInt8)(int)CTimeCycle::m_CurrentColours.m_fPostFx1Green,
               (UInt8)(int)CTimeCycle::m_CurrentColours.m_fPostFx1Blue,
               (UInt8)(int)CTimeCycle::m_CurrentColours.m_fPostFx1Alpha);
  CRGBA::CRGBA((CRGBA *)&local_78[0].field_0,(UInt8)(int)CTimeCycle::m_CurrentColours.m_fPostFx2Red,
               (UInt8)(int)CTimeCycle::m_CurrentColours.m_fPostFx2Green,
               (UInt8)(int)CTimeCycle::m_CurrentColours.m_fPostFx2Blue,
               (UInt8)(int)CTimeCycle::m_CurrentColours.m_fPostFx2Alpha);
  if (m_bNightVision != false) {
    local_28[0]._0_2_ = 0x4040;
    local_28[0].field_0.blue = 0x40;
    local_78[0]._0_2_ = 0x4040;
    local_78[0].field_0.blue = 0x40;
  }
  if (m_bInfraredVision == false) {
  }
  else {
    local_28[0]._2_1_ = 0x40;
    local_28[0]._1_1_ = 0x40;
    local_78[0]._0_2_ = 0x4040;
    local_28[0]._0_1_ = 0x40;
    local_78[0].field_0.blue = 0x40;
  }
  local_28[0]._1_1_ = (char)(int)(gfLaRiotsLightMult * (float)(byte)local_28[0]._1_1_);
  local_28[0]._0_1_ = (char)(int)(gfLaRiotsLightMult * (float)(byte)local_28[0]._0_1_);
  local_28[0]._2_1_ = (undefined1)(int)(gfLaRiotsLightMult * (float)(byte)local_28[0]._2_1_);
  pCVar4 = FindPlayerPed(-1);
  if (pCVar4 == (CPlayerPed *)0x0) {
    fVar12 = 1.0;
  }
  else {
                    /* Begin: lexical_block_7
                       Unresolved local var: float extraMultiplierChangeRate@[???] */
                    /* Begin: inline float GetTimeStep(void) */
    fVar12 = SCREEN_EXTRA_MULT_CHANGE_RATE * CTimer::ms_fTimeStep;
    pCVar4 = FindPlayerPed(-1);
    fVar5 = CPhysical::GetLightingFromCol((CPhysical *)pCVar4,false);
    fVar5 = fVar5 - MobileRender::extraMultiplierLocal;
    pCVar4 = FindPlayerPed(-1);
    fVar6 = CPhysical::GetLightingFromCol((CPhysical *)pCVar4,false);
    if (fVar12 <= ABS(fVar5)) {
      if (fVar6 <= MobileRender::extraMultiplierLocal) {
        fVar12 = -fVar12;
      }
      fVar6 = MobileRender::extraMultiplierLocal + fVar12;
    }
    MobileRender::extraMultiplierLocal = fVar6;
    if (SCREEN_EXTRA_MULT_BASE_CAP < fVar6) {
      MobileRender::extraMultiplierLocal = SCREEN_EXTRA_MULT_BASE_CAP;
    }
    fVar12 = (1.0 - MobileRender::extraMultiplierLocal / SCREEN_EXTRA_MULT_BASE_CAP) *
             SCREEN_EXTRA_MULT_BASE_MULT + 1.0;
  }
  fVar6 = (float)NEON_ucvtf((uint)(byte)local_28[0]._0_1_);
  fVar5 = fVar12 * m_colour1Multiplier;
  fVar6 = fVar5 * fVar6;
  if (((255.0 <= fVar6) || (fVar10 = 0.0, 0.0 < fVar6)) && (fVar10 = 255.0, fVar6 < 255.0)) {
    fVar10 = fVar6;
  }
  fVar6 = (float)NEON_ucvtf((uint)(byte)local_28[0]._1_1_);
  fVar6 = fVar5 * fVar6;
  if (((255.0 <= fVar6) || (fVar9 = 0.0, 0.0 < fVar6)) && (fVar9 = 255.0, fVar6 < 255.0)) {
    fVar9 = fVar6;
  }
  fVar6 = (float)NEON_ucvtf((uint)(byte)local_28[0]._2_1_);
  fVar5 = fVar5 * fVar6;
  if (((255.0 <= fVar5) || (fVar6 = 0.0, 0.0 < fVar5)) && (fVar6 = 255.0, fVar5 < 255.0)) {
    fVar6 = fVar5;
  }
  local_28[0]._2_1_ = (undefined1)(int)fVar6;
  fVar12 = fVar12 * m_colour2Multiplier;
  fVar5 = (float)NEON_ucvtf((uint)(byte)local_78[0]._0_1_);
  fVar5 = fVar12 * fVar5;
  if (((255.0 <= fVar5) || (fVar7 = 0.0, 0.0 < fVar5)) && (fVar7 = 255.0, fVar5 < 255.0)) {
    fVar7 = fVar5;
  }
  fVar5 = (float)NEON_ucvtf((uint)(byte)local_78[0]._1_1_);
  fVar5 = fVar12 * fVar5;
  if (((255.0 <= fVar5) || (fVar8 = 0.0, 0.0 < fVar5)) && (fVar8 = 255.0, fVar5 < 255.0)) {
    fVar8 = fVar5;
  }
  fVar5 = (float)NEON_ucvtf((uint)(byte)local_78[0]._2_1_);
  fVar12 = fVar12 * fVar5;
  if (((255.0 <= fVar12) || (fVar5 = 0.0, 0.0 < fVar12)) && (fVar5 = 255.0, fVar12 < 255.0)) {
    fVar5 = fVar12;
  }
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: RQVector colNorm@[???] */
  local_28[0]._1_1_ = (char)(int)fVar9;
  local_28[0]._0_1_ = (char)(int)fVar10;
  fVar9 = (float)(int)((int)fVar9 * (uint)(byte)local_28[0]._3_1_ +
                      (int)fVar8 * (uint)(byte)local_78[0]._3_1_);
  fVar12 = (float)(int)((uint)(byte)local_28[0]._3_1_ * (int)fVar10 +
                       (uint)(byte)local_78[0]._3_1_ * (int)fVar7);
                    /* Begin: inline void normalizeXYZ(RQVector * this)
                       Unresolved local var: float iW@[???] */
  fVar10 = (float)(int)((uint)(byte)local_78[0]._3_1_ * (int)fVar5 +
                       (int)fVar6 * (uint)(byte)local_28[0]._3_1_);
  fVar11 = 1.0 / SQRT(fVar9 * fVar9 + fVar12 * fVar12 + fVar10 * fVar10);
  local_78[0]._2_1_ = (undefined1)(int)fVar5;
  local_78[0]._1_1_ = (char)(int)fVar8;
  local_78[0]._0_1_ = (char)(int)fVar7;
  fVar6 = (float)local_50._0_4_ * (fVar11 * fVar12 * 1.732 + 1.5) * 0.4;
  fVar5 = (float)local_60._4_4_ * (fVar11 * fVar9 * 1.732 + 1.5) * 0.4;
  fVar12 = (float)uStack_68 * (fVar11 * fVar10 * 1.732 + 1.5) * 0.4;
  local_50._0_4_ = fVar6;
  uStack_68 = fVar12;
  local_60._4_4_ = fVar5;
  if ((m_bDarknessFilter != false) && (m_bInfraredVision == false && m_bNightVision == false)) {
                    /* Begin: lexical_block_9
                       Unresolved local var: float alphaAmt@[???] */
                    /* Begin: inline RQVector * operator*=(RQVector * this, float scalar) */
                    /* Begin: inline RQVector * operator*=(RQVector * this, float scalar) */
    fVar10 = (255.0 - (float)m_DarknessFilterAlpha) / 255.0;
    local_60._0_4_ = fVar10 * (float)local_60._0_4_;
    local_60._4_4_ = fVar10 * fVar5;
                    /* Begin: inline RQVector * operator*=(RQVector * this, float scalar) */
    local_50._0_4_ = fVar6 * fVar10;
    local_50._4_4_ = (float)local_50._4_4_ * fVar10;
    uStack_68 = fVar10 * fVar12;
    fStack_6c = fVar10 * fStack_6c;
    local_70 = fVar10 * local_70;
    fStack_54 = fVar10 * fStack_54;
    local_60._8_4_ = fVar10 * (float)local_60._8_4_;
    uStack_64 = fVar10 * (float)uStack_64;
    local_44 = fVar10 * local_44;
    local_50._8_4_ = fVar10 * (float)local_50._8_4_;
  }
                    /* Begin: inline bool IsCutsceneRunning(void) */
                    /* Begin: inline bool IsCutsceneProcessing(void) */
  m_bInCutscene = false;
  if (CCutsceneMgr::ms_cutsceneProcessing == false && CCutsceneMgr::ms_running == false) {
    if (m_bNightVision == false) {
      fVar12 = 0.0;
      if (m_fNightVisionSwitchOnFXCount != m_fNightVisionSwitchOnFXTime) {
        fVar12 = m_fNightVisionSwitchOnFXCount;
        if (m_fNightVisionSwitchOnFXCount < m_fNightVisionSwitchOnFXTime) {
                    /* Begin: inline float GetTimeStep(void) */
          fVar12 = m_fNightVisionSwitchOnFXCount + CTimer::ms_fTimeStep * 0.5;
        }
        m_fNightVisionSwitchOnFXCount = m_fNightVisionSwitchOnFXTime;
        if (fVar12 <= m_fNightVisionSwitchOnFXTime) {
          m_fNightVisionSwitchOnFXCount = fVar12;
        }
        fVar12 = 0.0;
        if (m_bDarknessFilter == false) {
          fVar12 = (50.0 - m_fNightVisionSwitchOnFXCount) / 100.0;
        }
      }
    }
    else {
      if (0.0 < m_fNightVisionSwitchOnFXCount) {
                    /* Begin: inline float GetTimeStep(void) */
        m_fNightVisionSwitchOnFXCount = m_fNightVisionSwitchOnFXCount - CTimer::ms_fTimeStep;
      }
      if (m_fNightVisionSwitchOnFXCount < 0.0) {
        m_fNightVisionSwitchOnFXCount = 0.0;
      }
                    /* Begin: inline RQVector * operator*=(RQVector * this, float scalar) */
                    /* Begin: inline RQVector * operator*=(RQVector * this, float scalar) */
                    /* Begin: inline RQVector * operator*=(RQVector * this, float scalar) */
      fVar12 = m_fNightVisionSwitchOnFXCount * 0.02 + 1.0;
      local_50._0_4_ = (float)local_50._0_4_ * 0.125;
      local_60._0_4_ = (float)local_60._0_4_ * fVar12;
      local_60._4_4_ = fVar12 * (float)local_60._4_4_;
      local_50._4_4_ = (float)local_50._4_4_ * 0.125;
      uStack_68 = (float)uStack_68 * 0.125;
      fStack_6c = fStack_6c * 0.125;
      local_70 = local_70 * 0.125;
      uStack_64 = (float)uStack_64 * 0.125;
      fStack_54 = m_fNightVisionSwitchOnFXCount * 0.007 + fStack_54 * fVar12;
      local_60._8_4_ = fVar12 * (float)local_60._8_4_;
      local_44 = local_44 * 0.125;
      local_50._8_4_ = (float)local_50._8_4_ * 0.125;
      fVar12 = 0.0;
    }
    if (m_bInfraredVision == false) {
      uVar1 = stack0xffffffffffffffa8;
      uVar2 = stack0xffffffffffffffb8;
      if (m_fInfraredVisionSwitchOnFXCount != m_fNightVisionSwitchOnFXTime) {
        if (m_fInfraredVisionSwitchOnFXCount < m_fNightVisionSwitchOnFXTime) {
                    /* Begin: inline float GetTimeStep(void) */
          m_fInfraredVisionSwitchOnFXCount =
               m_fInfraredVisionSwitchOnFXCount + CTimer::ms_fTimeStep * 0.5;
        }
        if (m_fNightVisionSwitchOnFXTime < m_fInfraredVisionSwitchOnFXCount) {
          m_fInfraredVisionSwitchOnFXCount = m_fNightVisionSwitchOnFXTime;
        }
        if (m_bDarknessFilter == false) {
          fVar12 = (50.0 - m_fInfraredVisionSwitchOnFXCount) / 180.0;
        }
      }
    }
    else {
      if (0.0 < m_fInfraredVisionSwitchOnFXCount) {
                    /* Begin: inline float GetTimeStep(void) */
        m_fInfraredVisionSwitchOnFXCount = m_fInfraredVisionSwitchOnFXCount - CTimer::ms_fTimeStep;
      }
      if (m_fInfraredVisionSwitchOnFXCount < 0.0) {
        m_fInfraredVisionSwitchOnFXCount = 0.0;
      }
                    /* Begin: inline RQVector * operator*=(RQVector * this, float scalar) */
                    /* Begin: inline RQVector * operator*=(RQVector * this, float scalar) */
                    /* Begin: inline RQVector * operator*=(RQVector * this, float scalar) */
      local_60._0_4_ = (float)local_60._0_4_ * 0.125;
      local_50._0_4_ = (float)local_50._0_4_ * 6.0;
      local_50._4_4_ = (float)local_50._4_4_ * 6.0;
      local_60._4_4_ = (float)local_60._4_4_ * 0.125;
      uStack_68 = (float)uStack_68 * 6.0;
      fStack_6c = fStack_6c * 6.0;
      local_70 = local_70 * 6.0;
      fStack_54 = fStack_54 * 0.125;
      local_60._8_4_ = (float)local_60._8_4_ * 0.125;
      uStack_64 = m_fInfraredVisionSwitchOnFXCount * 0.017 + (float)uStack_64 * 6.0;
      local_44 = m_fInfraredVisionSwitchOnFXCount * 0.017 + local_44 * 6.0;
      local_50._8_4_ = (float)local_50._8_4_ * 6.0;
      uVar1 = stack0xffffffffffffffa8;
      uVar2 = stack0xffffffffffffffb8;
    }
    unique0x10000465 = uVar1;
    unique0x10000475 = uVar2;
    if (fVar12 != 0.0) {
      fVar5 = fVar12 * 0.4;
      fVar12 = fVar12 * 2.6;
      local_50._0_4_ = fVar12 + (float)local_50._0_4_;
      local_60._4_4_ = fVar12 + (float)local_60._4_4_;
      uStack_68 = fVar12 + (float)uStack_68;
      local_44 = (float)((ulong)uVar2 >> 0x20);
      fStack_54 = (float)((ulong)uVar1 >> 0x20);
      uStack_64 = fVar5 + (float)uStack_64;
      local_50._8_4_ = (undefined4)uVar2;
      local_44 = fVar5 + local_44;
      local_60._8_4_ = (undefined4)uVar1;
      fStack_54 = fVar5 + fStack_54;
    }
  }
  else {
    m_bInCutscene = true;
  }
  if (m_bCCTV != false) {
    CCTV();
  }
                    /* Begin: inline int32 Get(MobileSetting setting) */
  if (MobileSettings::settings[0x10].value != 0x3c) {
                    /* Begin: lexical_block_23
                       Unresolved local var: float brightAmt@[???] */
    fVar12 = (float)MobileSettings::settings[0x10].value + -60.0;
    if (0.0 <= fVar12) {
                    /* Begin: lexical_block_23_1
                       Unresolved local var: float chAmt@[???] */
      fVar12 = fVar12 / 320.0;
      uStack_64 = fVar12 + (float)uStack_64;
      local_44 = fVar12 + local_44;
      fStack_54 = fVar12 + fStack_54;
    }
    else {
                    /* Begin: lexical_block_23_0
                       Unresolved local var: float chAmt@[???] */
                    /* Begin: inline RQVector * operator*=(RQVector * this, float scalar) */
                    /* Begin: inline RQVector * operator*=(RQVector * this, float scalar) */
                    /* Begin: inline RQVector * operator*=(RQVector * this, float scalar) */
      fVar12 = fVar12 / 240.0 + 1.0;
      local_50._0_4_ = fVar12 * (float)local_50._0_4_;
      local_60._0_4_ = fVar12 * (float)local_60._0_4_;
      local_50._4_4_ = fVar12 * (float)local_50._4_4_;
      local_60._4_4_ = fVar12 * (float)local_60._4_4_;
      fStack_6c = fVar12 * fStack_6c;
      local_70 = fVar12 * local_70;
      uStack_68 = fVar12 * (float)uStack_68;
      local_44 = fVar12 * local_44;
      local_50._8_4_ = fVar12 * (float)local_50._8_4_;
      fStack_54 = fVar12 * fStack_54;
      local_60._8_4_ = fVar12 * (float)local_60._8_4_;
      uStack_64 = fVar12 * (float)uStack_64;
    }
  }
  if (CWeapon::ms_bTakePhoto == false) {
    if (MobileRender::camFlash == 0.0) goto LAB_007dab68;
  }
  else {
    MobileRender::camFlash = 3.0;
  }
  MobileRender::camFlash = MobileRender::camFlash / 1.9 + -0.06;
  if (MobileRender::camFlash <= 0.0) {
    MobileRender::camFlash = 0.0;
  }
  fVar12 = (float)NEON_fminnm(MobileRender::camFlash,0x3f800000);
  uStack_64 = (float)uStack_64 + fVar12;
  local_44 = local_44 + fVar12;
  fStack_54 = fStack_54 + fVar12;
LAB_007dab68:
                    /* Begin: inline int32 Get(MobileSetting setting) */
  if ((CTimer::m_CodePause == false && CTimer::m_UserPause == false) ||
     (MobileSettings::settings[0x16].value != 0)) {
    MobileRender::pauseAmt = 0.0;
  }
  else {
                    /* Begin: inline float RQMin<float>(float a, float b) */
                    /* Begin: inline RQVector operator*(RQVector * this, float value) */
                    /* Begin: inline RQVector operator*(RQVector * this, float value) */
                    /* Begin: inline RQVector operator*(RQVector * this, float value) */
                    /* Begin: inline RQVector operator*(RQVector * this, float value) */
    MobileRender::pauseAmt = (float)NEON_fminnm(MobileRender::pauseAmt + 0.032,0x3f4ccccd);
    fVar6 = 1.0 - MobileRender::pauseAmt;
    fVar5 = MobileRender::pauseAmt * 0.33;
                    /* Begin: inline RQVector operator+(RQVector * a, RQVector * b) */
    local_50._4_4_ = fVar5 + fVar6 * (float)local_50._4_4_;
                    /* Begin: inline RQVector operator+(RQVector * a, RQVector * b) */
    local_60._0_4_ = fVar5 + fVar6 * (float)local_60._0_4_;
                    /* Begin: inline RQVector operator+(RQVector * a, RQVector * b) */
    fVar12 = MobileRender::pauseAmt * 0.54;
    local_50._0_4_ = fVar12 + fVar6 * (float)local_50._0_4_;
    local_60._4_4_ = fVar12 + (float)local_60._4_4_ * fVar6;
    uStack_68 = fVar12 + (float)uStack_68 * fVar6;
    fVar12 = MobileRender::pauseAmt * 0.0;
    uStack_64 = fVar12 + (float)uStack_64 * fVar6;
    local_44 = fVar12 + local_44 * fVar6;
    local_50._8_4_ = fVar5 + fVar6 * (float)local_50._8_4_;
    fStack_54 = fVar12 + fStack_54 * fVar6;
    local_60._8_4_ = fVar5 + (float)local_60._8_4_ * fVar6;
    fStack_6c = fVar5 + fStack_6c * fVar6;
    local_70 = fVar5 + fVar6 * local_70;
  }
  if (MobileSettings::settings[0].value < 3) {
                    /* Begin: lexical_block_34
                       Unresolved local var: float mR@[???]
                       Unresolved local var: float mG@[???]
                       Unresolved local var: float mB@[???] */
    emu_SetAltRTContrast
              ((float)local_50._0_4_ + (float)local_50._4_4_ + (float)local_50._8_4_,
               (float)local_60._0_4_ + (float)local_60._4_4_ + (float)local_60._8_4_,
               local_70 + fStack_6c + (float)uStack_68,local_44,fStack_54,(GLfloat)uStack_64);
  }
  else {
    emu_SetAltRTGrading((RQVector *)local_50,(RQVector *)local_60,(RQVector *)&local_70);
    emu_SetAltBlurAmt((float)(float16)ZEXT416((uint)(MobileRender::pauseAmt * 3.4 + 0.0)));
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7da2e4` | **COPY** | `(register, 0x5028, 8)` | `(ram, 0xcd768c, 8)` | Direct copy/assignment of a value |
| 1 | `0x7da2e4` | **COPY** | `(register, 0x5020, 8)` | `(ram, 0xcd7684, 8)` | Direct copy/assignment of a value |
| 2 | `0x7da2e8` | **COPY** | `(register, 0x5048, 8)` | `(ram, 0xcd769c, 8)` | Direct copy/assignment of a value |
| 3 | `0x7da2e8` | **COPY** | `(register, 0x5040, 8)` | `(ram, 0xcd7694, 8)` | Direct copy/assignment of a value |
| 4 | `0x7da2ec` | **SUBPIECE** | `(register, 0x5000, 8)` | `(ram, 0xcd7674, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x7da2ec` | **SUBPIECE** | `(register, 0x5008, 8)` | `(ram, 0xcd7674, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x7da2f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000026e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x7da2f8` | **CBRANCH** | `` | `(ram, 0x7da32c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7da2f8` | **INT_AND** | `(unique, 0x1000026e, 1)` | `(ram, 0xdea7b0, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x7da304` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x1000034e, 8)` | Direct function call |
| 10 | `0x7da304` | **INDIRECT** | `(ram, 0xdea7ac, 4)` | `(ram, 0xdea7ac, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7da304` | **INDIRECT** | `(ram, 0xdea7b0, 1)` | `(ram, 0xdea7b0, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7da304` | **INDIRECT** | `(ram, 0xdea7b8, 4)` | `(ram, 0xdea7b8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7da304` | **INDIRECT** | `(ram, 0xdea7bc, 4)` | `(ram, 0xdea7bc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7da304` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7da304` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7da304` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7da304` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5040, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7da304` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x5048, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7da304` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5020, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7da304` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x5028, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7da304` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x5000, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7da304` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x5008, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7da304` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7da304` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7da304` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7da304` | **INDIRECT** | `(ram, 0x985d9c, 4)` | `(ram, 0x985d9c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7da304` | **INDIRECT** | `(ram, 0x98eb98, 4)` | `(ram, 0x98eb98, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7da304` | **INDIRECT** | `(ram, 0x98ec38, 4)` | `(ram, 0x98ec38, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7da304` | **INDIRECT** | `(ram, 0x98ec3c, 4)` | `(ram, 0x98ec3c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7da304` | **INDIRECT** | `(ram, 0x98ec40, 4)` | `(ram, 0x98ec40, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7da304` | **INDIRECT** | `(ram, 0x98ec44, 4)` | `(ram, 0x98ec44, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7da304` | **INDIRECT** | `(ram, 0x98ec48, 4)` | `(ram, 0x98ec48, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7da304` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7da304` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7da304` | **INDIRECT** | `(ram, 0x9beeb8, 4)` | `(ram, 0x9beeb8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7da304` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7da304` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7da304` | **INDIRECT** | `(ram, 0xcd7640, 4)` | `(ram, 0xcd7640, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7da304` | **INDIRECT** | `(ram, 0xcd7644, 4)` | `(ram, 0xcd7644, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7da304` | **INDIRECT** | `(ram, 0xcd7648, 4)` | `(ram, 0xcd7648, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7da304` | **INDIRECT** | `(ram, 0xcd764c, 4)` | `(ram, 0xcd764c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7da304` | **INDIRECT** | `(ram, 0xcd7650, 4)` | `(ram, 0xcd7650, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7da304` | **INDIRECT** | `(ram, 0xcd7654, 4)` | `(ram, 0xcd7654, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7da304` | **INDIRECT** | `(ram, 0xcd7658, 4)` | `(ram, 0xcd7658, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7da304` | **INDIRECT** | `(ram, 0xcd765c, 4)` | `(ram, 0xcd765c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7da304` | **INDIRECT** | `(ram, 0xcd7674, 16)` | `(ram, 0xcd7674, 16), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7da304` | **INDIRECT** | `(ram, 0xcd7684, 8)` | `(ram, 0xcd7684, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7da304` | **INDIRECT** | `(ram, 0xcd768c, 8)` | `(ram, 0xcd768c, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7da304` | **INDIRECT** | `(ram, 0xcd7694, 8)` | `(ram, 0xcd7694, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7da304` | **INDIRECT** | `(ram, 0xcd769c, 8)` | `(ram, 0xcd769c, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7da304` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7da304` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7da304` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7da304` | **INDIRECT** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7da304` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7da304` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7da304` | **INDIRECT** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7da304` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7da304` | **INDIRECT** | `(ram, 0xdea6d8, 1)` | `(ram, 0xdea6d8, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7da304` | **INDIRECT** | `(ram, 0xdea6dc, 4)` | `(ram, 0xdea6dc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7da304` | **INDIRECT** | `(ram, 0xdea6e0, 1)` | `(ram, 0xdea6e0, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7da304` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7da304` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(const, 0x0, 8), (const, 0xdea7b0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7da308` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 65 | `0x7da308` | **CBRANCH** | `` | `(ram, 0x7da32c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7da320` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0x98ec44, 4)` | Direct copy/assignment of a value |
| 67 | `0x7da328` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000356, 8)` | Direct function call |
| 68 | `0x7da328` | **INDIRECT** | `(ram, 0xdea7ac, 4)` | `(unique, 0x48f00, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7da328` | **INDIRECT** | `(ram, 0xdea7b0, 1)` | `(ram, 0xdea7b0, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7da328` | **INDIRECT** | `(ram, 0xdea7b8, 4)` | `(ram, 0xdea7b8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7da328` | **INDIRECT** | `(ram, 0xdea7bc, 4)` | `(ram, 0xdea7bc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7da328` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7da328` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7da328` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7da328` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7da328` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7da328` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7da328` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7da328` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7da328` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7da328` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7da328` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7da328` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7da328` | **INDIRECT** | `(ram, 0x985d9c, 4)` | `(ram, 0x985d9c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7da328` | **INDIRECT** | `(ram, 0x98eb98, 4)` | `(ram, 0x98eb98, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7da328` | **INDIRECT** | `(ram, 0x98ec38, 4)` | `(ram, 0x98ec38, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7da328` | **INDIRECT** | `(ram, 0x98ec3c, 4)` | `(ram, 0x98ec3c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7da328` | **INDIRECT** | `(ram, 0x98ec40, 4)` | `(ram, 0x98ec40, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7da328` | **INDIRECT** | `(ram, 0x98ec44, 4)` | `(ram, 0x98ec44, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7da328` | **INDIRECT** | `(ram, 0x98ec48, 4)` | `(ram, 0x98ec48, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7da328` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7da328` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7da328` | **INDIRECT** | `(ram, 0x9beeb8, 4)` | `(ram, 0x9beeb8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7da328` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7da328` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7da328` | **INDIRECT** | `(ram, 0xcd7640, 4)` | `(ram, 0xcd7640, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7da328` | **INDIRECT** | `(ram, 0xcd7644, 4)` | `(ram, 0xcd7644, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7da328` | **INDIRECT** | `(ram, 0xcd7648, 4)` | `(ram, 0xcd7648, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7da328` | **INDIRECT** | `(ram, 0xcd764c, 4)` | `(ram, 0xcd764c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7da328` | **INDIRECT** | `(ram, 0xcd7650, 4)` | `(ram, 0xcd7650, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7da328` | **INDIRECT** | `(ram, 0xcd7654, 4)` | `(ram, 0xcd7654, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7da328` | **INDIRECT** | `(ram, 0xcd7658, 4)` | `(ram, 0xcd7658, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7da328` | **INDIRECT** | `(ram, 0xcd765c, 4)` | `(ram, 0xcd765c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7da328` | **INDIRECT** | `(ram, 0xcd7674, 16)` | `(ram, 0xcd7674, 16), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7da328` | **INDIRECT** | `(ram, 0xcd7684, 8)` | `(ram, 0xcd7684, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7da328` | **INDIRECT** | `(ram, 0xcd768c, 8)` | `(ram, 0xcd768c, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7da328` | **INDIRECT** | `(ram, 0xcd7694, 8)` | `(ram, 0xcd7694, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7da328` | **INDIRECT** | `(ram, 0xcd769c, 8)` | `(ram, 0xcd769c, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7da328` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7da328` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7da328` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7da328` | **INDIRECT** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7da328` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7da328` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7da328` | **INDIRECT** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7da328` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7da328` | **INDIRECT** | `(ram, 0xdea6d8, 1)` | `(ram, 0xdea6d8, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7da328` | **INDIRECT** | `(ram, 0xdea6dc, 4)` | `(ram, 0xdea6dc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7da328` | **INDIRECT** | `(ram, 0xdea6e0, 1)` | `(ram, 0xdea6e0, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7da328` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7da328` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(const, 0x0, 8), (const, 0xdea7b0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xdea7ac, 4)` | `(ram, 0xdea7ac, 4), (ram, 0xdea7ac, 4), (ram, 0xdea7ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xdea7b0, 1)` | `(ram, 0xdea7b0, 1), (ram, 0xdea7b0, 1), (ram, 0xdea7b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xdea7b8, 4)` | `(ram, 0xdea7b8, 4), (ram, 0xdea7b8, 4), (ram, 0xdea7b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xdea7bc, 4)` | `(ram, 0xdea7bc, 4), (ram, 0xdea7bc, 4), (ram, 0xdea7bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7da32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x7da32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x7da32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x7da32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5040, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7da32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x5048, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x7da32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5020, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x7da32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x5028, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x7da32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7da32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7da32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd8, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x7da32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7da32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0x985d9c, 4)` | `(ram, 0x985d9c, 4), (ram, 0x985d9c, 4), (ram, 0x985d9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0x98eb98, 4)` | `(ram, 0x98eb98, 4), (ram, 0x98eb98, 4), (ram, 0x98eb98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0x98ec38, 4)` | `(ram, 0x98ec38, 4), (ram, 0x98ec38, 4), (ram, 0x98ec38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0x98ec3c, 4)` | `(ram, 0x98ec3c, 4), (ram, 0x98ec3c, 4), (ram, 0x98ec3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0x98ec40, 4)` | `(ram, 0x98ec40, 4), (ram, 0x98ec40, 4), (ram, 0x98ec40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0x98ec44, 4)` | `(ram, 0x98ec44, 4), (ram, 0x98ec44, 4), (ram, 0x98ec44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0x98ec48, 4)` | `(ram, 0x98ec48, 4), (ram, 0x98ec48, 4), (ram, 0x98ec48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (ram, 0x9bedc8, 4), (ram, 0x9bedc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0x9beeb8, 4)` | `(ram, 0x9beeb8, 4), (ram, 0x9beeb8, 4), (ram, 0x9beeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xcd7640, 4)` | `(ram, 0xcd7640, 4), (ram, 0xcd7640, 4), (ram, 0xcd7640, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xcd7644, 4)` | `(ram, 0xcd7644, 4), (ram, 0xcd7644, 4), (ram, 0xcd7644, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xcd7648, 4)` | `(ram, 0xcd7648, 4), (ram, 0xcd7648, 4), (ram, 0xcd7648, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xcd764c, 4)` | `(ram, 0xcd764c, 4), (ram, 0xcd764c, 4), (ram, 0xcd764c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xcd7650, 4)` | `(ram, 0xcd7650, 4), (ram, 0xcd7650, 4), (ram, 0xcd7650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xcd7654, 4)` | `(ram, 0xcd7654, 4), (ram, 0xcd7654, 4), (ram, 0xcd7654, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xcd7658, 4)` | `(ram, 0xcd7658, 4), (ram, 0xcd7658, 4), (ram, 0xcd7658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xcd765c, 4)` | `(ram, 0xcd765c, 4), (ram, 0xcd765c, 4), (ram, 0xcd765c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xcd7674, 16)` | `(ram, 0xcd7674, 16), (ram, 0xcd7674, 16), (ram, 0xcd7674, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xcd7684, 8)` | `(ram, 0xcd7684, 8), (ram, 0xcd7684, 8), (ram, 0xcd7684, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xcd768c, 8)` | `(ram, 0xcd768c, 8), (ram, 0xcd768c, 8), (ram, 0xcd768c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xcd7694, 8)` | `(ram, 0xcd7694, 8), (ram, 0xcd7694, 8), (ram, 0xcd7694, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xcd769c, 8)` | `(ram, 0xcd769c, 8), (ram, 0xcd769c, 8), (ram, 0xcd769c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1), (ram, 0xdea6a3, 1), (ram, 0xdea6a3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (ram, 0xdea6ac, 4), (ram, 0xdea6ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4), (ram, 0xdea6b0, 4), (ram, 0xdea6b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xdea6d8, 1)` | `(ram, 0xdea6d8, 1), (ram, 0xdea6d8, 1), (ram, 0xdea6d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xdea6dc, 4)` | `(ram, 0xdea6dc, 4), (ram, 0xdea6dc, 4), (ram, 0xdea6dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xdea6e0, 1)` | `(ram, 0xdea6e0, 1), (ram, 0xdea6e0, 1), (ram, 0xdea6e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x7da32c` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7da334` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7da338` | **TRUNC** | `(register, 0x4008, 4)` | `(ram, 0xcd7640, 4)` | P-code operation |
| 177 | `0x7da33c` | **TRUNC** | `(register, 0x4010, 4)` | `(ram, 0xcd7644, 4)` | P-code operation |
| 178 | `0x7da340` | **TRUNC** | `(register, 0x4018, 4)` | `(ram, 0xcd7648, 4)` | P-code operation |
| 179 | `0x7da344` | **TRUNC** | `(register, 0x4020, 4)` | `(ram, 0xcd764c, 4)` | P-code operation |
| 180 | `0x7da348` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100004f1, 8), (register, 0x4008, 1), (...` | Direct function call |
| 181 | `0x7da348` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 182 | `0x7da348` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 183 | `0x7da348` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 184 | `0x7da348` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 185 | `0x7da348` | **INDIRECT** | `(ram, 0xdea7ac, 4)` | `(ram, 0xdea7ac, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7da348` | **INDIRECT** | `(ram, 0xdea7b0, 1)` | `(ram, 0xdea7b0, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7da348` | **INDIRECT** | `(ram, 0xdea7b8, 4)` | `(ram, 0xdea7b8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7da348` | **INDIRECT** | `(ram, 0xdea7bc, 4)` | `(ram, 0xdea7bc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7da348` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7da348` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7da348` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7da348` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7da348` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7da348` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7da348` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7da348` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7da348` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7da348` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7da348` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7da348` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7da348` | **INDIRECT** | `(ram, 0x985d9c, 4)` | `(ram, 0x985d9c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7da348` | **INDIRECT** | `(ram, 0x98eb98, 4)` | `(ram, 0x98eb98, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7da348` | **INDIRECT** | `(ram, 0x98ec38, 4)` | `(ram, 0x98ec38, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7da348` | **INDIRECT** | `(ram, 0x98ec3c, 4)` | `(ram, 0x98ec3c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7da348` | **INDIRECT** | `(ram, 0x98ec40, 4)` | `(ram, 0x98ec40, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7da348` | **INDIRECT** | `(ram, 0x98ec44, 4)` | `(ram, 0x98ec44, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7da348` | **INDIRECT** | `(ram, 0x98ec48, 4)` | `(ram, 0x98ec48, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7da348` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7da348` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7da348` | **INDIRECT** | `(ram, 0x9beeb8, 4)` | `(ram, 0x9beeb8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7da348` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7da348` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7da348` | **INDIRECT** | `(ram, 0xcd7640, 4)` | `(ram, 0xcd7640, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7da348` | **INDIRECT** | `(ram, 0xcd7644, 4)` | `(ram, 0xcd7644, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7da348` | **INDIRECT** | `(ram, 0xcd7648, 4)` | `(ram, 0xcd7648, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7da348` | **INDIRECT** | `(ram, 0xcd764c, 4)` | `(ram, 0xcd764c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7da348` | **INDIRECT** | `(ram, 0xcd7650, 4)` | `(ram, 0xcd7650, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7da348` | **INDIRECT** | `(ram, 0xcd7654, 4)` | `(ram, 0xcd7654, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7da348` | **INDIRECT** | `(ram, 0xcd7658, 4)` | `(ram, 0xcd7658, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7da348` | **INDIRECT** | `(ram, 0xcd765c, 4)` | `(ram, 0xcd765c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7da348` | **INDIRECT** | `(ram, 0xcd7674, 16)` | `(ram, 0xcd7674, 16), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7da348` | **INDIRECT** | `(ram, 0xcd7684, 8)` | `(ram, 0xcd7684, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7da348` | **INDIRECT** | `(ram, 0xcd768c, 8)` | `(ram, 0xcd768c, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7da348` | **INDIRECT** | `(ram, 0xcd7694, 8)` | `(ram, 0xcd7694, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7da348` | **INDIRECT** | `(ram, 0xcd769c, 8)` | `(ram, 0xcd769c, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7da348` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7da348` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7da348` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7da348` | **INDIRECT** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7da348` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7da348` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7da348` | **INDIRECT** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7da348` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7da348` | **INDIRECT** | `(ram, 0xdea6d8, 1)` | `(ram, 0xdea6d8, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7da348` | **INDIRECT** | `(ram, 0xdea6dc, 4)` | `(ram, 0xdea6dc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7da348` | **INDIRECT** | `(ram, 0xdea6e0, 1)` | `(ram, 0xdea6e0, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7da348` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7da348` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 239 | `0x7da348` | **CAST** | `(unique, 0x100004f1, 8)` | `(unique, 0x100004e9, 8)` | Type cast without changing bit representation |
| 240 | `0x7da354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7da358` | **TRUNC** | `(register, 0x4008, 4)` | `(ram, 0xcd7650, 4)` | P-code operation |
| 242 | `0x7da35c` | **TRUNC** | `(register, 0x4010, 4)` | `(ram, 0xcd7654, 4)` | P-code operation |
| 243 | `0x7da360` | **TRUNC** | `(register, 0x4018, 4)` | `(ram, 0xcd7658, 4)` | P-code operation |
| 244 | `0x7da364` | **TRUNC** | `(register, 0x4020, 4)` | `(ram, 0xcd765c, 4)` | P-code operation |
| 245 | `0x7da368` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000501, 8), (register, 0x4008, 1), (...` | Direct function call |
| 246 | `0x7da368` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 247 | `0x7da368` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 248 | `0x7da368` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 249 | `0x7da368` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 250 | `0x7da368` | **INDIRECT** | `(ram, 0xdea7ac, 4)` | `(ram, 0xdea7ac, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7da368` | **INDIRECT** | `(ram, 0xdea7b0, 1)` | `(ram, 0xdea7b0, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7da368` | **INDIRECT** | `(ram, 0xdea7b8, 4)` | `(ram, 0xdea7b8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7da368` | **INDIRECT** | `(ram, 0xdea7bc, 4)` | `(ram, 0xdea7bc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7da368` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7da368` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7da368` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7da368` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7da368` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7da368` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7da368` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7da368` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7da368` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7da368` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7da368` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7da368` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7da368` | **INDIRECT** | `(ram, 0x985d9c, 4)` | `(ram, 0x985d9c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7da368` | **INDIRECT** | `(ram, 0x98eb98, 4)` | `(ram, 0x98eb98, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7da368` | **INDIRECT** | `(ram, 0x98ec38, 4)` | `(ram, 0x98ec38, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7da368` | **INDIRECT** | `(ram, 0x98ec3c, 4)` | `(ram, 0x98ec3c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7da368` | **INDIRECT** | `(ram, 0x98ec40, 4)` | `(ram, 0x98ec40, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7da368` | **INDIRECT** | `(ram, 0x98ec44, 4)` | `(ram, 0x98ec44, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7da368` | **INDIRECT** | `(ram, 0x98ec48, 4)` | `(ram, 0x98ec48, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7da368` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7da368` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7da368` | **INDIRECT** | `(ram, 0x9beeb8, 4)` | `(ram, 0x9beeb8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7da368` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7da368` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7da368` | **INDIRECT** | `(ram, 0xcd7640, 4)` | `(ram, 0xcd7640, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7da368` | **INDIRECT** | `(ram, 0xcd7644, 4)` | `(ram, 0xcd7644, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7da368` | **INDIRECT** | `(ram, 0xcd7648, 4)` | `(ram, 0xcd7648, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7da368` | **INDIRECT** | `(ram, 0xcd764c, 4)` | `(ram, 0xcd764c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7da368` | **INDIRECT** | `(ram, 0xcd7650, 4)` | `(ram, 0xcd7650, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7da368` | **INDIRECT** | `(ram, 0xcd7654, 4)` | `(ram, 0xcd7654, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7da368` | **INDIRECT** | `(ram, 0xcd7658, 4)` | `(ram, 0xcd7658, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7da368` | **INDIRECT** | `(ram, 0xcd765c, 4)` | `(ram, 0xcd765c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7da368` | **INDIRECT** | `(ram, 0xcd7674, 16)` | `(ram, 0xcd7674, 16), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7da368` | **INDIRECT** | `(ram, 0xcd7684, 8)` | `(ram, 0xcd7684, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7da368` | **INDIRECT** | `(ram, 0xcd768c, 8)` | `(ram, 0xcd768c, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7da368` | **INDIRECT** | `(ram, 0xcd7694, 8)` | `(ram, 0xcd7694, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7da368` | **INDIRECT** | `(ram, 0xcd769c, 8)` | `(ram, 0xcd769c, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7da368` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7da368` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7da368` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7da368` | **INDIRECT** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7da368` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7da368` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7da368` | **INDIRECT** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7da368` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7da368` | **INDIRECT** | `(ram, 0xdea6d8, 1)` | `(ram, 0xdea6d8, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7da368` | **INDIRECT** | `(ram, 0xdea6dc, 4)` | `(ram, 0xdea6dc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7da368` | **INDIRECT** | `(ram, 0xdea6e0, 1)` | `(ram, 0xdea6e0, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7da368` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7da368` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 304 | `0x7da368` | **CAST** | `(unique, 0x10000501, 8)` | `(unique, 0x100004f9, 8)` | Type cast without changing bit representation |
| 305 | `0x7da378` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdea6a4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 306 | `0x7da378` | **CBRANCH** | `` | `(ram, 0x7da394, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 307 | `0x7da384` | **COPY** | `(stack, 0xffffffffffffffd8, 2)` | `(const, 0x4040, 2)` | Direct copy/assignment of a value |
| 308 | `0x7da388` | **COPY** | `(stack, 0xffffffffffffffda, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| 309 | `0x7da38c` | **COPY** | `(stack, 0xffffffffffffff88, 2)` | `(const, 0x4040, 2)` | Direct copy/assignment of a value |
| 310 | `0x7da390` | **COPY** | `(stack, 0xffffffffffffff8a, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| 311 | `0x7da394` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x7da394` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x7da394` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x7da394` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x7da3a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdea6b4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 316 | `0x7da3a0` | **CBRANCH** | `` | `(ram, 0x7da3c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 317 | `0x7da3a8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| 318 | `0x7da3ac` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| 319 | `0x7da3b4` | **COPY** | `(stack, 0xffffffffffffff88, 2)` | `(const, 0x4040, 2)` | Direct copy/assignment of a value |
| 320 | `0x7da3b8` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| 321 | `0x7da3c0` | **COPY** | `(stack, 0xffffffffffffff8a, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| 322 | `0x7da3c4` | **BRANCH** | `` | `(ram, 0x7da3d4, 1)` | Unconditional jump to target address |
| 323 | `0x7da3c8` | **SUBPIECE** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 324 | `0x7da3cc` | **SUBPIECE** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 325 | `0x7da3d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x7da3d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x7da3d4` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(register, 0x4050, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x7da3d4` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x7da3d4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x7da3dc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000298, 4)` | P-code operation |
| 331 | `0x7da3dc` | **INT_ZEXT** | `(unique, 0x10000298, 4)` | `(unique, 0x10000509, 1)` | Zero-extend integer to a larger bit-width |
| 332 | `0x7da3dc` | **CAST** | `(unique, 0x10000509, 1)` | `(register, 0x4050, 1)` | Type cast without changing bit representation |
| 333 | `0x7da3e0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x1000029c, 4)` | P-code operation |
| 334 | `0x7da3e0` | **INT_ZEXT** | `(unique, 0x1000029c, 4)` | `(unique, 0x1000050a, 1)` | Zero-extend integer to a larger bit-width |
| 335 | `0x7da3e0` | **CAST** | `(unique, 0x1000050a, 1)` | `(register, 0x4048, 1)` | Type cast without changing bit representation |
| 336 | `0x7da3e4` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x100002a0, 4)` | P-code operation |
| 337 | `0x7da3e4` | **INT_ZEXT** | `(unique, 0x100002a0, 4)` | `(unique, 0x1000050b, 1)` | Zero-extend integer to a larger bit-width |
| 338 | `0x7da3e4` | **CAST** | `(unique, 0x1000050b, 1)` | `(register, 0x4040, 1)` | Type cast without changing bit representation |
| 339 | `0x7da3f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x985d9c, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 340 | `0x7da3f4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0x985d9c, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 341 | `0x7da3f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x985d9c, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 342 | `0x7da3fc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 343 | `0x7da400` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 344 | `0x7da404` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 345 | `0x7da408` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 346 | `0x7da40c` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 347 | `0x7da40c` | **PIECE** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd8, 1)` | Concatenate two values into a larger one |
| 348 | `0x7da40c` | **COPY** | `(stack, 0xffffffffffffffd9, 1)` | `(unique, 0x74e00, 1)` | Direct copy/assignment of a value |
| 349 | `0x7da40c` | **COPY** | `(stack, 0xffffffffffffffd8, 1)` | `(unique, 0x74e00, 1)` | Direct copy/assignment of a value |
| 350 | `0x7da410` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 351 | `0x7da414` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 352 | `0x7da414` | **INDIRECT** | `(ram, 0xdea7ac, 4)` | `(ram, 0xdea7ac, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7da414` | **INDIRECT** | `(ram, 0xdea7b0, 1)` | `(ram, 0xdea7b0, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7da414` | **INDIRECT** | `(ram, 0xdea7b8, 4)` | `(ram, 0xdea7b8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7da414` | **INDIRECT** | `(ram, 0xdea7bc, 4)` | `(ram, 0xdea7bc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7da414` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7da414` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7da414` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7da414` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7da414` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7da414` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7da414` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7da414` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7da414` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7da414` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7da414` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(unique, 0x74e00, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7da414` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7da414` | **INDIRECT** | `(ram, 0x985d9c, 4)` | `(ram, 0x985d9c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7da414` | **INDIRECT** | `(ram, 0x98eb98, 4)` | `(ram, 0x98eb98, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7da414` | **INDIRECT** | `(ram, 0x98ec38, 4)` | `(ram, 0x98ec38, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7da414` | **INDIRECT** | `(ram, 0x98ec3c, 4)` | `(ram, 0x98ec3c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7da414` | **INDIRECT** | `(ram, 0x98ec40, 4)` | `(ram, 0x98ec40, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7da414` | **INDIRECT** | `(ram, 0x98ec44, 4)` | `(ram, 0x98ec44, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7da414` | **INDIRECT** | `(ram, 0x98ec48, 4)` | `(ram, 0x98ec48, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7da414` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7da414` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7da414` | **INDIRECT** | `(ram, 0x9beeb8, 4)` | `(ram, 0x9beeb8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7da414` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7da414` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7da414` | **INDIRECT** | `(ram, 0xcd7640, 4)` | `(ram, 0xcd7640, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7da414` | **INDIRECT** | `(ram, 0xcd7644, 4)` | `(ram, 0xcd7644, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7da414` | **INDIRECT** | `(ram, 0xcd7648, 4)` | `(ram, 0xcd7648, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7da414` | **INDIRECT** | `(ram, 0xcd764c, 4)` | `(ram, 0xcd764c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7da414` | **INDIRECT** | `(ram, 0xcd7650, 4)` | `(ram, 0xcd7650, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7da414` | **INDIRECT** | `(ram, 0xcd7654, 4)` | `(ram, 0xcd7654, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7da414` | **INDIRECT** | `(ram, 0xcd7658, 4)` | `(ram, 0xcd7658, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7da414` | **INDIRECT** | `(ram, 0xcd765c, 4)` | `(ram, 0xcd765c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7da414` | **INDIRECT** | `(ram, 0xcd7674, 16)` | `(ram, 0xcd7674, 16), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7da414` | **INDIRECT** | `(ram, 0xcd7684, 8)` | `(ram, 0xcd7684, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7da414` | **INDIRECT** | `(ram, 0xcd768c, 8)` | `(ram, 0xcd768c, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7da414` | **INDIRECT** | `(ram, 0xcd7694, 8)` | `(ram, 0xcd7694, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7da414` | **INDIRECT** | `(ram, 0xcd769c, 8)` | `(ram, 0xcd769c, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7da414` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7da414` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7da414` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7da414` | **INDIRECT** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7da414` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7da414` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7da414` | **INDIRECT** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7da414` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7da414` | **INDIRECT** | `(ram, 0xdea6d8, 1)` | `(ram, 0xdea6d8, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7da414` | **INDIRECT** | `(ram, 0xdea6dc, 4)` | `(ram, 0xdea6dc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7da414` | **INDIRECT** | `(ram, 0xdea6e0, 1)` | `(ram, 0xdea6e0, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7da414` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7da418` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 406 | `0x7da418` | **CBRANCH** | `` | `(ram, 0x7da4c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 407 | `0x7da438` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(ram, 0x98ec40, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 408 | `0x7da43c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 409 | `0x7da43c` | **INDIRECT** | `(ram, 0xdea7ac, 4)` | `(ram, 0xdea7ac, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7da43c` | **INDIRECT** | `(ram, 0xdea7b0, 1)` | `(ram, 0xdea7b0, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7da43c` | **INDIRECT** | `(ram, 0xdea7b8, 4)` | `(ram, 0xdea7b8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7da43c` | **INDIRECT** | `(ram, 0xdea7bc, 4)` | `(ram, 0xdea7bc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7da43c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7da43c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7da43c` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7da43c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7da43c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7da43c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7da43c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7da43c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7da43c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7da43c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7da43c` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7da43c` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7da43c` | **INDIRECT** | `(ram, 0x985d9c, 4)` | `(ram, 0x985d9c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7da43c` | **INDIRECT** | `(ram, 0x98eb98, 4)` | `(ram, 0x98eb98, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7da43c` | **INDIRECT** | `(ram, 0x98ec38, 4)` | `(ram, 0x98ec38, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7da43c` | **INDIRECT** | `(ram, 0x98ec3c, 4)` | `(ram, 0x98ec3c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7da43c` | **INDIRECT** | `(ram, 0x98ec40, 4)` | `(ram, 0x98ec40, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7da43c` | **INDIRECT** | `(ram, 0x98ec44, 4)` | `(ram, 0x98ec44, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7da43c` | **INDIRECT** | `(ram, 0x98ec48, 4)` | `(ram, 0x98ec48, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7da43c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7da43c` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7da43c` | **INDIRECT** | `(ram, 0x9beeb8, 4)` | `(ram, 0x9beeb8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7da43c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7da43c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7da43c` | **INDIRECT** | `(ram, 0xcd7640, 4)` | `(ram, 0xcd7640, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7da43c` | **INDIRECT** | `(ram, 0xcd7644, 4)` | `(ram, 0xcd7644, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7da43c` | **INDIRECT** | `(ram, 0xcd7648, 4)` | `(ram, 0xcd7648, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7da43c` | **INDIRECT** | `(ram, 0xcd764c, 4)` | `(ram, 0xcd764c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7da43c` | **INDIRECT** | `(ram, 0xcd7650, 4)` | `(ram, 0xcd7650, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7da43c` | **INDIRECT** | `(ram, 0xcd7654, 4)` | `(ram, 0xcd7654, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7da43c` | **INDIRECT** | `(ram, 0xcd7658, 4)` | `(ram, 0xcd7658, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7da43c` | **INDIRECT** | `(ram, 0xcd765c, 4)` | `(ram, 0xcd765c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7da43c` | **INDIRECT** | `(ram, 0xcd7674, 16)` | `(ram, 0xcd7674, 16), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7da43c` | **INDIRECT** | `(ram, 0xcd7684, 8)` | `(ram, 0xcd7684, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7da43c` | **INDIRECT** | `(ram, 0xcd768c, 8)` | `(ram, 0xcd768c, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7da43c` | **INDIRECT** | `(ram, 0xcd7694, 8)` | `(ram, 0xcd7694, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7da43c` | **INDIRECT** | `(ram, 0xcd769c, 8)` | `(ram, 0xcd769c, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7da43c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7da43c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7da43c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7da43c` | **INDIRECT** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7da43c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7da43c` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7da43c` | **INDIRECT** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7da43c` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7da43c` | **INDIRECT** | `(ram, 0xdea6d8, 1)` | `(ram, 0xdea6d8, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7da43c` | **INDIRECT** | `(ram, 0xdea6dc, 4)` | `(ram, 0xdea6dc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7da43c` | **INDIRECT** | `(ram, 0xdea6e0, 1)` | `(ram, 0xdea6e0, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7da43c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7da444` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bca0, 8), (unique, 0x1000050c, 8), (const, 0x0, 1)` | Direct function call |
| 463 | `0x7da444` | **INDIRECT** | `(ram, 0xdea7ac, 4)` | `(ram, 0xdea7ac, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7da444` | **INDIRECT** | `(ram, 0xdea7b0, 1)` | `(ram, 0xdea7b0, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7da444` | **INDIRECT** | `(ram, 0xdea7b8, 4)` | `(ram, 0xdea7b8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7da444` | **INDIRECT** | `(ram, 0xdea7bc, 4)` | `(ram, 0xdea7bc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7da444` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7da444` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7da444` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7da444` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7da444` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7da444` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7da444` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7da444` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7da444` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7da444` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7da444` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7da444` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7da444` | **INDIRECT** | `(ram, 0x985d9c, 4)` | `(ram, 0x985d9c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7da444` | **INDIRECT** | `(ram, 0x98eb98, 4)` | `(ram, 0x98eb98, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7da444` | **INDIRECT** | `(ram, 0x98ec38, 4)` | `(ram, 0x98ec38, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7da444` | **INDIRECT** | `(ram, 0x98ec3c, 4)` | `(ram, 0x98ec3c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7da444` | **INDIRECT** | `(ram, 0x98ec40, 4)` | `(ram, 0x98ec40, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7da444` | **INDIRECT** | `(ram, 0x98ec44, 4)` | `(ram, 0x98ec44, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7da444` | **INDIRECT** | `(ram, 0x98ec48, 4)` | `(ram, 0x98ec48, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7da444` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7da444` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7da444` | **INDIRECT** | `(ram, 0x9beeb8, 4)` | `(ram, 0x9beeb8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7da444` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7da444` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7da444` | **INDIRECT** | `(ram, 0xcd7640, 4)` | `(ram, 0xcd7640, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7da444` | **INDIRECT** | `(ram, 0xcd7644, 4)` | `(ram, 0xcd7644, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7da444` | **INDIRECT** | `(ram, 0xcd7648, 4)` | `(ram, 0xcd7648, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7da444` | **INDIRECT** | `(ram, 0xcd764c, 4)` | `(ram, 0xcd764c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7da444` | **INDIRECT** | `(ram, 0xcd7650, 4)` | `(ram, 0xcd7650, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7da444` | **INDIRECT** | `(ram, 0xcd7654, 4)` | `(ram, 0xcd7654, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7da444` | **INDIRECT** | `(ram, 0xcd7658, 4)` | `(ram, 0xcd7658, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7da444` | **INDIRECT** | `(ram, 0xcd765c, 4)` | `(ram, 0xcd765c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7da444` | **INDIRECT** | `(ram, 0xcd7674, 16)` | `(ram, 0xcd7674, 16), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7da444` | **INDIRECT** | `(ram, 0xcd7684, 8)` | `(ram, 0xcd7684, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7da444` | **INDIRECT** | `(ram, 0xcd768c, 8)` | `(ram, 0xcd768c, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7da444` | **INDIRECT** | `(ram, 0xcd7694, 8)` | `(ram, 0xcd7694, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7da444` | **INDIRECT** | `(ram, 0xcd769c, 8)` | `(ram, 0xcd769c, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7da444` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7da444` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7da444` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7da444` | **INDIRECT** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7da444` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7da444` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7da444` | **INDIRECT** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7da444` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7da444` | **INDIRECT** | `(ram, 0xdea6d8, 1)` | `(ram, 0xdea6d8, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7da444` | **INDIRECT** | `(ram, 0xdea6dc, 4)` | `(ram, 0xdea6dc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7da444` | **INDIRECT** | `(ram, 0xdea6e0, 1)` | `(ram, 0xdea6e0, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7da444` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7da444` | **CAST** | `(unique, 0x1000050c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 517 | `0x7da454` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xdea7ac, 4)` | Floating-point subtraction |
| 518 | `0x7da458` | **FLOAT_ABS** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 519 | `0x7da45c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 520 | `0x7da45c` | **INDIRECT** | `(ram, 0xdea7ac, 4)` | `(ram, 0xdea7ac, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7da45c` | **INDIRECT** | `(ram, 0xdea7b0, 1)` | `(ram, 0xdea7b0, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7da45c` | **INDIRECT** | `(ram, 0xdea7b8, 4)` | `(ram, 0xdea7b8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7da45c` | **INDIRECT** | `(ram, 0xdea7bc, 4)` | `(ram, 0xdea7bc, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7da45c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7da45c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7da45c` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7da45c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7da45c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7da45c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7da45c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7da45c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7da45c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7da45c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7da45c` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7da45c` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7da45c` | **INDIRECT** | `(ram, 0x985d9c, 4)` | `(ram, 0x985d9c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7da45c` | **INDIRECT** | `(ram, 0x98eb98, 4)` | `(ram, 0x98eb98, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7da45c` | **INDIRECT** | `(ram, 0x98ec38, 4)` | `(ram, 0x98ec38, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7da45c` | **INDIRECT** | `(ram, 0x98ec3c, 4)` | `(ram, 0x98ec3c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7da45c` | **INDIRECT** | `(ram, 0x98ec40, 4)` | `(ram, 0x98ec40, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7da45c` | **INDIRECT** | `(ram, 0x98ec44, 4)` | `(ram, 0x98ec44, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7da45c` | **INDIRECT** | `(ram, 0x98ec48, 4)` | `(ram, 0x98ec48, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7da45c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7da45c` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7da45c` | **INDIRECT** | `(ram, 0x9beeb8, 4)` | `(ram, 0x9beeb8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7da45c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7da45c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7da45c` | **INDIRECT** | `(ram, 0xcd7640, 4)` | `(ram, 0xcd7640, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7da45c` | **INDIRECT** | `(ram, 0xcd7644, 4)` | `(ram, 0xcd7644, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7da45c` | **INDIRECT** | `(ram, 0xcd7648, 4)` | `(ram, 0xcd7648, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7da45c` | **INDIRECT** | `(ram, 0xcd764c, 4)` | `(ram, 0xcd764c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7da45c` | **INDIRECT** | `(ram, 0xcd7650, 4)` | `(ram, 0xcd7650, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7da45c` | **INDIRECT** | `(ram, 0xcd7654, 4)` | `(ram, 0xcd7654, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7da45c` | **INDIRECT** | `(ram, 0xcd7658, 4)` | `(ram, 0xcd7658, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7da45c` | **INDIRECT** | `(ram, 0xcd765c, 4)` | `(ram, 0xcd765c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7da45c` | **INDIRECT** | `(ram, 0xcd7674, 16)` | `(ram, 0xcd7674, 16), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7da45c` | **INDIRECT** | `(ram, 0xcd7684, 8)` | `(ram, 0xcd7684, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7da45c` | **INDIRECT** | `(ram, 0xcd768c, 8)` | `(ram, 0xcd768c, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7da45c` | **INDIRECT** | `(ram, 0xcd7694, 8)` | `(ram, 0xcd7694, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7da45c` | **INDIRECT** | `(ram, 0xcd769c, 8)` | `(ram, 0xcd769c, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7da45c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7da45c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7da45c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7da45c` | **INDIRECT** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7da45c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7da45c` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7da45c` | **INDIRECT** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7da45c` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7da45c` | **INDIRECT** | `(ram, 0xdea6d8, 1)` | `(ram, 0xdea6d8, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7da45c` | **INDIRECT** | `(ram, 0xdea6dc, 4)` | `(ram, 0xdea6dc, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7da45c` | **INDIRECT** | `(ram, 0xdea6e0, 1)` | `(ram, 0xdea6e0, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7da45c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7da464` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bca0, 8), (unique, 0x10000514, 8), (const, 0x0, 1)` | Direct function call |
| 574 | `0x7da464` | **INDIRECT** | `(ram, 0xdea7ac, 4)` | `(ram, 0xdea7ac, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7da464` | **INDIRECT** | `(ram, 0xdea7b0, 1)` | `(ram, 0xdea7b0, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7da464` | **INDIRECT** | `(ram, 0xdea7b8, 4)` | `(ram, 0xdea7b8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7da464` | **INDIRECT** | `(ram, 0xdea7bc, 4)` | `(ram, 0xdea7bc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7da464` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7da464` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7da464` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7da464` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7da464` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7da464` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7da464` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7da464` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7da464` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7da464` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7da464` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7da464` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7da464` | **INDIRECT** | `(ram, 0x985d9c, 4)` | `(ram, 0x985d9c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7da464` | **INDIRECT** | `(ram, 0x98eb98, 4)` | `(ram, 0x98eb98, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7da464` | **INDIRECT** | `(ram, 0x98ec38, 4)` | `(ram, 0x98ec38, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7da464` | **INDIRECT** | `(ram, 0x98ec3c, 4)` | `(ram, 0x98ec3c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7da464` | **INDIRECT** | `(ram, 0x98ec40, 4)` | `(ram, 0x98ec40, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7da464` | **INDIRECT** | `(ram, 0x98ec44, 4)` | `(ram, 0x98ec44, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7da464` | **INDIRECT** | `(ram, 0x98ec48, 4)` | `(ram, 0x98ec48, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7da464` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7da464` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7da464` | **INDIRECT** | `(ram, 0x9beeb8, 4)` | `(ram, 0x9beeb8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7da464` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7da464` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7da464` | **INDIRECT** | `(ram, 0xcd7640, 4)` | `(ram, 0xcd7640, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7da464` | **INDIRECT** | `(ram, 0xcd7644, 4)` | `(ram, 0xcd7644, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7da464` | **INDIRECT** | `(ram, 0xcd7648, 4)` | `(ram, 0xcd7648, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7da464` | **INDIRECT** | `(ram, 0xcd764c, 4)` | `(ram, 0xcd764c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7da464` | **INDIRECT** | `(ram, 0xcd7650, 4)` | `(ram, 0xcd7650, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7da464` | **INDIRECT** | `(ram, 0xcd7654, 4)` | `(ram, 0xcd7654, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7da464` | **INDIRECT** | `(ram, 0xcd7658, 4)` | `(ram, 0xcd7658, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7da464` | **INDIRECT** | `(ram, 0xcd765c, 4)` | `(ram, 0xcd765c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7da464` | **INDIRECT** | `(ram, 0xcd7674, 16)` | `(ram, 0xcd7674, 16), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7da464` | **INDIRECT** | `(ram, 0xcd7684, 8)` | `(ram, 0xcd7684, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7da464` | **INDIRECT** | `(ram, 0xcd768c, 8)` | `(ram, 0xcd768c, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7da464` | **INDIRECT** | `(ram, 0xcd7694, 8)` | `(ram, 0xcd7694, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7da464` | **INDIRECT** | `(ram, 0xcd769c, 8)` | `(ram, 0xcd769c, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7da464` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7da464` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7da464` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7da464` | **INDIRECT** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7da464` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7da464` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7da464` | **INDIRECT** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7da464` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7da464` | **INDIRECT** | `(ram, 0xdea6d8, 1)` | `(ram, 0xdea6d8, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7da464` | **INDIRECT** | `(ram, 0xdea6dc, 4)` | `(ram, 0xdea6dc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7da464` | **INDIRECT** | `(ram, 0xdea6e0, 1)` | `(ram, 0xdea6e0, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7da464` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7da464` | **CAST** | `(unique, 0x10000514, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 628 | `0x7da468` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 629 | `0x7da46c` | **CBRANCH** | `` | `(ram, 0x7da484, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 630 | `0x7da474` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5100, 4)` | Floating-point negation (unary minus) |
| 631 | `0x7da47c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (ram, 0xdea7ac, 4)` | Floating-point less-than-or-equal |
| 632 | `0x7da47c` | **CBRANCH** | `` | `(ram, 0x7da480, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 633 | `0x7da47c` | **COPY** | `(unique, 0x1000044d, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 634 | `0x7da47c` | **COPY** | `(unique, 0x10000451, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 635 | `0x7da480` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xdea7ac, 4), (unique, 0x10000282, 4)` | Floating-point addition |
| 636 | `0x7da480` | **MULTIEQUAL** | `(unique, 0x10000282, 4)` | `(unique, 0x1000044d, 4), (unique, 0x10000451, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x7da484` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x7da498` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(ram, 0x98ec44, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 639 | `0x7da498` | **CBRANCH** | `` | `(ram, 0x7da4a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 640 | `0x7da498` | **COPY** | `(unique, 0x10000455, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 641 | `0x7da4a0` | **COPY** | `(unique, 0x10000459, 4)` | `(ram, 0x98ec44, 4)` | Direct copy/assignment of a value |
| 642 | `0x7da4a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000455, 4), (unique, 0x10000459, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x7da4ac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98ec44, 4)` | Floating-point division |
| 644 | `0x7da4b4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 645 | `0x7da4bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0x98ec48, 4)` | Floating-point multiplication |
| 646 | `0x7da4bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 647 | `0x7da4c0` | **BRANCH** | `` | `(ram, 0x7da4c8, 1)` | Unconditional jump to target address |
| 648 | `0x7da4c4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 649 | `0x7da4c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xdea7ac, 4)` | `(register, 0x5000, 4), (ram, 0xdea7ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xdea7b0, 1)` | `(ram, 0xdea7b0, 1), (ram, 0xdea7b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xdea7b8, 4)` | `(ram, 0xdea7b8, 4), (ram, 0xdea7b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xdea7bc, 4)` | `(ram, 0xdea7bc, 4), (ram, 0xdea7bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x7da4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x7da4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x7da4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x7da4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x7da4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x7da4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x7da4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x7da4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x7da4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x7da4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x7da4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x7da4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0x985d9c, 4)` | `(ram, 0x985d9c, 4), (ram, 0x985d9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0x98eb98, 4)` | `(ram, 0x98eb98, 4), (ram, 0x98eb98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0x98ec38, 4)` | `(ram, 0x98ec38, 4), (ram, 0x98ec38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0x98ec3c, 4)` | `(ram, 0x98ec3c, 4), (ram, 0x98ec3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0x98ec40, 4)` | `(ram, 0x98ec40, 4), (ram, 0x98ec40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0x98ec44, 4)` | `(ram, 0x98ec44, 4), (ram, 0x98ec44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0x98ec48, 4)` | `(ram, 0x98ec48, 4), (ram, 0x98ec48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (ram, 0x9bedc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0x9beeb8, 4)` | `(ram, 0x9beeb8, 4), (ram, 0x9beeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xcd7640, 4)` | `(ram, 0xcd7640, 4), (ram, 0xcd7640, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xcd7644, 4)` | `(ram, 0xcd7644, 4), (ram, 0xcd7644, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xcd7648, 4)` | `(ram, 0xcd7648, 4), (ram, 0xcd7648, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xcd764c, 4)` | `(ram, 0xcd764c, 4), (ram, 0xcd764c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xcd7650, 4)` | `(ram, 0xcd7650, 4), (ram, 0xcd7650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xcd7654, 4)` | `(ram, 0xcd7654, 4), (ram, 0xcd7654, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xcd7658, 4)` | `(ram, 0xcd7658, 4), (ram, 0xcd7658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xcd765c, 4)` | `(ram, 0xcd765c, 4), (ram, 0xcd765c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xcd7674, 16)` | `(ram, 0xcd7674, 16), (ram, 0xcd7674, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xcd7684, 8)` | `(ram, 0xcd7684, 8), (ram, 0xcd7684, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xcd768c, 8)` | `(ram, 0xcd768c, 8), (ram, 0xcd768c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xcd7694, 8)` | `(ram, 0xcd7694, 8), (ram, 0xcd7694, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xcd769c, 8)` | `(ram, 0xcd769c, 8), (ram, 0xcd769c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (ram, 0xdea6ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4), (ram, 0xdea6b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xdea6d8, 1)` | `(ram, 0xdea6d8, 1), (ram, 0xdea6d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xdea6dc, 4)` | `(ram, 0xdea6dc, 4), (ram, 0xdea6dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xdea6e0, 1)` | `(ram, 0xdea6e0, 1), (ram, 0xdea6e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x7da4c8` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x7da4d0` | **SUBPIECE** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 703 | `0x7da4d8` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| 704 | `0x7da4e0` | **CALLOTHER** | `(unique, 0x1000051d, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 705 | `0x7da4e0` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(unique, 0x1000051c, 1)` | Zero-extend integer to a larger bit-width |
| 706 | `0x7da4e0` | **CAST** | `(unique, 0x1000051c, 1)` | `(stack, 0xffffffffffffffd8, 1)` | Type cast without changing bit representation |
| 707 | `0x7da4e0` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000051d, 4)` | Type cast without changing bit representation |
| 708 | `0x7da4e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (ram, 0x98ec38, 4)` | Floating-point multiplication |
| 709 | `0x7da4e8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 710 | `0x7da4ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x437f0000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 711 | `0x7da4f0` | **CBRANCH** | `` | `(ram, 0x7da500, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 712 | `0x7da4f8` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 713 | `0x7da4fc` | **CBRANCH** | `` | `(ram, 0x7da510, 1), (unique, 0x10000290, 1)` | Conditional branch based on boolean condition |
| 714 | `0x7da4fc` | **FLOAT_LESS** | `(unique, 0x10000290, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 715 | `0x7da4fc` | **COPY** | `(unique, 0x10000405, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 716 | `0x7da500` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| 717 | `0x7da504` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x437f0000, 4)` | Floating-point less-than |
| 718 | `0x7da508` | **CBRANCH** | `` | `(ram, 0x7da510, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 719 | `0x7da508` | **COPY** | `(unique, 0x10000409, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 720 | `0x7da50c` | **COPY** | `(unique, 0x1000040d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 721 | `0x7da510` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000405, 4), (unique, 0x10000409, 4), (unique, 0x1000040d...` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x7da510` | **SUBPIECE** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 723 | `0x7da514` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 724 | `0x7da518` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 725 | `0x7da51c` | **CALLOTHER** | `(unique, 0x10000522, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 726 | `0x7da51c` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(unique, 0x10000521, 1)` | Zero-extend integer to a larger bit-width |
| 727 | `0x7da51c` | **CAST** | `(unique, 0x10000521, 1)` | `(stack, 0xffffffffffffffd9, 1)` | Type cast without changing bit representation |
| 728 | `0x7da51c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000522, 4)` | Type cast without changing bit representation |
| 729 | `0x7da520` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 730 | `0x7da524` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x437f0000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 731 | `0x7da528` | **CBRANCH** | `` | `(ram, 0x7da538, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 732 | `0x7da530` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 733 | `0x7da534` | **CBRANCH** | `` | `(ram, 0x7da548, 1), (unique, 0x10000291, 1)` | Conditional branch based on boolean condition |
| 734 | `0x7da534` | **FLOAT_LESS** | `(unique, 0x10000291, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 735 | `0x7da534` | **COPY** | `(unique, 0x10000411, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 736 | `0x7da538` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| 737 | `0x7da53c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x437f0000, 4)` | Floating-point less-than |
| 738 | `0x7da540` | **CBRANCH** | `` | `(ram, 0x7da548, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 739 | `0x7da540` | **COPY** | `(unique, 0x10000415, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 740 | `0x7da544` | **COPY** | `(unique, 0x10000419, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 741 | `0x7da548` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000411, 4), (unique, 0x10000415, 4), (unique, 0x10000419...` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x7da54c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 743 | `0x7da550` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 744 | `0x7da554` | **CALLOTHER** | `(unique, 0x10000527, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 745 | `0x7da554` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(unique, 0x10000526, 1)` | Zero-extend integer to a larger bit-width |
| 746 | `0x7da554` | **CAST** | `(unique, 0x10000526, 1)` | `(stack, 0xffffffffffffffda, 1)` | Type cast without changing bit representation |
| 747 | `0x7da554` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000527, 4)` | Type cast without changing bit representation |
| 748 | `0x7da558` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 749 | `0x7da55c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x437f0000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 750 | `0x7da560` | **CBRANCH** | `` | `(ram, 0x7da570, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 751 | `0x7da568` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 752 | `0x7da56c` | **CBRANCH** | `` | `(ram, 0x7da580, 1), (unique, 0x10000292, 1)` | Conditional branch based on boolean condition |
| 753 | `0x7da56c` | **FLOAT_LESS** | `(unique, 0x10000292, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 754 | `0x7da56c` | **COPY** | `(unique, 0x1000041d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 755 | `0x7da570` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| 756 | `0x7da574` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point less-than |
| 757 | `0x7da578` | **CBRANCH** | `` | `(ram, 0x7da580, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 758 | `0x7da578` | **COPY** | `(unique, 0x10000421, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 759 | `0x7da57c` | **COPY** | `(unique, 0x10000425, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 760 | `0x7da580` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000041d, 4), (unique, 0x10000421, 4), (unique, 0x10000425...` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x7da588` | **SUBPIECE** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 762 | `0x7da590` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 763 | `0x7da594` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 764 | `0x7da598` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98ec3c, 4)` | Floating-point multiplication |
| 765 | `0x7da59c` | **CALLOTHER** | `(unique, 0x1000052c, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 766 | `0x7da59c` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(unique, 0x1000052b, 1)` | Zero-extend integer to a larger bit-width |
| 767 | `0x7da59c` | **CAST** | `(unique, 0x1000052b, 1)` | `(stack, 0xffffffffffffff88, 1)` | Type cast without changing bit representation |
| 768 | `0x7da59c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000052c, 4)` | Type cast without changing bit representation |
| 769 | `0x7da5a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 770 | `0x7da5a4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x437f0000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 771 | `0x7da5a8` | **CBRANCH** | `` | `(ram, 0x7da5b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 772 | `0x7da5b0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 773 | `0x7da5b4` | **CBRANCH** | `` | `(ram, 0x7da5c8, 1), (unique, 0x10000293, 1)` | Conditional branch based on boolean condition |
| 774 | `0x7da5b4` | **FLOAT_LESS** | `(unique, 0x10000293, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 775 | `0x7da5b4` | **COPY** | `(unique, 0x10000429, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 776 | `0x7da5b8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| 777 | `0x7da5bc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point less-than |
| 778 | `0x7da5c0` | **CBRANCH** | `` | `(ram, 0x7da5c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 779 | `0x7da5c0` | **COPY** | `(unique, 0x1000042d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 780 | `0x7da5c4` | **COPY** | `(unique, 0x10000431, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 781 | `0x7da5c8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000429, 4), (unique, 0x1000042d, 4), (unique, 0x10000431...` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x7da5c8` | **SUBPIECE** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff88, 2), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 783 | `0x7da5cc` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 784 | `0x7da5d0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 785 | `0x7da5d4` | **CALLOTHER** | `(unique, 0x10000531, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 786 | `0x7da5d4` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(unique, 0x10000530, 1)` | Zero-extend integer to a larger bit-width |
| 787 | `0x7da5d4` | **CAST** | `(unique, 0x10000530, 1)` | `(stack, 0xffffffffffffff89, 1)` | Type cast without changing bit representation |
| 788 | `0x7da5d4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000531, 4)` | Type cast without changing bit representation |
| 789 | `0x7da5d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 790 | `0x7da5dc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x437f0000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 791 | `0x7da5e0` | **CBRANCH** | `` | `(ram, 0x7da5f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 792 | `0x7da5e8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 793 | `0x7da5ec` | **CBRANCH** | `` | `(ram, 0x7da600, 1), (unique, 0x10000294, 1)` | Conditional branch based on boolean condition |
| 794 | `0x7da5ec` | **FLOAT_LESS** | `(unique, 0x10000294, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 795 | `0x7da5ec` | **COPY** | `(unique, 0x10000435, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 796 | `0x7da5f0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| 797 | `0x7da5f4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point less-than |
| 798 | `0x7da5f8` | **CBRANCH** | `` | `(ram, 0x7da600, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 799 | `0x7da5f8` | **COPY** | `(unique, 0x10000439, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 800 | `0x7da5fc` | **COPY** | `(unique, 0x1000043d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 801 | `0x7da600` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000435, 4), (unique, 0x10000439, 4), (unique, 0x1000043d...` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x7da604` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 803 | `0x7da608` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 804 | `0x7da60c` | **CALLOTHER** | `(unique, 0x10000536, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 805 | `0x7da60c` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(unique, 0x10000535, 1)` | Zero-extend integer to a larger bit-width |
| 806 | `0x7da60c` | **CAST** | `(unique, 0x10000535, 1)` | `(stack, 0xffffffffffffff8a, 1)` | Type cast without changing bit representation |
| 807 | `0x7da60c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000536, 4)` | Type cast without changing bit representation |
| 808 | `0x7da610` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 809 | `0x7da614` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x437f0000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 810 | `0x7da618` | **CBRANCH** | `` | `(ram, 0x7da628, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 811 | `0x7da620` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 812 | `0x7da624` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 813 | `0x7da624` | **CBRANCH** | `` | `(ram, 0x7da638, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 814 | `0x7da624` | **COPY** | `(unique, 0x10000441, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 815 | `0x7da628` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point less-than |
| 816 | `0x7da630` | **CBRANCH** | `` | `(ram, 0x7da638, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 817 | `0x7da630` | **COPY** | `(unique, 0x10000445, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 818 | `0x7da634` | **COPY** | `(unique, 0x10000449, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 819 | `0x7da638` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000441, 4), (unique, 0x10000445, 4), (unique, 0x10000449...` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x7da64c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4048, 4), (register, 0x4078, 4)` | Integer multiplication |
| 821 | `0x7da64c` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x1000053a, 1)` | Zero-extend integer to a larger bit-width |
| 822 | `0x7da64c` | **CAST** | `(unique, 0x1000053a, 1)` | `(stack, 0xffffffffffffffdb, 1)` | Type cast without changing bit representation |
| 823 | `0x7da650` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 824 | `0x7da654` | **PIECE** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd8, 1)` | Concatenate two values into a larger one |
| 825 | `0x7da654` | **COPY** | `(stack, 0xffffffffffffffd9, 1)` | `(unique, 0x74e00, 1)` | Direct copy/assignment of a value |
| 826 | `0x7da654` | **COPY** | `(stack, 0xffffffffffffffd8, 1)` | `(unique, 0x74e00, 1)` | Direct copy/assignment of a value |
| 827 | `0x7da658` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4078, 4), (register, 0x4040, 4)` | Integer multiplication |
| 828 | `0x7da65c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4058, 4), (register, 0x4070, 4)` | Integer multiplication |
| 829 | `0x7da65c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 830 | `0x7da65c` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x1000053b, 1)` | Zero-extend integer to a larger bit-width |
| 831 | `0x7da65c` | **CAST** | `(unique, 0x1000053b, 1)` | `(stack, 0xffffffffffffff8b, 1)` | Type cast without changing bit representation |
| 832 | `0x7da664` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4070, 4), (register, 0x4060, 4)` | Integer multiplication |
| 833 | `0x7da664` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 834 | `0x7da668` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4070, 4), (register, 0x4068, 4)` | Integer multiplication |
| 835 | `0x7da668` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x1000053c, 1)` | Zero-extend integer to a larger bit-width |
| 836 | `0x7da668` | **CAST** | `(unique, 0x1000053c, 1)` | `(stack, 0xffffffffffffff8b, 1)` | Type cast without changing bit representation |
| 837 | `0x7da66c` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x1000053d, 4)` | P-code operation |
| 838 | `0x7da66c` | **CAST** | `(unique, 0x1000053d, 4)` | `(unique, 0x51400, 4)` | Type cast without changing bit representation |
| 839 | `0x7da670` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x10000541, 4)` | P-code operation |
| 840 | `0x7da670` | **CAST** | `(unique, 0x10000541, 4)` | `(unique, 0x51400, 4)` | Type cast without changing bit representation |
| 841 | `0x7da674` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4050, 4), (register, 0x4078, 4)` | Integer multiplication |
| 842 | `0x7da674` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 843 | `0x7da674` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x10000545, 1)` | Zero-extend integer to a larger bit-width |
| 844 | `0x7da674` | **CAST** | `(unique, 0x10000545, 1)` | `(stack, 0xffffffffffffffdb, 1)` | Type cast without changing bit representation |
| 845 | `0x7da678` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 846 | `0x7da67c` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x10000546, 4)` | P-code operation |
| 847 | `0x7da67c` | **CAST** | `(unique, 0x10000546, 4)` | `(unique, 0x51400, 4)` | Type cast without changing bit representation |
| 848 | `0x7da680` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 849 | `0x7da680` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 850 | `0x7da684` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 851 | `0x7da684` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 852 | `0x7da68c` | **FLOAT_SQRT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4)` | Floating-point square root |
| 853 | `0x7da690` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(const, 0x3f800000, 4), (register, 0x50e0, 4)` | Floating-point division |
| 854 | `0x7da698` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 855 | `0x7da69c` | **PIECE** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff88, 1)` | Concatenate two values into a larger one |
| 856 | `0x7da69c` | **COPY** | `(stack, 0xffffffffffffff89, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 857 | `0x7da69c` | **COPY** | `(stack, 0xffffffffffffff88, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 858 | `0x7da6a8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 859 | `0x7da6ac` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 860 | `0x7da6b0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 861 | `0x7da6b8` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 862 | `0x7da6bc` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 863 | `0x7da6c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3fddb22d, 4)` | Floating-point multiplication |
| 864 | `0x7da6c0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| 865 | `0x7da6c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3fddb22d, 4)` | Floating-point multiplication |
| 866 | `0x7da6c4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x176400, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| 867 | `0x7da6c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3fddb22d, 4)` | Floating-point multiplication |
| 868 | `0x7da6c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| 869 | `0x7da6cc` | **SUBPIECE** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 870 | `0x7da6e8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 871 | `0x7da6ec` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 872 | `0x7da6f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 873 | `0x7da6f4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x1000054a, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 874 | `0x7da6f4` | **CAST** | `(unique, 0x1000054a, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| 875 | `0x7da6f8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x1000054e, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 876 | `0x7da6f8` | **CAST** | `(unique, 0x1000054e, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Type cast without changing bit representation |
| 877 | `0x7da6fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000552, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 878 | `0x7da6fc` | **CAST** | `(unique, 0x10000552, 4)` | `(stack, 0xffffffffffffff98, 4)` | Type cast without changing bit representation |
| 879 | `0x7da700` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 880 | `0x7da704` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 881 | `0x7da708` | **SUBPIECE** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 882 | `0x7da70c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdea6d8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 883 | `0x7da70c` | **CBRANCH** | `` | `(ram, 0x7da7a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 884 | `0x7da70c` | **COPY** | `(unique, 0x1000047d, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 885 | `0x7da70c` | **COPY** | `(unique, 0x10000485, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 886 | `0x7da70c` | **COPY** | `(unique, 0x1000048d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 887 | `0x7da714` | **CBRANCH** | `` | `(ram, 0x7da7a8, 1), (unique, 0x100002ec, 1)` | Conditional branch based on boolean condition |
| 888 | `0x7da714` | **INT_EQUAL** | `(unique, 0x10000286, 1)` | `(ram, 0xdea6b4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 889 | `0x7da714` | **INT_EQUAL** | `(unique, 0x10000287, 1)` | `(ram, 0xdea6a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 890 | `0x7da714` | **BOOL_AND** | `(unique, 0x100002ec, 1)` | `(unique, 0x10000286, 1), (unique, 0x10000287, 1)` | Boolean AND |
| 891 | `0x7da724` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 892 | `0x7da72c` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(ram, 0xdea6dc, 4)` | P-code operation |
| 893 | `0x7da730` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0x437f0000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 894 | `0x7da734` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 895 | `0x7da738` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (unique, 0x10000556, 4)` | Floating-point multiplication |
| 896 | `0x7da738` | **CAST** | `(unique, 0x10000556, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Type cast without changing bit representation |
| 897 | `0x7da73c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 898 | `0x7da748` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| 899 | `0x7da74c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 900 | `0x7da750` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 901 | `0x7da754` | **SUBPIECE** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 902 | `0x7da758` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(unique, 0x1000055a, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 903 | `0x7da758` | **CAST** | `(unique, 0x1000055a, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Type cast without changing bit representation |
| 904 | `0x7da764` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 905 | `0x7da768` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (unique, 0x1000055e, 4)` | Floating-point multiplication |
| 906 | `0x7da768` | **CAST** | `(unique, 0x1000055e, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Type cast without changing bit representation |
| 907 | `0x7da76c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 908 | `0x7da770` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| 909 | `0x7da774` | **SUBPIECE** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 910 | `0x7da77c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (unique, 0x10000562, 4)` | Floating-point multiplication |
| 911 | `0x7da77c` | **CAST** | `(unique, 0x10000562, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 912 | `0x7da780` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 913 | `0x7da780` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 914 | `0x7da780` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 915 | `0x7da788` | **SUBPIECE** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 916 | `0x7da790` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point multiplication |
| 917 | `0x7da794` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 918 | `0x7da794` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 919 | `0x7da794` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 920 | `0x7da798` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (unique, 0x10000566, 4)` | Floating-point multiplication |
| 921 | `0x7da798` | **CAST** | `(unique, 0x10000566, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| 922 | `0x7da79c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point multiplication |
| 923 | `0x7da7a0` | **PIECE** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)` | Concatenate two values into a larger one |
| 924 | `0x7da7a0` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 925 | `0x7da7a0` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 926 | `0x7da7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x7da7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x7da7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x7da7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000047d, 4), (unique, 0x1000047d, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x7da7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x7da7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000485, 4), (unique, 0x10000485, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x7da7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x7da7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x7da7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000048d, 4), (unique, 0x1000048d, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x7da7d0` | **COPY** | `(ram, 0xdea6a3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 936 | `0x7da7d4` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x10000288, 1), (unique, 0x10000289, 1)` | Boolean AND |
| 937 | `0x7da7d4` | **CBRANCH** | `` | `(ram, 0x7da7e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 938 | `0x7da7d4` | **INT_EQUAL** | `(unique, 0x10000288, 1)` | `(ram, 0xca8926, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 939 | `0x7da7d4` | **INT_EQUAL** | `(unique, 0x10000289, 1)` | `(ram, 0xca8925, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 940 | `0x7da7dc` | **COPY** | `(ram, 0xdea6a3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 941 | `0x7da7e0` | **BRANCH** | `` | `(ram, 0x7da9d4, 1)` | Unconditional jump to target address |
| 942 | `0x7da7e0` | **COPY** | `(unique, 0x1000045d, 8)` | `(stack, 0xffffffffffffffa8, 8)` | Direct copy/assignment of a value |
| 943 | `0x7da7e0` | **COPY** | `(unique, 0x1000046d, 8)` | `(stack, 0xffffffffffffffb8, 8)` | Direct copy/assignment of a value |
| 944 | `0x7da7f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdea6a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 945 | `0x7da7f0` | **CBRANCH** | `` | `(ram, 0x7dacd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 946 | `0x7da7f8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xdea6ac, 4)` | Floating-point less-than |
| 947 | `0x7da7f8` | **CBRANCH** | `` | `(ram, 0x7da810, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 948 | `0x7da808` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(ram, 0xdea6ac, 4), (ram, 0xcdc580, 4)` | Floating-point subtraction |
| 949 | `0x7da810` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xdea6ac, 4), (const, 0x0, 4)` | Floating-point less-than |
| 950 | `0x7da810` | **MULTIEQUAL** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x7da814` | **CBRANCH** | `` | `(ram, 0x7da820, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 952 | `0x7da81c` | **COPY** | `(ram, 0xdea6ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 953 | `0x7da820` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 954 | `0x7da820` | **MULTIEQUAL** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (ram, 0xdea6ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x7da830` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 956 | `0x7da83c` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 957 | `0x7da848` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xdea6ac, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 958 | `0x7da848` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 959 | `0x7da84c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x1000056a, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 960 | `0x7da84c` | **CAST** | `(unique, 0x1000056a, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| 961 | `0x7da850` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(unique, 0x1000056e, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 962 | `0x7da850` | **CAST** | `(unique, 0x1000056e, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Type cast without changing bit representation |
| 963 | `0x7da854` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (unique, 0x10000572, 4)` | Floating-point multiplication |
| 964 | `0x7da854` | **CAST** | `(unique, 0x10000572, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Type cast without changing bit representation |
| 965 | `0x7da858` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(unique, 0x10000576, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 966 | `0x7da858` | **CAST** | `(unique, 0x10000576, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Type cast without changing bit representation |
| 967 | `0x7da85c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(ram, 0xdea6ac, 4), (const, 0x3be56042, 4)` | Floating-point multiplication |
| 968 | `0x7da86c` | **SUBPIECE** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 969 | `0x7da870` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 970 | `0x7da874` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x1000057a, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 971 | `0x7da874` | **CAST** | `(unique, 0x1000057a, 4)` | `(stack, 0xffffffffffffff98, 4)` | Type cast without changing bit representation |
| 972 | `0x7da878` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 973 | `0x7da87c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (unique, 0x1000057e, 4)` | Floating-point multiplication |
| 974 | `0x7da87c` | **CAST** | `(unique, 0x1000057e, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Type cast without changing bit representation |
| 975 | `0x7da880` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(unique, 0x10000582, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 976 | `0x7da880` | **CAST** | `(unique, 0x10000582, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 977 | `0x7da884` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 978 | `0x7da884` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 979 | `0x7da884` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 980 | `0x7da88c` | **SUBPIECE** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 981 | `0x7da894` | **SUBPIECE** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 982 | `0x7da89c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffac, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 983 | `0x7da89c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 984 | `0x7da8a0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(unique, 0x10000586, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 985 | `0x7da8a0` | **CAST** | `(unique, 0x10000586, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| 986 | `0x7da8a4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 987 | `0x7da8ac` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 988 | `0x7da8ac` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 989 | `0x7da8ac` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 990 | `0x7da8b0` | **PIECE** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)` | Concatenate two values into a larger one |
| 991 | `0x7da8b0` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 992 | `0x7da8b0` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 993 | `0x7da8b4` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 994 | `0x7da8b4` | **COPY** | `(unique, 0x100003f9, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 995 | `0x7da8b8` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x100003f9, 4), (unique, 0x100003fd, 4), (unique, 0x10000401...` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x7da8b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x7da8b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x7da8b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x7da8b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x7da8b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x7da8b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x7da8b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x7da8b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x7da8b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x7da8b8` | **MULTIEQUAL** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (ram, 0xdea6ac, 4), (unique, 0x10000387, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x7da8c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdea6b4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1007 | `0x7da8c4` | **CBRANCH** | `` | `(ram, 0x7dad00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1008 | `0x7da8cc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xdea6b0, 4)` | Floating-point less-than |
| 1009 | `0x7da8cc` | **CBRANCH** | `` | `(ram, 0x7da8e4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1010 | `0x7da8dc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(ram, 0xdea6b0, 4), (ram, 0xcdc580, 4)` | Floating-point subtraction |
| 1011 | `0x7da8e4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xdea6b0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1012 | `0x7da8e4` | **MULTIEQUAL** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x7da8e8` | **CBRANCH** | `` | `(ram, 0x7da8f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1014 | `0x7da8f0` | **COPY** | `(ram, 0xdea6b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1015 | `0x7da8f4` | **MULTIEQUAL** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4), (ram, 0xdea6b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x7da8f8` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1017 | `0x7da908` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(unique, 0x1000058a, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1018 | `0x7da908` | **CAST** | `(unique, 0x1000058a, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Type cast without changing bit representation |
| 1019 | `0x7da90c` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 1020 | `0x7da918` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1021 | `0x7da920` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x1000058e, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 1022 | `0x7da920` | **CAST** | `(unique, 0x1000058e, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| 1023 | `0x7da924` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(ram, 0xdea6b0, 4), (const, 0x3c8b4396, 4)` | Floating-point multiplication |
| 1024 | `0x7da928` | **SUBPIECE** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1025 | `0x7da92c` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(unique, 0x10000592, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 1026 | `0x7da92c` | **CAST** | `(unique, 0x10000592, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Type cast without changing bit representation |
| 1027 | `0x7da938` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10000596, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1028 | `0x7da938` | **CAST** | `(unique, 0x10000596, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Type cast without changing bit representation |
| 1029 | `0x7da93c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(unique, 0x1000059a, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1030 | `0x7da93c` | **CAST** | `(unique, 0x1000059a, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Type cast without changing bit representation |
| 1031 | `0x7da940` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x1000059e, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 1032 | `0x7da940` | **CAST** | `(unique, 0x1000059e, 4)` | `(stack, 0xffffffffffffff98, 4)` | Type cast without changing bit representation |
| 1033 | `0x7da944` | **SUBPIECE** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1034 | `0x7da948` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1035 | `0x7da94c` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 1036 | `0x7da950` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 1037 | `0x7da950` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 1038 | `0x7da950` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 1039 | `0x7da958` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(unique, 0x100005a2, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 1040 | `0x7da958` | **CAST** | `(unique, 0x100005a2, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 1041 | `0x7da95c` | **SUBPIECE** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1042 | `0x7da964` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1043 | `0x7da96c` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 1044 | `0x7da96c` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 1045 | `0x7da96c` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 1046 | `0x7da970` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100005a6, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 1047 | `0x7da970` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1048 | `0x7da970` | **CAST** | `(unique, 0x100005a6, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| 1049 | `0x7da978` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 1050 | `0x7da978` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1051 | `0x7da97c` | **PIECE** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)` | Concatenate two values into a larger one |
| 1052 | `0x7da97c` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 1053 | `0x7da97c` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 1054 | `0x7da97c` | **COPY** | `(unique, 0x100004a9, 8)` | `(stack, 0xffffffffffffffa8, 8)` | Direct copy/assignment of a value |
| 1055 | `0x7da97c` | **COPY** | `(unique, 0x100004c9, 8)` | `(stack, 0xffffffffffffffb8, 8)` | Direct copy/assignment of a value |
| 1056 | `0x7da990` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000398, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 1057 | `0x7da994` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(unique, 0x10000398, 4), (const, 0x40266666, 4)` | Floating-point multiplication |
| 1058 | `0x7da998` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x100005aa, 4)` | Floating-point addition |
| 1059 | `0x7da998` | **CAST** | `(unique, 0x100005aa, 4)` | `(unique, 0x100003b5, 4)` | Type cast without changing bit representation |
| 1060 | `0x7da99c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x100005ae, 4)` | Floating-point addition |
| 1061 | `0x7da99c` | **CAST** | `(unique, 0x100005ae, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| 1062 | `0x7da9a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x100005b2, 4)` | Floating-point addition |
| 1063 | `0x7da9a0` | **CAST** | `(unique, 0x100005b2, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| 1064 | `0x7da9b0` | **SUBPIECE** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100003e9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1065 | `0x7da9b0` | **INT_RIGHT** | `(unique, 0x100003e9, 8)` | `(unique, 0x100005b6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1066 | `0x7da9b0` | **CAST** | `(unique, 0x100005b6, 8)` | `(unique, 0x100003ad, 8)` | Type cast without changing bit representation |
| 1067 | `0x7da9b4` | **SUBPIECE** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100003f1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1068 | `0x7da9b4` | **INT_RIGHT** | `(unique, 0x100003f1, 8)` | `(unique, 0x100005be, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1069 | `0x7da9b4` | **CAST** | `(unique, 0x100005be, 8)` | `(unique, 0x100003a5, 8)` | Type cast without changing bit representation |
| 1070 | `0x7da9bc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point addition |
| 1071 | `0x7da9c0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point addition |
| 1072 | `0x7da9c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100005c6, 4)` | Floating-point addition |
| 1073 | `0x7da9c4` | **CAST** | `(unique, 0x100005c6, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| 1074 | `0x7da9c8` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100003ad, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1075 | `0x7da9c8` | **PIECE** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)` | Concatenate two values into a larger one |
| 1076 | `0x7da9c8` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1077 | `0x7da9cc` | **SUBPIECE** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100003a5, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1078 | `0x7da9cc` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 1079 | `0x7da9cc` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1080 | `0x7da9d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (unique, 0x1000039d, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x7da9d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x1000045d, 8), (unique, 0x10000465, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x7da9d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x1000046d, 8), (unique, 0x10000475, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x7da9d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x100003b5, 4), (register, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x7da9d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x100003b9, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x7da9d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x100003bd, 4), (register, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x7da9d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x100003c1, 4), (register, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x7da9d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x100003c5, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x7da9d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0x100003c9, 4), (register, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x7da9d4` | **MULTIEQUAL** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1), (ram, 0xdea6a3, 1), (ram, 0xdea6a3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x7da9d4` | **MULTIEQUAL** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (ram, 0xdea6ac, 4), (ram, 0xdea6ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x7da9d4` | **MULTIEQUAL** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4), (unique, 0x100003cd, 4), (unique, 0x100003cd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x7da9e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdea6e0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1093 | `0x7da9e0` | **CBRANCH** | `` | `(ram, 0x7da9e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1094 | `0x7da9e4` | **CALL** | `` | `(ram, 0x7da0b4, 8)` | Direct function call |
| 1095 | `0x7da9e4` | **INDIRECT** | `(ram, 0xdea7ac, 4)` | `(ram, 0xdea7ac, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x7da9e4` | **INDIRECT** | `(ram, 0xdea7b0, 1)` | `(ram, 0xdea7b0, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x7da9e4` | **INDIRECT** | `(ram, 0xdea7b8, 4)` | `(ram, 0xdea7b8, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x7da9e4` | **INDIRECT** | `(ram, 0xdea7bc, 4)` | `(ram, 0xdea7bc, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x7da9e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x7da9e4` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(unique, 0x74700, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x7da9e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x7da9e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x7da9e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x7da9e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x7da9e4` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(unique, 0x74e00, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x7da9e4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x7da9e4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x7da9e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x7da9e4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x7da9e4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x7da9e4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x7da9e4` | **INDIRECT** | `(ram, 0x985d9c, 4)` | `(ram, 0x985d9c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x7da9e4` | **INDIRECT** | `(ram, 0x98eb98, 4)` | `(ram, 0x98eb98, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x7da9e4` | **INDIRECT** | `(ram, 0x98ec38, 4)` | `(ram, 0x98ec38, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x7da9e4` | **INDIRECT** | `(ram, 0x98ec3c, 4)` | `(ram, 0x98ec3c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x7da9e4` | **INDIRECT** | `(ram, 0x98ec40, 4)` | `(ram, 0x98ec40, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x7da9e4` | **INDIRECT** | `(ram, 0x98ec44, 4)` | `(ram, 0x98ec44, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x7da9e4` | **INDIRECT** | `(ram, 0x98ec48, 4)` | `(ram, 0x98ec48, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x7da9e4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x7da9e4` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x7da9e4` | **INDIRECT** | `(ram, 0x9beeb8, 4)` | `(ram, 0x9beeb8, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x7da9e4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x7da9e4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x7da9e4` | **INDIRECT** | `(ram, 0xcd7640, 4)` | `(ram, 0xcd7640, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x7da9e4` | **INDIRECT** | `(ram, 0xcd7644, 4)` | `(ram, 0xcd7644, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x7da9e4` | **INDIRECT** | `(ram, 0xcd7648, 4)` | `(ram, 0xcd7648, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x7da9e4` | **INDIRECT** | `(ram, 0xcd764c, 4)` | `(ram, 0xcd764c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x7da9e4` | **INDIRECT** | `(ram, 0xcd7650, 4)` | `(ram, 0xcd7650, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x7da9e4` | **INDIRECT** | `(ram, 0xcd7654, 4)` | `(ram, 0xcd7654, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x7da9e4` | **INDIRECT** | `(ram, 0xcd7658, 4)` | `(ram, 0xcd7658, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x7da9e4` | **INDIRECT** | `(ram, 0xcd765c, 4)` | `(ram, 0xcd765c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x7da9e4` | **INDIRECT** | `(ram, 0xcd7674, 16)` | `(ram, 0xcd7674, 16), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x7da9e4` | **INDIRECT** | `(ram, 0xcd7684, 8)` | `(ram, 0xcd7684, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x7da9e4` | **INDIRECT** | `(ram, 0xcd768c, 8)` | `(ram, 0xcd768c, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x7da9e4` | **INDIRECT** | `(ram, 0xcd7694, 8)` | `(ram, 0xcd7694, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x7da9e4` | **INDIRECT** | `(ram, 0xcd769c, 8)` | `(ram, 0xcd769c, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x7da9e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x7da9e4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x7da9e4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x7da9e4` | **INDIRECT** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x7da9e4` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x7da9e4` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x7da9e4` | **INDIRECT** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x7da9e4` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x7da9e4` | **INDIRECT** | `(ram, 0xdea6d8, 1)` | `(ram, 0xdea6d8, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x7da9e4` | **INDIRECT** | `(ram, 0xdea6dc, 4)` | `(ram, 0xdea6dc, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x7da9e4` | **INDIRECT** | `(ram, 0xdea6e0, 1)` | `(ram, 0xdea6e0, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x7da9e4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xdea7ac, 4)` | `(ram, 0xdea7ac, 4), (ram, 0xdea7ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xdea7b0, 1)` | `(ram, 0xdea7b0, 1), (ram, 0xdea7b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xdea7b8, 4)` | `(ram, 0xdea7b8, 4), (ram, 0xdea7b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xdea7bc, 4)` | `(ram, 0xdea7bc, 4), (ram, 0xdea7bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x7da9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x7da9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(unique, 0x74700, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x7da9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x7da9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x7da9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x7da9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x7da9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(unique, 0x74e00, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x7da9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x7da9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x7da9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x7da9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x7da9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x7da9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0x985d9c, 4)` | `(ram, 0x985d9c, 4), (ram, 0x985d9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0x98eb98, 4)` | `(ram, 0x98eb98, 4), (ram, 0x98eb98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0x98ec38, 4)` | `(ram, 0x98ec38, 4), (ram, 0x98ec38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0x98ec3c, 4)` | `(ram, 0x98ec3c, 4), (ram, 0x98ec3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0x98ec40, 4)` | `(ram, 0x98ec40, 4), (ram, 0x98ec40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0x98ec44, 4)` | `(ram, 0x98ec44, 4), (ram, 0x98ec44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0x98ec48, 4)` | `(ram, 0x98ec48, 4), (ram, 0x98ec48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (ram, 0x9bedc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0x9beeb8, 4)` | `(ram, 0x9beeb8, 4), (ram, 0x9beeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xcd7640, 4)` | `(ram, 0xcd7640, 4), (ram, 0xcd7640, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xcd7644, 4)` | `(ram, 0xcd7644, 4), (ram, 0xcd7644, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xcd7648, 4)` | `(ram, 0xcd7648, 4), (ram, 0xcd7648, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xcd764c, 4)` | `(ram, 0xcd764c, 4), (ram, 0xcd764c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xcd7650, 4)` | `(ram, 0xcd7650, 4), (ram, 0xcd7650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xcd7654, 4)` | `(ram, 0xcd7654, 4), (ram, 0xcd7654, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xcd7658, 4)` | `(ram, 0xcd7658, 4), (ram, 0xcd7658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xcd765c, 4)` | `(ram, 0xcd765c, 4), (ram, 0xcd765c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xcd7674, 16)` | `(ram, 0xcd7674, 16), (ram, 0xcd7674, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xcd7684, 8)` | `(ram, 0xcd7684, 8), (ram, 0xcd7684, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xcd768c, 8)` | `(ram, 0xcd768c, 8), (ram, 0xcd768c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xcd7694, 8)` | `(ram, 0xcd7694, 8), (ram, 0xcd7694, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xcd769c, 8)` | `(ram, 0xcd769c, 8), (ram, 0xcd769c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1), (ram, 0xdea6a3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (ram, 0xdea6ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4), (ram, 0xdea6b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xdea6d8, 1)` | `(ram, 0xdea6d8, 1), (ram, 0xdea6d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xdea6dc, 4)` | `(ram, 0xdea6dc, 4), (ram, 0xdea6dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xdea6e0, 1)` | `(ram, 0xdea6e0, 1), (ram, 0xdea6e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x7da9e8` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x7da9f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bedc8, 4), (const, 0x3c, 4)` | Integer inequality comparison (!=) |
| 1204 | `0x7da9f8` | **CBRANCH** | `` | `(ram, 0x7daae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1205 | `0x7daa04` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0x9bedc8, 4)` | P-code operation |
| 1206 | `0x7daa08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc2700000, 4)` | Floating-point addition |
| 1207 | `0x7daa0c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1208 | `0x7daa10` | **CBRANCH** | `` | `(ram, 0x7daab4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1209 | `0x7daa10` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1210 | `0x7daa10` | **SUBPIECE** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1211 | `0x7daa10` | **SUBPIECE** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1212 | `0x7daa10` | **SUBPIECE** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1213 | `0x7daa24` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43700000, 4)` | Floating-point division |
| 1214 | `0x7daa28` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1215 | `0x7daa2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1216 | `0x7daa30` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x100005ce, 4)` | Floating-point multiplication |
| 1217 | `0x7daa30` | **CAST** | `(unique, 0x100005ce, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| 1218 | `0x7daa34` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x100005d2, 4)` | Floating-point multiplication |
| 1219 | `0x7daa34` | **CAST** | `(unique, 0x100005d2, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Type cast without changing bit representation |
| 1220 | `0x7daa38` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| 1221 | `0x7daa3c` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1222 | `0x7daa54` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x100005d6, 4)` | Floating-point multiplication |
| 1223 | `0x7daa54` | **CAST** | `(unique, 0x100005d6, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Type cast without changing bit representation |
| 1224 | `0x7daa58` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x100005da, 4)` | Floating-point multiplication |
| 1225 | `0x7daa58` | **CAST** | `(unique, 0x100005da, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Type cast without changing bit representation |
| 1226 | `0x7daa64` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| 1227 | `0x7daa70` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 1228 | `0x7daa70` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1229 | `0x7daa70` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1230 | `0x7daa78` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x100005de, 4)` | Floating-point multiplication |
| 1231 | `0x7daa78` | **CAST** | `(unique, 0x100005de, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 1232 | `0x7daa7c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x100005e2, 4)` | Floating-point multiplication |
| 1233 | `0x7daa7c` | **CAST** | `(unique, 0x100005e2, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Type cast without changing bit representation |
| 1234 | `0x7daa88` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x100005e6, 4)` | Floating-point multiplication |
| 1235 | `0x7daa88` | **CAST** | `(unique, 0x100005e6, 4)` | `(stack, 0xffffffffffffff98, 4)` | Type cast without changing bit representation |
| 1236 | `0x7daa9c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point multiplication |
| 1237 | `0x7daaa0` | **PIECE** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)` | Concatenate two values into a larger one |
| 1238 | `0x7daaa0` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1239 | `0x7daaa0` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1240 | `0x7daaa4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point multiplication |
| 1241 | `0x7daaa8` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 1242 | `0x7daaa8` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1243 | `0x7daaa8` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1244 | `0x7daaac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100005ea, 4)` | Floating-point multiplication |
| 1245 | `0x7daaac` | **CAST** | `(unique, 0x100005ea, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| 1246 | `0x7daab0` | **BRANCH** | `` | `(ram, 0x7daae0, 1)` | Unconditional jump to target address |
| 1247 | `0x7daac8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43a00000, 4)` | Floating-point division |
| 1248 | `0x7daacc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point addition |
| 1249 | `0x7daad0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point addition |
| 1250 | `0x7daad4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100005ca, 4)` | Floating-point addition |
| 1251 | `0x7daad4` | **CAST** | `(unique, 0x100005ca, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| 1252 | `0x7daad8` | **PIECE** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)` | Concatenate two values into a larger one |
| 1253 | `0x7daad8` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1254 | `0x7daadc` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 1255 | `0x7daadc` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1256 | `0x7daae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x7daae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x7daae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x7daae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x5040, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x7daae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x5020, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x7daae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x5060, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x7daae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x5000, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x7daae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (register, 0x5060, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x7daae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (register, 0x5040, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x7daaf0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe2b029, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1266 | `0x7daaf0` | **CBRANCH** | `` | `(ram, 0x7dab08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1267 | `0x7dab00` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 1268 | `0x7dab04` | **BRANCH** | `` | `(ram, 0x7dab18, 1)` | Unconditional jump to target address |
| 1269 | `0x7dab10` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xdea7bc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1270 | `0x7dab14` | **CBRANCH** | `` | `(ram, 0x7dab68, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1271 | `0x7dab18` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xdea7bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x7dab2c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point division |
| 1273 | `0x7dab30` | **SUBPIECE** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1274 | `0x7dab34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbd75c28f, 4)` | Floating-point addition |
| 1275 | `0x7dab38` | **SUBPIECE** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1276 | `0x7dab3c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1277 | `0x7dab3c` | **CBRANCH** | `` | `(ram, 0x7dab40, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1278 | `0x7dab3c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1279 | `0x7dab40` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x7dab4c` | **CALLOTHER** | `(unique, 0x100005ee, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1281 | `0x7dab4c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100005ee, 4)` | Type cast without changing bit representation |
| 1282 | `0x7dab50` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffbc, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1283 | `0x7dab54` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffffac, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1284 | `0x7dab58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100005f2, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1285 | `0x7dab58` | **CAST** | `(unique, 0x100005f2, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| 1286 | `0x7dab5c` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1287 | `0x7dab5c` | **PIECE** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)` | Concatenate two values into a larger one |
| 1288 | `0x7dab5c` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1289 | `0x7dab60` | **SUBPIECE** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1290 | `0x7dab60` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 1291 | `0x7dab60` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1292 | `0x7dab68` | **MULTIEQUAL** | `(ram, 0xdea7bc, 4)` | `(register, 0x5000, 4), (ram, 0xdea7bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x7dab68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x7dab68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x7dab68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x7dab88` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x1000028e, 1), (unique, 0x1000028f, 1)` | Boolean AND |
| 1297 | `0x7dab88` | **CBRANCH** | `` | `(ram, 0x7dac44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1298 | `0x7dab88` | **INT_EQUAL** | `(unique, 0x1000028e, 1)` | `(ram, 0xcdc595, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1299 | `0x7dab88` | **INT_EQUAL** | `(unique, 0x1000028f, 1)` | `(ram, 0xcdc594, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1300 | `0x7dab90` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9beeb8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1301 | `0x7dab90` | **CBRANCH** | `` | `(ram, 0x7dac44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1302 | `0x7dabb8` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1303 | `0x7dabb8` | **SUBPIECE** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1304 | `0x7dabc0` | **SUBPIECE** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1305 | `0x7dabc0` | **SUBPIECE** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1306 | `0x7dabc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xdea7b8, 4), (const, 0x3d03126f, 4)` | Floating-point addition |
| 1307 | `0x7dabc8` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1308 | `0x7dabc8` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1309 | `0x7dabd0` | **CALLOTHER** | `(unique, 0x100005f6, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f4ccccd, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1310 | `0x7dabd0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100005f6, 4)` | Type cast without changing bit representation |
| 1311 | `0x7dabd8` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1312 | `0x7dabdc` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (const, 0x3ea8f5c3, 4)` | Floating-point multiplication |
| 1313 | `0x7dabe0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (unique, 0x100005fa, 4)` | Floating-point multiplication |
| 1314 | `0x7dabe0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1315 | `0x7dabe0` | **CAST** | `(unique, 0x100005fa, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Type cast without changing bit representation |
| 1316 | `0x7dabe4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (unique, 0x100005fe, 4)` | Floating-point multiplication |
| 1317 | `0x7dabe4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1318 | `0x7dabe4` | **CAST** | `(unique, 0x100005fe, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 1319 | `0x7dabe8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (unique, 0x10000602, 4)` | Floating-point multiplication |
| 1320 | `0x7dabe8` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1321 | `0x7dabe8` | **CAST** | `(unique, 0x10000602, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Type cast without changing bit representation |
| 1322 | `0x7dabec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000606, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 1323 | `0x7dabec` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1324 | `0x7dabec` | **CAST** | `(unique, 0x10000606, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Type cast without changing bit representation |
| 1325 | `0x7dabf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| 1326 | `0x7dabf0` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1327 | `0x7dabf4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 1328 | `0x7dabf4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1329 | `0x7dabfc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (const, 0x3f0a3d71, 4)` | Floating-point multiplication |
| 1330 | `0x7dac00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (unique, 0x1000060a, 4)` | Floating-point multiplication |
| 1331 | `0x7dac00` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1332 | `0x7dac00` | **CAST** | `(unique, 0x1000060a, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| 1333 | `0x7dac04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000060e, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 1334 | `0x7dac04` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1335 | `0x7dac04` | **CAST** | `(unique, 0x1000060e, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Type cast without changing bit representation |
| 1336 | `0x7dac08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000612, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 1337 | `0x7dac08` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1338 | `0x7dac08` | **CAST** | `(unique, 0x10000612, 4)` | `(stack, 0xffffffffffffff98, 4)` | Type cast without changing bit representation |
| 1339 | `0x7dac14` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 1340 | `0x7dac18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffbc, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 1341 | `0x7dac18` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1342 | `0x7dac1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffac, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 1343 | `0x7dac1c` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1344 | `0x7dac20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000616, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 1345 | `0x7dac20` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1346 | `0x7dac20` | **CAST** | `(unique, 0x10000616, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| 1347 | `0x7dac2c` | **PIECE** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)` | Concatenate two values into a larger one |
| 1348 | `0x7dac2c` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 1349 | `0x7dac2c` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1350 | `0x7dac34` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 1351 | `0x7dac34` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5280, 4)` | Direct copy/assignment of a value |
| 1352 | `0x7dac34` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5260, 4)` | Direct copy/assignment of a value |
| 1353 | `0x7dac38` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 1354 | `0x7dac38` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 1355 | `0x7dac38` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x52a0, 4)` | Direct copy/assignment of a value |
| 1356 | `0x7dac40` | **BRANCH** | `` | `(ram, 0x7dac4c, 1)` | Unconditional jump to target address |
| 1357 | `0x7dac48` | **COPY** | `(ram, 0xdea7b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1358 | `0x7dac4c` | **MULTIEQUAL** | `(ram, 0xdea7b8, 4)` | `(register, 0x5000, 4), (ram, 0xdea7b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x7dac4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x7dac4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x7dac4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x7dac4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x7dac4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x7dac4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x7dac4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x7dac4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5200, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x7dac4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5220, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x7dac54` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0x9beb48, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 1369 | `0x7dac54` | **CBRANCH** | `` | `(ram, 0x7dac90, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1370 | `0x7dac60` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1371 | `0x7dac60` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1372 | `0x7dac64` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1373 | `0x7dac64` | **SUBPIECE** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1374 | `0x7dac68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000646, 4), (unique, 0x1000064a, 4)` | Floating-point addition |
| 1375 | `0x7dac68` | **CAST** | `(unique, 0x10000646, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| 1376 | `0x7dac68` | **CAST** | `(unique, 0x1000064a, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Type cast without changing bit representation |
| 1377 | `0x7dac6c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x1000064e, 4), (unique, 0x10000652, 4)` | Floating-point addition |
| 1378 | `0x7dac6c` | **CAST** | `(unique, 0x1000064e, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Type cast without changing bit representation |
| 1379 | `0x7dac6c` | **CAST** | `(unique, 0x10000652, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Type cast without changing bit representation |
| 1380 | `0x7dac70` | **SUBPIECE** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1381 | `0x7dac70` | **SUBPIECE** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1382 | `0x7dac78` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point addition |
| 1383 | `0x7dac7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000656, 4)` | Floating-point addition |
| 1384 | `0x7dac7c` | **CAST** | `(unique, 0x10000656, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 1385 | `0x7dac80` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x1000065a, 4)` | Floating-point addition |
| 1386 | `0x7dac80` | **CAST** | `(unique, 0x1000065a, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Type cast without changing bit representation |
| 1387 | `0x7dac84` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (unique, 0x1000065e, 4)` | Floating-point addition |
| 1388 | `0x7dac84` | **CAST** | `(unique, 0x1000065e, 4)` | `(stack, 0xffffffffffffff98, 4)` | Type cast without changing bit representation |
| 1389 | `0x7dac88` | **CALL** | `` | `(ram, 0x3317a0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1390 | `0x7dac88` | **INDIRECT** | `(ram, 0xdea7ac, 4)` | `(ram, 0xdea7ac, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x7dac88` | **INDIRECT** | `(ram, 0xdea7b0, 1)` | `(ram, 0xdea7b0, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x7dac88` | **INDIRECT** | `(ram, 0xdea7b8, 4)` | `(ram, 0xdea7b8, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x7dac88` | **INDIRECT** | `(ram, 0xdea7bc, 4)` | `(ram, 0xdea7bc, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x7dac88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x7dac88` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x7dac88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x7dac88` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x7dac88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x7dac88` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x7dac88` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x7dac88` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x7dac88` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x7dac88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x7dac88` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x7dac88` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x7dac88` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x7dac88` | **INDIRECT** | `(ram, 0x985d9c, 4)` | `(ram, 0x985d9c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x7dac88` | **INDIRECT** | `(ram, 0x98eb98, 4)` | `(ram, 0x98eb98, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x7dac88` | **INDIRECT** | `(ram, 0x98ec38, 4)` | `(ram, 0x98ec38, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x7dac88` | **INDIRECT** | `(ram, 0x98ec3c, 4)` | `(ram, 0x98ec3c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x7dac88` | **INDIRECT** | `(ram, 0x98ec40, 4)` | `(ram, 0x98ec40, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x7dac88` | **INDIRECT** | `(ram, 0x98ec44, 4)` | `(ram, 0x98ec44, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x7dac88` | **INDIRECT** | `(ram, 0x98ec48, 4)` | `(ram, 0x98ec48, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x7dac88` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x7dac88` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x7dac88` | **INDIRECT** | `(ram, 0x9beeb8, 4)` | `(ram, 0x9beeb8, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x7dac88` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x7dac88` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x7dac88` | **INDIRECT** | `(ram, 0xcd7640, 4)` | `(ram, 0xcd7640, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x7dac88` | **INDIRECT** | `(ram, 0xcd7644, 4)` | `(ram, 0xcd7644, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x7dac88` | **INDIRECT** | `(ram, 0xcd7648, 4)` | `(ram, 0xcd7648, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x7dac88` | **INDIRECT** | `(ram, 0xcd764c, 4)` | `(ram, 0xcd764c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x7dac88` | **INDIRECT** | `(ram, 0xcd7650, 4)` | `(ram, 0xcd7650, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x7dac88` | **INDIRECT** | `(ram, 0xcd7654, 4)` | `(ram, 0xcd7654, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x7dac88` | **INDIRECT** | `(ram, 0xcd7658, 4)` | `(ram, 0xcd7658, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x7dac88` | **INDIRECT** | `(ram, 0xcd765c, 4)` | `(ram, 0xcd765c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x7dac88` | **INDIRECT** | `(ram, 0xcd7674, 16)` | `(ram, 0xcd7674, 16), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x7dac88` | **INDIRECT** | `(ram, 0xcd7684, 8)` | `(ram, 0xcd7684, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x7dac88` | **INDIRECT** | `(ram, 0xcd768c, 8)` | `(ram, 0xcd768c, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x7dac88` | **INDIRECT** | `(ram, 0xcd7694, 8)` | `(ram, 0xcd7694, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x7dac88` | **INDIRECT** | `(ram, 0xcd769c, 8)` | `(ram, 0xcd769c, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x7dac88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x7dac88` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x7dac88` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x7dac88` | **INDIRECT** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x7dac88` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x7dac88` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x7dac88` | **INDIRECT** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x7dac88` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x7dac88` | **INDIRECT** | `(ram, 0xdea6d8, 1)` | `(ram, 0xdea6d8, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x7dac88` | **INDIRECT** | `(ram, 0xdea6dc, 4)` | `(ram, 0xdea6dc, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x7dac88` | **INDIRECT** | `(ram, 0xdea6e0, 1)` | `(ram, 0xdea6e0, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x7dac88` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x7dac88` | **CAST** | `(unique, 0x10000662, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| 1445 | `0x7dac8c` | **BRANCH** | `` | `(ram, 0x7dacbc, 1)` | Unconditional jump to target address |
| 1446 | `0x7dac90` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1447 | `0x7dac90` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000061a, 8)` | Type cast without changing bit representation |
| 1448 | `0x7dac94` | **PTRSUB** | `(unique, 0x10000622, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1449 | `0x7dac94` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000622, 8)` | Type cast without changing bit representation |
| 1450 | `0x7dac98` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x7dac98` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000062a, 8)` | Type cast without changing bit representation |
| 1452 | `0x7dac9c` | **CALL** | `` | `(ram, 0x32a720, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 1453 | `0x7dac9c` | **INDIRECT** | `(ram, 0xdea7ac, 4)` | `(ram, 0xdea7ac, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x7dac9c` | **INDIRECT** | `(ram, 0xdea7b0, 1)` | `(ram, 0xdea7b0, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x7dac9c` | **INDIRECT** | `(ram, 0xdea7b8, 4)` | `(ram, 0xdea7b8, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x7dac9c` | **INDIRECT** | `(ram, 0xdea7bc, 4)` | `(ram, 0xdea7bc, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x7dac9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x7dac9c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x7dac9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x7dac9c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x7dac9c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x7dac9c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x7dac9c` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x7dac9c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x7dac9c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x7dac9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x7dac9c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x7dac9c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x7dac9c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x7dac9c` | **INDIRECT** | `(ram, 0x985d9c, 4)` | `(ram, 0x985d9c, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x7dac9c` | **INDIRECT** | `(ram, 0x98eb98, 4)` | `(ram, 0x98eb98, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x7dac9c` | **INDIRECT** | `(ram, 0x98ec38, 4)` | `(ram, 0x98ec38, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x7dac9c` | **INDIRECT** | `(ram, 0x98ec3c, 4)` | `(ram, 0x98ec3c, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x7dac9c` | **INDIRECT** | `(ram, 0x98ec40, 4)` | `(ram, 0x98ec40, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x7dac9c` | **INDIRECT** | `(ram, 0x98ec44, 4)` | `(ram, 0x98ec44, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x7dac9c` | **INDIRECT** | `(ram, 0x98ec48, 4)` | `(ram, 0x98ec48, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x7dac9c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x7dac9c` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x7dac9c` | **INDIRECT** | `(ram, 0x9beeb8, 4)` | `(ram, 0x9beeb8, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x7dac9c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x7dac9c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x7dac9c` | **INDIRECT** | `(ram, 0xcd7640, 4)` | `(ram, 0xcd7640, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x7dac9c` | **INDIRECT** | `(ram, 0xcd7644, 4)` | `(ram, 0xcd7644, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x7dac9c` | **INDIRECT** | `(ram, 0xcd7648, 4)` | `(ram, 0xcd7648, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x7dac9c` | **INDIRECT** | `(ram, 0xcd764c, 4)` | `(ram, 0xcd764c, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x7dac9c` | **INDIRECT** | `(ram, 0xcd7650, 4)` | `(ram, 0xcd7650, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x7dac9c` | **INDIRECT** | `(ram, 0xcd7654, 4)` | `(ram, 0xcd7654, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x7dac9c` | **INDIRECT** | `(ram, 0xcd7658, 4)` | `(ram, 0xcd7658, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x7dac9c` | **INDIRECT** | `(ram, 0xcd765c, 4)` | `(ram, 0xcd765c, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x7dac9c` | **INDIRECT** | `(ram, 0xcd7674, 16)` | `(ram, 0xcd7674, 16), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x7dac9c` | **INDIRECT** | `(ram, 0xcd7684, 8)` | `(ram, 0xcd7684, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x7dac9c` | **INDIRECT** | `(ram, 0xcd768c, 8)` | `(ram, 0xcd768c, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x7dac9c` | **INDIRECT** | `(ram, 0xcd7694, 8)` | `(ram, 0xcd7694, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x7dac9c` | **INDIRECT** | `(ram, 0xcd769c, 8)` | `(ram, 0xcd769c, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x7dac9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x7dac9c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x7dac9c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x7dac9c` | **INDIRECT** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x7dac9c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x7dac9c` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x7dac9c` | **INDIRECT** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x7dac9c` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x7dac9c` | **INDIRECT** | `(ram, 0xdea6d8, 1)` | `(ram, 0xdea6d8, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x7dac9c` | **INDIRECT** | `(ram, 0xdea6dc, 4)` | `(ram, 0xdea6dc, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x7dac9c` | **INDIRECT** | `(ram, 0xdea6e0, 1)` | `(ram, 0xdea6e0, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x7dac9c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x7dacb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xdea7b8, 4), (const, 0x4059999a, 4)` | Floating-point multiplication |
| 1508 | `0x7dacb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 1509 | `0x7dacb4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000632, 4)` | Zero-extend integer to a larger bit-width |
| 1510 | `0x7dacb4` | **CAST** | `(unique, 0x10000632, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1511 | `0x7dacb8` | **CALL** | `` | `(ram, 0x31c4c0, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 1512 | `0x7dacb8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000636, 16)` | P-code operation |
| 1513 | `0x7dacb8` | **INDIRECT** | `(ram, 0xdea7ac, 4)` | `(ram, 0xdea7ac, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x7dacb8` | **INDIRECT** | `(ram, 0xdea7b0, 1)` | `(ram, 0xdea7b0, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x7dacb8` | **INDIRECT** | `(ram, 0xdea7b8, 4)` | `(ram, 0xdea7b8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x7dacb8` | **INDIRECT** | `(ram, 0xdea7bc, 4)` | `(ram, 0xdea7bc, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x7dacb8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x7dacb8` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x7dacb8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x7dacb8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x7dacb8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x7dacb8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x7dacb8` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x7dacb8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x7dacb8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x7dacb8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x7dacb8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x7dacb8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x7dacb8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x7dacb8` | **INDIRECT** | `(ram, 0x985d9c, 4)` | `(ram, 0x985d9c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x7dacb8` | **INDIRECT** | `(ram, 0x98eb98, 4)` | `(ram, 0x98eb98, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x7dacb8` | **INDIRECT** | `(ram, 0x98ec38, 4)` | `(ram, 0x98ec38, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x7dacb8` | **INDIRECT** | `(ram, 0x98ec3c, 4)` | `(ram, 0x98ec3c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x7dacb8` | **INDIRECT** | `(ram, 0x98ec40, 4)` | `(ram, 0x98ec40, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x7dacb8` | **INDIRECT** | `(ram, 0x98ec44, 4)` | `(ram, 0x98ec44, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x7dacb8` | **INDIRECT** | `(ram, 0x98ec48, 4)` | `(ram, 0x98ec48, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x7dacb8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x7dacb8` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x7dacb8` | **INDIRECT** | `(ram, 0x9beeb8, 4)` | `(ram, 0x9beeb8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x7dacb8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x7dacb8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x7dacb8` | **INDIRECT** | `(ram, 0xcd7640, 4)` | `(ram, 0xcd7640, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x7dacb8` | **INDIRECT** | `(ram, 0xcd7644, 4)` | `(ram, 0xcd7644, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x7dacb8` | **INDIRECT** | `(ram, 0xcd7648, 4)` | `(ram, 0xcd7648, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x7dacb8` | **INDIRECT** | `(ram, 0xcd764c, 4)` | `(ram, 0xcd764c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x7dacb8` | **INDIRECT** | `(ram, 0xcd7650, 4)` | `(ram, 0xcd7650, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x7dacb8` | **INDIRECT** | `(ram, 0xcd7654, 4)` | `(ram, 0xcd7654, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x7dacb8` | **INDIRECT** | `(ram, 0xcd7658, 4)` | `(ram, 0xcd7658, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x7dacb8` | **INDIRECT** | `(ram, 0xcd765c, 4)` | `(ram, 0xcd765c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x7dacb8` | **INDIRECT** | `(ram, 0xcd7674, 16)` | `(ram, 0xcd7674, 16), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x7dacb8` | **INDIRECT** | `(ram, 0xcd7684, 8)` | `(ram, 0xcd7684, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x7dacb8` | **INDIRECT** | `(ram, 0xcd768c, 8)` | `(ram, 0xcd768c, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x7dacb8` | **INDIRECT** | `(ram, 0xcd7694, 8)` | `(ram, 0xcd7694, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x7dacb8` | **INDIRECT** | `(ram, 0xcd769c, 8)` | `(ram, 0xcd769c, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x7dacb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x7dacb8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x7dacb8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x7dacb8` | **INDIRECT** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x7dacb8` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x7dacb8` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x7dacb8` | **INDIRECT** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x7dacb8` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x7dacb8` | **INDIRECT** | `(ram, 0xdea6d8, 1)` | `(ram, 0xdea6d8, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x7dacb8` | **INDIRECT** | `(ram, 0xdea6dc, 4)` | `(ram, 0xdea6dc, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x7dacb8` | **INDIRECT** | `(ram, 0xdea6e0, 1)` | `(ram, 0xdea6e0, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x7dacb8` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x7dacb8` | **CAST** | `(unique, 0x10000636, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1568 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xdea7ac, 4)` | `(ram, 0xdea7ac, 4), (ram, 0xdea7ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xdea7b0, 1)` | `(ram, 0xdea7b0, 1), (ram, 0xdea7b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xdea7b8, 4)` | `(ram, 0xdea7b8, 4), (ram, 0xdea7b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xdea7bc, 4)` | `(ram, 0xdea7bc, 4), (ram, 0xdea7bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0x985d9c, 4)` | `(ram, 0x985d9c, 4), (ram, 0x985d9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0x98eb98, 4)` | `(ram, 0x98eb98, 4), (ram, 0x98eb98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0x98ec38, 4)` | `(ram, 0x98ec38, 4), (ram, 0x98ec38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0x98ec3c, 4)` | `(ram, 0x98ec3c, 4), (ram, 0x98ec3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0x98ec40, 4)` | `(ram, 0x98ec40, 4), (ram, 0x98ec40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0x98ec44, 4)` | `(ram, 0x98ec44, 4), (ram, 0x98ec44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0x98ec48, 4)` | `(ram, 0x98ec48, 4), (ram, 0x98ec48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (ram, 0x9bedc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0x9beeb8, 4)` | `(ram, 0x9beeb8, 4), (ram, 0x9beeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xcd7640, 4)` | `(ram, 0xcd7640, 4), (ram, 0xcd7640, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xcd7644, 4)` | `(ram, 0xcd7644, 4), (ram, 0xcd7644, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xcd7648, 4)` | `(ram, 0xcd7648, 4), (ram, 0xcd7648, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xcd764c, 4)` | `(ram, 0xcd764c, 4), (ram, 0xcd764c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xcd7650, 4)` | `(ram, 0xcd7650, 4), (ram, 0xcd7650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xcd7654, 4)` | `(ram, 0xcd7654, 4), (ram, 0xcd7654, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xcd7658, 4)` | `(ram, 0xcd7658, 4), (ram, 0xcd7658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xcd765c, 4)` | `(ram, 0xcd765c, 4), (ram, 0xcd765c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xcd7674, 16)` | `(ram, 0xcd7674, 16), (ram, 0xcd7674, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xcd7684, 8)` | `(ram, 0xcd7684, 8), (ram, 0xcd7684, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xcd768c, 8)` | `(ram, 0xcd768c, 8), (ram, 0xcd768c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xcd7694, 8)` | `(ram, 0xcd7694, 8), (ram, 0xcd7694, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xcd769c, 8)` | `(ram, 0xcd769c, 8), (ram, 0xcd769c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1), (ram, 0xdea6a3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (ram, 0xdea6ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4), (ram, 0xdea6b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xdea6d8, 1)` | `(ram, 0xdea6d8, 1), (ram, 0xdea6d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xdea6dc, 4)` | `(ram, 0xdea6dc, 4), (ram, 0xdea6dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xdea6e0, 1)` | `(ram, 0xdea6e0, 1), (ram, 0xdea6e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x7dacbc` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x7dacd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1610 | `0x7dacd0` | **COPY** | `(ram, 0xdea7ac, 4)` | `(ram, 0xdea7ac, 4)` | Direct copy/assignment of a value |
| 1611 | `0x7dacd0` | **COPY** | `(ram, 0xdea7b0, 1)` | `(ram, 0xdea7b0, 1)` | Direct copy/assignment of a value |
| 1612 | `0x7dacd0` | **COPY** | `(ram, 0xdea7b8, 4)` | `(ram, 0xdea7b8, 4)` | Direct copy/assignment of a value |
| 1613 | `0x7dacd0` | **COPY** | `(ram, 0xdea7bc, 4)` | `(ram, 0xdea7bc, 4)` | Direct copy/assignment of a value |
| 1614 | `0x7dacd0` | **COPY** | `(ram, 0x985d9c, 4)` | `(ram, 0x985d9c, 4)` | Direct copy/assignment of a value |
| 1615 | `0x7dacd0` | **COPY** | `(ram, 0x98eb98, 4)` | `(ram, 0x98eb98, 4)` | Direct copy/assignment of a value |
| 1616 | `0x7dacd0` | **COPY** | `(ram, 0x98ec38, 4)` | `(ram, 0x98ec38, 4)` | Direct copy/assignment of a value |
| 1617 | `0x7dacd0` | **COPY** | `(ram, 0x98ec3c, 4)` | `(ram, 0x98ec3c, 4)` | Direct copy/assignment of a value |
| 1618 | `0x7dacd0` | **COPY** | `(ram, 0x98ec40, 4)` | `(ram, 0x98ec40, 4)` | Direct copy/assignment of a value |
| 1619 | `0x7dacd0` | **COPY** | `(ram, 0x98ec44, 4)` | `(ram, 0x98ec44, 4)` | Direct copy/assignment of a value |
| 1620 | `0x7dacd0` | **COPY** | `(ram, 0x98ec48, 4)` | `(ram, 0x98ec48, 4)` | Direct copy/assignment of a value |
| 1621 | `0x7dacd0` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 1622 | `0x7dacd0` | **COPY** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4)` | Direct copy/assignment of a value |
| 1623 | `0x7dacd0` | **COPY** | `(ram, 0x9beeb8, 4)` | `(ram, 0x9beeb8, 4)` | Direct copy/assignment of a value |
| 1624 | `0x7dacd0` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 1625 | `0x7dacd0` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 1626 | `0x7dacd0` | **COPY** | `(ram, 0xcd7640, 4)` | `(ram, 0xcd7640, 4)` | Direct copy/assignment of a value |
| 1627 | `0x7dacd0` | **COPY** | `(ram, 0xcd7644, 4)` | `(ram, 0xcd7644, 4)` | Direct copy/assignment of a value |
| 1628 | `0x7dacd0` | **COPY** | `(ram, 0xcd7648, 4)` | `(ram, 0xcd7648, 4)` | Direct copy/assignment of a value |
| 1629 | `0x7dacd0` | **COPY** | `(ram, 0xcd764c, 4)` | `(ram, 0xcd764c, 4)` | Direct copy/assignment of a value |
| 1630 | `0x7dacd0` | **COPY** | `(ram, 0xcd7650, 4)` | `(ram, 0xcd7650, 4)` | Direct copy/assignment of a value |
| 1631 | `0x7dacd0` | **COPY** | `(ram, 0xcd7654, 4)` | `(ram, 0xcd7654, 4)` | Direct copy/assignment of a value |
| 1632 | `0x7dacd0` | **COPY** | `(ram, 0xcd7658, 4)` | `(ram, 0xcd7658, 4)` | Direct copy/assignment of a value |
| 1633 | `0x7dacd0` | **COPY** | `(ram, 0xcd765c, 4)` | `(ram, 0xcd765c, 4)` | Direct copy/assignment of a value |
| 1634 | `0x7dacd0` | **COPY** | `(ram, 0xcd7674, 16)` | `(ram, 0xcd7674, 16)` | Direct copy/assignment of a value |
| 1635 | `0x7dacd0` | **COPY** | `(ram, 0xcd7684, 8)` | `(ram, 0xcd7684, 8)` | Direct copy/assignment of a value |
| 1636 | `0x7dacd0` | **COPY** | `(ram, 0xcd768c, 8)` | `(ram, 0xcd768c, 8)` | Direct copy/assignment of a value |
| 1637 | `0x7dacd0` | **COPY** | `(ram, 0xcd7694, 8)` | `(ram, 0xcd7694, 8)` | Direct copy/assignment of a value |
| 1638 | `0x7dacd0` | **COPY** | `(ram, 0xcd769c, 8)` | `(ram, 0xcd769c, 8)` | Direct copy/assignment of a value |
| 1639 | `0x7dacd0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1640 | `0x7dacd0` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 1641 | `0x7dacd0` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 1642 | `0x7dacd0` | **COPY** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1)` | Direct copy/assignment of a value |
| 1643 | `0x7dacd0` | **COPY** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1)` | Direct copy/assignment of a value |
| 1644 | `0x7dacd0` | **COPY** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4)` | Direct copy/assignment of a value |
| 1645 | `0x7dacd0` | **COPY** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4)` | Direct copy/assignment of a value |
| 1646 | `0x7dacd0` | **COPY** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1)` | Direct copy/assignment of a value |
| 1647 | `0x7dacd0` | **COPY** | `(ram, 0xdea6d8, 1)` | `(ram, 0xdea6d8, 1)` | Direct copy/assignment of a value |
| 1648 | `0x7dacd0` | **COPY** | `(ram, 0xdea6dc, 4)` | `(ram, 0xdea6dc, 4)` | Direct copy/assignment of a value |
| 1649 | `0x7dacd0` | **COPY** | `(ram, 0xdea6e0, 1)` | `(ram, 0xdea6e0, 1)` | Direct copy/assignment of a value |
| 1650 | `0x7dacd0` | **COPY** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1)` | Direct copy/assignment of a value |
| 1651 | `0x7dacdc` | **COPY** | `(unique, 0x300, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1652 | `0x7dacdc` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1653 | `0x7dace4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xdea6ac, 4), (ram, 0x98eb98, 4)` | Floating-point less-than |
| 1654 | `0x7dace4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0xdea6ac, 4), (ram, 0x98eb98, 4)` | Floating-point inequality comparison |
| 1655 | `0x7dace8` | **CBRANCH** | `` | `(ram, 0x7da8b8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1656 | `0x7dace8` | **COPY** | `(unique, 0x100003fd, 4)` | `(unique, 0x300, 4)` | Direct copy/assignment of a value |
| 1657 | `0x7dacec` | **CBRANCH** | `` | `(ram, 0x7dad28, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1658 | `0x7dacec` | **COPY** | `(unique, 0x100004e5, 4)` | `(ram, 0xdea6ac, 4)` | Direct copy/assignment of a value |
| 1659 | `0x7dacf8` | **INT_EQUAL** | `(unique, 0x10000386, 1)` | `(ram, 0xdea6d8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1660 | `0x7dacf8` | **CBRANCH** | `` | `(ram, 0x7da8b8, 1), (unique, 0x10000386, 1)` | Conditional branch based on boolean condition |
| 1661 | `0x7dacf8` | **MULTIEQUAL** | `(unique, 0x10000387, 4)` | `(unique, 0x10000499, 4), (unique, 0x10000495, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x7dacf8` | **COPY** | `(unique, 0x10000401, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 1663 | `0x7dacf8` | **COPY** | `(unique, 0x10000499, 4)` | `(unique, 0x100003df, 4)` | Direct copy/assignment of a value |
| 1664 | `0x7dad0c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xdea6b0, 4), (ram, 0x98eb98, 4)` | Floating-point less-than |
| 1665 | `0x7dad0c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0xdea6b0, 4), (ram, 0x98eb98, 4)` | Floating-point inequality comparison |
| 1666 | `0x7dad10` | **CBRANCH** | `` | `(ram, 0x7da980, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1667 | `0x7dad10` | **COPY** | `(unique, 0x100004b1, 8)` | `(stack, 0xffffffffffffffa8, 8)` | Direct copy/assignment of a value |
| 1668 | `0x7dad10` | **COPY** | `(unique, 0x100004d1, 8)` | `(stack, 0xffffffffffffffb8, 8)` | Direct copy/assignment of a value |
| 1669 | `0x7dad14` | **CBRANCH** | `` | `(ram, 0x7dad70, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1670 | `0x7dad38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1671 | `0x7dad38` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(ram, 0xdea6ac, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1672 | `0x7dad44` | **FLOAT_LESSEQUAL** | `(unique, 0x100003e3, 1)` | `(unique, 0x100003df, 4), (ram, 0x98eb98, 4)` | Floating-point less-than-or-equal |
| 1673 | `0x7dad44` | **CBRANCH** | `` | `(ram, 0x7dacf8, 1), (unique, 0x100003e3, 1)` | Conditional branch based on boolean condition |
| 1674 | `0x7dad44` | **MULTIEQUAL** | `(unique, 0x100003df, 4)` | `(unique, 0x100004e1, 4), (unique, 0x100004e5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x7dad44` | **COPY** | `(unique, 0x10000495, 4)` | `(ram, 0x98eb98, 4)` | Direct copy/assignment of a value |
| 1676 | `0x7dad44` | **COPY** | `(unique, 0x100004e1, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 1677 | `0x7dad64` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x42480000, 4), (unique, 0x10000387, 4)` | Floating-point subtraction |
| 1678 | `0x7dad68` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 1679 | `0x7dad6c` | **BRANCH** | `` | `(ram, 0x7da8b8, 1)` | Unconditional jump to target address |
| 1680 | `0x7dad80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1681 | `0x7dad80` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(ram, 0xdea6b0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1682 | `0x7dad8c` | **FLOAT_LESS** | `(unique, 0x100003e8, 1)` | `(ram, 0x98eb98, 4), (unique, 0x100003e4, 4)` | Floating-point less-than |
| 1683 | `0x7dad8c` | **CBRANCH** | `` | `(ram, 0x7dad20, 1), (unique, 0x100003e8, 1)` | Conditional branch based on boolean condition |
| 1684 | `0x7dad8c` | **MULTIEQUAL** | `(unique, 0x100003e4, 4)` | `(register, 0x50a0, 4), (ram, 0xdea6b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x7dad98` | **INT_EQUAL** | `(unique, 0x10000393, 1)` | `(ram, 0xdea6d8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1686 | `0x7dad98` | **CBRANCH** | `` | `(ram, 0x7da980, 1), (unique, 0x10000393, 1)` | Conditional branch based on boolean condition |
| 1687 | `0x7dad98` | **MULTIEQUAL** | `(unique, 0x1000038f, 4)` | `(unique, 0x1000049d, 4), (unique, 0x100003e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x7dad98` | **COPY** | `(unique, 0x1000049d, 4)` | `(ram, 0x98eb98, 4)` | Direct copy/assignment of a value |
| 1689 | `0x7dadac` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x42480000, 4), (unique, 0x1000038f, 4)` | Floating-point subtraction |
| 1690 | `0x7dadb0` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x43340000, 4)` | Floating-point division |
| 1691 | `0x7dadb4` | **FLOAT_NOTEQUAL** | `(unique, 0x1000039c, 1)` | `(unique, 0x10000398, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1692 | `0x7dadb8` | **CBRANCH** | `` | `(ram, 0x7da988, 1), (unique, 0x1000039c, 1)` | Conditional branch based on boolean condition |
| 1693 | `0x7dadb8` | **MULTIEQUAL** | `(unique, 0x10000398, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x7dadb8` | **MULTIEQUAL** | `(unique, 0x1000039d, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x7dadb8` | **MULTIEQUAL** | `(unique, 0x100003a5, 8)` | `(unique, 0x100004b1, 8), (unique, 0x100004a9, 8), (unique, 0x100004b1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x7dadb8` | **MULTIEQUAL** | `(unique, 0x100003ad, 8)` | `(unique, 0x100004d1, 8), (unique, 0x100004c9, 8), (unique, 0x100004d1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x7dadb8` | **MULTIEQUAL** | `(unique, 0x100003b5, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x5060, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x7dadb8` | **MULTIEQUAL** | `(unique, 0x100003b9, 4)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x5220, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x7dadb8` | **MULTIEQUAL** | `(unique, 0x100003bd, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x5020, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x7dadb8` | **MULTIEQUAL** | `(unique, 0x100003c1, 4)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x50c0, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x7dadb8` | **MULTIEQUAL** | `(unique, 0x100003c5, 4)` | `(stack, 0xffffffffffffffa0, 4), (register, 0x50c0, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x7dadb8` | **MULTIEQUAL** | `(unique, 0x100003c9, 4)` | `(stack, 0xffffffffffffffa4, 4), (register, 0x5040, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x7dadb8` | **MULTIEQUAL** | `(unique, 0x100003cd, 4)` | `(unique, 0x1000038f, 4), (ram, 0xdea6b0, 4), (ram, 0xdea6b0, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x7dadb8` | **COPY** | `(unique, 0x10000465, 8)` | `(unique, 0x100003a5, 8)` | Direct copy/assignment of a value |
| 1705 | `0x7dadb8` | **COPY** | `(unique, 0x10000475, 8)` | `(unique, 0x100003ad, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| TRUNC | P-code operation |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| PIECE | Concatenate two values into a larger one |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| FLOAT_SQRT | Floating-point square root |
| BOOL_AND | Boolean AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT2FLOAT | P-code operation |
| RETURN | Return from current function |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uStack_64 | (unique, 0x100003c1, 4) | ? | — | 9073 | 10081 | 1008 |
| uStack_64 | (register, 0x5000, 4) | ? | — | 2683 | 9073 | 6390 |
| uStack_64 | (register, 0x5000, 4) | ? | — | 1548 | 9087 | 7539 |
| uStack_64 | (register, 0x5000, 4) | ? | — | 2139 | 9087 | 6948 |
| uStack_64 | (register, 0x5000, 4) | ? | — | 1648 | 9095 | 7447 |
| uStack_64 | (register, 0x50c0, 4) | ? | — | 1279 | 9069 | 7790 |
| uStack_64 | (register, 0x50c0, 4) | ? | — | 2360 | 9071 | 6711 |
| uStack_64 | (register, 0x50c0, 4) | ? | — | 2596 | 9910 | 7314 |
| uStack_64 | (register, 0x50e0, 4) | ? | — | 1844 | 9099 | 7255 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8435 | 10059 | 1624 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 9069 | 10067 | 998 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 9071 | 10075 | 1004 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 9073 | 9085 | 12 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 9083 | 9085 | 2 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 9083 | 10090 | 1007 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 9087 | 10092 | 1005 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 9095 | 10101 | 1006 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 9099 | 10114 | 1015 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 9105 | 9105 | 0 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 9103 | 9107 | 4 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 9107 | 9107 | 0 |
| uStack_68 | (register, 0x5048, 8) | ? | — | 2997 | 8488 | 5491 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8463 | 8488 | 25 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8464 | 8488 | 24 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8465 | 8488 | 23 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8465 | 8466 | 1 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8466 | 8467 | 1 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8467 | 8487 | 20 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8468 | 8469 | 1 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8469 | 8470 | 1 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8470 | 8471 | 1 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8471 | 8487 | 16 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8422 | 8487 | 65 |
| fVar12 | (unique, 0x10000282, 4) | ? | — | 384 | 8065 | 7681 |
| fVar12 | (unique, 0x10000398, 4) | ? | — | 2624 | 9902 | 7278 |
| fVar12 | (unique, 0x100003df, 4) | ? | — | 2929 | 10012 | 7083 |
| fVar12 | (unique, 0x100003f9, 4) | ? | — | 5838 | 9976 | 4138 |
| fVar12 | (unique, 0x100003fd, 4) | ? | — | 5838 | 9977 | 4139 |
| fVar12 | (unique, 0x10000401, 4) | ? | — | 5838 | 9978 | 4140 |
| fVar12 | (unique, 0x1000044d, 4) | ? | — | 8065 | 9997 | 1932 |
| fVar12 | (unique, 0x10000451, 4) | ? | — | 8065 | 9998 | 1933 |
| fVar12 | (unique, 0x100004e1, 4) | ? | — | 9928 | 10022 | 94 |
| fVar12 | (unique, 0x100004e5, 4) | ? | — | 9928 | 10023 | 95 |
| fVar12 | (register, 0x5000, 4) | ? | — | 869 | 9996 | 9127 |
| fVar12 | (register, 0x5000, 4) | ? | — | 711 | 869 | 158 |
| fVar12 | (register, 0x5000, 4) | ? | — | 470 | 8104 | 7634 |
| fVar12 | (register, 0x5000, 4) | ? | — | 445 | 8104 | 7659 |
| fVar12 | (register, 0x5000, 4) | ? | — | 8104 | 8108 | 4 |
| fVar12 | (register, 0x5000, 4) | ? | — | 2124 | 2139 | 15 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1362 | 7862 | 6500 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1412 | 1548 | 136 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1638 | 10091 | 8453 |
| fVar12 | (register, 0x5020, 4) | ? | — | 1114 | 10007 | 8893 |
| fVar12 | (register, 0x5060, 4) | ? | — | 975 | 1031 | 56 |
| fVar12 | (register, 0x5080, 4) | ? | — | 2756 | 9902 | 7146 |
| fVar12 | (register, 0x5080, 4) | ? | — | 5838 | 9902 | 4064 |
| fVar12 | (register, 0x5080, 4) | ? | — | 2885 | 5838 | 2953 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 2629 | 2644 | 15 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 1811 | 1821 | 10 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 1834 | 1844 | 10 |
| fVar12 | (register, 0x5100, 4) | ? | — | 297 | 9997 | 9700 |
| fVar12 | (register, 0x5200, 4) | ? | — | 2260 | 2358 | 98 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 1009 | 1041 | 32 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1272 | 8563 | 7291 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 8574 | 9940 | 1366 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2358 | 8565 | 6207 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 8576 | 9946 | 1370 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2582 | 8567 | 5985 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 8578 | 9952 | 1374 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2678 | 8557 | 5879 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 8580 | 9959 | 1379 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1541 | 9129 | 7588 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 8582 | 9964 | 1382 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 8584 | 9967 | 1383 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1643 | 8560 | 6917 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 8586 | 9969 | 1383 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1841 | 8561 | 6720 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 8588 | 9972 | 1384 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1992 | 8562 | 6570 |
| local_70 | (unique, 0x1000039d, 8) | ? | — | 8416 | 9904 | 1488 |
| local_70 | (register, 0x5040, 8) | ? | — | 2998 | 8421 | 5423 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8397 | 8421 | 24 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8398 | 8421 | 23 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8399 | 8421 | 22 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8399 | 8400 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8400 | 8401 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8401 | 8420 | 19 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8402 | 8403 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8403 | 8404 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8404 | 8405 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8405 | 8420 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8365 | 8420 | 55 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8388 | 8419 | 31 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8366 | 8419 | 53 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8390 | 8413 | 23 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8367 | 9904 | 1537 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8392 | 9904 | 1512 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8406 | 8418 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8406 | 8418 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8368 | 8418 | 50 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8394 | 8415 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8369 | 8415 | 46 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8396 | 8412 | 16 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8370 | 8412 | 42 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8409 | 8409 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8407 | 8408 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8408 | 8408 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 8310 | 8327 | 17 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 8310 | 8327 | 17 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 8311 | 8327 | 16 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 8312 | 8327 | 15 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 8312 | 8313 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 8313 | 8328 | 15 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 187 | 8328 | 8141 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 8326 | 8328 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 207 | 8326 | 8119 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 8314 | 8326 | 12 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 8314 | 8325 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 8315 | 8316 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 8316 | 8317 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 8317 | 8318 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 8318 | 8325 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 8300 | 8325 | 25 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 8305 | 8324 | 19 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 8319 | 8324 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 8320 | 8324 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 8322 | 8322 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 8320 | 8321 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 8321 | 8321 | 0 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1236 | 8377 | 7141 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 8388 | 9938 | 1550 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2317 | 8379 | 6062 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 8390 | 9944 | 1554 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2554 | 8381 | 5827 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 8392 | 9950 | 1558 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1474 | 8383 | 6909 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 8394 | 9960 | 1566 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1803 | 8375 | 6572 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 8396 | 9974 | 1578 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1971 | 8376 | 6405 |
| uVar2 | (unique, 0x100003ad, 8) | ? | — | 8705 | 10079 | 1374 |
| uVar2 | (unique, 0x100004c9, 8) | ? | — | 9906 | 10019 | 113 |
| uVar2 | (unique, 0x100004d1, 8) | ? | — | 9906 | 10020 | 114 |
| uVar1 | (unique, 0x100003a5, 8) | ? | — | 8579 | 10080 | 1501 |
| uVar1 | (unique, 0x100004a9, 8) | ? | — | 9905 | 10015 | 110 |
| uVar1 | (unique, 0x100004b1, 8) | ? | — | 9905 | 10016 | 111 |
| local_60 | (unique, 0x1000045d, 8) | ? | — | 8609 | 10001 | 1392 |
| local_60 | (unique, 0x10000465, 8) | ? | — | 8609 | 10002 | 1393 |
| local_60 | (register, 0x5028, 8) | ? | — | 2983 | 8614 | 5631 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8589 | 8614 | 25 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8590 | 8614 | 24 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8591 | 8614 | 23 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8591 | 8592 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8592 | 8593 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8593 | 8613 | 20 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8594 | 8595 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8595 | 8596 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8596 | 8597 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8597 | 8613 | 16 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8548 | 8613 | 65 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8574 | 8612 | 38 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8549 | 10001 | 1452 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8576 | 8605 | 29 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8550 | 10016 | 1466 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8578 | 10015 | 1437 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8580 | 8609 | 29 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8598 | 8611 | 13 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8598 | 8611 | 13 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8608 | 9129 | 521 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8582 | 8608 | 26 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8584 | 8608 | 24 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8560 | 8608 | 48 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8586 | 8606 | 20 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8552 | 8606 | 54 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8588 | 8604 | 16 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8553 | 8604 | 51 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8601 | 8601 | 0 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8599 | 8600 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8600 | 8600 | 0 |
| local_50 | (unique, 0x1000046d, 8) | ? | — | 8735 | 10003 | 1268 |
| local_50 | (unique, 0x10000475, 8) | ? | — | 8735 | 10004 | 1269 |
| local_50 | (register, 0x5008, 8) | ? | — | 4323 | 8740 | 4417 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8715 | 8740 | 25 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8716 | 8740 | 24 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8717 | 8740 | 23 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8717 | 8718 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8718 | 8719 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8719 | 8739 | 20 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8720 | 8721 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8721 | 8722 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8722 | 8723 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8723 | 8739 | 16 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8674 | 8739 | 65 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8700 | 8738 | 38 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8675 | 10003 | 1328 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8702 | 8731 | 29 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8676 | 10020 | 1344 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8704 | 10019 | 1315 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8706 | 8735 | 29 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8724 | 8737 | 13 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8724 | 8737 | 13 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8734 | 9127 | 393 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8708 | 8734 | 26 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8710 | 8734 | 24 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8686 | 8734 | 48 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8712 | 8732 | 20 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8678 | 8732 | 54 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8714 | 8730 | 16 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8679 | 8730 | 51 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8727 | 8727 | 0 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8725 | 8726 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 8726 | 8726 | 0 |
| fVar6 | (unique, 0x1000041d, 4) | ? | — | 7563 | 9985 | 2422 |
| fVar6 | (unique, 0x10000421, 4) | ? | — | 7563 | 9986 | 2423 |
| fVar6 | (unique, 0x10000425, 4) | ? | — | 7563 | 9987 | 2424 |
| fVar6 | (register, 0x5000, 4) | ? | — | 413 | 9999 | 9586 |
| fVar6 | (register, 0x5000, 4) | ? | — | 331 | 8085 | 7754 |
| fVar6 | (register, 0x5000, 4) | ? | — | 384 | 8085 | 7701 |
| fVar6 | (register, 0x5040, 4) | ? | — | 475 | 9981 | 9506 |
| fVar6 | (register, 0x5040, 4) | ? | — | 475 | 10034 | 9559 |
| fVar6 | (register, 0x5040, 4) | ? | — | 551 | 9984 | 9433 |
| fVar6 | (register, 0x5040, 4) | ? | — | 551 | 10036 | 9485 |
| fVar6 | (register, 0x5040, 4) | ? | — | 627 | 10038 | 9411 |
| fVar6 | (register, 0x5040, 4) | ? | — | 706 | 7563 | 6857 |
| fVar6 | (register, 0x5060, 4) | ? | — | 1104 | 10005 | 8901 |
| fVar6 | (register, 0x52c0, 4) | ? | — | 1783 | 1843 | 60 |
| fVar5 | (unique, 0x10000441, 4) | ? | — | 7676 | 9994 | 2318 |
| fVar5 | (unique, 0x10000445, 4) | ? | — | 7676 | 9995 | 2319 |
| fVar5 | (unique, 0x10000449, 4) | ? | — | 7676 | 9996 | 2320 |
| fVar5 | (register, 0x5000, 4) | ? | — | 316 | 321 | 5 |
| fVar5 | (register, 0x5000, 4) | ? | — | 307 | 316 | 9 |
| fVar5 | (register, 0x5000, 4) | ? | — | 2624 | 2683 | 59 |
| fVar5 | (register, 0x5020, 4) | ? | — | 627 | 9987 | 9360 |
| fVar5 | (register, 0x5020, 4) | ? | — | 470 | 627 | 157 |
| fVar5 | (register, 0x5020, 4) | ? | — | 717 | 9990 | 9273 |
| fVar5 | (register, 0x5020, 4) | ? | — | 717 | 10040 | 9323 |
| fVar5 | (register, 0x5020, 4) | ? | — | 793 | 9993 | 9200 |
| fVar5 | (register, 0x5020, 4) | ? | — | 793 | 10042 | 9249 |
| fVar5 | (register, 0x5020, 4) | ? | — | 869 | 10044 | 9175 |
| fVar5 | (register, 0x5020, 4) | ? | — | 948 | 7676 | 6728 |
| fVar5 | (register, 0x5040, 4) | ? | — | 1109 | 10009 | 8900 |
| fVar5 | (register, 0x50c0, 4) | ? | — | 1788 | 1804 | 16 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 8808 | 8825 | 17 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 8808 | 8825 | 17 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 8809 | 8825 | 16 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 8810 | 8825 | 15 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 8810 | 8811 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 8811 | 8826 | 15 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 181 | 8826 | 8645 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 8792 | 8826 | 34 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 8803 | 8812 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 8812 | 8823 | 11 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 8813 | 8814 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 8814 | 8815 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 8815 | 8816 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 8816 | 8823 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 8793 | 8823 | 30 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 8801 | 8822 | 21 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 8817 | 8822 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 8818 | 8822 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 8820 | 8820 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 8818 | 8819 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 8819 | 8819 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1284 | 8689 | 7405 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 8700 | 9942 | 1242 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2365 | 8691 | 6326 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 8702 | 9948 | 1246 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2599 | 8693 | 6094 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 8704 | 9954 | 1250 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2673 | 8683 | 6010 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 8706 | 9958 | 1252 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1534 | 9127 | 7593 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 8708 | 9962 | 1254 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 8710 | 9966 | 1256 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1638 | 8686 | 7048 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 8712 | 9968 | 1256 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1839 | 8687 | 6848 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 8714 | 9970 | 1256 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1992 | 8688 | 6696 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 275 | 276 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 303 | 10031 | 9728 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 327 | 10032 | 9705 |
| iVar3 | (register, 0x4000, 4) | ? | — | 71 | 72 | 1 |
| fVar10 | (unique, 0x10000405, 4) | ? | — | 7503 | 9979 | 2476 |
| fVar10 | (unique, 0x10000409, 4) | ? | — | 7503 | 9980 | 2477 |
| fVar10 | (unique, 0x1000040d, 4) | ? | — | 7503 | 9981 | 2478 |
| fVar10 | (register, 0x5060, 4) | ? | — | 545 | 7503 | 6958 |
| fVar10 | (register, 0x5080, 4) | ? | — | 1162 | 1284 | 122 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 990 | 1041 | 51 |
| fVar9 | (unique, 0x10000411, 4) | ? | — | 7533 | 9982 | 2449 |
| fVar9 | (unique, 0x10000415, 4) | ? | — | 7533 | 9983 | 2450 |
| fVar9 | (unique, 0x10000419, 4) | ? | — | 7533 | 9984 | 2451 |
| fVar9 | (register, 0x5060, 4) | ? | — | 621 | 7533 | 6912 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 970 | 1036 | 66 |
| fVar8 | (unique, 0x10000435, 4) | ? | — | 7625 | 9991 | 2366 |
| fVar8 | (unique, 0x10000439, 4) | ? | — | 7625 | 9992 | 2367 |
| fVar8 | (unique, 0x1000043d, 4) | ? | — | 7625 | 9993 | 2368 |
| fVar8 | (register, 0x5040, 4) | ? | — | 863 | 7625 | 6762 |
| fVar7 | (unique, 0x10000429, 4) | ? | — | 7595 | 9988 | 2393 |
| fVar7 | (unique, 0x1000042d, 4) | ? | — | 7595 | 9989 | 2394 |
| fVar7 | (unique, 0x10000431, 4) | ? | — | 7595 | 9990 | 2395 |
| fVar7 | (register, 0x5040, 4) | ? | — | 787 | 7595 | 6808 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uStack_64 | (unique, 0x100003c1, 4) | 0x7dadb8 | CAST@0x7da9c4, MULTIEQUAL@0x7da9d4 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x7da7a8 | CAST@0x7da8a0, MULTIEQUAL@0x7da8b8, MULTIEQUAL@0x7da8b8, MULTIEQUAL@0x7da8b8, MULTIEQUA... |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x7da8b8 | CAST@0x7da970, MULTIEQUAL@0x7dadb8, MULTIEQUAL@0x7dadb8, MULTIEQUAL@0x7dadb8 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x7da9d4 | INDIRECT@0x7da9e4, MULTIEQUAL@0x7da9e8 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x7da9e8 | CAST@0x7daad4, CAST@0x7daaac, MULTIEQUAL@0x7daae4 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x7daae4 | CAST@0x7dab58, MULTIEQUAL@0x7dab68 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x7dab68 | CAST@0x7dac20, MULTIEQUAL@0x7dac4c |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x7dac4c | INDIRECT@0x7dac9c, CAST@0x7dac88, INDIRECT@0x7dac88 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | 0x7da32c | INDIRECT@0x7da348 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | 0x7da4c8 | SUBPIECE@0x7da6cc, SUBPIECE@0x7da708 |
| fVar12 | (unique, 0x10000282, 4) | 0x7da480 | FLOAT_ADD@0x7da480 |
| fVar12 | (unique, 0x10000398, 4) | 0x7dadb8 | FLOAT_NOTEQUAL@0x7dadb4, FLOAT_MULT@0x7da990, FLOAT_MULT@0x7da994 |
| fVar12 | (unique, 0x100003df, 4) | 0x7dad44 | FLOAT_LESSEQUAL@0x7dad44, COPY@0x7dacf8 |
| fVar12 | (register, 0x5000, 4) | 0x7da4c8 | FLOAT_MULT@0x7da4e4, FLOAT_MULT@0x7da598 |
| fVar12 | (register, 0x5080, 4) | 0x7da8b8 | MULTIEQUAL@0x7dadb8, MULTIEQUAL@0x7dadb8, MULTIEQUAL@0x7dadb8 |
| local_70 | (unique, 0x1000039d, 8) | 0x7dadb8 | MULTIEQUAL@0x7da9d4, MULTIEQUAL@0x7da9d4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x7da32c | INDIRECT@0x7da348 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x7da4c8 | SUBPIECE@0x7da724, SUBPIECE@0x7da750, MULTIEQUAL@0x7da7a8, MULTIEQUAL@0x7da7a8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x7da7a8 | SUBPIECE@0x7da820, SUBPIECE@0x7da83c, MULTIEQUAL@0x7da8b8, MULTIEQUAL@0x7da8b8, MULTIEQ... |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x7da8b8 | SUBPIECE@0x7da8f8, SUBPIECE@0x7da918, MULTIEQUAL@0x7dadb8, MULTIEQUAL@0x7dadb8, MULTIEQ... |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x7da9d4 | INDIRECT@0x7da9e4, MULTIEQUAL@0x7da9e8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x7da9e8 | SUBPIECE@0x7daa28, SUBPIECE@0x7daa3c, MULTIEQUAL@0x7daae4, MULTIEQUAL@0x7daae4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x7daae4 | SUBPIECE@0x7dabc8, SUBPIECE@0x7dabc8, MULTIEQUAL@0x7dac4c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x7dac4c | INDIRECT@0x7dac9c, SUBPIECE@0x7dac60, SUBPIECE@0x7dac60, INDIRECT@0x7dac88 |
| local_78 | (stack, 0xffffffffffffff88, 2) | 0x7da32c | INDIRECT@0x7da348 |
| local_78 | (stack, 0xffffffffffffff88, 2) | 0x7da394 | MULTIEQUAL@0x7da3d4 |
| local_78 | (stack, 0xffffffffffffff88, 2) | 0x7da3d4 | INDIRECT@0x7da414 |
| local_78 | (stack, 0xffffffffffffff88, 2) | 0x7da4c8 | SUBPIECE@0x7da588, SUBPIECE@0x7da5c8 |
| local_78 | (stack, 0xffffffffffffff88, 2) | 0x7da9e8 | INDIRECT@0x7dac9c, INDIRECT@0x7dac88 |
| uVar2 | (unique, 0x100003ad, 8) | 0x7dadb8 | COPY@0x7dadb8, CAST@0x7da9b0, SUBPIECE@0x7da9c8 |
| uVar1 | (unique, 0x100003a5, 8) | 0x7dadb8 | COPY@0x7dadb8, CAST@0x7da9b4, SUBPIECE@0x7da9cc |
| local_60 | (stack, 0xffffffffffffffa8, 8) | 0x7da32c | INDIRECT@0x7da348 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | 0x7da4c8 | SUBPIECE@0x7da754, SUBPIECE@0x7da774, MULTIEQUAL@0x7da7a8, MULTIEQUAL@0x7da7a8 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | 0x7da7a8 | SUBPIECE@0x7da86c, SUBPIECE@0x7da88c, MULTIEQUAL@0x7da8b8, MULTIEQUAL@0x7da8b8, MULTIEQ... |
| local_60 | (stack, 0xffffffffffffffa8, 8) | 0x7da8b8 | COPY@0x7dad10, SUBPIECE@0x7da928, SUBPIECE@0x7da944 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | 0x7da9d4 | INDIRECT@0x7da9e4, MULTIEQUAL@0x7da9e8 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | 0x7da9e8 | SUBPIECE@0x7daa10, SUBPIECE@0x7daa10, MULTIEQUAL@0x7daae4 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | 0x7daae4 | SUBPIECE@0x7dab38, SUBPIECE@0x7dab60, MULTIEQUAL@0x7dab68 |
| local_60 | (stack, 0xffffffffffffffa8, 8) | 0x7dab68 | SUBPIECE@0x7dabc0, SUBPIECE@0x7dabc0, MULTIEQUAL@0x7dac4c |
| local_60 | (stack, 0xffffffffffffffa8, 8) | 0x7dac4c | INDIRECT@0x7dac9c, SUBPIECE@0x7dac70, SUBPIECE@0x7dac70, INDIRECT@0x7dac88 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | 0x7da32c | INDIRECT@0x7da348 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | 0x7da4c8 | SUBPIECE@0x7da764, SUBPIECE@0x7da788, MULTIEQUAL@0x7da7a8, MULTIEQUAL@0x7da7a8 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | 0x7da7a8 | SUBPIECE@0x7da870, SUBPIECE@0x7da894, MULTIEQUAL@0x7da8b8, MULTIEQUAL@0x7da8b8, MULTIEQ... |
| local_50 | (stack, 0xffffffffffffffb8, 8) | 0x7da8b8 | COPY@0x7dad10, SUBPIECE@0x7da948, SUBPIECE@0x7da95c |
| local_50 | (stack, 0xffffffffffffffb8, 8) | 0x7da9d4 | INDIRECT@0x7da9e4, MULTIEQUAL@0x7da9e8 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | 0x7da9e8 | SUBPIECE@0x7daa10, SUBPIECE@0x7daa10, MULTIEQUAL@0x7daae4 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | 0x7daae4 | SUBPIECE@0x7dab30, SUBPIECE@0x7dab5c, MULTIEQUAL@0x7dab68 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | 0x7dab68 | SUBPIECE@0x7dabb8, SUBPIECE@0x7dabb8, MULTIEQUAL@0x7dac4c |
| local_50 | (stack, 0xffffffffffffffb8, 8) | 0x7dac4c | INDIRECT@0x7dac9c, SUBPIECE@0x7dac64, SUBPIECE@0x7dac64, INDIRECT@0x7dac88 |
| fVar6 | (register, 0x5000, 4) | 0x7da484 | FLOAT_LESS@0x7da498, COPY@0x7da498 |
| fVar6 | (register, 0x5040, 4) | 0x7da580 | TRUNC@0x7da590 |
| fVar5 | (register, 0x5020, 4) | 0x7da638 | TRUNC@0x7da650 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | 0x7da32c | INDIRECT@0x7da348 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | 0x7da394 | SUBPIECE@0x7da3c8, SUBPIECE@0x7da3cc |
| local_28 | (stack, 0xffffffffffffffd8, 2) | 0x7da4c8 | SUBPIECE@0x7da4d0, SUBPIECE@0x7da510 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | 0x7da9e8 | INDIRECT@0x7dac9c, INDIRECT@0x7dac88 |
| fVar10 | (register, 0x5060, 4) | 0x7da510 | TRUNC@0x7da514 |
| fVar9 | (register, 0x5060, 4) | 0x7da548 | TRUNC@0x7da54c |
| fVar8 | (register, 0x5040, 4) | 0x7da600 | TRUNC@0x7da604 |
| fVar7 | (register, 0x5040, 4) | 0x7da5c8 | TRUNC@0x7da5cc |

### SSA Def-Use Graph

Nodes: 302 | Edges: 803

## Decompiler AST

Nodes: 3507 | Edges: 3506

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7da2b8 | — |
| block_1 | BlockNode | B1 | 0x7da2fc | — |
| block_2 | BlockNode | B2 | 0x7da30c | — |
| block_3 | BlockNode | B3 | 0x7da32c | — |
| block_4 | BlockNode | B4 | 0x7da37c | — |
| block_5 | BlockNode | B5 | 0x7da394 | — |
| block_6 | BlockNode | B6 | 0x7da3c8 | — |
| block_7 | BlockNode | B7 | 0x7da3a4 | — |
| block_8 | BlockNode | B8 | 0x7da3d4 | — |
| block_9 | BlockNode | B9 | 0x7da4c4 | — |
| block_10 | BlockNode | B10 | 0x7da41c | — |
| block_11 | BlockNode | B11 | 0x7da470 | — |
| block_12 | BlockNode | B12 | 0x7da47c | — |
| block_13 | BlockNode | B13 | 0x7da480 | — |
| block_14 | BlockNode | B14 | 0x7da484 | — |
| block_15 | BlockNode | B15 | 0x7da49c | — |
| block_16 | BlockNode | B16 | 0x7da4a4 | — |
| block_17 | BlockNode | B17 | 0x7da4c8 | — |
| block_18 | BlockNode | B18 | 0x7da4f4 | — |
| block_19 | BlockNode | B19 | 0x7da500 | — |
| block_20 | BlockNode | B20 | 0x7da50c | — |
| block_21 | BlockNode | B21 | 0x7da510 | — |
| block_22 | BlockNode | B22 | 0x7da52c | — |
| block_23 | BlockNode | B23 | 0x7da538 | — |
| block_24 | BlockNode | B24 | 0x7da544 | — |
| block_25 | BlockNode | B25 | 0x7da548 | — |
| block_26 | BlockNode | B26 | 0x7da564 | — |
| block_27 | BlockNode | B27 | 0x7da570 | — |
| block_28 | BlockNode | B28 | 0x7da57c | — |
| block_29 | BlockNode | B29 | 0x7da580 | — |
| block_30 | BlockNode | B30 | 0x7da5ac | — |
| block_31 | BlockNode | B31 | 0x7da5b8 | — |
| block_32 | BlockNode | B32 | 0x7da5c4 | — |
| block_33 | BlockNode | B33 | 0x7da5c8 | — |
| block_34 | BlockNode | B34 | 0x7da5e4 | — |
| block_35 | BlockNode | B35 | 0x7da5f0 | — |
| block_36 | BlockNode | B36 | 0x7da5fc | — |
| block_37 | BlockNode | B37 | 0x7da600 | — |
| block_38 | BlockNode | B38 | 0x7da61c | — |
| block_39 | BlockNode | B39 | 0x7da628 | — |
| block_40 | BlockNode | B40 | 0x7da634 | — |
| block_41 | BlockNode | B41 | 0x7da638 | — |
| block_42 | BlockNode | B42 | 0x7da710 | — |
| block_43 | BlockNode | B43 | 0x7da718 | — |
| block_44 | BlockNode | B44 | 0x7da7a8 | — |
| block_45 | BlockNode | B45 | 0x7da7e4 | — |
| block_46 | BlockNode | B46 | 0x7dacd4 | — |
| block_47 | BlockNode | B47 | 0x7dacec | — |
| block_48 | BlockNode | B48 | 0x7dad28 | — |
| block_49 | BlockNode | B49 | 0x7dad44 | — |
| block_50 | BlockNode | B50 | 0x7dacf8 | — |
| block_51 | BlockNode | B51 | 0x7dacf8 | — |
| block_52 | BlockNode | B52 | 0x7dad54 | — |
| block_53 | BlockNode | B53 | 0x7da7f4 | — |
| block_54 | BlockNode | B54 | 0x7da7fc | — |
| block_55 | BlockNode | B55 | 0x7da810 | — |
| block_56 | BlockNode | B56 | 0x7da818 | — |
| block_57 | BlockNode | B57 | 0x7da820 | — |
| block_58 | BlockNode | B58 | 0x7da8b8 | — |
| block_59 | BlockNode | B59 | 0x7dad00 | — |
| block_60 | BlockNode | B60 | 0x7dad14 | — |
| block_61 | BlockNode | B61 | 0x7dad70 | — |
| block_62 | BlockNode | B62 | 0x7dad8c | — |
| block_63 | BlockNode | B63 | 0x7dad90 | — |
| block_64 | BlockNode | B64 | 0x7dad98 | — |
| block_65 | BlockNode | B65 | 0x7dad9c | — |
| block_66 | BlockNode | B66 | 0x7da8c8 | — |
| block_67 | BlockNode | B67 | 0x7da8d0 | — |
| block_68 | BlockNode | B68 | 0x7da8e4 | — |
| block_69 | BlockNode | B69 | 0x7da8ec | — |
| block_70 | BlockNode | B70 | 0x7da8f4 | — |
| block_71 | BlockNode | B71 | 0x7dadb8 | — |
| block_72 | BlockNode | B72 | 0x7da988 | — |
| block_73 | BlockNode | B73 | 0x7da7d8 | — |
| block_74 | BlockNode | B74 | 0x7da9d4 | — |
| block_75 | BlockNode | B75 | 0x7da9e4 | — |
| block_76 | BlockNode | B76 | 0x7da9e8 | — |
| block_77 | BlockNode | B77 | 0x7da9fc | — |
| block_78 | BlockNode | B78 | 0x7daab4 | — |
| block_79 | BlockNode | B79 | 0x7daa14 | — |
| block_80 | BlockNode | B80 | 0x7daae4 | — |
| block_81 | BlockNode | B81 | 0x7dab08 | — |
| block_82 | BlockNode | B82 | 0x7daaf4 | — |
| block_83 | BlockNode | B83 | 0x7dab18 | — |
| block_84 | BlockNode | B84 | 0x7dab3c | — |
| block_85 | BlockNode | B85 | 0x7dab40 | — |
| block_86 | BlockNode | B86 | 0x7dab68 | — |
| block_87 | BlockNode | B87 | 0x7dab8c | — |
| block_88 | BlockNode | B88 | 0x7dac44 | — |
| block_89 | BlockNode | B89 | 0x7dab94 | — |
| block_90 | BlockNode | B90 | 0x7dac4c | — |
| block_91 | BlockNode | B91 | 0x7dac90 | — |
| block_92 | BlockNode | B92 | 0x7dac58 | — |
| block_93 | BlockNode | B93 | 0x7dacbc | — |
| stmt_0 | StmtNode | assignment | 0x7da2e4 | 0 |
| expr_1 | ExprNode | (register, 0x5028, 8) (ram, 0xcd768c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7da2e4 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 8) (ram, 0xcd7684, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7da2e8 | 2 |
| expr_5 | ExprNode | (register, 0x5048, 8) (ram, 0xcd769c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7da2e8 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 8) (ram, 0xcd7694, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7da2ec | 4 |
| expr_9 | ExprNode | (register, 0x5000, 8) (ram, 0xcd7674, 16), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7da2ec | 5 |
| expr_11 | ExprNode | (register, 0x5008, 8) (ram, 0xcd7674, 16), (const, 0x8, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7da2f8 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000026e, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x7da2f8 | 7 |
| expr_15 | ExprNode | None (ram, 0x7da32c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7da2f8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000026e, 1) (ram, 0xdea7b0, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | call | 0x7da304 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x1000034e, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7da304 | 10 |
| expr_21 | ExprNode | (ram, 0xdea7ac, 4) (ram, 0xdea7ac, 4), (const, 0x47, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7da304 | 11 |
| expr_23 | ExprNode | (ram, 0xdea7b0, 1) (ram, 0xdea7b0, 1), (const, 0x47, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7da304 | 12 |
| expr_25 | ExprNode | (ram, 0xdea7b8, 4) (ram, 0xdea7b8, 4), (const, 0x47, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7da304 | 13 |
| expr_27 | ExprNode | (ram, 0xdea7bc, 4) (ram, 0xdea7bc, 4), (const, 0x47, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7da304 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x47, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7da304 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x47, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7da304 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x47, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7da304 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x5040, 8), (const, 0x47, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7da304 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x5048, 8), (const, 0x47, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7da304 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffa0, 8) (register, 0x5020, 8), (const, 0x47, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7da304 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x5028, 8), (const, 0x47, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7da304 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x5000, 8), (const, 0x47, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7da304 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x5008, 8), (const, 0x47, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7da304 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd8, 2) (stack, 0xffffffffffffffd8, 2), (const, 0x47, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7da304 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (const, 0x47, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7da304 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (const, 0x47, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7da304 | 26 |
| expr_53 | ExprNode | (ram, 0x985d9c, 4) (ram, 0x985d9c, 4), (const, 0x47, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7da304 | 27 |
| expr_55 | ExprNode | (ram, 0x98eb98, 4) (ram, 0x98eb98, 4), (const, 0x47, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7da304 | 28 |
| expr_57 | ExprNode | (ram, 0x98ec38, 4) (ram, 0x98ec38, 4), (const, 0x47, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7da304 | 29 |
| expr_59 | ExprNode | (ram, 0x98ec3c, 4) (ram, 0x98ec3c, 4), (const, 0x47, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7da304 | 30 |
| expr_61 | ExprNode | (ram, 0x98ec40, 4) (ram, 0x98ec40, 4), (const, 0x47, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7da304 | 31 |
| expr_63 | ExprNode | (ram, 0x98ec44, 4) (ram, 0x98ec44, 4), (const, 0x47, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7da304 | 32 |
| expr_65 | ExprNode | (ram, 0x98ec48, 4) (ram, 0x98ec48, 4), (const, 0x47, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7da304 | 33 |
| expr_67 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x47, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7da304 | 34 |
| expr_69 | ExprNode | (ram, 0x9bedc8, 4) (ram, 0x9bedc8, 4), (const, 0x47, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7da304 | 35 |
| expr_71 | ExprNode | (ram, 0x9beeb8, 4) (ram, 0x9beeb8, 4), (const, 0x47, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7da304 | 36 |
| expr_73 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x47, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7da304 | 37 |
| expr_75 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x47, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7da304 | 38 |
| expr_77 | ExprNode | (ram, 0xcd7640, 4) (ram, 0xcd7640, 4), (const, 0x47, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7da304 | 39 |
| expr_79 | ExprNode | (ram, 0xcd7644, 4) (ram, 0xcd7644, 4), (const, 0x47, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7da304 | 40 |
| expr_81 | ExprNode | (ram, 0xcd7648, 4) (ram, 0xcd7648, 4), (const, 0x47, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7da304 | 41 |
| expr_83 | ExprNode | (ram, 0xcd764c, 4) (ram, 0xcd764c, 4), (const, 0x47, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7da304 | 42 |
| expr_85 | ExprNode | (ram, 0xcd7650, 4) (ram, 0xcd7650, 4), (const, 0x47, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7da304 | 43 |
| expr_87 | ExprNode | (ram, 0xcd7654, 4) (ram, 0xcd7654, 4), (const, 0x47, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7da304 | 44 |
| expr_89 | ExprNode | (ram, 0xcd7658, 4) (ram, 0xcd7658, 4), (const, 0x47, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7da304 | 45 |
| expr_91 | ExprNode | (ram, 0xcd765c, 4) (ram, 0xcd765c, 4), (const, 0x47, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7da304 | 46 |
| expr_93 | ExprNode | (ram, 0xcd7674, 16) (ram, 0xcd7674, 16), (const, 0x47, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7da304 | 47 |
| expr_95 | ExprNode | (ram, 0xcd7684, 8) (ram, 0xcd7684, 8), (const, 0x47, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7da304 | 48 |
| expr_97 | ExprNode | (ram, 0xcd768c, 8) (ram, 0xcd768c, 8), (const, 0x47, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7da304 | 49 |
| expr_99 | ExprNode | (ram, 0xcd7694, 8) (ram, 0xcd7694, 8), (const, 0x47, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7da304 | 50 |
| expr_101 | ExprNode | (ram, 0xcd769c, 8) (ram, 0xcd769c, 8), (const, 0x47, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7da304 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x47, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7da304 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x47, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7da304 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x47, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7da304 | 54 |
| expr_109 | ExprNode | (ram, 0xdea6a3, 1) (ram, 0xdea6a3, 1), (const, 0x47, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7da304 | 55 |
| expr_111 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (const, 0x47, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7da304 | 56 |
| expr_113 | ExprNode | (ram, 0xdea6ac, 4) (ram, 0xdea6ac, 4), (const, 0x47, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7da304 | 57 |
| expr_115 | ExprNode | (ram, 0xdea6b0, 4) (ram, 0xdea6b0, 4), (const, 0x47, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7da304 | 58 |
| expr_117 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (const, 0x47, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7da304 | 59 |
| expr_119 | ExprNode | (ram, 0xdea6d8, 1) (ram, 0xdea6d8, 1), (const, 0x47, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7da304 | 60 |
| expr_121 | ExprNode | (ram, 0xdea6dc, 4) (ram, 0xdea6dc, 4), (const, 0x47, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7da304 | 61 |
| expr_123 | ExprNode | (ram, 0xdea6e0, 1) (ram, 0xdea6e0, 1), (const, 0x47, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7da304 | 62 |
| expr_125 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x47, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7da304 | 63 |
| expr_127 | ExprNode | (unique, 0x1000034e, 8) (const, 0x0, 8), (const, 0xdea7b0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7da308 | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x7da308 | 65 |
| expr_131 | ExprNode | None (ram, 0x7da32c, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7da320 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (ram, 0x98ec44, 4) | — | — |
| stmt_134 | StmtNode | call | 0x7da328 | 67 |
| expr_135 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x10000356, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7da328 | 68 |
| expr_137 | ExprNode | (ram, 0xdea7ac, 4) (unique, 0x48f00, 4), (const, 0x5c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7da328 | 69 |
| expr_139 | ExprNode | (ram, 0xdea7b0, 1) (ram, 0xdea7b0, 1), (const, 0x5c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7da328 | 70 |
| expr_141 | ExprNode | (ram, 0xdea7b8, 4) (ram, 0xdea7b8, 4), (const, 0x5c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7da328 | 71 |
| expr_143 | ExprNode | (ram, 0xdea7bc, 4) (ram, 0xdea7bc, 4), (const, 0x5c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7da328 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x5c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7da328 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x5c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7da328 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x5c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7da328 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x5c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7da328 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x5c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7da328 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x5c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7da328 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x5c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7da328 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x5c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7da328 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x5c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7da328 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffd8, 2) (stack, 0xffffffffffffffd8, 2), (const, 0x5c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7da328 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (const, 0x5c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7da328 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (const, 0x5c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7da328 | 84 |
| expr_169 | ExprNode | (ram, 0x985d9c, 4) (ram, 0x985d9c, 4), (const, 0x5c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7da328 | 85 |
| expr_171 | ExprNode | (ram, 0x98eb98, 4) (ram, 0x98eb98, 4), (const, 0x5c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7da328 | 86 |
| expr_173 | ExprNode | (ram, 0x98ec38, 4) (ram, 0x98ec38, 4), (const, 0x5c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7da328 | 87 |
| expr_175 | ExprNode | (ram, 0x98ec3c, 4) (ram, 0x98ec3c, 4), (const, 0x5c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7da328 | 88 |
| expr_177 | ExprNode | (ram, 0x98ec40, 4) (ram, 0x98ec40, 4), (const, 0x5c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7da328 | 89 |
| expr_179 | ExprNode | (ram, 0x98ec44, 4) (ram, 0x98ec44, 4), (const, 0x5c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7da328 | 90 |
| expr_181 | ExprNode | (ram, 0x98ec48, 4) (ram, 0x98ec48, 4), (const, 0x5c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7da328 | 91 |
| expr_183 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x5c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7da328 | 92 |
| expr_185 | ExprNode | (ram, 0x9bedc8, 4) (ram, 0x9bedc8, 4), (const, 0x5c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7da328 | 93 |
| expr_187 | ExprNode | (ram, 0x9beeb8, 4) (ram, 0x9beeb8, 4), (const, 0x5c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7da328 | 94 |
| expr_189 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x5c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7da328 | 95 |
| expr_191 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x5c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7da328 | 96 |
| expr_193 | ExprNode | (ram, 0xcd7640, 4) (ram, 0xcd7640, 4), (const, 0x5c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7da328 | 97 |
| expr_195 | ExprNode | (ram, 0xcd7644, 4) (ram, 0xcd7644, 4), (const, 0x5c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7da328 | 98 |
| expr_197 | ExprNode | (ram, 0xcd7648, 4) (ram, 0xcd7648, 4), (const, 0x5c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7da328 | 99 |
| expr_199 | ExprNode | (ram, 0xcd764c, 4) (ram, 0xcd764c, 4), (const, 0x5c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7da328 | 100 |
| expr_201 | ExprNode | (ram, 0xcd7650, 4) (ram, 0xcd7650, 4), (const, 0x5c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7da328 | 101 |
| expr_203 | ExprNode | (ram, 0xcd7654, 4) (ram, 0xcd7654, 4), (const, 0x5c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7da328 | 102 |
| expr_205 | ExprNode | (ram, 0xcd7658, 4) (ram, 0xcd7658, 4), (const, 0x5c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7da328 | 103 |
| expr_207 | ExprNode | (ram, 0xcd765c, 4) (ram, 0xcd765c, 4), (const, 0x5c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7da328 | 104 |
| expr_209 | ExprNode | (ram, 0xcd7674, 16) (ram, 0xcd7674, 16), (const, 0x5c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7da328 | 105 |
| expr_211 | ExprNode | (ram, 0xcd7684, 8) (ram, 0xcd7684, 8), (const, 0x5c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7da328 | 106 |
| expr_213 | ExprNode | (ram, 0xcd768c, 8) (ram, 0xcd768c, 8), (const, 0x5c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7da328 | 107 |
| expr_215 | ExprNode | (ram, 0xcd7694, 8) (ram, 0xcd7694, 8), (const, 0x5c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7da328 | 108 |
| expr_217 | ExprNode | (ram, 0xcd769c, 8) (ram, 0xcd769c, 8), (const, 0x5c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7da328 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7da328 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x5c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7da328 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x5c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7da328 | 112 |
| expr_225 | ExprNode | (ram, 0xdea6a3, 1) (ram, 0xdea6a3, 1), (const, 0x5c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7da328 | 113 |
| expr_227 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (const, 0x5c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7da328 | 114 |
| expr_229 | ExprNode | (ram, 0xdea6ac, 4) (ram, 0xdea6ac, 4), (const, 0x5c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7da328 | 115 |
| expr_231 | ExprNode | (ram, 0xdea6b0, 4) (ram, 0xdea6b0, 4), (const, 0x5c, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7da328 | 116 |
| expr_233 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (const, 0x5c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7da328 | 117 |
| expr_235 | ExprNode | (ram, 0xdea6d8, 1) (ram, 0xdea6d8, 1), (const, 0x5c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7da328 | 118 |
| expr_237 | ExprNode | (ram, 0xdea6dc, 4) (ram, 0xdea6dc, 4), (const, 0x5c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7da328 | 119 |
| expr_239 | ExprNode | (ram, 0xdea6e0, 1) (ram, 0xdea6e0, 1), (const, 0x5c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7da328 | 120 |
| expr_241 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x5c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7da328 | 121 |
| expr_243 | ExprNode | (unique, 0x10000356, 8) (const, 0x0, 8), (const, 0xdea7b0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7da32c | 122 |
| expr_245 | ExprNode | (ram, 0xdea7ac, 4) (ram, 0xdea7ac, 4), (ram, 0xdea7ac, 4), (ram, 0xdea7ac, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7da32c | 123 |
| expr_247 | ExprNode | (ram, 0xdea7b0, 1) (ram, 0xdea7b0, 1), (ram, 0xdea7b0, 1), (ram, 0xdea7b0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x7da32c | 124 |
| expr_249 | ExprNode | (ram, 0xdea7b8, 4) (ram, 0xdea7b8, 4), (ram, 0xdea7b8, 4), (ram, 0xdea7b8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7da32c | 125 |
| expr_251 | ExprNode | (ram, 0xdea7bc, 4) (ram, 0xdea7bc, 4), (ram, 0xdea7bc, 4), (ram, 0xdea7bc, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7da32c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x7da32c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x7da32c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x7da32c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x5040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x7da32c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x5048, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x7da32c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa0, 8) (register, 0x5020, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x7da32c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x5028, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x7da32c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x5000, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x7da32c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x5008, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x7da32c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffd8, 2) (stack, 0xffffffffffffffd8, 2), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x7da32c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x7da32c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x7da32c | 138 |
| expr_277 | ExprNode | (ram, 0x985d9c, 4) (ram, 0x985d9c, 4), (ram, 0x985d9c, 4), (ram, 0x985d9c, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7da32c | 139 |
| expr_279 | ExprNode | (ram, 0x98eb98, 4) (ram, 0x98eb98, 4), (ram, 0x98eb98, 4), (ram, 0x98eb98, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7da32c | 140 |
| expr_281 | ExprNode | (ram, 0x98ec38, 4) (ram, 0x98ec38, 4), (ram, 0x98ec38, 4), (ram, 0x98ec38, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7da32c | 141 |
| expr_283 | ExprNode | (ram, 0x98ec3c, 4) (ram, 0x98ec3c, 4), (ram, 0x98ec3c, 4), (ram, 0x98ec3c, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7da32c | 142 |
| expr_285 | ExprNode | (ram, 0x98ec40, 4) (ram, 0x98ec40, 4), (ram, 0x98ec40, 4), (ram, 0x98ec40, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7da32c | 143 |
| expr_287 | ExprNode | (ram, 0x98ec44, 4) (ram, 0x98ec44, 4), (ram, 0x98ec44, 4), (ram, 0x98ec44, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7da32c | 144 |
| expr_289 | ExprNode | (ram, 0x98ec48, 4) (ram, 0x98ec48, 4), (ram, 0x98ec48, 4), (ram, 0x98ec48, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7da32c | 145 |
| expr_291 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7da32c | 146 |
| expr_293 | ExprNode | (ram, 0x9bedc8, 4) (ram, 0x9bedc8, 4), (ram, 0x9bedc8, 4), (ram, 0x9bedc8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7da32c | 147 |
| expr_295 | ExprNode | (ram, 0x9beeb8, 4) (ram, 0x9beeb8, 4), (ram, 0x9beeb8, 4), (ram, 0x9beeb8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7da32c | 148 |
| expr_297 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7da32c | 149 |
| expr_299 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7da32c | 150 |
| expr_301 | ExprNode | (ram, 0xcd7640, 4) (ram, 0xcd7640, 4), (ram, 0xcd7640, 4), (ram, 0xcd7640, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7da32c | 151 |
| expr_303 | ExprNode | (ram, 0xcd7644, 4) (ram, 0xcd7644, 4), (ram, 0xcd7644, 4), (ram, 0xcd7644, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7da32c | 152 |
| expr_305 | ExprNode | (ram, 0xcd7648, 4) (ram, 0xcd7648, 4), (ram, 0xcd7648, 4), (ram, 0xcd7648, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7da32c | 153 |
| expr_307 | ExprNode | (ram, 0xcd764c, 4) (ram, 0xcd764c, 4), (ram, 0xcd764c, 4), (ram, 0xcd764c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7da32c | 154 |
| expr_309 | ExprNode | (ram, 0xcd7650, 4) (ram, 0xcd7650, 4), (ram, 0xcd7650, 4), (ram, 0xcd7650, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7da32c | 155 |
| expr_311 | ExprNode | (ram, 0xcd7654, 4) (ram, 0xcd7654, 4), (ram, 0xcd7654, 4), (ram, 0xcd7654, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7da32c | 156 |
| expr_313 | ExprNode | (ram, 0xcd7658, 4) (ram, 0xcd7658, 4), (ram, 0xcd7658, 4), (ram, 0xcd7658, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7da32c | 157 |
| expr_315 | ExprNode | (ram, 0xcd765c, 4) (ram, 0xcd765c, 4), (ram, 0xcd765c, 4), (ram, 0xcd765c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7da32c | 158 |
| expr_317 | ExprNode | (ram, 0xcd7674, 16) (ram, 0xcd7674, 16), (ram, 0xcd7674, 16), (ram, 0xcd7674,... | — | — |
| stmt_318 | StmtNode | assignment | 0x7da32c | 159 |
| expr_319 | ExprNode | (ram, 0xcd7684, 8) (ram, 0xcd7684, 8), (ram, 0xcd7684, 8), (ram, 0xcd7684, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7da32c | 160 |
| expr_321 | ExprNode | (ram, 0xcd768c, 8) (ram, 0xcd768c, 8), (ram, 0xcd768c, 8), (ram, 0xcd768c, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7da32c | 161 |
| expr_323 | ExprNode | (ram, 0xcd7694, 8) (ram, 0xcd7694, 8), (ram, 0xcd7694, 8), (ram, 0xcd7694, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7da32c | 162 |
| expr_325 | ExprNode | (ram, 0xcd769c, 8) (ram, 0xcd769c, 8), (ram, 0xcd769c, 8), (ram, 0xcd769c, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7da32c | 163 |
| expr_327 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7da32c | 164 |
| expr_329 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x7da32c | 165 |
| expr_331 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x7da32c | 166 |
| expr_333 | ExprNode | (ram, 0xdea6a3, 1) (ram, 0xdea6a3, 1), (ram, 0xdea6a3, 1), (ram, 0xdea6a3, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x7da32c | 167 |
| expr_335 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7da32c | 168 |
| expr_337 | ExprNode | (ram, 0xdea6ac, 4) (ram, 0xdea6ac, 4), (ram, 0xdea6ac, 4), (ram, 0xdea6ac, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7da32c | 169 |
| expr_339 | ExprNode | (ram, 0xdea6b0, 4) (ram, 0xdea6b0, 4), (ram, 0xdea6b0, 4), (ram, 0xdea6b0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7da32c | 170 |
| expr_341 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x7da32c | 171 |
| expr_343 | ExprNode | (ram, 0xdea6d8, 1) (ram, 0xdea6d8, 1), (ram, 0xdea6d8, 1), (ram, 0xdea6d8, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x7da32c | 172 |
| expr_345 | ExprNode | (ram, 0xdea6dc, 4) (ram, 0xdea6dc, 4), (ram, 0xdea6dc, 4), (ram, 0xdea6dc, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7da32c | 173 |
| expr_347 | ExprNode | (ram, 0xdea6e0, 1) (ram, 0xdea6e0, 1), (ram, 0xdea6e0, 1), (ram, 0xdea6e0, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x7da32c | 174 |
| expr_349 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x7da334 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7da338 | 176 |
| expr_353 | ExprNode | (register, 0x4008, 4) (ram, 0xcd7640, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7da33c | 177 |
| expr_355 | ExprNode | (register, 0x4010, 4) (ram, 0xcd7644, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7da340 | 178 |
| expr_357 | ExprNode | (register, 0x4018, 4) (ram, 0xcd7648, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7da344 | 179 |
| expr_359 | ExprNode | (register, 0x4020, 4) (ram, 0xcd764c, 4) | — | — |
| stmt_360 | StmtNode | call | 0x7da348 | 180 |
| expr_361 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100004f1, 8), (register, 0x4008, 1), (reg... | — | — |
| stmt_362 | StmtNode | assignment | 0x7da348 | 181 |
| expr_363 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7da348 | 182 |
| expr_365 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7da348 | 183 |
| expr_367 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7da348 | 184 |
| expr_369 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7da348 | 185 |
| expr_371 | ExprNode | (ram, 0xdea7ac, 4) (ram, 0xdea7ac, 4), (const, 0x7f, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7da348 | 186 |
| expr_373 | ExprNode | (ram, 0xdea7b0, 1) (ram, 0xdea7b0, 1), (const, 0x7f, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7da348 | 187 |
| expr_375 | ExprNode | (ram, 0xdea7b8, 4) (ram, 0xdea7b8, 4), (const, 0x7f, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7da348 | 188 |
| expr_377 | ExprNode | (ram, 0xdea7bc, 4) (ram, 0xdea7bc, 4), (const, 0x7f, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7da348 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x7f, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7da348 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x7f, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7da348 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x7f, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7da348 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x7f, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7da348 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x7f, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7da348 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x7f, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7da348 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x7f, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7da348 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x7f, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7da348 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x7f, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7da348 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffd8, 2) (stack, 0xffffffffffffffd8, 2), (const, 0x7f, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7da348 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (const, 0x7f, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7da348 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (const, 0x7f, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7da348 | 201 |
| expr_403 | ExprNode | (ram, 0x985d9c, 4) (ram, 0x985d9c, 4), (const, 0x7f, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7da348 | 202 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7da2e4 | (register, 0x5028, 8) = copy((ram, 0xcd768c, 8)) | (register, 0x5028, 8) | (ram, 0xcd768c, 8) | inferred |
| 1 | 0x7da2e4 | (register, 0x5020, 8) = copy((ram, 0xcd7684, 8)) | (register, 0x5020, 8) | (ram, 0xcd7684, 8) | inferred |
| 2 | 0x7da2e8 | (register, 0x5048, 8) = copy((ram, 0xcd769c, 8)) | (register, 0x5048, 8) | (ram, 0xcd769c, 8) | inferred |
| 3 | 0x7da2e8 | (register, 0x5040, 8) = copy((ram, 0xcd7694, 8)) | (register, 0x5040, 8) | (ram, 0xcd7694, 8) | inferred |
| 4 | 0x7da2ec | (register, 0x5000, 8) = subpiece((ram, 0xcd7674, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (ram, 0xcd7674, 16), (const, 0x0, 4) | inferred |
| 5 | 0x7da2ec | (register, 0x5008, 8) = subpiece((ram, 0xcd7674, 16), (const, 0x8, 4)) | (register, 0x5008, 8) | (ram, 0xcd7674, 16), (const, 0x8, 4) | inferred |
| 6 | 0x7da2f8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000026e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000026e, 1), (const, 0x0, 1) | inferred |
| 7 | 0x7da2f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7da32c, 1) |  | (ram, 0x7da32c, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x7da2f8 | (unique, 0x1000026e, 1) = int_and((ram, 0xdea7b0, 1), (const, 0x1, 1)) | (unique, 0x1000026e, 1) | (ram, 0xdea7b0, 1), (const, 0x1, 1) | inferred |
| 9 | 0x7da304 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x1000034e, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x1000034e, 8) | inferred |
| 10 | 0x7da304 | (ram, 0xdea7ac, 4) = indirect((ram, 0xdea7ac, 4), (const, 0x47, 4)) | (ram, 0xdea7ac, 4) | (ram, 0xdea7ac, 4), (const, 0x47, 4) | inferred |
| 11 | 0x7da304 | (ram, 0xdea7b0, 1) = indirect((ram, 0xdea7b0, 1), (const, 0x47, 4)) | (ram, 0xdea7b0, 1) | (ram, 0xdea7b0, 1), (const, 0x47, 4) | inferred |
| 12 | 0x7da304 | (ram, 0xdea7b8, 4) = indirect((ram, 0xdea7b8, 4), (const, 0x47, 4)) | (ram, 0xdea7b8, 4) | (ram, 0xdea7b8, 4), (const, 0x47, 4) | inferred |
| 13 | 0x7da304 | (ram, 0xdea7bc, 4) = indirect((ram, 0xdea7bc, 4), (const, 0x47, 4)) | (ram, 0xdea7bc, 4) | (ram, 0xdea7bc, 4), (const, 0x47, 4) | inferred |
| 14 | 0x7da304 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x47, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x47, 4) | inferred |
| 15 | 0x7da304 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x47, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x47, 4) | inferred |
| 16 | 0x7da304 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x47, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x47, 4) | inferred |
| 17 | 0x7da304 | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x5040, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x5040, 8), (const, 0x47, 4) | inferred |
| 18 | 0x7da304 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x5048, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x5048, 8), (const, 0x47, 4) | inferred |
| 19 | 0x7da304 | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x5020, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x5020, 8), (const, 0x47, 4) | inferred |
| 20 | 0x7da304 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x5028, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x5028, 8), (const, 0x47, 4) | inferred |
| 21 | 0x7da304 | (stack, 0xffffffffffffffb0, 8) = indirect((register, 0x5000, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x5000, 8), (const, 0x47, 4) | inferred |
| 22 | 0x7da304 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x5008, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x5008, 8), (const, 0x47, 4) | inferred |
| 23 | 0x7da304 | (stack, 0xffffffffffffffd8, 2) = indirect((stack, 0xffffffffffffffd8, 2), (const, 0x47, 4)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (const, 0x47, 4) | inferred |
| 24 | 0x7da304 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x47, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x47, 4) | inferred |
| 25 | 0x7da304 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x47, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x47, 4) | inferred |
| 26 | 0x7da304 | (ram, 0x985d9c, 4) = indirect((ram, 0x985d9c, 4), (const, 0x47, 4)) | (ram, 0x985d9c, 4) | (ram, 0x985d9c, 4), (const, 0x47, 4) | inferred |
| 27 | 0x7da304 | (ram, 0x98eb98, 4) = indirect((ram, 0x98eb98, 4), (const, 0x47, 4)) | (ram, 0x98eb98, 4) | (ram, 0x98eb98, 4), (const, 0x47, 4) | inferred |
| 28 | 0x7da304 | (ram, 0x98ec38, 4) = indirect((ram, 0x98ec38, 4), (const, 0x47, 4)) | (ram, 0x98ec38, 4) | (ram, 0x98ec38, 4), (const, 0x47, 4) | inferred |
| 29 | 0x7da304 | (ram, 0x98ec3c, 4) = indirect((ram, 0x98ec3c, 4), (const, 0x47, 4)) | (ram, 0x98ec3c, 4) | (ram, 0x98ec3c, 4), (const, 0x47, 4) | inferred |
| 30 | 0x7da304 | (ram, 0x98ec40, 4) = indirect((ram, 0x98ec40, 4), (const, 0x47, 4)) | (ram, 0x98ec40, 4) | (ram, 0x98ec40, 4), (const, 0x47, 4) | inferred |
| 31 | 0x7da304 | (ram, 0x98ec44, 4) = indirect((ram, 0x98ec44, 4), (const, 0x47, 4)) | (ram, 0x98ec44, 4) | (ram, 0x98ec44, 4), (const, 0x47, 4) | inferred |
| 32 | 0x7da304 | (ram, 0x98ec48, 4) = indirect((ram, 0x98ec48, 4), (const, 0x47, 4)) | (ram, 0x98ec48, 4) | (ram, 0x98ec48, 4), (const, 0x47, 4) | inferred |
| 33 | 0x7da304 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x47, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x47, 4) | inferred |
| 34 | 0x7da304 | (ram, 0x9bedc8, 4) = indirect((ram, 0x9bedc8, 4), (const, 0x47, 4)) | (ram, 0x9bedc8, 4) | (ram, 0x9bedc8, 4), (const, 0x47, 4) | inferred |
| 35 | 0x7da304 | (ram, 0x9beeb8, 4) = indirect((ram, 0x9beeb8, 4), (const, 0x47, 4)) | (ram, 0x9beeb8, 4) | (ram, 0x9beeb8, 4), (const, 0x47, 4) | inferred |
| 36 | 0x7da304 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x47, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x47, 4) | inferred |
| 37 | 0x7da304 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x47, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x47, 4) | inferred |
| 38 | 0x7da304 | (ram, 0xcd7640, 4) = indirect((ram, 0xcd7640, 4), (const, 0x47, 4)) | (ram, 0xcd7640, 4) | (ram, 0xcd7640, 4), (const, 0x47, 4) | inferred |
| 39 | 0x7da304 | (ram, 0xcd7644, 4) = indirect((ram, 0xcd7644, 4), (const, 0x47, 4)) | (ram, 0xcd7644, 4) | (ram, 0xcd7644, 4), (const, 0x47, 4) | inferred |
| 40 | 0x7da304 | (ram, 0xcd7648, 4) = indirect((ram, 0xcd7648, 4), (const, 0x47, 4)) | (ram, 0xcd7648, 4) | (ram, 0xcd7648, 4), (const, 0x47, 4) | inferred |
| 41 | 0x7da304 | (ram, 0xcd764c, 4) = indirect((ram, 0xcd764c, 4), (const, 0x47, 4)) | (ram, 0xcd764c, 4) | (ram, 0xcd764c, 4), (const, 0x47, 4) | inferred |
| 42 | 0x7da304 | (ram, 0xcd7650, 4) = indirect((ram, 0xcd7650, 4), (const, 0x47, 4)) | (ram, 0xcd7650, 4) | (ram, 0xcd7650, 4), (const, 0x47, 4) | inferred |
| 43 | 0x7da304 | (ram, 0xcd7654, 4) = indirect((ram, 0xcd7654, 4), (const, 0x47, 4)) | (ram, 0xcd7654, 4) | (ram, 0xcd7654, 4), (const, 0x47, 4) | inferred |
| 44 | 0x7da304 | (ram, 0xcd7658, 4) = indirect((ram, 0xcd7658, 4), (const, 0x47, 4)) | (ram, 0xcd7658, 4) | (ram, 0xcd7658, 4), (const, 0x47, 4) | inferred |
| 45 | 0x7da304 | (ram, 0xcd765c, 4) = indirect((ram, 0xcd765c, 4), (const, 0x47, 4)) | (ram, 0xcd765c, 4) | (ram, 0xcd765c, 4), (const, 0x47, 4) | inferred |
| 46 | 0x7da304 | (ram, 0xcd7674, 16) = indirect((ram, 0xcd7674, 16), (const, 0x47, 4)) | (ram, 0xcd7674, 16) | (ram, 0xcd7674, 16), (const, 0x47, 4) | inferred |
| 47 | 0x7da304 | (ram, 0xcd7684, 8) = indirect((ram, 0xcd7684, 8), (const, 0x47, 4)) | (ram, 0xcd7684, 8) | (ram, 0xcd7684, 8), (const, 0x47, 4) | inferred |
| 48 | 0x7da304 | (ram, 0xcd768c, 8) = indirect((ram, 0xcd768c, 8), (const, 0x47, 4)) | (ram, 0xcd768c, 8) | (ram, 0xcd768c, 8), (const, 0x47, 4) | inferred |
| 49 | 0x7da304 | (ram, 0xcd7694, 8) = indirect((ram, 0xcd7694, 8), (const, 0x47, 4)) | (ram, 0xcd7694, 8) | (ram, 0xcd7694, 8), (const, 0x47, 4) | inferred |
| 50 | 0x7da304 | (ram, 0xcd769c, 8) = indirect((ram, 0xcd769c, 8), (const, 0x47, 4)) | (ram, 0xcd769c, 8) | (ram, 0xcd769c, 8), (const, 0x47, 4) | inferred |
| 51 | 0x7da304 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x47, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x47, 4) | inferred |
| 52 | 0x7da304 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x47, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x47, 4) | inferred |
| 53 | 0x7da304 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x47, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x47, 4) | inferred |
| 54 | 0x7da304 | (ram, 0xdea6a3, 1) = indirect((ram, 0xdea6a3, 1), (const, 0x47, 4)) | (ram, 0xdea6a3, 1) | (ram, 0xdea6a3, 1), (const, 0x47, 4) | inferred |
| 55 | 0x7da304 | (ram, 0xdea6a4, 1) = indirect((ram, 0xdea6a4, 1), (const, 0x47, 4)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (const, 0x47, 4) | inferred |
| 56 | 0x7da304 | (ram, 0xdea6ac, 4) = indirect((ram, 0xdea6ac, 4), (const, 0x47, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (const, 0x47, 4) | inferred |
| 57 | 0x7da304 | (ram, 0xdea6b0, 4) = indirect((ram, 0xdea6b0, 4), (const, 0x47, 4)) | (ram, 0xdea6b0, 4) | (ram, 0xdea6b0, 4), (const, 0x47, 4) | inferred |
| 58 | 0x7da304 | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0x47, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0x47, 4) | inferred |
| 59 | 0x7da304 | (ram, 0xdea6d8, 1) = indirect((ram, 0xdea6d8, 1), (const, 0x47, 4)) | (ram, 0xdea6d8, 1) | (ram, 0xdea6d8, 1), (const, 0x47, 4) | inferred |
| 60 | 0x7da304 | (ram, 0xdea6dc, 4) = indirect((ram, 0xdea6dc, 4), (const, 0x47, 4)) | (ram, 0xdea6dc, 4) | (ram, 0xdea6dc, 4), (const, 0x47, 4) | inferred |
| 61 | 0x7da304 | (ram, 0xdea6e0, 1) = indirect((ram, 0xdea6e0, 1), (const, 0x47, 4)) | (ram, 0xdea6e0, 1) | (ram, 0xdea6e0, 1), (const, 0x47, 4) | inferred |
| 62 | 0x7da304 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x47, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x47, 4) | inferred |
| 63 | 0x7da304 | (unique, 0x1000034e, 8) = ptrsub((const, 0x0, 8), (const, 0xdea7b0, 8)) | (unique, 0x1000034e, 8) | (const, 0x0, 8), (const, 0xdea7b0, 8) | inferred |
| 64 | 0x7da308 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 65 | 0x7da308 | if ((unique, 0x31500, 1)) goto (ram, 0x7da32c, 1) |  | (ram, 0x7da32c, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x7da320 | (unique, 0x48f00, 4) = copy((ram, 0x98ec44, 4)) | (unique, 0x48f00, 4) | (ram, 0x98ec44, 4) | inferred |
| 67 | 0x7da328 | (ram, 0x32b5b0, 8)((unique, 0x10000356, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000356, 8) | inferred |
| 68 | 0x7da328 | (ram, 0xdea7ac, 4) = indirect((unique, 0x48f00, 4), (const, 0x5c, 4)) | (ram, 0xdea7ac, 4) | (unique, 0x48f00, 4), (const, 0x5c, 4) | inferred |
| 69 | 0x7da328 | (ram, 0xdea7b0, 1) = indirect((ram, 0xdea7b0, 1), (const, 0x5c, 4)) | (ram, 0xdea7b0, 1) | (ram, 0xdea7b0, 1), (const, 0x5c, 4) | inferred |
| 70 | 0x7da328 | (ram, 0xdea7b8, 4) = indirect((ram, 0xdea7b8, 4), (const, 0x5c, 4)) | (ram, 0xdea7b8, 4) | (ram, 0xdea7b8, 4), (const, 0x5c, 4) | inferred |
| 71 | 0x7da328 | (ram, 0xdea7bc, 4) = indirect((ram, 0xdea7bc, 4), (const, 0x5c, 4)) | (ram, 0xdea7bc, 4) | (ram, 0xdea7bc, 4), (const, 0x5c, 4) | inferred |
| 72 | 0x7da328 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x5c, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x5c, 4) | inferred |
| 73 | 0x7da328 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x5c, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x5c, 4) | inferred |
| 74 | 0x7da328 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x5c, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x5c, 4) | inferred |
| 75 | 0x7da328 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x5c, 4) | inferred |
| 76 | 0x7da328 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x5c, 4) | inferred |
| 77 | 0x7da328 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x5c, 4) | inferred |
| 78 | 0x7da328 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x5c, 4) | inferred |
| 79 | 0x7da328 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x5c, 4) | inferred |
| 80 | 0x7da328 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x5c, 4) | inferred |
| 81 | 0x7da328 | (stack, 0xffffffffffffffd8, 2) = indirect((stack, 0xffffffffffffffd8, 2), (const, 0x5c, 4)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (const, 0x5c, 4) | inferred |
| 82 | 0x7da328 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x5c, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x5c, 4) | inferred |
| 83 | 0x7da328 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x5c, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x5c, 4) | inferred |
| 84 | 0x7da328 | (ram, 0x985d9c, 4) = indirect((ram, 0x985d9c, 4), (const, 0x5c, 4)) | (ram, 0x985d9c, 4) | (ram, 0x985d9c, 4), (const, 0x5c, 4) | inferred |
| 85 | 0x7da328 | (ram, 0x98eb98, 4) = indirect((ram, 0x98eb98, 4), (const, 0x5c, 4)) | (ram, 0x98eb98, 4) | (ram, 0x98eb98, 4), (const, 0x5c, 4) | inferred |
| 86 | 0x7da328 | (ram, 0x98ec38, 4) = indirect((ram, 0x98ec38, 4), (const, 0x5c, 4)) | (ram, 0x98ec38, 4) | (ram, 0x98ec38, 4), (const, 0x5c, 4) | inferred |
| 87 | 0x7da328 | (ram, 0x98ec3c, 4) = indirect((ram, 0x98ec3c, 4), (const, 0x5c, 4)) | (ram, 0x98ec3c, 4) | (ram, 0x98ec3c, 4), (const, 0x5c, 4) | inferred |
| 88 | 0x7da328 | (ram, 0x98ec40, 4) = indirect((ram, 0x98ec40, 4), (const, 0x5c, 4)) | (ram, 0x98ec40, 4) | (ram, 0x98ec40, 4), (const, 0x5c, 4) | inferred |
| 89 | 0x7da328 | (ram, 0x98ec44, 4) = indirect((ram, 0x98ec44, 4), (const, 0x5c, 4)) | (ram, 0x98ec44, 4) | (ram, 0x98ec44, 4), (const, 0x5c, 4) | inferred |
| 90 | 0x7da328 | (ram, 0x98ec48, 4) = indirect((ram, 0x98ec48, 4), (const, 0x5c, 4)) | (ram, 0x98ec48, 4) | (ram, 0x98ec48, 4), (const, 0x5c, 4) | inferred |
| 91 | 0x7da328 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x5c, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x5c, 4) | inferred |
| 92 | 0x7da328 | (ram, 0x9bedc8, 4) = indirect((ram, 0x9bedc8, 4), (const, 0x5c, 4)) | (ram, 0x9bedc8, 4) | (ram, 0x9bedc8, 4), (const, 0x5c, 4) | inferred |
| 93 | 0x7da328 | (ram, 0x9beeb8, 4) = indirect((ram, 0x9beeb8, 4), (const, 0x5c, 4)) | (ram, 0x9beeb8, 4) | (ram, 0x9beeb8, 4), (const, 0x5c, 4) | inferred |
| 94 | 0x7da328 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x5c, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x5c, 4) | inferred |
| 95 | 0x7da328 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x5c, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x5c, 4) | inferred |
| 96 | 0x7da328 | (ram, 0xcd7640, 4) = indirect((ram, 0xcd7640, 4), (const, 0x5c, 4)) | (ram, 0xcd7640, 4) | (ram, 0xcd7640, 4), (const, 0x5c, 4) | inferred |
| 97 | 0x7da328 | (ram, 0xcd7644, 4) = indirect((ram, 0xcd7644, 4), (const, 0x5c, 4)) | (ram, 0xcd7644, 4) | (ram, 0xcd7644, 4), (const, 0x5c, 4) | inferred |
| 98 | 0x7da328 | (ram, 0xcd7648, 4) = indirect((ram, 0xcd7648, 4), (const, 0x5c, 4)) | (ram, 0xcd7648, 4) | (ram, 0xcd7648, 4), (const, 0x5c, 4) | inferred |
| 99 | 0x7da328 | (ram, 0xcd764c, 4) = indirect((ram, 0xcd764c, 4), (const, 0x5c, 4)) | (ram, 0xcd764c, 4) | (ram, 0xcd764c, 4), (const, 0x5c, 4) | inferred |
| 100 | 0x7da328 | (ram, 0xcd7650, 4) = indirect((ram, 0xcd7650, 4), (const, 0x5c, 4)) | (ram, 0xcd7650, 4) | (ram, 0xcd7650, 4), (const, 0x5c, 4) | inferred |
| 101 | 0x7da328 | (ram, 0xcd7654, 4) = indirect((ram, 0xcd7654, 4), (const, 0x5c, 4)) | (ram, 0xcd7654, 4) | (ram, 0xcd7654, 4), (const, 0x5c, 4) | inferred |
| 102 | 0x7da328 | (ram, 0xcd7658, 4) = indirect((ram, 0xcd7658, 4), (const, 0x5c, 4)) | (ram, 0xcd7658, 4) | (ram, 0xcd7658, 4), (const, 0x5c, 4) | inferred |
| 103 | 0x7da328 | (ram, 0xcd765c, 4) = indirect((ram, 0xcd765c, 4), (const, 0x5c, 4)) | (ram, 0xcd765c, 4) | (ram, 0xcd765c, 4), (const, 0x5c, 4) | inferred |
| 104 | 0x7da328 | (ram, 0xcd7674, 16) = indirect((ram, 0xcd7674, 16), (const, 0x5c, 4)) | (ram, 0xcd7674, 16) | (ram, 0xcd7674, 16), (const, 0x5c, 4) | inferred |
| 105 | 0x7da328 | (ram, 0xcd7684, 8) = indirect((ram, 0xcd7684, 8), (const, 0x5c, 4)) | (ram, 0xcd7684, 8) | (ram, 0xcd7684, 8), (const, 0x5c, 4) | inferred |
| 106 | 0x7da328 | (ram, 0xcd768c, 8) = indirect((ram, 0xcd768c, 8), (const, 0x5c, 4)) | (ram, 0xcd768c, 8) | (ram, 0xcd768c, 8), (const, 0x5c, 4) | inferred |
| 107 | 0x7da328 | (ram, 0xcd7694, 8) = indirect((ram, 0xcd7694, 8), (const, 0x5c, 4)) | (ram, 0xcd7694, 8) | (ram, 0xcd7694, 8), (const, 0x5c, 4) | inferred |
| 108 | 0x7da328 | (ram, 0xcd769c, 8) = indirect((ram, 0xcd769c, 8), (const, 0x5c, 4)) | (ram, 0xcd769c, 8) | (ram, 0xcd769c, 8), (const, 0x5c, 4) | inferred |
| 109 | 0x7da328 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5c, 4) | inferred |
| 110 | 0x7da328 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x5c, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x5c, 4) | inferred |
| 111 | 0x7da328 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x5c, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x5c, 4) | inferred |
| 112 | 0x7da328 | (ram, 0xdea6a3, 1) = indirect((ram, 0xdea6a3, 1), (const, 0x5c, 4)) | (ram, 0xdea6a3, 1) | (ram, 0xdea6a3, 1), (const, 0x5c, 4) | inferred |
| 113 | 0x7da328 | (ram, 0xdea6a4, 1) = indirect((ram, 0xdea6a4, 1), (const, 0x5c, 4)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (const, 0x5c, 4) | inferred |
| 114 | 0x7da328 | (ram, 0xdea6ac, 4) = indirect((ram, 0xdea6ac, 4), (const, 0x5c, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (const, 0x5c, 4) | inferred |
| 115 | 0x7da328 | (ram, 0xdea6b0, 4) = indirect((ram, 0xdea6b0, 4), (const, 0x5c, 4)) | (ram, 0xdea6b0, 4) | (ram, 0xdea6b0, 4), (const, 0x5c, 4) | inferred |
| 116 | 0x7da328 | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0x5c, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0x5c, 4) | inferred |
| 117 | 0x7da328 | (ram, 0xdea6d8, 1) = indirect((ram, 0xdea6d8, 1), (const, 0x5c, 4)) | (ram, 0xdea6d8, 1) | (ram, 0xdea6d8, 1), (const, 0x5c, 4) | inferred |
| 118 | 0x7da328 | (ram, 0xdea6dc, 4) = indirect((ram, 0xdea6dc, 4), (const, 0x5c, 4)) | (ram, 0xdea6dc, 4) | (ram, 0xdea6dc, 4), (const, 0x5c, 4) | inferred |
| 119 | 0x7da328 | (ram, 0xdea6e0, 1) = indirect((ram, 0xdea6e0, 1), (const, 0x5c, 4)) | (ram, 0xdea6e0, 1) | (ram, 0xdea6e0, 1), (const, 0x5c, 4) | inferred |
| 120 | 0x7da328 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x5c, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x5c, 4) | inferred |
| 121 | 0x7da328 | (unique, 0x10000356, 8) = ptrsub((const, 0x0, 8), (const, 0xdea7b0, 8)) | (unique, 0x10000356, 8) | (const, 0x0, 8), (const, 0xdea7b0, 8) | inferred |
| 122 | 0x7da32c | (ram, 0xdea7ac, 4) = phi((ram, 0xdea7ac, 4), (ram, 0xdea7ac, 4), (ram, 0xdea7ac, 4)) | (ram, 0xdea7ac, 4) | (ram, 0xdea7ac, 4), (ram, 0xdea7ac, 4), (ram, 0xdea7ac, 4) | inferred |
| 123 | 0x7da32c | (ram, 0xdea7b0, 1) = phi((ram, 0xdea7b0, 1), (ram, 0xdea7b0, 1), (ram, 0xdea7b0, 1)) | (ram, 0xdea7b0, 1) | (ram, 0xdea7b0, 1), (ram, 0xdea7b0, 1), (ram, 0xdea7b0, 1) | inferred |
| 124 | 0x7da32c | (ram, 0xdea7b8, 4) = phi((ram, 0xdea7b8, 4), (ram, 0xdea7b8, 4), (ram, 0xdea7b8, 4)) | (ram, 0xdea7b8, 4) | (ram, 0xdea7b8, 4), (ram, 0xdea7b8, 4), (ram, 0xdea7b8, 4) | inferred |
| 125 | 0x7da32c | (ram, 0xdea7bc, 4) = phi((ram, 0xdea7bc, 4), (ram, 0xdea7bc, 4), (ram, 0xdea7bc, 4)) | (ram, 0xdea7bc, 4) | (ram, 0xdea7bc, 4), (ram, 0xdea7bc, 4), (ram, 0xdea7bc, 4) | inferred |
| 126 | 0x7da32c | (stack, 0xffffffffffffff88, 2) = phi((stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2), (st... | inferred |
| 127 | 0x7da32c | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1), (st... | inferred |
| 128 | 0x7da32c | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1), (st... | inferred |
| 129 | 0x7da32c | (stack, 0xffffffffffffff90, 8) = phi((register, 0x5040, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (register, 0x5040, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xff... | inferred |
| 130 | 0x7da32c | (stack, 0xffffffffffffff98, 8) = phi((register, 0x5048, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x5048, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xff... | inferred |
| 131 | 0x7da32c | (stack, 0xffffffffffffffa0, 8) = phi((register, 0x5020, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x5020, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xff... | inferred |
| 132 | 0x7da32c | (stack, 0xffffffffffffffa8, 8) = phi((register, 0x5028, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x5028, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xff... | inferred |
| 133 | 0x7da32c | (stack, 0xffffffffffffffb0, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xff... | inferred |
| 134 | 0x7da32c | (stack, 0xffffffffffffffb8, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xff... | inferred |
| 135 | 0x7da32c | (stack, 0xffffffffffffffd8, 2) = phi((stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd8, 2)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd8, 2), (st... | inferred |
| 136 | 0x7da32c | (stack, 0xffffffffffffffda, 1) = phi((stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (st... | inferred |
| 137 | 0x7da32c | (stack, 0xffffffffffffffdb, 1) = phi((stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (st... | inferred |
| 138 | 0x7da32c | (ram, 0x985d9c, 4) = phi((ram, 0x985d9c, 4), (ram, 0x985d9c, 4), (ram, 0x985d9c, 4)) | (ram, 0x985d9c, 4) | (ram, 0x985d9c, 4), (ram, 0x985d9c, 4), (ram, 0x985d9c, 4) | inferred |
| 139 | 0x7da32c | (ram, 0x98eb98, 4) = phi((ram, 0x98eb98, 4), (ram, 0x98eb98, 4), (ram, 0x98eb98, 4)) | (ram, 0x98eb98, 4) | (ram, 0x98eb98, 4), (ram, 0x98eb98, 4), (ram, 0x98eb98, 4) | inferred |
| 140 | 0x7da32c | (ram, 0x98ec38, 4) = phi((ram, 0x98ec38, 4), (ram, 0x98ec38, 4), (ram, 0x98ec38, 4)) | (ram, 0x98ec38, 4) | (ram, 0x98ec38, 4), (ram, 0x98ec38, 4), (ram, 0x98ec38, 4) | inferred |
| 141 | 0x7da32c | (ram, 0x98ec3c, 4) = phi((ram, 0x98ec3c, 4), (ram, 0x98ec3c, 4), (ram, 0x98ec3c, 4)) | (ram, 0x98ec3c, 4) | (ram, 0x98ec3c, 4), (ram, 0x98ec3c, 4), (ram, 0x98ec3c, 4) | inferred |
| 142 | 0x7da32c | (ram, 0x98ec40, 4) = phi((ram, 0x98ec40, 4), (ram, 0x98ec40, 4), (ram, 0x98ec40, 4)) | (ram, 0x98ec40, 4) | (ram, 0x98ec40, 4), (ram, 0x98ec40, 4), (ram, 0x98ec40, 4) | inferred |
| 143 | 0x7da32c | (ram, 0x98ec44, 4) = phi((ram, 0x98ec44, 4), (ram, 0x98ec44, 4), (ram, 0x98ec44, 4)) | (ram, 0x98ec44, 4) | (ram, 0x98ec44, 4), (ram, 0x98ec44, 4), (ram, 0x98ec44, 4) | inferred |
| 144 | 0x7da32c | (ram, 0x98ec48, 4) = phi((ram, 0x98ec48, 4), (ram, 0x98ec48, 4), (ram, 0x98ec48, 4)) | (ram, 0x98ec48, 4) | (ram, 0x98ec48, 4), (ram, 0x98ec48, 4), (ram, 0x98ec48, 4) | inferred |
| 145 | 0x7da32c | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 146 | 0x7da32c | (ram, 0x9bedc8, 4) = phi((ram, 0x9bedc8, 4), (ram, 0x9bedc8, 4), (ram, 0x9bedc8, 4)) | (ram, 0x9bedc8, 4) | (ram, 0x9bedc8, 4), (ram, 0x9bedc8, 4), (ram, 0x9bedc8, 4) | inferred |
| 147 | 0x7da32c | (ram, 0x9beeb8, 4) = phi((ram, 0x9beeb8, 4), (ram, 0x9beeb8, 4), (ram, 0x9beeb8, 4)) | (ram, 0x9beeb8, 4) | (ram, 0x9beeb8, 4), (ram, 0x9beeb8, 4), (ram, 0x9beeb8, 4) | inferred |
| 148 | 0x7da32c | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 149 | 0x7da32c | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 150 | 0x7da32c | (ram, 0xcd7640, 4) = phi((ram, 0xcd7640, 4), (ram, 0xcd7640, 4), (ram, 0xcd7640, 4)) | (ram, 0xcd7640, 4) | (ram, 0xcd7640, 4), (ram, 0xcd7640, 4), (ram, 0xcd7640, 4) | inferred |
| 151 | 0x7da32c | (ram, 0xcd7644, 4) = phi((ram, 0xcd7644, 4), (ram, 0xcd7644, 4), (ram, 0xcd7644, 4)) | (ram, 0xcd7644, 4) | (ram, 0xcd7644, 4), (ram, 0xcd7644, 4), (ram, 0xcd7644, 4) | inferred |
| 152 | 0x7da32c | (ram, 0xcd7648, 4) = phi((ram, 0xcd7648, 4), (ram, 0xcd7648, 4), (ram, 0xcd7648, 4)) | (ram, 0xcd7648, 4) | (ram, 0xcd7648, 4), (ram, 0xcd7648, 4), (ram, 0xcd7648, 4) | inferred |
| 153 | 0x7da32c | (ram, 0xcd764c, 4) = phi((ram, 0xcd764c, 4), (ram, 0xcd764c, 4), (ram, 0xcd764c, 4)) | (ram, 0xcd764c, 4) | (ram, 0xcd764c, 4), (ram, 0xcd764c, 4), (ram, 0xcd764c, 4) | inferred |
| 154 | 0x7da32c | (ram, 0xcd7650, 4) = phi((ram, 0xcd7650, 4), (ram, 0xcd7650, 4), (ram, 0xcd7650, 4)) | (ram, 0xcd7650, 4) | (ram, 0xcd7650, 4), (ram, 0xcd7650, 4), (ram, 0xcd7650, 4) | inferred |
| 155 | 0x7da32c | (ram, 0xcd7654, 4) = phi((ram, 0xcd7654, 4), (ram, 0xcd7654, 4), (ram, 0xcd7654, 4)) | (ram, 0xcd7654, 4) | (ram, 0xcd7654, 4), (ram, 0xcd7654, 4), (ram, 0xcd7654, 4) | inferred |
| 156 | 0x7da32c | (ram, 0xcd7658, 4) = phi((ram, 0xcd7658, 4), (ram, 0xcd7658, 4), (ram, 0xcd7658, 4)) | (ram, 0xcd7658, 4) | (ram, 0xcd7658, 4), (ram, 0xcd7658, 4), (ram, 0xcd7658, 4) | inferred |
| 157 | 0x7da32c | (ram, 0xcd765c, 4) = phi((ram, 0xcd765c, 4), (ram, 0xcd765c, 4), (ram, 0xcd765c, 4)) | (ram, 0xcd765c, 4) | (ram, 0xcd765c, 4), (ram, 0xcd765c, 4), (ram, 0xcd765c, 4) | inferred |
| 158 | 0x7da32c | (ram, 0xcd7674, 16) = phi((ram, 0xcd7674, 16), (ram, 0xcd7674, 16), (ram, 0xcd7674, 16)) | (ram, 0xcd7674, 16) | (ram, 0xcd7674, 16), (ram, 0xcd7674, 16), (ram, 0xcd7674, 16) | inferred |
| 159 | 0x7da32c | (ram, 0xcd7684, 8) = phi((ram, 0xcd7684, 8), (ram, 0xcd7684, 8), (ram, 0xcd7684, 8)) | (ram, 0xcd7684, 8) | (ram, 0xcd7684, 8), (ram, 0xcd7684, 8), (ram, 0xcd7684, 8) | inferred |
| 160 | 0x7da32c | (ram, 0xcd768c, 8) = phi((ram, 0xcd768c, 8), (ram, 0xcd768c, 8), (ram, 0xcd768c, 8)) | (ram, 0xcd768c, 8) | (ram, 0xcd768c, 8), (ram, 0xcd768c, 8), (ram, 0xcd768c, 8) | inferred |
| 161 | 0x7da32c | (ram, 0xcd7694, 8) = phi((ram, 0xcd7694, 8), (ram, 0xcd7694, 8), (ram, 0xcd7694, 8)) | (ram, 0xcd7694, 8) | (ram, 0xcd7694, 8), (ram, 0xcd7694, 8), (ram, 0xcd7694, 8) | inferred |
| 162 | 0x7da32c | (ram, 0xcd769c, 8) = phi((ram, 0xcd769c, 8), (ram, 0xcd769c, 8), (ram, 0xcd769c, 8)) | (ram, 0xcd769c, 8) | (ram, 0xcd769c, 8), (ram, 0xcd769c, 8), (ram, 0xcd769c, 8) | inferred |
| 163 | 0x7da32c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 164 | 0x7da32c | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 165 | 0x7da32c | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 166 | 0x7da32c | (ram, 0xdea6a3, 1) = phi((ram, 0xdea6a3, 1), (ram, 0xdea6a3, 1), (ram, 0xdea6a3, 1)) | (ram, 0xdea6a3, 1) | (ram, 0xdea6a3, 1), (ram, 0xdea6a3, 1), (ram, 0xdea6a3, 1) | inferred |
| 167 | 0x7da32c | (ram, 0xdea6a4, 1) = phi((ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1) | inferred |
| 168 | 0x7da32c | (ram, 0xdea6ac, 4) = phi((ram, 0xdea6ac, 4), (ram, 0xdea6ac, 4), (ram, 0xdea6ac, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (ram, 0xdea6ac, 4), (ram, 0xdea6ac, 4) | inferred |
| 169 | 0x7da32c | (ram, 0xdea6b0, 4) = phi((ram, 0xdea6b0, 4), (ram, 0xdea6b0, 4), (ram, 0xdea6b0, 4)) | (ram, 0xdea6b0, 4) | (ram, 0xdea6b0, 4), (ram, 0xdea6b0, 4), (ram, 0xdea6b0, 4) | inferred |
| 170 | 0x7da32c | (ram, 0xdea6b4, 1) = phi((ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1) | inferred |
| 171 | 0x7da32c | (ram, 0xdea6d8, 1) = phi((ram, 0xdea6d8, 1), (ram, 0xdea6d8, 1), (ram, 0xdea6d8, 1)) | (ram, 0xdea6d8, 1) | (ram, 0xdea6d8, 1), (ram, 0xdea6d8, 1), (ram, 0xdea6d8, 1) | inferred |
| 172 | 0x7da32c | (ram, 0xdea6dc, 4) = phi((ram, 0xdea6dc, 4), (ram, 0xdea6dc, 4), (ram, 0xdea6dc, 4)) | (ram, 0xdea6dc, 4) | (ram, 0xdea6dc, 4), (ram, 0xdea6dc, 4), (ram, 0xdea6dc, 4) | inferred |
| 173 | 0x7da32c | (ram, 0xdea6e0, 1) = phi((ram, 0xdea6e0, 1), (ram, 0xdea6e0, 1), (ram, 0xdea6e0, 1)) | (ram, 0xdea6e0, 1) | (ram, 0xdea6e0, 1), (ram, 0xdea6e0, 1), (ram, 0xdea6e0, 1) | inferred |
| 174 | 0x7da32c | (ram, 0xe2b029, 1) = phi((ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1) | inferred |
| 175 | 0x7da334 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 176 | 0x7da338 | (register, 0x4008, 4) = trunc((ram, 0xcd7640, 4)) | (register, 0x4008, 4) | (ram, 0xcd7640, 4) | inferred |
| 177 | 0x7da33c | (register, 0x4010, 4) = trunc((ram, 0xcd7644, 4)) | (register, 0x4010, 4) | (ram, 0xcd7644, 4) | inferred |
| 178 | 0x7da340 | (register, 0x4018, 4) = trunc((ram, 0xcd7648, 4)) | (register, 0x4018, 4) | (ram, 0xcd7648, 4) | inferred |
| 179 | 0x7da344 | (register, 0x4020, 4) = trunc((ram, 0xcd764c, 4)) | (register, 0x4020, 4) | (ram, 0xcd764c, 4) | inferred |
| 180 | 0x7da348 | (ram, 0x327980, 8)((unique, 0x100004f1, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x100004f1, 8), (register, 0x4008, 1),... | inferred |
| 181 | 0x7da348 | (register, 0x4008, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 182 | 0x7da348 | (register, 0x4010, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 183 | 0x7da348 | (register, 0x4018, 1) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (register, 0x4018, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 184 | 0x7da348 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 185 | 0x7da348 | (ram, 0xdea7ac, 4) = indirect((ram, 0xdea7ac, 4), (const, 0x7f, 4)) | (ram, 0xdea7ac, 4) | (ram, 0xdea7ac, 4), (const, 0x7f, 4) | inferred |
| 186 | 0x7da348 | (ram, 0xdea7b0, 1) = indirect((ram, 0xdea7b0, 1), (const, 0x7f, 4)) | (ram, 0xdea7b0, 1) | (ram, 0xdea7b0, 1), (const, 0x7f, 4) | inferred |
| 187 | 0x7da348 | (ram, 0xdea7b8, 4) = indirect((ram, 0xdea7b8, 4), (const, 0x7f, 4)) | (ram, 0xdea7b8, 4) | (ram, 0xdea7b8, 4), (const, 0x7f, 4) | inferred |
| 188 | 0x7da348 | (ram, 0xdea7bc, 4) = indirect((ram, 0xdea7bc, 4), (const, 0x7f, 4)) | (ram, 0xdea7bc, 4) | (ram, 0xdea7bc, 4), (const, 0x7f, 4) | inferred |
| 189 | 0x7da348 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x7f, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x7f, 4) | inferred |
| 190 | 0x7da348 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x7f, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x7f, 4) | inferred |
| 191 | 0x7da348 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x7f, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x7f, 4) | inferred |
| 192 | 0x7da348 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x7f, 4) | inferred |
| 193 | 0x7da348 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x7f, 4) | inferred |
| 194 | 0x7da348 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x7f, 4) | inferred |
| 195 | 0x7da348 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x7f, 4) | inferred |
| 196 | 0x7da348 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x7f, 4) | inferred |
| 197 | 0x7da348 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x7f, 4) | inferred |
| 198 | 0x7da348 | (stack, 0xffffffffffffffd8, 2) = indirect((stack, 0xffffffffffffffd8, 2), (const, 0x7f, 4)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (const, 0x7f, 4) | inferred |
| 199 | 0x7da348 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x7f, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x7f, 4) | inferred |
| 200 | 0x7da348 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x7f, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x7f, 4) | inferred |
| 201 | 0x7da348 | (ram, 0x985d9c, 4) = indirect((ram, 0x985d9c, 4), (const, 0x7f, 4)) | (ram, 0x985d9c, 4) | (ram, 0x985d9c, 4), (const, 0x7f, 4) | inferred |
| 202 | 0x7da348 | (ram, 0x98eb98, 4) = indirect((ram, 0x98eb98, 4), (const, 0x7f, 4)) | (ram, 0x98eb98, 4) | (ram, 0x98eb98, 4), (const, 0x7f, 4) | inferred |
| 203 | 0x7da348 | (ram, 0x98ec38, 4) = indirect((ram, 0x98ec38, 4), (const, 0x7f, 4)) | (ram, 0x98ec38, 4) | (ram, 0x98ec38, 4), (const, 0x7f, 4) | inferred |
| 204 | 0x7da348 | (ram, 0x98ec3c, 4) = indirect((ram, 0x98ec3c, 4), (const, 0x7f, 4)) | (ram, 0x98ec3c, 4) | (ram, 0x98ec3c, 4), (const, 0x7f, 4) | inferred |
| 205 | 0x7da348 | (ram, 0x98ec40, 4) = indirect((ram, 0x98ec40, 4), (const, 0x7f, 4)) | (ram, 0x98ec40, 4) | (ram, 0x98ec40, 4), (const, 0x7f, 4) | inferred |
| 206 | 0x7da348 | (ram, 0x98ec44, 4) = indirect((ram, 0x98ec44, 4), (const, 0x7f, 4)) | (ram, 0x98ec44, 4) | (ram, 0x98ec44, 4), (const, 0x7f, 4) | inferred |
| 207 | 0x7da348 | (ram, 0x98ec48, 4) = indirect((ram, 0x98ec48, 4), (const, 0x7f, 4)) | (ram, 0x98ec48, 4) | (ram, 0x98ec48, 4), (const, 0x7f, 4) | inferred |
| 208 | 0x7da348 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x7f, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x7f, 4) | inferred |
| 209 | 0x7da348 | (ram, 0x9bedc8, 4) = indirect((ram, 0x9bedc8, 4), (const, 0x7f, 4)) | (ram, 0x9bedc8, 4) | (ram, 0x9bedc8, 4), (const, 0x7f, 4) | inferred |
| 210 | 0x7da348 | (ram, 0x9beeb8, 4) = indirect((ram, 0x9beeb8, 4), (const, 0x7f, 4)) | (ram, 0x9beeb8, 4) | (ram, 0x9beeb8, 4), (const, 0x7f, 4) | inferred |
| 211 | 0x7da348 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x7f, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x7f, 4) | inferred |
| 212 | 0x7da348 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x7f, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x7f, 4) | inferred |
| 213 | 0x7da348 | (ram, 0xcd7640, 4) = indirect((ram, 0xcd7640, 4), (const, 0x7f, 4)) | (ram, 0xcd7640, 4) | (ram, 0xcd7640, 4), (const, 0x7f, 4) | inferred |
| 214 | 0x7da348 | (ram, 0xcd7644, 4) = indirect((ram, 0xcd7644, 4), (const, 0x7f, 4)) | (ram, 0xcd7644, 4) | (ram, 0xcd7644, 4), (const, 0x7f, 4) | inferred |
| 215 | 0x7da348 | (ram, 0xcd7648, 4) = indirect((ram, 0xcd7648, 4), (const, 0x7f, 4)) | (ram, 0xcd7648, 4) | (ram, 0xcd7648, 4), (const, 0x7f, 4) | inferred |
| 216 | 0x7da348 | (ram, 0xcd764c, 4) = indirect((ram, 0xcd764c, 4), (const, 0x7f, 4)) | (ram, 0xcd764c, 4) | (ram, 0xcd764c, 4), (const, 0x7f, 4) | inferred |
| 217 | 0x7da348 | (ram, 0xcd7650, 4) = indirect((ram, 0xcd7650, 4), (const, 0x7f, 4)) | (ram, 0xcd7650, 4) | (ram, 0xcd7650, 4), (const, 0x7f, 4) | inferred |
| 218 | 0x7da348 | (ram, 0xcd7654, 4) = indirect((ram, 0xcd7654, 4), (const, 0x7f, 4)) | (ram, 0xcd7654, 4) | (ram, 0xcd7654, 4), (const, 0x7f, 4) | inferred |
| 219 | 0x7da348 | (ram, 0xcd7658, 4) = indirect((ram, 0xcd7658, 4), (const, 0x7f, 4)) | (ram, 0xcd7658, 4) | (ram, 0xcd7658, 4), (const, 0x7f, 4) | inferred |
| 220 | 0x7da348 | (ram, 0xcd765c, 4) = indirect((ram, 0xcd765c, 4), (const, 0x7f, 4)) | (ram, 0xcd765c, 4) | (ram, 0xcd765c, 4), (const, 0x7f, 4) | inferred |
| 221 | 0x7da348 | (ram, 0xcd7674, 16) = indirect((ram, 0xcd7674, 16), (const, 0x7f, 4)) | (ram, 0xcd7674, 16) | (ram, 0xcd7674, 16), (const, 0x7f, 4) | inferred |
| 222 | 0x7da348 | (ram, 0xcd7684, 8) = indirect((ram, 0xcd7684, 8), (const, 0x7f, 4)) | (ram, 0xcd7684, 8) | (ram, 0xcd7684, 8), (const, 0x7f, 4) | inferred |
| 223 | 0x7da348 | (ram, 0xcd768c, 8) = indirect((ram, 0xcd768c, 8), (const, 0x7f, 4)) | (ram, 0xcd768c, 8) | (ram, 0xcd768c, 8), (const, 0x7f, 4) | inferred |
| 224 | 0x7da348 | (ram, 0xcd7694, 8) = indirect((ram, 0xcd7694, 8), (const, 0x7f, 4)) | (ram, 0xcd7694, 8) | (ram, 0xcd7694, 8), (const, 0x7f, 4) | inferred |
| 225 | 0x7da348 | (ram, 0xcd769c, 8) = indirect((ram, 0xcd769c, 8), (const, 0x7f, 4)) | (ram, 0xcd769c, 8) | (ram, 0xcd769c, 8), (const, 0x7f, 4) | inferred |
| 226 | 0x7da348 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7f, 4) | inferred |
| 227 | 0x7da348 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x7f, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x7f, 4) | inferred |
| 228 | 0x7da348 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x7f, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x7f, 4) | inferred |
| 229 | 0x7da348 | (ram, 0xdea6a3, 1) = indirect((ram, 0xdea6a3, 1), (const, 0x7f, 4)) | (ram, 0xdea6a3, 1) | (ram, 0xdea6a3, 1), (const, 0x7f, 4) | inferred |
| 230 | 0x7da348 | (ram, 0xdea6a4, 1) = indirect((ram, 0xdea6a4, 1), (const, 0x7f, 4)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (const, 0x7f, 4) | inferred |
| 231 | 0x7da348 | (ram, 0xdea6ac, 4) = indirect((ram, 0xdea6ac, 4), (const, 0x7f, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (const, 0x7f, 4) | inferred |
| 232 | 0x7da348 | (ram, 0xdea6b0, 4) = indirect((ram, 0xdea6b0, 4), (const, 0x7f, 4)) | (ram, 0xdea6b0, 4) | (ram, 0xdea6b0, 4), (const, 0x7f, 4) | inferred |
| 233 | 0x7da348 | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0x7f, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0x7f, 4) | inferred |
| 234 | 0x7da348 | (ram, 0xdea6d8, 1) = indirect((ram, 0xdea6d8, 1), (const, 0x7f, 4)) | (ram, 0xdea6d8, 1) | (ram, 0xdea6d8, 1), (const, 0x7f, 4) | inferred |
| 235 | 0x7da348 | (ram, 0xdea6dc, 4) = indirect((ram, 0xdea6dc, 4), (const, 0x7f, 4)) | (ram, 0xdea6dc, 4) | (ram, 0xdea6dc, 4), (const, 0x7f, 4) | inferred |
| 236 | 0x7da348 | (ram, 0xdea6e0, 1) = indirect((ram, 0xdea6e0, 1), (const, 0x7f, 4)) | (ram, 0xdea6e0, 1) | (ram, 0xdea6e0, 1), (const, 0x7f, 4) | inferred |
| 237 | 0x7da348 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x7f, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x7f, 4) | inferred |
| 238 | 0x7da348 | (unique, 0x100004e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004e9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 239 | 0x7da348 | (unique, 0x100004f1, 8) = cast((unique, 0x100004e9, 8)) | (unique, 0x100004f1, 8) | (unique, 0x100004e9, 8) | inferred |
| 240 | 0x7da354 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 241 | 0x7da358 | (register, 0x4008, 4) = trunc((ram, 0xcd7650, 4)) | (register, 0x4008, 4) | (ram, 0xcd7650, 4) | inferred |
| 242 | 0x7da35c | (register, 0x4010, 4) = trunc((ram, 0xcd7654, 4)) | (register, 0x4010, 4) | (ram, 0xcd7654, 4) | inferred |
| 243 | 0x7da360 | (register, 0x4018, 4) = trunc((ram, 0xcd7658, 4)) | (register, 0x4018, 4) | (ram, 0xcd7658, 4) | inferred |
| 244 | 0x7da364 | (register, 0x4020, 4) = trunc((ram, 0xcd765c, 4)) | (register, 0x4020, 4) | (ram, 0xcd765c, 4) | inferred |
| 245 | 0x7da368 | (ram, 0x327980, 8)((unique, 0x10000501, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000501, 8), (register, 0x4008, 1),... | inferred |
| 246 | 0x7da368 | (register, 0x4008, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 247 | 0x7da368 | (register, 0x4010, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 248 | 0x7da368 | (register, 0x4018, 1) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (register, 0x4018, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 249 | 0x7da368 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 250 | 0x7da368 | (ram, 0xdea7ac, 4) = indirect((ram, 0xdea7ac, 4), (const, 0xa8, 4)) | (ram, 0xdea7ac, 4) | (ram, 0xdea7ac, 4), (const, 0xa8, 4) | inferred |
| 251 | 0x7da368 | (ram, 0xdea7b0, 1) = indirect((ram, 0xdea7b0, 1), (const, 0xa8, 4)) | (ram, 0xdea7b0, 1) | (ram, 0xdea7b0, 1), (const, 0xa8, 4) | inferred |
| 252 | 0x7da368 | (ram, 0xdea7b8, 4) = indirect((ram, 0xdea7b8, 4), (const, 0xa8, 4)) | (ram, 0xdea7b8, 4) | (ram, 0xdea7b8, 4), (const, 0xa8, 4) | inferred |
| 253 | 0x7da368 | (ram, 0xdea7bc, 4) = indirect((ram, 0xdea7bc, 4), (const, 0xa8, 4)) | (ram, 0xdea7bc, 4) | (ram, 0xdea7bc, 4), (const, 0xa8, 4) | inferred |
| 254 | 0x7da368 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0xa8, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0xa8, 4) | inferred |
| 255 | 0x7da368 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0xa8, 4) | inferred |
| 256 | 0x7da368 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0xa8, 4) | inferred |
| 257 | 0x7da368 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xa8, 4) | inferred |
| 258 | 0x7da368 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa8, 4) | inferred |
| 259 | 0x7da368 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xa8, 4) | inferred |
| 260 | 0x7da368 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa8, 4) | inferred |
| 261 | 0x7da368 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xa8, 4) | inferred |
| 262 | 0x7da368 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xa8, 4) | inferred |
| 263 | 0x7da368 | (stack, 0xffffffffffffffd8, 2) = indirect((stack, 0xffffffffffffffd8, 2), (const, 0xa8, 4)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (const, 0xa8, 4) | inferred |
| 264 | 0x7da368 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0xa8, 4) | inferred |
| 265 | 0x7da368 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0xa8, 4) | inferred |
| 266 | 0x7da368 | (ram, 0x985d9c, 4) = indirect((ram, 0x985d9c, 4), (const, 0xa8, 4)) | (ram, 0x985d9c, 4) | (ram, 0x985d9c, 4), (const, 0xa8, 4) | inferred |
| 267 | 0x7da368 | (ram, 0x98eb98, 4) = indirect((ram, 0x98eb98, 4), (const, 0xa8, 4)) | (ram, 0x98eb98, 4) | (ram, 0x98eb98, 4), (const, 0xa8, 4) | inferred |
| 268 | 0x7da368 | (ram, 0x98ec38, 4) = indirect((ram, 0x98ec38, 4), (const, 0xa8, 4)) | (ram, 0x98ec38, 4) | (ram, 0x98ec38, 4), (const, 0xa8, 4) | inferred |
| 269 | 0x7da368 | (ram, 0x98ec3c, 4) = indirect((ram, 0x98ec3c, 4), (const, 0xa8, 4)) | (ram, 0x98ec3c, 4) | (ram, 0x98ec3c, 4), (const, 0xa8, 4) | inferred |
| 270 | 0x7da368 | (ram, 0x98ec40, 4) = indirect((ram, 0x98ec40, 4), (const, 0xa8, 4)) | (ram, 0x98ec40, 4) | (ram, 0x98ec40, 4), (const, 0xa8, 4) | inferred |
| 271 | 0x7da368 | (ram, 0x98ec44, 4) = indirect((ram, 0x98ec44, 4), (const, 0xa8, 4)) | (ram, 0x98ec44, 4) | (ram, 0x98ec44, 4), (const, 0xa8, 4) | inferred |
| 272 | 0x7da368 | (ram, 0x98ec48, 4) = indirect((ram, 0x98ec48, 4), (const, 0xa8, 4)) | (ram, 0x98ec48, 4) | (ram, 0x98ec48, 4), (const, 0xa8, 4) | inferred |
| 273 | 0x7da368 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xa8, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xa8, 4) | inferred |
| 274 | 0x7da368 | (ram, 0x9bedc8, 4) = indirect((ram, 0x9bedc8, 4), (const, 0xa8, 4)) | (ram, 0x9bedc8, 4) | (ram, 0x9bedc8, 4), (const, 0xa8, 4) | inferred |
| 275 | 0x7da368 | (ram, 0x9beeb8, 4) = indirect((ram, 0x9beeb8, 4), (const, 0xa8, 4)) | (ram, 0x9beeb8, 4) | (ram, 0x9beeb8, 4), (const, 0xa8, 4) | inferred |
| 276 | 0x7da368 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xa8, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xa8, 4) | inferred |
| 277 | 0x7da368 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xa8, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xa8, 4) | inferred |
| 278 | 0x7da368 | (ram, 0xcd7640, 4) = indirect((ram, 0xcd7640, 4), (const, 0xa8, 4)) | (ram, 0xcd7640, 4) | (ram, 0xcd7640, 4), (const, 0xa8, 4) | inferred |
| 279 | 0x7da368 | (ram, 0xcd7644, 4) = indirect((ram, 0xcd7644, 4), (const, 0xa8, 4)) | (ram, 0xcd7644, 4) | (ram, 0xcd7644, 4), (const, 0xa8, 4) | inferred |
| 280 | 0x7da368 | (ram, 0xcd7648, 4) = indirect((ram, 0xcd7648, 4), (const, 0xa8, 4)) | (ram, 0xcd7648, 4) | (ram, 0xcd7648, 4), (const, 0xa8, 4) | inferred |
| 281 | 0x7da368 | (ram, 0xcd764c, 4) = indirect((ram, 0xcd764c, 4), (const, 0xa8, 4)) | (ram, 0xcd764c, 4) | (ram, 0xcd764c, 4), (const, 0xa8, 4) | inferred |
| 282 | 0x7da368 | (ram, 0xcd7650, 4) = indirect((ram, 0xcd7650, 4), (const, 0xa8, 4)) | (ram, 0xcd7650, 4) | (ram, 0xcd7650, 4), (const, 0xa8, 4) | inferred |
| 283 | 0x7da368 | (ram, 0xcd7654, 4) = indirect((ram, 0xcd7654, 4), (const, 0xa8, 4)) | (ram, 0xcd7654, 4) | (ram, 0xcd7654, 4), (const, 0xa8, 4) | inferred |
| 284 | 0x7da368 | (ram, 0xcd7658, 4) = indirect((ram, 0xcd7658, 4), (const, 0xa8, 4)) | (ram, 0xcd7658, 4) | (ram, 0xcd7658, 4), (const, 0xa8, 4) | inferred |
| 285 | 0x7da368 | (ram, 0xcd765c, 4) = indirect((ram, 0xcd765c, 4), (const, 0xa8, 4)) | (ram, 0xcd765c, 4) | (ram, 0xcd765c, 4), (const, 0xa8, 4) | inferred |
| 286 | 0x7da368 | (ram, 0xcd7674, 16) = indirect((ram, 0xcd7674, 16), (const, 0xa8, 4)) | (ram, 0xcd7674, 16) | (ram, 0xcd7674, 16), (const, 0xa8, 4) | inferred |
| 287 | 0x7da368 | (ram, 0xcd7684, 8) = indirect((ram, 0xcd7684, 8), (const, 0xa8, 4)) | (ram, 0xcd7684, 8) | (ram, 0xcd7684, 8), (const, 0xa8, 4) | inferred |
| 288 | 0x7da368 | (ram, 0xcd768c, 8) = indirect((ram, 0xcd768c, 8), (const, 0xa8, 4)) | (ram, 0xcd768c, 8) | (ram, 0xcd768c, 8), (const, 0xa8, 4) | inferred |
| 289 | 0x7da368 | (ram, 0xcd7694, 8) = indirect((ram, 0xcd7694, 8), (const, 0xa8, 4)) | (ram, 0xcd7694, 8) | (ram, 0xcd7694, 8), (const, 0xa8, 4) | inferred |
| 290 | 0x7da368 | (ram, 0xcd769c, 8) = indirect((ram, 0xcd769c, 8), (const, 0xa8, 4)) | (ram, 0xcd769c, 8) | (ram, 0xcd769c, 8), (const, 0xa8, 4) | inferred |
| 291 | 0x7da368 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa8, 4) | inferred |
| 292 | 0x7da368 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xa8, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xa8, 4) | inferred |
| 293 | 0x7da368 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xa8, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xa8, 4) | inferred |
| 294 | 0x7da368 | (ram, 0xdea6a3, 1) = indirect((ram, 0xdea6a3, 1), (const, 0xa8, 4)) | (ram, 0xdea6a3, 1) | (ram, 0xdea6a3, 1), (const, 0xa8, 4) | inferred |
| 295 | 0x7da368 | (ram, 0xdea6a4, 1) = indirect((ram, 0xdea6a4, 1), (const, 0xa8, 4)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (const, 0xa8, 4) | inferred |
| 296 | 0x7da368 | (ram, 0xdea6ac, 4) = indirect((ram, 0xdea6ac, 4), (const, 0xa8, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (const, 0xa8, 4) | inferred |
| 297 | 0x7da368 | (ram, 0xdea6b0, 4) = indirect((ram, 0xdea6b0, 4), (const, 0xa8, 4)) | (ram, 0xdea6b0, 4) | (ram, 0xdea6b0, 4), (const, 0xa8, 4) | inferred |
| 298 | 0x7da368 | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0xa8, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0xa8, 4) | inferred |
| 299 | 0x7da368 | (ram, 0xdea6d8, 1) = indirect((ram, 0xdea6d8, 1), (const, 0xa8, 4)) | (ram, 0xdea6d8, 1) | (ram, 0xdea6d8, 1), (const, 0xa8, 4) | inferred |
| 300 | 0x7da368 | (ram, 0xdea6dc, 4) = indirect((ram, 0xdea6dc, 4), (const, 0xa8, 4)) | (ram, 0xdea6dc, 4) | (ram, 0xdea6dc, 4), (const, 0xa8, 4) | inferred |
| 301 | 0x7da368 | (ram, 0xdea6e0, 1) = indirect((ram, 0xdea6e0, 1), (const, 0xa8, 4)) | (ram, 0xdea6e0, 1) | (ram, 0xdea6e0, 1), (const, 0xa8, 4) | inferred |
| 302 | 0x7da368 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0xa8, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0xa8, 4) | inferred |
| 303 | 0x7da368 | (unique, 0x100004f9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100004f9, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 304 | 0x7da368 | (unique, 0x10000501, 8) = cast((unique, 0x100004f9, 8)) | (unique, 0x10000501, 8) | (unique, 0x100004f9, 8) | inferred |
| 305 | 0x7da378 | (unique, 0x31500, 1) = int_notequal((ram, 0xdea6a4, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdea6a4, 1), (const, 0x0, 1) | inferred |
| 306 | 0x7da378 | if ((unique, 0x31500, 1)) goto (ram, 0x7da394, 1) |  | (ram, 0x7da394, 1), (unique, 0x31500, 1) | inferred |
| 307 | 0x7da384 | (stack, 0xffffffffffffffd8, 2) = copy((const, 0x4040, 2)) | (stack, 0xffffffffffffffd8, 2) | (const, 0x4040, 2) | inferred |
| 308 | 0x7da388 | (stack, 0xffffffffffffffda, 1) = copy((const, 0x40, 1)) | (stack, 0xffffffffffffffda, 1) | (const, 0x40, 1) | inferred |
| 309 | 0x7da38c | (stack, 0xffffffffffffff88, 2) = copy((const, 0x4040, 2)) | (stack, 0xffffffffffffff88, 2) | (const, 0x4040, 2) | inferred |
| 310 | 0x7da390 | (stack, 0xffffffffffffff8a, 1) = copy((const, 0x40, 1)) | (stack, 0xffffffffffffff8a, 1) | (const, 0x40, 1) | inferred |
| 311 | 0x7da394 | (stack, 0xffffffffffffff88, 2) = phi((stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2) | inferred |
| 312 | 0x7da394 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 313 | 0x7da394 | (stack, 0xffffffffffffffd8, 2) = phi((stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd8, 2)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd8, 2) | inferred |
| 314 | 0x7da394 | (stack, 0xffffffffffffffda, 1) = phi((stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1) | inferred |
| 315 | 0x7da3a0 | (unique, 0x31500, 1) = int_equal((ram, 0xdea6b4, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdea6b4, 1), (const, 0x0, 1) | inferred |
| 316 | 0x7da3a0 | if ((unique, 0x31500, 1)) goto (ram, 0x7da3c8, 1) |  | (ram, 0x7da3c8, 1), (unique, 0x31500, 1) | inferred |
| 317 | 0x7da3a8 | (register, 0x4040, 1) = copy((const, 0x40, 1)) | (register, 0x4040, 1) | (const, 0x40, 1) | inferred |
| 318 | 0x7da3ac | (register, 0x4048, 1) = copy((const, 0x40, 1)) | (register, 0x4048, 1) | (const, 0x40, 1) | inferred |
| 319 | 0x7da3b4 | (stack, 0xffffffffffffff88, 2) = copy((const, 0x4040, 2)) | (stack, 0xffffffffffffff88, 2) | (const, 0x4040, 2) | inferred |
| 320 | 0x7da3b8 | (register, 0x4050, 1) = copy((const, 0x40, 1)) | (register, 0x4050, 1) | (const, 0x40, 1) | inferred |
| 321 | 0x7da3c0 | (stack, 0xffffffffffffff8a, 1) = copy((const, 0x40, 1)) | (stack, 0xffffffffffffff8a, 1) | (const, 0x40, 1) | inferred |
| 322 | 0x7da3c4 | branch((ram, 0x7da3d4, 1)) |  | (ram, 0x7da3d4, 1) | inferred |
| 323 | 0x7da3c8 | (stack, 0xffffffffffffffd8, 1) = subpiece((stack, 0xffffffffffffffd8, 2), (const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 2), (const, 0x0, 8) | inferred |
| 324 | 0x7da3cc | (stack, 0xffffffffffffffd9, 1) = subpiece((stack, 0xffffffffffffffd8, 2), (const, 0x1, 8)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd8, 2), (const, 0x1, 8) | inferred |
| 325 | 0x7da3d4 | (stack, 0xffffffffffffff88, 2) = phi((stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2) | inferred |
| 326 | 0x7da3d4 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 327 | 0x7da3d4 | (register, 0x4050, 1) = phi((register, 0x4050, 1), (stack, 0xffffffffffffffd8, 1)) | (register, 0x4050, 1) | (register, 0x4050, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 328 | 0x7da3d4 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (stack, 0xffffffffffffffd9, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (stack, 0xffffffffffffffd9, 1) | inferred |
| 329 | 0x7da3d4 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (stack, 0xffffffffffffffda, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (stack, 0xffffffffffffffda, 1) | inferred |
| 330 | 0x7da3dc | (register, 0x5020, 4) = int2float((unique, 0x10000298, 4)) | (register, 0x5020, 4) | (unique, 0x10000298, 4) | inferred |
| 331 | 0x7da3dc | (unique, 0x10000298, 4) = int_zext((unique, 0x10000509, 1)) | (unique, 0x10000298, 4) | (unique, 0x10000509, 1) | inferred |
| 332 | 0x7da3dc | (unique, 0x10000509, 1) = cast((register, 0x4050, 1)) | (unique, 0x10000509, 1) | (register, 0x4050, 1) | inferred |
| 333 | 0x7da3e0 | (register, 0x5040, 4) = int2float((unique, 0x1000029c, 4)) | (register, 0x5040, 4) | (unique, 0x1000029c, 4) | inferred |
| 334 | 0x7da3e0 | (unique, 0x1000029c, 4) = int_zext((unique, 0x1000050a, 1)) | (unique, 0x1000029c, 4) | (unique, 0x1000050a, 1) | inferred |
| 335 | 0x7da3e0 | (unique, 0x1000050a, 1) = cast((register, 0x4048, 1)) | (unique, 0x1000050a, 1) | (register, 0x4048, 1) | inferred |
| 336 | 0x7da3e4 | (register, 0x5060, 4) = int2float((unique, 0x100002a0, 4)) | (register, 0x5060, 4) | (unique, 0x100002a0, 4) | inferred |
| 337 | 0x7da3e4 | (unique, 0x100002a0, 4) = int_zext((unique, 0x1000050b, 1)) | (unique, 0x100002a0, 4) | (unique, 0x1000050b, 1) | inferred |
| 338 | 0x7da3e4 | (unique, 0x1000050b, 1) = cast((register, 0x4040, 1)) | (unique, 0x1000050b, 1) | (register, 0x4040, 1) | inferred |
| 339 | 0x7da3f0 | (register, 0x5020, 4) = float_mult((ram, 0x985d9c, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0x985d9c, 4), (register, 0x5020, 4) | inferred |
| 340 | 0x7da3f4 | (register, 0x5040, 4) = float_mult((ram, 0x985d9c, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (ram, 0x985d9c, 4), (register, 0x5040, 4) | inferred |
| 341 | 0x7da3f8 | (register, 0x5000, 4) = float_mult((ram, 0x985d9c, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (ram, 0x985d9c, 4), (register, 0x5060, 4) | inferred |
| 342 | 0x7da3fc | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 343 | 0x7da400 | (register, 0x4048, 4) = trunc((register, 0x5040, 4)) | (register, 0x4048, 4) | (register, 0x5040, 4) | inferred |
| 344 | 0x7da404 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 345 | 0x7da408 | (unique, 0x74e00, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 346 | 0x7da40c | (unique, 0x74e00, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 347 | 0x7da40c | (stack, 0xffffffffffffffd8, 2) = piece((stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 348 | 0x7da40c | (stack, 0xffffffffffffffd9, 1) = copy((unique, 0x74e00, 1)) | (stack, 0xffffffffffffffd9, 1) | (unique, 0x74e00, 1) | inferred |
| 349 | 0x7da40c | (stack, 0xffffffffffffffd8, 1) = copy((unique, 0x74e00, 1)) | (stack, 0xffffffffffffffd8, 1) | (unique, 0x74e00, 1) | inferred |
| 350 | 0x7da410 | (unique, 0x74e00, 1) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 351 | 0x7da414 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 352 | 0x7da414 | (ram, 0xdea7ac, 4) = indirect((ram, 0xdea7ac, 4), (const, 0x113, 4)) | (ram, 0xdea7ac, 4) | (ram, 0xdea7ac, 4), (const, 0x113, 4) | inferred |
| 353 | 0x7da414 | (ram, 0xdea7b0, 1) = indirect((ram, 0xdea7b0, 1), (const, 0x113, 4)) | (ram, 0xdea7b0, 1) | (ram, 0xdea7b0, 1), (const, 0x113, 4) | inferred |
| 354 | 0x7da414 | (ram, 0xdea7b8, 4) = indirect((ram, 0xdea7b8, 4), (const, 0x113, 4)) | (ram, 0xdea7b8, 4) | (ram, 0xdea7b8, 4), (const, 0x113, 4) | inferred |
| 355 | 0x7da414 | (ram, 0xdea7bc, 4) = indirect((ram, 0xdea7bc, 4), (const, 0x113, 4)) | (ram, 0xdea7bc, 4) | (ram, 0xdea7bc, 4), (const, 0x113, 4) | inferred |
| 356 | 0x7da414 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x113, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x113, 4) | inferred |
| 357 | 0x7da414 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x113, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x113, 4) | inferred |
| 358 | 0x7da414 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x113, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x113, 4) | inferred |
| 359 | 0x7da414 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x113, 4) | inferred |
| 360 | 0x7da414 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x113, 4) | inferred |
| 361 | 0x7da414 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x113, 4) | inferred |
| 362 | 0x7da414 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x113, 4) | inferred |
| 363 | 0x7da414 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x113, 4) | inferred |
| 364 | 0x7da414 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x113, 4) | inferred |
| 365 | 0x7da414 | (stack, 0xffffffffffffffd8, 2) = indirect((stack, 0xffffffffffffffd8, 2), (const, 0x113, 4)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (const, 0x113, 4) | inferred |
| 366 | 0x7da414 | (stack, 0xffffffffffffffda, 1) = indirect((unique, 0x74e00, 1), (const, 0x113, 4)) | (stack, 0xffffffffffffffda, 1) | (unique, 0x74e00, 1), (const, 0x113, 4) | inferred |
| 367 | 0x7da414 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x113, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x113, 4) | inferred |
| 368 | 0x7da414 | (ram, 0x985d9c, 4) = indirect((ram, 0x985d9c, 4), (const, 0x113, 4)) | (ram, 0x985d9c, 4) | (ram, 0x985d9c, 4), (const, 0x113, 4) | inferred |
| 369 | 0x7da414 | (ram, 0x98eb98, 4) = indirect((ram, 0x98eb98, 4), (const, 0x113, 4)) | (ram, 0x98eb98, 4) | (ram, 0x98eb98, 4), (const, 0x113, 4) | inferred |
| 370 | 0x7da414 | (ram, 0x98ec38, 4) = indirect((ram, 0x98ec38, 4), (const, 0x113, 4)) | (ram, 0x98ec38, 4) | (ram, 0x98ec38, 4), (const, 0x113, 4) | inferred |
| 371 | 0x7da414 | (ram, 0x98ec3c, 4) = indirect((ram, 0x98ec3c, 4), (const, 0x113, 4)) | (ram, 0x98ec3c, 4) | (ram, 0x98ec3c, 4), (const, 0x113, 4) | inferred |
| 372 | 0x7da414 | (ram, 0x98ec40, 4) = indirect((ram, 0x98ec40, 4), (const, 0x113, 4)) | (ram, 0x98ec40, 4) | (ram, 0x98ec40, 4), (const, 0x113, 4) | inferred |
| 373 | 0x7da414 | (ram, 0x98ec44, 4) = indirect((ram, 0x98ec44, 4), (const, 0x113, 4)) | (ram, 0x98ec44, 4) | (ram, 0x98ec44, 4), (const, 0x113, 4) | inferred |
| 374 | 0x7da414 | (ram, 0x98ec48, 4) = indirect((ram, 0x98ec48, 4), (const, 0x113, 4)) | (ram, 0x98ec48, 4) | (ram, 0x98ec48, 4), (const, 0x113, 4) | inferred |
| 375 | 0x7da414 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x113, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x113, 4) | inferred |
| 376 | 0x7da414 | (ram, 0x9bedc8, 4) = indirect((ram, 0x9bedc8, 4), (const, 0x113, 4)) | (ram, 0x9bedc8, 4) | (ram, 0x9bedc8, 4), (const, 0x113, 4) | inferred |
| 377 | 0x7da414 | (ram, 0x9beeb8, 4) = indirect((ram, 0x9beeb8, 4), (const, 0x113, 4)) | (ram, 0x9beeb8, 4) | (ram, 0x9beeb8, 4), (const, 0x113, 4) | inferred |
| 378 | 0x7da414 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x113, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x113, 4) | inferred |
| 379 | 0x7da414 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x113, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x113, 4) | inferred |
| 380 | 0x7da414 | (ram, 0xcd7640, 4) = indirect((ram, 0xcd7640, 4), (const, 0x113, 4)) | (ram, 0xcd7640, 4) | (ram, 0xcd7640, 4), (const, 0x113, 4) | inferred |
| 381 | 0x7da414 | (ram, 0xcd7644, 4) = indirect((ram, 0xcd7644, 4), (const, 0x113, 4)) | (ram, 0xcd7644, 4) | (ram, 0xcd7644, 4), (const, 0x113, 4) | inferred |
| 382 | 0x7da414 | (ram, 0xcd7648, 4) = indirect((ram, 0xcd7648, 4), (const, 0x113, 4)) | (ram, 0xcd7648, 4) | (ram, 0xcd7648, 4), (const, 0x113, 4) | inferred |
| 383 | 0x7da414 | (ram, 0xcd764c, 4) = indirect((ram, 0xcd764c, 4), (const, 0x113, 4)) | (ram, 0xcd764c, 4) | (ram, 0xcd764c, 4), (const, 0x113, 4) | inferred |
| 384 | 0x7da414 | (ram, 0xcd7650, 4) = indirect((ram, 0xcd7650, 4), (const, 0x113, 4)) | (ram, 0xcd7650, 4) | (ram, 0xcd7650, 4), (const, 0x113, 4) | inferred |
| 385 | 0x7da414 | (ram, 0xcd7654, 4) = indirect((ram, 0xcd7654, 4), (const, 0x113, 4)) | (ram, 0xcd7654, 4) | (ram, 0xcd7654, 4), (const, 0x113, 4) | inferred |
| 386 | 0x7da414 | (ram, 0xcd7658, 4) = indirect((ram, 0xcd7658, 4), (const, 0x113, 4)) | (ram, 0xcd7658, 4) | (ram, 0xcd7658, 4), (const, 0x113, 4) | inferred |
| 387 | 0x7da414 | (ram, 0xcd765c, 4) = indirect((ram, 0xcd765c, 4), (const, 0x113, 4)) | (ram, 0xcd765c, 4) | (ram, 0xcd765c, 4), (const, 0x113, 4) | inferred |
| 388 | 0x7da414 | (ram, 0xcd7674, 16) = indirect((ram, 0xcd7674, 16), (const, 0x113, 4)) | (ram, 0xcd7674, 16) | (ram, 0xcd7674, 16), (const, 0x113, 4) | inferred |
| 389 | 0x7da414 | (ram, 0xcd7684, 8) = indirect((ram, 0xcd7684, 8), (const, 0x113, 4)) | (ram, 0xcd7684, 8) | (ram, 0xcd7684, 8), (const, 0x113, 4) | inferred |
| 390 | 0x7da414 | (ram, 0xcd768c, 8) = indirect((ram, 0xcd768c, 8), (const, 0x113, 4)) | (ram, 0xcd768c, 8) | (ram, 0xcd768c, 8), (const, 0x113, 4) | inferred |
| 391 | 0x7da414 | (ram, 0xcd7694, 8) = indirect((ram, 0xcd7694, 8), (const, 0x113, 4)) | (ram, 0xcd7694, 8) | (ram, 0xcd7694, 8), (const, 0x113, 4) | inferred |
| 392 | 0x7da414 | (ram, 0xcd769c, 8) = indirect((ram, 0xcd769c, 8), (const, 0x113, 4)) | (ram, 0xcd769c, 8) | (ram, 0xcd769c, 8), (const, 0x113, 4) | inferred |
| 393 | 0x7da414 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x113, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x113, 4) | inferred |
| 394 | 0x7da414 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x113, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x113, 4) | inferred |
| 395 | 0x7da414 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x113, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x113, 4) | inferred |
| 396 | 0x7da414 | (ram, 0xdea6a3, 1) = indirect((ram, 0xdea6a3, 1), (const, 0x113, 4)) | (ram, 0xdea6a3, 1) | (ram, 0xdea6a3, 1), (const, 0x113, 4) | inferred |
| 397 | 0x7da414 | (ram, 0xdea6a4, 1) = indirect((ram, 0xdea6a4, 1), (const, 0x113, 4)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (const, 0x113, 4) | inferred |
| 398 | 0x7da414 | (ram, 0xdea6ac, 4) = indirect((ram, 0xdea6ac, 4), (const, 0x113, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (const, 0x113, 4) | inferred |
| 399 | 0x7da414 | (ram, 0xdea6b0, 4) = indirect((ram, 0xdea6b0, 4), (const, 0x113, 4)) | (ram, 0xdea6b0, 4) | (ram, 0xdea6b0, 4), (const, 0x113, 4) | inferred |
| 400 | 0x7da414 | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0x113, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0x113, 4) | inferred |
| 401 | 0x7da414 | (ram, 0xdea6d8, 1) = indirect((ram, 0xdea6d8, 1), (const, 0x113, 4)) | (ram, 0xdea6d8, 1) | (ram, 0xdea6d8, 1), (const, 0x113, 4) | inferred |
| 402 | 0x7da414 | (ram, 0xdea6dc, 4) = indirect((ram, 0xdea6dc, 4), (const, 0x113, 4)) | (ram, 0xdea6dc, 4) | (ram, 0xdea6dc, 4), (const, 0x113, 4) | inferred |
| 403 | 0x7da414 | (ram, 0xdea6e0, 1) = indirect((ram, 0xdea6e0, 1), (const, 0x113, 4)) | (ram, 0xdea6e0, 1) | (ram, 0xdea6e0, 1), (const, 0x113, 4) | inferred |
| 404 | 0x7da414 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x113, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x113, 4) | inferred |
| 405 | 0x7da418 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 406 | 0x7da418 | if ((unique, 0x31600, 1)) goto (ram, 0x7da4c4, 1) |  | (ram, 0x7da4c4, 1), (unique, 0x31600, 1) | inferred |
| 407 | 0x7da438 | (register, 0x5100, 4) = float_mult((ram, 0x98ec40, 4), (ram, 0xcdc580, 4)) | (register, 0x5100, 4) | (ram, 0x98ec40, 4), (ram, 0xcdc580, 4) | inferred |
| 408 | 0x7da43c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 409 | 0x7da43c | (ram, 0xdea7ac, 4) = indirect((ram, 0xdea7ac, 4), (const, 0x12f, 4)) | (ram, 0xdea7ac, 4) | (ram, 0xdea7ac, 4), (const, 0x12f, 4) | inferred |
| 410 | 0x7da43c | (ram, 0xdea7b0, 1) = indirect((ram, 0xdea7b0, 1), (const, 0x12f, 4)) | (ram, 0xdea7b0, 1) | (ram, 0xdea7b0, 1), (const, 0x12f, 4) | inferred |
| 411 | 0x7da43c | (ram, 0xdea7b8, 4) = indirect((ram, 0xdea7b8, 4), (const, 0x12f, 4)) | (ram, 0xdea7b8, 4) | (ram, 0xdea7b8, 4), (const, 0x12f, 4) | inferred |
| 412 | 0x7da43c | (ram, 0xdea7bc, 4) = indirect((ram, 0xdea7bc, 4), (const, 0x12f, 4)) | (ram, 0xdea7bc, 4) | (ram, 0xdea7bc, 4), (const, 0x12f, 4) | inferred |
| 413 | 0x7da43c | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x12f, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x12f, 4) | inferred |
| 414 | 0x7da43c | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x12f, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x12f, 4) | inferred |
| 415 | 0x7da43c | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x12f, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x12f, 4) | inferred |
| 416 | 0x7da43c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x12f, 4) | inferred |
| 417 | 0x7da43c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x12f, 4) | inferred |
| 418 | 0x7da43c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x12f, 4) | inferred |
| 419 | 0x7da43c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x12f, 4) | inferred |
| 420 | 0x7da43c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x12f, 4) | inferred |
| 421 | 0x7da43c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x12f, 4) | inferred |
| 422 | 0x7da43c | (stack, 0xffffffffffffffd8, 2) = indirect((stack, 0xffffffffffffffd8, 2), (const, 0x12f, 4)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (const, 0x12f, 4) | inferred |
| 423 | 0x7da43c | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x12f, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x12f, 4) | inferred |
| 424 | 0x7da43c | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x12f, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x12f, 4) | inferred |
| 425 | 0x7da43c | (ram, 0x985d9c, 4) = indirect((ram, 0x985d9c, 4), (const, 0x12f, 4)) | (ram, 0x985d9c, 4) | (ram, 0x985d9c, 4), (const, 0x12f, 4) | inferred |
| 426 | 0x7da43c | (ram, 0x98eb98, 4) = indirect((ram, 0x98eb98, 4), (const, 0x12f, 4)) | (ram, 0x98eb98, 4) | (ram, 0x98eb98, 4), (const, 0x12f, 4) | inferred |
| 427 | 0x7da43c | (ram, 0x98ec38, 4) = indirect((ram, 0x98ec38, 4), (const, 0x12f, 4)) | (ram, 0x98ec38, 4) | (ram, 0x98ec38, 4), (const, 0x12f, 4) | inferred |
| 428 | 0x7da43c | (ram, 0x98ec3c, 4) = indirect((ram, 0x98ec3c, 4), (const, 0x12f, 4)) | (ram, 0x98ec3c, 4) | (ram, 0x98ec3c, 4), (const, 0x12f, 4) | inferred |
| 429 | 0x7da43c | (ram, 0x98ec40, 4) = indirect((ram, 0x98ec40, 4), (const, 0x12f, 4)) | (ram, 0x98ec40, 4) | (ram, 0x98ec40, 4), (const, 0x12f, 4) | inferred |
| 430 | 0x7da43c | (ram, 0x98ec44, 4) = indirect((ram, 0x98ec44, 4), (const, 0x12f, 4)) | (ram, 0x98ec44, 4) | (ram, 0x98ec44, 4), (const, 0x12f, 4) | inferred |
| 431 | 0x7da43c | (ram, 0x98ec48, 4) = indirect((ram, 0x98ec48, 4), (const, 0x12f, 4)) | (ram, 0x98ec48, 4) | (ram, 0x98ec48, 4), (const, 0x12f, 4) | inferred |
| 432 | 0x7da43c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x12f, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x12f, 4) | inferred |
| 433 | 0x7da43c | (ram, 0x9bedc8, 4) = indirect((ram, 0x9bedc8, 4), (const, 0x12f, 4)) | (ram, 0x9bedc8, 4) | (ram, 0x9bedc8, 4), (const, 0x12f, 4) | inferred |
| 434 | 0x7da43c | (ram, 0x9beeb8, 4) = indirect((ram, 0x9beeb8, 4), (const, 0x12f, 4)) | (ram, 0x9beeb8, 4) | (ram, 0x9beeb8, 4), (const, 0x12f, 4) | inferred |
| 435 | 0x7da43c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x12f, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x12f, 4) | inferred |
| 436 | 0x7da43c | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x12f, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x12f, 4) | inferred |
| 437 | 0x7da43c | (ram, 0xcd7640, 4) = indirect((ram, 0xcd7640, 4), (const, 0x12f, 4)) | (ram, 0xcd7640, 4) | (ram, 0xcd7640, 4), (const, 0x12f, 4) | inferred |
| 438 | 0x7da43c | (ram, 0xcd7644, 4) = indirect((ram, 0xcd7644, 4), (const, 0x12f, 4)) | (ram, 0xcd7644, 4) | (ram, 0xcd7644, 4), (const, 0x12f, 4) | inferred |
| 439 | 0x7da43c | (ram, 0xcd7648, 4) = indirect((ram, 0xcd7648, 4), (const, 0x12f, 4)) | (ram, 0xcd7648, 4) | (ram, 0xcd7648, 4), (const, 0x12f, 4) | inferred |
| 440 | 0x7da43c | (ram, 0xcd764c, 4) = indirect((ram, 0xcd764c, 4), (const, 0x12f, 4)) | (ram, 0xcd764c, 4) | (ram, 0xcd764c, 4), (const, 0x12f, 4) | inferred |
| 441 | 0x7da43c | (ram, 0xcd7650, 4) = indirect((ram, 0xcd7650, 4), (const, 0x12f, 4)) | (ram, 0xcd7650, 4) | (ram, 0xcd7650, 4), (const, 0x12f, 4) | inferred |
| 442 | 0x7da43c | (ram, 0xcd7654, 4) = indirect((ram, 0xcd7654, 4), (const, 0x12f, 4)) | (ram, 0xcd7654, 4) | (ram, 0xcd7654, 4), (const, 0x12f, 4) | inferred |
| 443 | 0x7da43c | (ram, 0xcd7658, 4) = indirect((ram, 0xcd7658, 4), (const, 0x12f, 4)) | (ram, 0xcd7658, 4) | (ram, 0xcd7658, 4), (const, 0x12f, 4) | inferred |
| 444 | 0x7da43c | (ram, 0xcd765c, 4) = indirect((ram, 0xcd765c, 4), (const, 0x12f, 4)) | (ram, 0xcd765c, 4) | (ram, 0xcd765c, 4), (const, 0x12f, 4) | inferred |
| 445 | 0x7da43c | (ram, 0xcd7674, 16) = indirect((ram, 0xcd7674, 16), (const, 0x12f, 4)) | (ram, 0xcd7674, 16) | (ram, 0xcd7674, 16), (const, 0x12f, 4) | inferred |
| 446 | 0x7da43c | (ram, 0xcd7684, 8) = indirect((ram, 0xcd7684, 8), (const, 0x12f, 4)) | (ram, 0xcd7684, 8) | (ram, 0xcd7684, 8), (const, 0x12f, 4) | inferred |
| 447 | 0x7da43c | (ram, 0xcd768c, 8) = indirect((ram, 0xcd768c, 8), (const, 0x12f, 4)) | (ram, 0xcd768c, 8) | (ram, 0xcd768c, 8), (const, 0x12f, 4) | inferred |
| 448 | 0x7da43c | (ram, 0xcd7694, 8) = indirect((ram, 0xcd7694, 8), (const, 0x12f, 4)) | (ram, 0xcd7694, 8) | (ram, 0xcd7694, 8), (const, 0x12f, 4) | inferred |
| 449 | 0x7da43c | (ram, 0xcd769c, 8) = indirect((ram, 0xcd769c, 8), (const, 0x12f, 4)) | (ram, 0xcd769c, 8) | (ram, 0xcd769c, 8), (const, 0x12f, 4) | inferred |
| 450 | 0x7da43c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x12f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x12f, 4) | inferred |
| 451 | 0x7da43c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x12f, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x12f, 4) | inferred |
| 452 | 0x7da43c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x12f, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x12f, 4) | inferred |
| 453 | 0x7da43c | (ram, 0xdea6a3, 1) = indirect((ram, 0xdea6a3, 1), (const, 0x12f, 4)) | (ram, 0xdea6a3, 1) | (ram, 0xdea6a3, 1), (const, 0x12f, 4) | inferred |
| 454 | 0x7da43c | (ram, 0xdea6a4, 1) = indirect((ram, 0xdea6a4, 1), (const, 0x12f, 4)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (const, 0x12f, 4) | inferred |
| 455 | 0x7da43c | (ram, 0xdea6ac, 4) = indirect((ram, 0xdea6ac, 4), (const, 0x12f, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (const, 0x12f, 4) | inferred |
| 456 | 0x7da43c | (ram, 0xdea6b0, 4) = indirect((ram, 0xdea6b0, 4), (const, 0x12f, 4)) | (ram, 0xdea6b0, 4) | (ram, 0xdea6b0, 4), (const, 0x12f, 4) | inferred |
| 457 | 0x7da43c | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0x12f, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0x12f, 4) | inferred |
| 458 | 0x7da43c | (ram, 0xdea6d8, 1) = indirect((ram, 0xdea6d8, 1), (const, 0x12f, 4)) | (ram, 0xdea6d8, 1) | (ram, 0xdea6d8, 1), (const, 0x12f, 4) | inferred |
| 459 | 0x7da43c | (ram, 0xdea6dc, 4) = indirect((ram, 0xdea6dc, 4), (const, 0x12f, 4)) | (ram, 0xdea6dc, 4) | (ram, 0xdea6dc, 4), (const, 0x12f, 4) | inferred |
| 460 | 0x7da43c | (ram, 0xdea6e0, 1) = indirect((ram, 0xdea6e0, 1), (const, 0x12f, 4)) | (ram, 0xdea6e0, 1) | (ram, 0xdea6e0, 1), (const, 0x12f, 4) | inferred |
| 461 | 0x7da43c | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x12f, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x12f, 4) | inferred |
| 462 | 0x7da444 | (register, 0x5000, 4) = (ram, 0x31bca0, 8)((unique, 0x1000050c, 8), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x31bca0, 8), (unique, 0x1000050c, 8), (const, 0x0, 1) | inferred |
| 463 | 0x7da444 | (ram, 0xdea7ac, 4) = indirect((ram, 0xdea7ac, 4), (const, 0x133, 4)) | (ram, 0xdea7ac, 4) | (ram, 0xdea7ac, 4), (const, 0x133, 4) | inferred |
| 464 | 0x7da444 | (ram, 0xdea7b0, 1) = indirect((ram, 0xdea7b0, 1), (const, 0x133, 4)) | (ram, 0xdea7b0, 1) | (ram, 0xdea7b0, 1), (const, 0x133, 4) | inferred |
| 465 | 0x7da444 | (ram, 0xdea7b8, 4) = indirect((ram, 0xdea7b8, 4), (const, 0x133, 4)) | (ram, 0xdea7b8, 4) | (ram, 0xdea7b8, 4), (const, 0x133, 4) | inferred |
| 466 | 0x7da444 | (ram, 0xdea7bc, 4) = indirect((ram, 0xdea7bc, 4), (const, 0x133, 4)) | (ram, 0xdea7bc, 4) | (ram, 0xdea7bc, 4), (const, 0x133, 4) | inferred |
| 467 | 0x7da444 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x133, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x133, 4) | inferred |
| 468 | 0x7da444 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x133, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x133, 4) | inferred |
| 469 | 0x7da444 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x133, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x133, 4) | inferred |
| 470 | 0x7da444 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x133, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x133, 4) | inferred |
| 471 | 0x7da444 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x133, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x133, 4) | inferred |
| 472 | 0x7da444 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x133, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x133, 4) | inferred |
| 473 | 0x7da444 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x133, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x133, 4) | inferred |
| 474 | 0x7da444 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x133, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x133, 4) | inferred |
| 475 | 0x7da444 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x133, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x133, 4) | inferred |
| 476 | 0x7da444 | (stack, 0xffffffffffffffd8, 2) = indirect((stack, 0xffffffffffffffd8, 2), (const, 0x133, 4)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (const, 0x133, 4) | inferred |
| 477 | 0x7da444 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x133, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x133, 4) | inferred |
| 478 | 0x7da444 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x133, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x133, 4) | inferred |
| 479 | 0x7da444 | (ram, 0x985d9c, 4) = indirect((ram, 0x985d9c, 4), (const, 0x133, 4)) | (ram, 0x985d9c, 4) | (ram, 0x985d9c, 4), (const, 0x133, 4) | inferred |
| 480 | 0x7da444 | (ram, 0x98eb98, 4) = indirect((ram, 0x98eb98, 4), (const, 0x133, 4)) | (ram, 0x98eb98, 4) | (ram, 0x98eb98, 4), (const, 0x133, 4) | inferred |
| 481 | 0x7da444 | (ram, 0x98ec38, 4) = indirect((ram, 0x98ec38, 4), (const, 0x133, 4)) | (ram, 0x98ec38, 4) | (ram, 0x98ec38, 4), (const, 0x133, 4) | inferred |
| 482 | 0x7da444 | (ram, 0x98ec3c, 4) = indirect((ram, 0x98ec3c, 4), (const, 0x133, 4)) | (ram, 0x98ec3c, 4) | (ram, 0x98ec3c, 4), (const, 0x133, 4) | inferred |
| 483 | 0x7da444 | (ram, 0x98ec40, 4) = indirect((ram, 0x98ec40, 4), (const, 0x133, 4)) | (ram, 0x98ec40, 4) | (ram, 0x98ec40, 4), (const, 0x133, 4) | inferred |
| 484 | 0x7da444 | (ram, 0x98ec44, 4) = indirect((ram, 0x98ec44, 4), (const, 0x133, 4)) | (ram, 0x98ec44, 4) | (ram, 0x98ec44, 4), (const, 0x133, 4) | inferred |
| 485 | 0x7da444 | (ram, 0x98ec48, 4) = indirect((ram, 0x98ec48, 4), (const, 0x133, 4)) | (ram, 0x98ec48, 4) | (ram, 0x98ec48, 4), (const, 0x133, 4) | inferred |
| 486 | 0x7da444 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x133, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x133, 4) | inferred |
| 487 | 0x7da444 | (ram, 0x9bedc8, 4) = indirect((ram, 0x9bedc8, 4), (const, 0x133, 4)) | (ram, 0x9bedc8, 4) | (ram, 0x9bedc8, 4), (const, 0x133, 4) | inferred |
| 488 | 0x7da444 | (ram, 0x9beeb8, 4) = indirect((ram, 0x9beeb8, 4), (const, 0x133, 4)) | (ram, 0x9beeb8, 4) | (ram, 0x9beeb8, 4), (const, 0x133, 4) | inferred |
| 489 | 0x7da444 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x133, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x133, 4) | inferred |
| 490 | 0x7da444 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x133, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x133, 4) | inferred |
| 491 | 0x7da444 | (ram, 0xcd7640, 4) = indirect((ram, 0xcd7640, 4), (const, 0x133, 4)) | (ram, 0xcd7640, 4) | (ram, 0xcd7640, 4), (const, 0x133, 4) | inferred |
| 492 | 0x7da444 | (ram, 0xcd7644, 4) = indirect((ram, 0xcd7644, 4), (const, 0x133, 4)) | (ram, 0xcd7644, 4) | (ram, 0xcd7644, 4), (const, 0x133, 4) | inferred |
| 493 | 0x7da444 | (ram, 0xcd7648, 4) = indirect((ram, 0xcd7648, 4), (const, 0x133, 4)) | (ram, 0xcd7648, 4) | (ram, 0xcd7648, 4), (const, 0x133, 4) | inferred |
| 494 | 0x7da444 | (ram, 0xcd764c, 4) = indirect((ram, 0xcd764c, 4), (const, 0x133, 4)) | (ram, 0xcd764c, 4) | (ram, 0xcd764c, 4), (const, 0x133, 4) | inferred |
| 495 | 0x7da444 | (ram, 0xcd7650, 4) = indirect((ram, 0xcd7650, 4), (const, 0x133, 4)) | (ram, 0xcd7650, 4) | (ram, 0xcd7650, 4), (const, 0x133, 4) | inferred |
| 496 | 0x7da444 | (ram, 0xcd7654, 4) = indirect((ram, 0xcd7654, 4), (const, 0x133, 4)) | (ram, 0xcd7654, 4) | (ram, 0xcd7654, 4), (const, 0x133, 4) | inferred |
| 497 | 0x7da444 | (ram, 0xcd7658, 4) = indirect((ram, 0xcd7658, 4), (const, 0x133, 4)) | (ram, 0xcd7658, 4) | (ram, 0xcd7658, 4), (const, 0x133, 4) | inferred |
| 498 | 0x7da444 | (ram, 0xcd765c, 4) = indirect((ram, 0xcd765c, 4), (const, 0x133, 4)) | (ram, 0xcd765c, 4) | (ram, 0xcd765c, 4), (const, 0x133, 4) | inferred |
| 499 | 0x7da444 | (ram, 0xcd7674, 16) = indirect((ram, 0xcd7674, 16), (const, 0x133, 4)) | (ram, 0xcd7674, 16) | (ram, 0xcd7674, 16), (const, 0x133, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined2 | local | 0 | 0 | 0 |
| -118 | local_76 | undefined1 | local | 0 | 0 | 0 |
| -117 | local_75 | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined2 | local | 0 | 0 | 0 |
| -38 | local_26 | undefined1 | local | 0 | 0 | 0 |
| -37 | local_25 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 94 | **Edges:** 146

```mermaid
flowchart TD
    BB0["Block 0\n0x7da2b8\n0x7da2f8"]
    BB1["Block 1\n0x7da2fc\n0x7da308"]
    BB2["Block 2\n0x7da30c\n0x7da328"]
    BB3["Block 3\n0x7da32c\n0x7da378"]
    BB4["Block 4\n0x7da37c\n0x7da390"]
    BB5["Block 5\n0x7da394\n0x7da3a0"]
    BB6["Block 6\n0x7da3c8\n0x7da3d0"]
    BB7["Block 7\n0x7da3a4\n0x7da3c4"]
    BB8["Block 8\n0x7da3d4\n0x7da418"]
    BB9["Block 9\n0x7da4c4\n0x7da4c4"]
    BB10["Block 10\n0x7da41c\n0x7da46c"]
    BB11["Block 11\n0x7da470\n0x7da47c"]
    BB12["Block 12\n0x7da47c\n0x7da47c"]
    BB13["Block 13\n0x7da480\n0x7da480"]
    BB14["Block 14\n0x7da484\n0x7da498"]
    BB15["Block 15\n0x7da49c\n0x7da4a0"]
    BB16["Block 16\n0x7da4a4\n0x7da4c0"]
    BB17["Block 17\n0x7da4c8\n0x7da4f0"]
    BB18["Block 18\n0x7da4f4\n0x7da4fc"]
    BB19["Block 19\n0x7da500\n0x7da508"]
    BB20["Block 20\n0x7da50c\n0x7da50c"]
    BB21["Block 21\n0x7da510\n0x7da528"]
    BB22["Block 22\n0x7da52c\n0x7da534"]
    BB23["Block 23\n0x7da538\n0x7da540"]
    BB24["Block 24\n0x7da544\n0x7da544"]
    BB25["Block 25\n0x7da548\n0x7da560"]
    BB26["Block 26\n0x7da564\n0x7da56c"]
    BB27["Block 27\n0x7da570\n0x7da578"]
    BB28["Block 28\n0x7da57c\n0x7da57c"]
    BB29["Block 29\n0x7da580\n0x7da5a8"]
    BB30["Block 30\n0x7da5ac\n0x7da5b4"]
    BB31["Block 31\n0x7da5b8\n0x7da5c0"]
    BB32["Block 32\n0x7da5c4\n0x7da5c4"]
    BB33["Block 33\n0x7da5c8\n0x7da5e0"]
    BB34["Block 34\n0x7da5e4\n0x7da5ec"]
    BB35["Block 35\n0x7da5f0\n0x7da5f8"]
    BB36["Block 36\n0x7da5fc\n0x7da5fc"]
    BB37["Block 37\n0x7da600\n0x7da618"]
    BB38["Block 38\n0x7da61c\n0x7da624"]
    BB39["Block 39\n0x7da628\n0x7da630"]
    BB40["Block 40\n0x7da634\n0x7da634"]
    BB41["Block 41\n0x7da638\n0x7da70c"]
    BB42["Block 42\n0x7da710\n0x7da714"]
    BB43["Block 43\n0x7da718\n0x7da7a4"]
    BB44["Block 44\n0x7da7a8\n0x7da7d4"]
    BB45["Block 45\n0x7da7e4\n0x7da7f0"]
    BB46["Block 46\n0x7dacd4\n0x7dace8"]
    BB47["Block 47\n0x7dacec\n0x7dacec"]
    BB48["Block 48\n0x7dad28\n0x7dad44"]
    BB49["Block 49\n0x7dad44\n0x7dad44"]
    BB50["Block 50\n0x7dacf8\n0x7dacf8"]
    BB51["Block 51\n0x7dacf8\n0x7dacf8"]
    BB52["Block 52\n0x7dad54\n0x7dad6c"]
    BB53["Block 53\n0x7da7f4\n0x7da7f8"]
    BB54["Block 54\n0x7da7fc\n0x7da80c"]
    BB55["Block 55\n0x7da810\n0x7da814"]
    BB56["Block 56\n0x7da818\n0x7da81c"]
    BB57["Block 57\n0x7da820\n0x7da8b4"]
    BB58["Block 58\n0x7da8b8\n0x7da8c4"]
    BB59["Block 59\n0x7dad00\n0x7dad10"]
    BB60["Block 60\n0x7dad14\n0x7dad14"]
    BB61["Block 61\n0x7dad70\n0x7dad8c"]
    BB62["Block 62\n0x7dad8c\n0x7dad8c"]
    BB63["Block 63\n0x7dad90\n0x7dad98"]
    BB64["Block 64\n0x7dad98\n0x7dad98"]
    BB65["Block 65\n0x7dad9c\n0x7dadb8"]
    BB66["Block 66\n0x7da8c8\n0x7da8cc"]
    BB67["Block 67\n0x7da8d0\n0x7da8e0"]
    BB68["Block 68\n0x7da8e4\n0x7da8e8"]
    BB69["Block 69\n0x7da8ec\n0x7da8f0"]
    BB70["Block 70\n0x7da8f4\n0x7da97c"]
    BB71["Block 71\n0x7dadb8\n0x7dadb8"]
    BB72["Block 72\n0x7da988\n0x7da9d0"]
    BB73["Block 73\n0x7da7d8\n0x7da7e0"]
    BB74["Block 74\n0x7da9d4\n0x7da9e0"]
    BB75["Block 75\n0x7da9e4\n0x7da9e4"]
    BB76["Block 76\n0x7da9e8\n0x7da9f8"]
    BB77["Block 77\n0x7da9fc\n0x7daa10"]
    BB78["Block 78\n0x7daab4\n0x7daadc"]
    BB79["Block 79\n0x7daa14\n0x7daab0"]
    BB80["Block 80\n0x7daae4\n0x7daaf0"]
    BB81["Block 81\n0x7dab08\n0x7dab14"]
    BB82["Block 82\n0x7daaf4\n0x7dab04"]
    BB83["Block 83\n0x7dab18\n0x7dab3c"]
    BB84["Block 84\n0x7dab3c\n0x7dab3c"]
    BB85["Block 85\n0x7dab40\n0x7dab64"]
    BB86["Block 86\n0x7dab68\n0x7dab88"]
    BB87["Block 87\n0x7dab8c\n0x7dab90"]
    BB88["Block 88\n0x7dac44\n0x7dac48"]
    BB89["Block 89\n0x7dab94\n0x7dac40"]
    BB90["Block 90\n0x7dac4c\n0x7dac54"]
    BB91["Block 91\n0x7dac90\n0x7dacb8"]
    BB92["Block 92\n0x7dac58\n0x7dac8c"]
    BB93["Block 93\n0x7dacbc\n0x7dacd0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB17
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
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
    BB44 -->|"branch false"| BB73
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB53
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB58
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB58
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB58
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB66
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB71
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB71
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB71
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB74
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB74
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB80
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB86
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB88
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB90
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB92
    BB91 -->|"fallthrough"| BB93
    BB92 -->|"fallthrough"| BB93
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7da2b8 | 0x7da2f8 | 0 | 2 |
| 1 | 0x7da2fc | 0x7da308 | 1 | 2 |
| 2 | 0x7da30c | 0x7da328 | 1 | 1 |
| 3 | 0x7da32c | 0x7da378 | 3 | 2 |
| 4 | 0x7da37c | 0x7da390 | 1 | 1 |
| 5 | 0x7da394 | 0x7da3a0 | 2 | 2 |
| 6 | 0x7da3c8 | 0x7da3d0 | 1 | 1 |
| 7 | 0x7da3a4 | 0x7da3c4 | 1 | 1 |
| 8 | 0x7da3d4 | 0x7da418 | 2 | 2 |
| 9 | 0x7da4c4 | 0x7da4c4 | 1 | 1 |
| 10 | 0x7da41c | 0x7da46c | 1 | 2 |
| 11 | 0x7da470 | 0x7da47c | 1 | 2 |
| 12 | 0x7da47c | 0x7da47c | 1 | 1 |
| 13 | 0x7da480 | 0x7da480 | 2 | 1 |
| 14 | 0x7da484 | 0x7da498 | 2 | 2 |
| 15 | 0x7da49c | 0x7da4a0 | 1 | 1 |
| 16 | 0x7da4a4 | 0x7da4c0 | 2 | 1 |
| 17 | 0x7da4c8 | 0x7da4f0 | 2 | 2 |
| 18 | 0x7da4f4 | 0x7da4fc | 1 | 2 |
| 19 | 0x7da500 | 0x7da508 | 2 | 2 |
| 20 | 0x7da50c | 0x7da50c | 1 | 1 |
| 21 | 0x7da510 | 0x7da528 | 3 | 2 |
| 22 | 0x7da52c | 0x7da534 | 1 | 2 |
| 23 | 0x7da538 | 0x7da540 | 2 | 2 |
| 24 | 0x7da544 | 0x7da544 | 1 | 1 |
| 25 | 0x7da548 | 0x7da560 | 3 | 2 |
| 26 | 0x7da564 | 0x7da56c | 1 | 2 |
| 27 | 0x7da570 | 0x7da578 | 2 | 2 |
| 28 | 0x7da57c | 0x7da57c | 1 | 1 |
| 29 | 0x7da580 | 0x7da5a8 | 3 | 2 |
| 30 | 0x7da5ac | 0x7da5b4 | 1 | 2 |
| 31 | 0x7da5b8 | 0x7da5c0 | 2 | 2 |
| 32 | 0x7da5c4 | 0x7da5c4 | 1 | 1 |
| 33 | 0x7da5c8 | 0x7da5e0 | 3 | 2 |
| 34 | 0x7da5e4 | 0x7da5ec | 1 | 2 |
| 35 | 0x7da5f0 | 0x7da5f8 | 2 | 2 |
| 36 | 0x7da5fc | 0x7da5fc | 1 | 1 |
| 37 | 0x7da600 | 0x7da618 | 3 | 2 |
| 38 | 0x7da61c | 0x7da624 | 1 | 2 |
| 39 | 0x7da628 | 0x7da630 | 2 | 2 |
| 40 | 0x7da634 | 0x7da634 | 1 | 1 |
| 41 | 0x7da638 | 0x7da70c | 3 | 2 |
| 42 | 0x7da710 | 0x7da714 | 1 | 2 |
| 43 | 0x7da718 | 0x7da7a4 | 1 | 1 |
| 44 | 0x7da7a8 | 0x7da7d4 | 3 | 2 |
| 45 | 0x7da7e4 | 0x7da7f0 | 1 | 2 |
| 46 | 0x7dacd4 | 0x7dace8 | 1 | 2 |
| 47 | 0x7dacec | 0x7dacec | 1 | 2 |
| 48 | 0x7dad28 | 0x7dad44 | 1 | 1 |
| 49 | 0x7dad44 | 0x7dad44 | 2 | 2 |
| 50 | 0x7dacf8 | 0x7dacf8 | 1 | 1 |
| 51 | 0x7dacf8 | 0x7dacf8 | 2 | 2 |
| 52 | 0x7dad54 | 0x7dad6c | 1 | 1 |
| 53 | 0x7da7f4 | 0x7da7f8 | 1 | 2 |
| 54 | 0x7da7fc | 0x7da80c | 1 | 1 |
| 55 | 0x7da810 | 0x7da814 | 2 | 2 |
| 56 | 0x7da818 | 0x7da81c | 1 | 1 |
| 57 | 0x7da820 | 0x7da8b4 | 2 | 1 |
| 58 | 0x7da8b8 | 0x7da8c4 | 4 | 2 |
| 59 | 0x7dad00 | 0x7dad10 | 1 | 2 |
| 60 | 0x7dad14 | 0x7dad14 | 1 | 2 |
| 61 | 0x7dad70 | 0x7dad8c | 1 | 1 |
| 62 | 0x7dad8c | 0x7dad8c | 2 | 2 |
| 63 | 0x7dad90 | 0x7dad98 | 1 | 1 |
| 64 | 0x7dad98 | 0x7dad98 | 2 | 2 |
| 65 | 0x7dad9c | 0x7dadb8 | 1 | 1 |
| 66 | 0x7da8c8 | 0x7da8cc | 1 | 2 |
| 67 | 0x7da8d0 | 0x7da8e0 | 1 | 1 |
| 68 | 0x7da8e4 | 0x7da8e8 | 2 | 2 |
| 69 | 0x7da8ec | 0x7da8f0 | 1 | 1 |
| 70 | 0x7da8f4 | 0x7da97c | 2 | 1 |
| 71 | 0x7dadb8 | 0x7dadb8 | 4 | 2 |
| 72 | 0x7da988 | 0x7da9d0 | 1 | 1 |
| 73 | 0x7da7d8 | 0x7da7e0 | 1 | 1 |
| 74 | 0x7da9d4 | 0x7da9e0 | 3 | 2 |
| 75 | 0x7da9e4 | 0x7da9e4 | 1 | 1 |
| 76 | 0x7da9e8 | 0x7da9f8 | 2 | 2 |
| 77 | 0x7da9fc | 0x7daa10 | 1 | 2 |
| 78 | 0x7daab4 | 0x7daadc | 1 | 1 |
| 79 | 0x7daa14 | 0x7daab0 | 1 | 1 |
| 80 | 0x7daae4 | 0x7daaf0 | 3 | 2 |
| 81 | 0x7dab08 | 0x7dab14 | 1 | 2 |
| 82 | 0x7daaf4 | 0x7dab04 | 1 | 1 |
| 83 | 0x7dab18 | 0x7dab3c | 2 | 2 |
| 84 | 0x7dab3c | 0x7dab3c | 1 | 1 |
| 85 | 0x7dab40 | 0x7dab64 | 2 | 1 |
| 86 | 0x7dab68 | 0x7dab88 | 2 | 2 |
| 87 | 0x7dab8c | 0x7dab90 | 1 | 2 |
| 88 | 0x7dac44 | 0x7dac48 | 2 | 1 |
| 89 | 0x7dab94 | 0x7dac40 | 1 | 1 |
| 90 | 0x7dac4c | 0x7dac54 | 2 | 2 |
| 91 | 0x7dac90 | 0x7dacb8 | 1 | 1 |
| 92 | 0x7dac58 | 0x7dac8c | 1 | 1 |
| 93 | 0x7dacbc | 0x7dacd0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 94 | **Edges:** 149

```mermaid
flowchart TD
    BB0["Block 0\n0x7da2b8\n0x7da2fb"]
    BB1["Block 1\n0x7da2fc\n0x7da30b"]
    BB2["Block 2\n0x7da30c\n0x7da32b"]
    BB3["Block 3\n0x7da32c\n0x7da37b"]
    BB4["Block 4\n0x7da37c\n0x7da393"]
    BB5["Block 5\n0x7da394\n0x7da3a3"]
    BB6["Block 6\n0x7da3a4\n0x7da3c7"]
    BB7["Block 7\n0x7da3c8\n0x7da3d3"]
    BB8["Block 8\n0x7da3d4\n0x7da41b"]
    BB9["Block 9\n0x7da41c\n0x7da46f"]
    BB10["Block 10\n0x7da470\n0x7da483"]
    BB11["Block 11\n0x7da484\n0x7da49b"]
    BB12["Block 12\n0x7da49c\n0x7da4a3"]
    BB13["Block 13\n0x7da4a4\n0x7da4c3"]
    BB14["Block 14\n0x7da4c4\n0x7da4c7"]
    BB15["Block 15\n0x7da4c8\n0x7da4f3"]
    BB16["Block 16\n0x7da4f4\n0x7da4ff"]
    BB17["Block 17\n0x7da500\n0x7da50b"]
    BB18["Block 18\n0x7da50c\n0x7da50f"]
    BB19["Block 19\n0x7da510\n0x7da52b"]
    BB20["Block 20\n0x7da52c\n0x7da537"]
    BB21["Block 21\n0x7da538\n0x7da543"]
    BB22["Block 22\n0x7da544\n0x7da547"]
    BB23["Block 23\n0x7da548\n0x7da563"]
    BB24["Block 24\n0x7da564\n0x7da56f"]
    BB25["Block 25\n0x7da570\n0x7da57b"]
    BB26["Block 26\n0x7da57c\n0x7da57f"]
    BB27["Block 27\n0x7da580\n0x7da5ab"]
    BB28["Block 28\n0x7da5ac\n0x7da5b7"]
    BB29["Block 29\n0x7da5b8\n0x7da5c3"]
    BB30["Block 30\n0x7da5c4\n0x7da5c7"]
    BB31["Block 31\n0x7da5c8\n0x7da5e3"]
    BB32["Block 32\n0x7da5e4\n0x7da5ef"]
    BB33["Block 33\n0x7da5f0\n0x7da5fb"]
    BB34["Block 34\n0x7da5fc\n0x7da5ff"]
    BB35["Block 35\n0x7da600\n0x7da61b"]
    BB36["Block 36\n0x7da61c\n0x7da627"]
    BB37["Block 37\n0x7da628\n0x7da633"]
    BB38["Block 38\n0x7da634\n0x7da637"]
    BB39["Block 39\n0x7da638\n0x7da70f"]
    BB40["Block 40\n0x7da710\n0x7da717"]
    BB41["Block 41\n0x7da718\n0x7da7a7"]
    BB42["Block 42\n0x7da7a8\n0x7da7d7"]
    BB43["Block 43\n0x7da7d8\n0x7da7e3"]
    BB44["Block 44\n0x7da7e4\n0x7da7f3"]
    BB45["Block 45\n0x7da7f4\n0x7da7fb"]
    BB46["Block 46\n0x7da7fc\n0x7da80f"]
    BB47["Block 47\n0x7da810\n0x7da817"]
    BB48["Block 48\n0x7da818\n0x7da81f"]
    BB49["Block 49\n0x7da820\n0x7da8b7"]
    BB50["Block 50\n0x7da8b8\n0x7da8c7"]
    BB51["Block 51\n0x7da8c8\n0x7da8cf"]
    BB52["Block 52\n0x7da8d0\n0x7da8e3"]
    BB53["Block 53\n0x7da8e4\n0x7da8eb"]
    BB54["Block 54\n0x7da8ec\n0x7da8f3"]
    BB55["Block 55\n0x7da8f4\n0x7da97f"]
    BB56["Block 56\n0x7da980\n0x7da987"]
    BB57["Block 57\n0x7da988\n0x7da9d3"]
    BB58["Block 58\n0x7da9d4\n0x7da9e3"]
    BB59["Block 59\n0x7da9e4\n0x7da9e7"]
    BB60["Block 60\n0x7da9e8\n0x7da9fb"]
    BB61["Block 61\n0x7da9fc\n0x7daa13"]
    BB62["Block 62\n0x7daa14\n0x7daab3"]
    BB63["Block 63\n0x7daab4\n0x7daadf"]
    BB64["Block 64\n0x7daae0\n0x7daae3"]
    BB65["Block 65\n0x7daae4\n0x7daaf3"]
    BB66["Block 66\n0x7daaf4\n0x7dab07"]
    BB67["Block 67\n0x7dab08\n0x7dab17"]
    BB68["Block 68\n0x7dab18\n0x7dab67"]
    BB69["Block 69\n0x7dab68\n0x7dab8b"]
    BB70["Block 70\n0x7dab8c\n0x7dab93"]
    BB71["Block 71\n0x7dab94\n0x7dac43"]
    BB72["Block 72\n0x7dac44\n0x7dac4b"]
    BB73["Block 73\n0x7dac4c\n0x7dac57"]
    BB74["Block 74\n0x7dac58\n0x7dac8f"]
    BB75["Block 75\n0x7dac90\n0x7dacbb"]
    BB76["Block 76\n0x7dacbc\n0x7dacd3"]
    BB77["Block 77\n0x7dacd4\n0x7daceb"]
    BB78["Block 78\n0x7dacec\n0x7dacef"]
    BB79["Block 79\n0x7dacf0\n0x7dacf7"]
    BB80["Block 80\n0x7dacf8\n0x7dacfb"]
    BB81["Block 81\n0x7dacfc\n0x7dacff"]
    BB82["Block 82\n0x7dad00\n0x7dad13"]
    BB83["Block 83\n0x7dad14\n0x7dad17"]
    BB84["Block 84\n0x7dad18\n0x7dad1f"]
    BB85["Block 85\n0x7dad20\n0x7dad23"]
    BB86["Block 86\n0x7dad24\n0x7dad27"]
    BB87["Block 87\n0x7dad28\n0x7dad47"]
    BB88["Block 88\n0x7dad48\n0x7dad53"]
    BB89["Block 89\n0x7dad54\n0x7dad6f"]
    BB90["Block 90\n0x7dad70\n0x7dad8f"]
    BB91["Block 91\n0x7dad90\n0x7dad9b"]
    BB92["Block 92\n0x7dad9c\n0x7dadbb"]
    BB93["Block 93\n0x7dadbc\n0x7dadbf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB58
    BB44 -->|"CONDITIONAL JUMP"| BB77
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB82
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB65
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB64
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB68
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB72
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB73
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB76
    BB75 -->|"FALL THROUGH"| BB76
    BB77 -->|"CONDITIONAL JUMP"| BB50
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB87
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB88
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB50
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB89
    BB82 -->|"CONDITIONAL JUMP"| BB56
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB90
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB91
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB56
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"UNCONDITIONAL JUMP"| BB92
    BB87 -->|"CONDITIONAL JUMP"| BB80
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB50
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"UNCONDITIONAL JUMP"| BB50
    BB90 -->|"CONDITIONAL JUMP"| BB85
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB56
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB57
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"UNCONDITIONAL JUMP"| BB58
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7da2b8 | 0x7da2fb | 17 |
| 1 | 0x7da2fc | 0x7da30b | 4 |
| 2 | 0x7da30c | 0x7da32b | 8 |
| 3 | 0x7da32c | 0x7da37b | 20 |
| 4 | 0x7da37c | 0x7da393 | 6 |
| 5 | 0x7da394 | 0x7da3a3 | 4 |
| 6 | 0x7da3a4 | 0x7da3c7 | 9 |
| 7 | 0x7da3c8 | 0x7da3d3 | 3 |
| 8 | 0x7da3d4 | 0x7da41b | 18 |
| 9 | 0x7da41c | 0x7da46f | 21 |
| 10 | 0x7da470 | 0x7da483 | 5 |
| 11 | 0x7da484 | 0x7da49b | 6 |
| 12 | 0x7da49c | 0x7da4a3 | 2 |
| 13 | 0x7da4a4 | 0x7da4c3 | 8 |
| 14 | 0x7da4c4 | 0x7da4c7 | 1 |
| 15 | 0x7da4c8 | 0x7da4f3 | 11 |
| 16 | 0x7da4f4 | 0x7da4ff | 3 |
| 17 | 0x7da500 | 0x7da50b | 3 |
| 18 | 0x7da50c | 0x7da50f | 1 |
| 19 | 0x7da510 | 0x7da52b | 7 |
| 20 | 0x7da52c | 0x7da537 | 3 |
| 21 | 0x7da538 | 0x7da543 | 3 |
| 22 | 0x7da544 | 0x7da547 | 1 |
| 23 | 0x7da548 | 0x7da563 | 7 |
| 24 | 0x7da564 | 0x7da56f | 3 |
| 25 | 0x7da570 | 0x7da57b | 3 |
| 26 | 0x7da57c | 0x7da57f | 1 |
| 27 | 0x7da580 | 0x7da5ab | 11 |
| 28 | 0x7da5ac | 0x7da5b7 | 3 |
| 29 | 0x7da5b8 | 0x7da5c3 | 3 |
| 30 | 0x7da5c4 | 0x7da5c7 | 1 |
| 31 | 0x7da5c8 | 0x7da5e3 | 7 |
| 32 | 0x7da5e4 | 0x7da5ef | 3 |
| 33 | 0x7da5f0 | 0x7da5fb | 3 |
| 34 | 0x7da5fc | 0x7da5ff | 1 |
| 35 | 0x7da600 | 0x7da61b | 7 |
| 36 | 0x7da61c | 0x7da627 | 3 |
| 37 | 0x7da628 | 0x7da633 | 3 |
| 38 | 0x7da634 | 0x7da637 | 1 |
| 39 | 0x7da638 | 0x7da70f | 54 |
| 40 | 0x7da710 | 0x7da717 | 2 |
| 41 | 0x7da718 | 0x7da7a7 | 36 |
| 42 | 0x7da7a8 | 0x7da7d7 | 12 |
| 43 | 0x7da7d8 | 0x7da7e3 | 3 |
| 44 | 0x7da7e4 | 0x7da7f3 | 4 |
| 45 | 0x7da7f4 | 0x7da7fb | 2 |
| 46 | 0x7da7fc | 0x7da80f | 5 |
| 47 | 0x7da810 | 0x7da817 | 2 |
| 48 | 0x7da818 | 0x7da81f | 2 |
| 49 | 0x7da820 | 0x7da8b7 | 38 |
| 50 | 0x7da8b8 | 0x7da8c7 | 4 |
| 51 | 0x7da8c8 | 0x7da8cf | 2 |
| 52 | 0x7da8d0 | 0x7da8e3 | 5 |
| 53 | 0x7da8e4 | 0x7da8eb | 2 |
| 54 | 0x7da8ec | 0x7da8f3 | 2 |
| 55 | 0x7da8f4 | 0x7da97f | 35 |
| 56 | 0x7da980 | 0x7da987 | 2 |
| 57 | 0x7da988 | 0x7da9d3 | 19 |
| 58 | 0x7da9d4 | 0x7da9e3 | 4 |
| 59 | 0x7da9e4 | 0x7da9e7 | 1 |
| 60 | 0x7da9e8 | 0x7da9fb | 5 |
| 61 | 0x7da9fc | 0x7daa13 | 6 |
| 62 | 0x7daa14 | 0x7daab3 | 40 |
| 63 | 0x7daab4 | 0x7daadf | 11 |
| 64 | 0x7daae0 | 0x7daae3 | 1 |
| 65 | 0x7daae4 | 0x7daaf3 | 4 |
| 66 | 0x7daaf4 | 0x7dab07 | 5 |
| 67 | 0x7dab08 | 0x7dab17 | 4 |
| 68 | 0x7dab18 | 0x7dab67 | 20 |
| 69 | 0x7dab68 | 0x7dab8b | 9 |
| 70 | 0x7dab8c | 0x7dab93 | 2 |
| 71 | 0x7dab94 | 0x7dac43 | 44 |
| 72 | 0x7dac44 | 0x7dac4b | 2 |
| 73 | 0x7dac4c | 0x7dac57 | 3 |
| 74 | 0x7dac58 | 0x7dac8f | 14 |
| 75 | 0x7dac90 | 0x7dacbb | 11 |
| 76 | 0x7dacbc | 0x7dacd3 | 6 |
| 77 | 0x7dacd4 | 0x7daceb | 6 |
| 78 | 0x7dacec | 0x7dacef | 1 |
| 79 | 0x7dacf0 | 0x7dacf7 | 2 |
| 80 | 0x7dacf8 | 0x7dacfb | 1 |
| 81 | 0x7dacfc | 0x7dacff | 1 |
| 82 | 0x7dad00 | 0x7dad13 | 5 |
| 83 | 0x7dad14 | 0x7dad17 | 1 |
| 84 | 0x7dad18 | 0x7dad1f | 2 |
| 85 | 0x7dad20 | 0x7dad23 | 1 |
| 86 | 0x7dad24 | 0x7dad27 | 1 |
| 87 | 0x7dad28 | 0x7dad47 | 8 |
| 88 | 0x7dad48 | 0x7dad53 | 3 |
| 89 | 0x7dad54 | 0x7dad6f | 7 |
| 90 | 0x7dad70 | 0x7dad8f | 8 |
| 91 | 0x7dad90 | 0x7dad9b | 3 |
| 92 | 0x7dad9c | 0x7dadbb | 8 |
| 93 | 0x7dadbc | 0x7dadbf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |
| 14 | 15 |
| 14 | 16 |
| 8 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 17 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 21 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 25 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 29 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 33 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 37 | 41 |
| 41 | 42 |
| 42 | 43 |
| 41 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 47 | 49 |
| 51 | 52 |
| 45 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 55 | 57 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 62 | 64 |
| 64 | 65 |
| 58 | 66 |
| 66 | 67 |
| 66 | 68 |
| 68 | 69 |
| 68 | 70 |
| 58 | 71 |
| 71 | 72 |
| 44 | 73 |
| 74 | 75 |
| 74 | 76 |
| 76 | 77 |
| 77 | 78 |
| 77 | 79 |
| 76 | 80 |
| 80 | 81 |
| 80 | 82 |
| 80 | 83 |
| 83 | 84 |
| 83 | 85 |
| 80 | 86 |
| 86 | 87 |
| 86 | 88 |
| 87 | 89 |
| 86 | 90 |
| 90 | 91 |
| 90 | 92 |
| 90 | 93 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31bca0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31bca0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x7da0b4, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x3317a0, 8) |
| call_arg | callee: (ram, 0x32a720, 8) |
| call_arg | callee: (ram, 0x31c4c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MobileRender["MobileRender"]
    MobileRender_caller["MobileRender"]
    MobileRender_caller --> MobileRender
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    MobileRender -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    MobileRender -->|"call"| __cxa_guard_release_callee
    CRGBA_callee["CRGBA"]
    MobileRender -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    MobileRender -->|"call"| CRGBA_callee
    FindPlayerPed_callee["FindPlayerPed"]
    MobileRender -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    MobileRender -->|"call"| FindPlayerPed_callee
    GetLightingFromCol_callee["GetLightingFromCol"]
    MobileRender -->|"call"| GetLightingFromCol_callee
    FindPlayerPed_callee["FindPlayerPed"]
    MobileRender -->|"call"| FindPlayerPed_callee
    GetLightingFromCol_callee["GetLightingFromCol"]
    MobileRender -->|"call"| GetLightingFromCol_callee
    None_callee[""]
    MobileRender -->|"call"| None_callee
    None_callee[""]
    MobileRender -->|"call"| None_callee
    None_callee[""]
    MobileRender -->|"call"| None_callee
    None_callee[""]
    MobileRender -->|"call"| None_callee
    None_callee[""]
    MobileRender -->|"call"| None_callee
    None_callee[""]
    MobileRender -->|"call"| None_callee
    CCTV_callee["CCTV"]
    MobileRender -->|"call"| CCTV_callee
    None_callee[""]
    MobileRender -->|"call"| None_callee
    None_callee[""]
    MobileRender -->|"call"| None_callee
    emu_SetAltRTContrast_callee["emu_SetAltRTContrast"]
    MobileRender -->|"call"| emu_SetAltRTContrast_callee
    emu_SetAltRTGrading_callee["emu_SetAltRTGrading"]
    MobileRender -->|"call"| emu_SetAltRTGrading_callee
    emu_SetAltBlurAmt_callee["emu_SetAltBlurAmt"]
    MobileRender -->|"call"| emu_SetAltBlurAmt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MobileRender` | `CPostEffects` | `0x323880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x7da304` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x7da328` | No | Yes | __cxa_guard_release |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7da348` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7da368` | No | Yes | CRGBA |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7da414` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7da43c` | No | Yes | FindPlayerPed |
| `GetLightingFromCol` | `CPhysical` | `0x31bca0` | `0x7da444` | No | Yes | GetLightingFromCol |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7da45c` | No | Yes | FindPlayerPed |
| `GetLightingFromCol` | `CPhysical` | `0x31bca0` | `0x7da464` | No | Yes | GetLightingFromCol |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7da4e0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7da51c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7da554` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7da59c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7da5d4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7da60c` | No | No |  |
| `CCTV` | `CPostEffects` | `0x7da0b4` | `0x7da9e4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7dab4c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7dabd0` | No | No |  |
| `emu_SetAltRTContrast` | `—` | `0x3317a0` | `0x7dac88` | No | Yes | emu_SetAltRTContrast |
| `emu_SetAltRTGrading` | `—` | `0x32a720` | `0x7dac9c` | No | Yes | emu_SetAltRTGrading |
| `emu_SetAltBlurAmt` | `—` | `0x31c4c0` | `0x7dacb8` | No | Yes | emu_SetAltBlurAmt |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942cf0` | — | — | DATA | No | Yes |
| `0x32388c` | CPostEffects::MobileRender | CPostEffects | COMPUTED_CALL | Yes | Yes |
| `0x8867f8` | — | — | INDIRECTION | No | Yes |
| `0x90b0f8` | — | — | DATA | No | Yes |

## Class Context: `CPostEffects`

```mermaid
classDiagram
    class CPostEffects {
        undefined ?
        InfraredVisionSetLightsForDefaultObjects()
        ImmediateModeRenderStatesSet()
        FilterFX_RestoreDayNightBalance()
        ScriptDarknessFilterSwitch()
        Save()
    }
    note "No inheritance relations found"
```

