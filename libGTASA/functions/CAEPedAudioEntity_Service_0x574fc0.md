# Function: `Service`

> **Qualified Name:** `CAEPedAudioEntity::Service`

| Property | Value |
| -------- | ----- |
| **Address** | `0x574fc0` |
| **Signature** | `void Service(CAEPedAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedAudioEntity` |
| **Class** | `CAEPedAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 181 |
| **Body Range** | `0x574fc0` .. `0x575293` |

## Function Metadata

**Comment:**

AEPedAudioEntity.cpp:431
DWARF DIE: 8b309b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Service(CAEPedAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x574fc0
 * Qualified namespace: CAEPedAudioEntity
 * Class / struct (namespace): CAEPedAudioEntity
 * Signature: void Service(CAEPedAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: GetUsingParachute @ 0x319570 | CPedIntelligence
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x326e10 | (global)
 * CALLEE: PlayShirtFlap @ 0x575294 | CAEPedAudioEntity
 * CALLEE: StopSoundAndForget @ 0x3272b0 | CAETwinLoopSoundEntity
 * TYPE: CAEPedAudioEntity * | CAEPedAudioEntity
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEPedAudioEntity.cpp:431
   DWARF DIE: 8b309b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Service(CAEPedAudioEntity * this) */

void __thiscall CAEPedAudioEntity::Service(CAEPedAudioEntity *this)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  CVehicle *pCVar4;
  CPedIntelligence *this_00;
  CAnimBlendAssociation *pCVar5;
  CPed *pCVar6;
  CEntity *pCVar7;
  float fVar8;
  undefined1[16] auVar9 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  
                    /* Unresolved local var: float fParaDecelRatio@[???]
                       Unresolved local var: float fSkydiveRatio@[???]
                       Unresolved local var: Bool8 bIsParachuting@[???]
                       Unresolved local var: Bool8 bAllowAirNoise@[???]
                       Unresolved local var: Bool8 bOnBike@[???]
                       Unresolved local var: float fShirtFlapFrequency@[???]
                       Unresolved local var: float fShirtFlapVolume@[???]
                       Unresolved local var: float fLogRatio@[???]
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: float fShirtFlapMaxVol@[???] */
  bVar1 = CPed::IsPlayer(this->m_pParentPed);
  if (!bVar1) {
    return;
  }
  pCVar6 = this->m_pParentPed;
  pCVar7 = (pCVar6->super_CPhysical).m_pAttachToEntity;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if (((pCVar7 == (CEntity *)0x0) || (((byte)pCVar7->m_info & 7) != 2)) &&
     (((pCVar6->m_nPedFlags).field_0x1 & 1) == 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
                    /* Begin: inline int32 GetPedState(CPed * this) */
  fVar14 = -100.0;
  fVar12 = 1.0;
  uVar13 = 0;
  if ((pCVar6->m_nPedState == PED_DRIVING) &&
     (pCVar4 = pCVar6->m_pMyVehicle, pCVar4 != (CVehicle *)0x0)) {
    if (pCVar4->m_baseVehicleType != 9) {
      if ((pCVar4->m_baseVehicleType != 0) ||
         (uVar3 = (*(pCVar4->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x28])
                            (), (uVar3 & 1) == 0)) goto LAB_005750d8;
      pCVar6 = this->m_pParentPed;
    }
                    /* Begin: lexical_block_3
                       Unresolved local var: float fForwardSpeed@[???] */
    pCVar4 = pCVar6->m_pMyVehicle;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar10 = (pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar8 = (pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar11 = (pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    fVar8 = SQRT(fVar8 * fVar8 + fVar10 * fVar10 + fVar11 * fVar11);
    if (0.0 < fVar8) {
      fVar12 = (float)NEON_fminnm(fVar8,0x3f800000);
      auVar9._4_4_ = 0;
      auVar9._0_4_ = fVar12;
      auVar9._8_8_ = uVar13;
      fVar14 = -17.0;
      if ((pCVar4->m_VehicleAudioEntity).m_VehicleAudioSetting.VehicleAudioType != '\x02') {
        fVar14 = -10.0;
      }
      fVar8 = CAEAudioUtility::AudioLog10((float)(float16)auVar9);
      fVar14 = fVar14 + fVar8 * 20.0;
      fVar12 = fVar12 * 0.40000004 + 0.8;
    }
  }
LAB_005750d8:
  this_00 = this->m_pParentPed->m_pPedIntelligence;
  if (this_00 == (CPedIntelligence *)0x0) {
    bVar2 = false;
    if (!bVar1) goto LAB_00575184;
LAB_005750f0:
    pCVar6 = this->m_pParentPed;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar14 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar12 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar8 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    fVar12 = SQRT(fVar12 * fVar12 + fVar14 * fVar14 + fVar8 * fVar8) / 0.7;
    if (bVar2 == false) {
      fVar14 = -16.0;
      fVar8 = 0.0;
      if (0.5 <= fVar12) {
        fVar12 = fVar12 + -0.5 + fVar12 + -0.5;
      }
      else {
        fVar12 = 0.0;
      }
      fVar10 = 0.0;
    }
    else {
                    /* Begin: lexical_block_6
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
      pCVar5 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)(pCVar6->super_CPhysical).super_CEntity.m_pRwObject,
                          "FALL_SkyDive_accel");
      fVar14 = 0.0;
      if (pCVar5 != (CAnimBlendAssociation *)0x0) {
        fVar14 = pCVar5->m_fBlendAmount;
      }
      fVar8 = (float)NEON_fminnm(fVar14,0x3f800000);
      pCVar5 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)(this->m_pParentPed->super_CPhysical).super_CEntity.m_pRwObject
                          ,"Para_decel");
      fVar14 = 0.0;
      if (pCVar5 != (CAnimBlendAssociation *)0x0) {
        fVar14 = pCVar5->m_fBlendAmount;
      }
      fVar10 = (float)NEON_fminnm(fVar14,0x3f800000);
      if (fVar8 <= 0.0) {
        fVar8 = 0.0;
      }
      if (fVar10 <= 0.0) {
        fVar10 = 0.0;
      }
      fVar14 = -7.0;
    }
    fVar12 = (float)NEON_fminnm(fVar12,0x3f800000);
    if (fVar12 <= 0.0) {
      fVar12 = 0.0;
    }
    fVar11 = CAEAudioUtility::AudioLog10((float)(float16)ZEXT416((uint)fVar12));
    fVar14 = fVar14 + fVar11 * 20.0;
    fVar12 = fVar12 * 0.8 + 0.8;
  }
  else {
    bVar2 = CPedIntelligence::GetUsingParachute(this_00);
    if (bVar1) goto LAB_005750f0;
LAB_00575184:
    fVar8 = 0.0;
    fVar10 = 0.0;
  }
  fVar11 = this->m_fCurrentShirtFlapVolume;
  fVar14 = fVar14 + fVar8 * 4.0 + fVar10 * -6.0;
  if (fVar14 <= fVar11) {
    if (fVar11 < fVar14) goto LAB_00575228;
    fVar11 = fVar11 + -2.0;
    if (fVar11 <= fVar14) {
      fVar11 = fVar14;
    }
  }
  else {
    fVar11 = (float)NEON_fminnm(fVar11 + 5.0,fVar14);
  }
  this->m_fCurrentShirtFlapVolume = fVar11;
LAB_00575228:
  if ((fVar14 < -20.0) && (fVar11 < -20.0)) {
    this->m_fCurrentShirtFlapVolume = fVar14;
    fVar11 = fVar14;
  }
  if (-100.0 < fVar11) {
    PlayShirtFlap(this,fVar11,fVar12 + fVar12 * fVar8 * 0.5);
    return;
  }
  CAETwinLoopSoundEntity::StopSoundAndForget(&this->m_ShirtFlapTwinLoopSound);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x574fdc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x574fdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x574fe0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x574fe4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4 | `0x574fe4` | **CBRANCH** | `` | `(ram, 0x575014, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x574fe8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x574fe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x574fec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x574fec` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x574fec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d0, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x574ff0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x574ff0` | **CBRANCH** | `` | `(ram, 0x575004, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x574ff4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x574ff4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x574ff8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000472, 1), (const, 0x7, 1)` | Bitwise AND |
| 15 | `0x574ff8` | **CAST** | `(unique, 0x10000472, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 16 | `0x574ffc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 17 | `0x575000` | **CBRANCH** | `` | `(ram, 0x57502c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x575004` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x575004` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x575004` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x575008` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000018c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x575008` | **CBRANCH** | `` | `(ram, 0x57502c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x575008` | **INT_AND** | `(unique, 0x1000018c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 24 | `0x57500c` | **COPY** | `(unique, 0x1000019b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 25 | `0x575010` | **BRANCH** | `` | `(ram, 0x575030, 1)` | Unconditional jump to target address |
| 26 | `0x575028` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x57502c` | **COPY** | `(unique, 0x1000019a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x575030` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x575030` | **MULTIEQUAL** | `(unique, 0x10000198, 1)` | `(unique, 0x1000019b, 1), (unique, 0x1000019a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x575030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x575038` | **COPY** | `(register, 0x5120, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 32 | `0x57503c` | **COPY** | `(register, 0x5108, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x57503c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 34 | `0x575040` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 35 | `0x575044` | **CBRANCH** | `` | `(ram, 0x5750d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x575048` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x575048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x57504c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x57504c` | **CBRANCH** | `` | `(ram, 0x5750d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x575050` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x575050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x575054` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 43 | `0x575058` | **CBRANCH** | `` | `(ram, 0x575074, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x57505c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x57505c` | **CBRANCH** | `` | `(ram, 0x5750d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 46 | `0x575060` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000041e, 8)` | Load value from memory address |
| 47 | `0x575060` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x575060` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x575060` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x10000333, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x575060` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0x100003c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x575064` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x575064` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x575068` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 54 | `0x575068` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x57506c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 56 | `0x57506c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 57 | `0x57506c` | **CBRANCH** | `` | `(ram, 0x5750d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x575070` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x575070` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x575074` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x575074` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x575074` | **MULTIEQUAL** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (register, 0x5108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x575074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x575078` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033b, 8)` | Load value from memory address |
| 65 | `0x575078` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 66 | `0x575078` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x575078` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x575078` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x575078` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x575078` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000228, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x575078` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x10000240, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x575078` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x1000034b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x575078` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x57507c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x57507c` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x57507c` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x10000250, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x57507c` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x1000035b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x57507c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x575080` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 80 | `0x575084` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 81 | `0x575084` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 82 | `0x575088` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 83 | `0x575088` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 84 | `0x57508c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 85 | `0x575094` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 86 | `0x575094` | **CBRANCH** | `` | `(ram, 0x5750d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x575098` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000270, 8)` | Load value from memory address |
| 88 | `0x575098` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4040, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x575098` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x575098` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000260, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5750a0` | **CALLOTHER** | `(unique, 0x10000473, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 92 | `0x5750a0` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 93 | `0x5750a0` | **COPY** | `(register, 0x5004, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 94 | `0x5750a0` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 95 | `0x5750a0` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x10000473, 4)` | Type cast without changing bit representation |
| 96 | `0x5750ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 97 | `0x5750b0` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 98 | `0x5750b0` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5108, 8)` | Direct copy/assignment of a value |
| 99 | `0x5750b4` | **CBRANCH** | `` | `(ram, 0x5750b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x5750b4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0xc1880000, 4)` | Direct copy/assignment of a value |
| 101 | `0x5750b4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0xc1200000, 4)` | Direct copy/assignment of a value |
| 102 | `0x5750b8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 103 | `0x5750b8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000477, 16)` | P-code operation |
| 104 | `0x5750b8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x5750b8` | **CAST** | `(unique, 0x10000477, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 106 | `0x5750d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 107 | `0x5750d0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 108 | `0x5750d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x3eccccce, 4)` | Floating-point multiplication |
| 109 | `0x5750d4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x3f4ccccd, 4)` | Floating-point addition |
| 110 | `0x5750d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x5750d8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x5750d8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x5750d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5750dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x5750dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5750e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 117 | `0x5750e0` | **CBRANCH** | `` | `(ram, 0x57517c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 118 | `0x5750e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319570, 8), (register, 0x4000, 8)` | Direct function call |
| 119 | `0x5750ec` | **CBRANCH** | `` | `(ram, 0x575184, 1), (unique, 0x10000198, 1)` | Conditional branch based on boolean condition |
| 120 | `0x5750f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x5750f0` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4000, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5750f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5750fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000373, 8)` | Load value from memory address |
| 124 | `0x5750fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 125 | `0x5750fc` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5750fc` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5750fc` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5750fc` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5750fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000290, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5750fc` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x100002a8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5750fc` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x10000383, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5750fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x575100` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x575100` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x575100` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x100002b8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x575100` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x10000393, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x575100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x575104` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 139 | `0x575108` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 140 | `0x575108` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 141 | `0x57510c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 142 | `0x57510c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 143 | `0x575110` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 144 | `0x575114` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f333333, 4)` | Floating-point division |
| 145 | `0x575118` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 146 | `0x575118` | **CBRANCH** | `` | `(ram, 0x575190, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 147 | `0x57511c` | **LOAD** | `(unique, 0x10000487, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x57511c` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x57511c` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x57511c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x57511c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000487, 8)` | Type cast without changing bit representation |
| 152 | `0x575128` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326e10, 8), (register, 0x4000, 8), (unique, 0x100001b0, 8)` | Direct function call |
| 153 | `0x575128` | **COPY** | `(unique, 0x100001b0, 8)` | `(const, 0x84a130, 8)` | Direct copy/assignment of a value |
| 154 | `0x57512c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 155 | `0x575130` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 156 | `0x575134` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 157 | `0x575134` | **CBRANCH** | `` | `(ram, 0x57513c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 158 | `0x575138` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x575138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x57513c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x57513c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x57513c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x57514c` | **LOAD** | `(unique, 0x1000048f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x57514c` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x57514c` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x100002e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x57514c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x57514c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000048f, 8)` | Type cast without changing bit representation |
| 168 | `0x575150` | **CALLOTHER** | `(unique, 0x10000497, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 169 | `0x575150` | **CAST** | `(register, 0x5140, 4)` | `(unique, 0x10000497, 4)` | Type cast without changing bit representation |
| 170 | `0x575154` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326e10, 8), (register, 0x4000, 8), (unique, 0x100001b8, 8)` | Direct function call |
| 171 | `0x575154` | **COPY** | `(unique, 0x100001b8, 8)` | `(const, 0x84a143, 8)` | Direct copy/assignment of a value |
| 172 | `0x575158` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 173 | `0x57515c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 174 | `0x57515c` | **CBRANCH** | `` | `(ram, 0x575164, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 175 | `0x575160` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 176 | `0x575160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x575164` | **CALLOTHER** | `(unique, 0x1000049b, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 178 | `0x575164` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x575164` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000049b, 4)` | Type cast without changing bit representation |
| 180 | `0x57516c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 181 | `0x57516c` | **CBRANCH** | `` | `(ram, 0x575170, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 182 | `0x57516c` | **COPY** | `(unique, 0x1000044e, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 183 | `0x57516c` | **COPY** | `(unique, 0x10000452, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 184 | `0x575170` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 185 | `0x575170` | **CBRANCH** | `` | `(ram, 0x575174, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 186 | `0x575170` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 187 | `0x575170` | **MULTIEQUAL** | `(unique, 0x100000db, 4)` | `(unique, 0x1000044e, 4), (unique, 0x10000452, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x575174` | **COPY** | `(register, 0x5120, 4)` | `(const, 0xc0e00000, 4)` | Direct copy/assignment of a value |
| 189 | `0x575174` | **MULTIEQUAL** | `(unique, 0x100000eb, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x575178` | **BRANCH** | `` | `(ram, 0x5751bc, 1)` | Unconditional jump to target address |
| 191 | `0x57517c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 192 | `0x575180` | **CBRANCH** | `` | `(ram, 0x5750f0, 1), (unique, 0x100003c4, 1)` | Conditional branch based on boolean condition |
| 193 | `0x575180` | **BOOL_NEGATE** | `(unique, 0x100003c4, 1)` | `(unique, 0x10000198, 1)` | Boolean NOT (logical negation) |
| 194 | `0x575184` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 195 | `0x575188` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 196 | `0x57518c` | **BRANCH** | `` | `(ram, 0x5751e8, 1)` | Unconditional jump to target address |
| 197 | `0x575194` | **COPY** | `(register, 0x5120, 4)` | `(const, 0xc1800000, 4)` | Direct copy/assignment of a value |
| 198 | `0x575198` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f000000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 199 | `0x57519c` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 200 | `0x5751a0` | **CBRANCH** | `` | `(ram, 0x5751ac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 201 | `0x5751a4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 202 | `0x5751a8` | **BRANCH** | `` | `(ram, 0x5751b8, 1)` | Unconditional jump to target address |
| 203 | `0x5751b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 204 | `0x5751b4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 205 | `0x5751b8` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 206 | `0x5751b8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x5751bc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x5751bc` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100000db, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x5751bc` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x100000eb, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x5751bc` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x5751c0` | **CALLOTHER** | `(unique, 0x1000049f, 4)` | `(const, 0xa9, 4), (register, 0x5100, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 212 | `0x5751c0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000049f, 4)` | Type cast without changing bit representation |
| 213 | `0x5751c8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 214 | `0x5751c8` | **CBRANCH** | `` | `(ram, 0x5751cc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 215 | `0x5751c8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 216 | `0x5751cc` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100004a3, 4)` | Zero-extend integer to a larger bit-width |
| 217 | `0x5751cc` | **MULTIEQUAL** | `(unique, 0x1000015e, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x5751cc` | **CAST** | `(unique, 0x100004a3, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| 219 | `0x5751d0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 220 | `0x5751d0` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100004a7, 16)` | P-code operation |
| 221 | `0x5751d0` | **CAST** | `(unique, 0x100004a7, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 222 | `0x5751e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 223 | `0x5751e0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 224 | `0x5751e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000015e, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 225 | `0x5751e4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x3f4ccccd, 4)` | Floating-point addition |
| 226 | `0x5751e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 227 | `0x5751e8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x5751e8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x5751e8` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5751e8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5751e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5751f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 233 | `0x5751f0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 234 | `0x5751f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0xc0c00000, 4)` | Floating-point multiplication |
| 235 | `0x5751f8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 236 | `0x575200` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 237 | `0x575200` | **CBRANCH** | `` | `(ram, 0x575214, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 238 | `0x575208` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 239 | `0x57520c` | **CALLOTHER** | `(unique, 0x100004b7, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 240 | `0x57520c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100004b7, 4)` | Type cast without changing bit representation |
| 241 | `0x575210` | **BRANCH** | `` | `(ram, 0x575224, 1)` | Unconditional jump to target address |
| 242 | `0x575210` | **COPY** | `(unique, 0x10000456, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 243 | `0x575214` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 244 | `0x575214` | **CBRANCH** | `` | `(ram, 0x575228, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 245 | `0x57521c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 246 | `0x575220` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 247 | `0x575220` | **CBRANCH** | `` | `(ram, 0x575224, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 248 | `0x575220` | **COPY** | `(unique, 0x1000045a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 249 | `0x575220` | **COPY** | `(unique, 0x1000045e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 250 | `0x575224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 251 | `0x575224` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000456, 4), (unique, 0x1000045a, 4), (unique, 0x1000045e...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x575224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x575228` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x57522c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xc1a00000, 4)` | Floating-point less-than |
| 255 | `0x575230` | **CBRANCH** | `` | `(ram, 0x575244, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 256 | `0x575230` | **COPY** | `(unique, 0x10000462, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 257 | `0x575234` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xc1a00000, 4)` | Floating-point less-than |
| 258 | `0x575238` | **CBRANCH** | `` | `(ram, 0x575244, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 259 | `0x575238` | **COPY** | `(unique, 0x10000466, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 260 | `0x575240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 261 | `0x575240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x575240` | **COPY** | `(unique, 0x1000046a, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 263 | `0x575244` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000462, 4), (unique, 0x10000466, 4), (unique, 0x1000046a...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x57524c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xc2c80000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 265 | `0x57524c` | **CBRANCH** | `` | `(ram, 0x575278, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 266 | `0x575254` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 267 | `0x575258` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 268 | `0x575258` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 269 | `0x575274` | **CALL** | `` | `(ram, 0x575294, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 270 | `0x575274` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 271 | `0x575278` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x575290` | **CALL** | `` | `(ram, 0x3272b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 273 | `0x575290` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PIECE | Concatenate two values into a larger one |
| FLOAT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 615 | 2556 | 1941 |
| bVar1 | (unique, 0x10000198, 1) | ? | — | 262 | 2581 | 2319 |
| bVar1 | (unique, 0x1000019a, 1) | ? | — | 2484 | 2486 | 2 |
| bVar1 | (unique, 0x1000019b, 1) | ? | — | 2484 | 2487 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 33 | 36 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 258 | 2509 | 2251 |
| bVar2 | (register, 0x4040, 1) | ? | — | 309 | 2509 | 2200 |
| bVar2 | (register, 0x4040, 1) | ? | — | 2509 | 2510 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 124 | 126 | 2 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 99 | 2523 | 2424 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 133 | 2533 | 2400 |
| this_00 | (register, 0x4000, 8) | ? | — | 254 | 258 | 4 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 322 | 2548 | 2226 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 362 | 2552 | 2190 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1182 | 2525 | 1343 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 40 | 2521 | 2481 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 131 | 1182 | 1051 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 264 | 2546 | 2282 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 42 | 2517 | 2475 |
| fVar8 | (unique, 0x100000db, 4) | ? | — | 2168 | 2173 | 5 |
| fVar8 | (unique, 0x1000044e, 4) | ? | — | 2173 | 2603 | 430 |
| fVar8 | (unique, 0x10000452, 4) | ? | — | 2173 | 2604 | 431 |
| fVar8 | (register, 0x5000, 4) | ? | — | 141 | 152 | 11 |
| fVar8 | (register, 0x5000, 4) | ? | — | 161 | 190 | 29 |
| fVar8 | (register, 0x5000, 4) | ? | — | 227 | 247 | 20 |
| fVar8 | (register, 0x5040, 4) | ? | — | 285 | 297 | 12 |
| fVar8 | (register, 0x5140, 4) | ? | — | 470 | 2169 | 1699 |
| fVar8 | (register, 0x5140, 4) | ? | — | 2168 | 2169 | 1 |
| fVar8 | (register, 0x5140, 4) | ? | — | 1967 | 2168 | 201 |
| fVar8 | (register, 0x5140, 4) | ? | — | 1965 | 2169 | 204 |
| fVar8 | (register, 0x5140, 4) | ? | — | 389 | 2617 | 2228 |
| auVar9 | (register, 0x5000, 16) | ? | — | 1349 | 2614 | 1265 |
| fVar10 | (unique, 0x100000eb, 4) | ? | — | 2178 | 2187 | 9 |
| fVar10 | (register, 0x5000, 4) | ? | — | 401 | 2618 | 2217 |
| fVar10 | (register, 0x5020, 4) | ? | — | 135 | 157 | 22 |
| fVar10 | (register, 0x5160, 4) | ? | — | 477 | 2179 | 1702 |
| fVar10 | (register, 0x5160, 4) | ? | — | 2178 | 2179 | 1 |
| fVar10 | (register, 0x5160, 4) | ? | — | 2039 | 2178 | 139 |
| fVar10 | (register, 0x5160, 4) | ? | — | 2037 | 2179 | 142 |
| fVar10 | (register, 0x5160, 4) | ? | — | 2035 | 2187 | 152 |
| fVar11 | (unique, 0x10000456, 4) | ? | — | 2305 | 2605 | 300 |
| fVar11 | (unique, 0x1000045a, 4) | ? | — | 2305 | 2606 | 301 |
| fVar11 | (unique, 0x1000045e, 4) | ? | — | 2305 | 2607 | 302 |
| fVar11 | (unique, 0x10000462, 4) | ? | — | 2313 | 2608 | 295 |
| fVar11 | (unique, 0x10000466, 4) | ? | — | 2313 | 2609 | 296 |
| fVar11 | (unique, 0x1000046a, 4) | ? | — | 2313 | 2610 | 297 |
| fVar11 | (register, 0x5000, 4) | ? | — | 442 | 455 | 13 |
| fVar11 | (register, 0x5000, 4) | ? | — | 565 | 2313 | 1748 |
| fVar11 | (register, 0x5000, 4) | ? | — | 2264 | 2609 | 345 |
| fVar11 | (register, 0x5000, 4) | ? | — | 507 | 2309 | 1802 |
| fVar11 | (register, 0x5000, 4) | ? | — | 460 | 2309 | 1849 |
| fVar11 | (register, 0x5000, 4) | ? | — | 670 | 2606 | 1936 |
| fVar11 | (register, 0x5000, 4) | ? | — | 2605 | 2622 | 17 |
| fVar11 | (register, 0x5040, 4) | ? | — | 147 | 159 | 12 |
| fVar12 | (unique, 0x1000015e, 4) | ? | — | 457 | 2620 | 2163 |
| fVar12 | (register, 0x5000, 4) | ? | — | 279 | 290 | 11 |
| fVar12 | (register, 0x5000, 4) | ? | — | 431 | 2619 | 2188 |
| fVar12 | (register, 0x5100, 4) | ? | — | 577 | 2278 | 1701 |
| fVar12 | (register, 0x5100, 4) | ? | — | 458 | 2278 | 1820 |
| fVar12 | (register, 0x5100, 4) | ? | — | 2278 | 2482 | 204 |
| fVar12 | (register, 0x5100, 4) | ? | — | 2482 | 2483 | 1 |
| fVar12 | (register, 0x5100, 4) | ? | — | 250 | 2482 | 2232 |
| fVar12 | (register, 0x5100, 4) | ? | — | 249 | 2613 | 2364 |
| fVar12 | (register, 0x5100, 4) | ? | — | 419 | 2144 | 1725 |
| fVar12 | (register, 0x5100, 4) | ? | — | 304 | 2198 | 1894 |
| fVar12 | (register, 0x5100, 4) | ? | — | 2144 | 2209 | 65 |
| fVar12 | (register, 0x5100, 4) | ? | — | 1792 | 2209 | 417 |
| fVar12 | (register, 0x5100, 4) | ? | — | 740 | 2209 | 1469 |
| fVar12 | (register, 0x5100, 4) | ? | — | 1798 | 2219 | 421 |
| uVar13 | (register, 0x5108, 8) | ? | — | 1831 | 2600 | 769 |
| uVar13 | (register, 0x5108, 8) | ? | — | 1819 | 1831 | 12 |
| uVar13 | (register, 0x5108, 8) | ? | — | 83 | 1831 | 1748 |
| fVar14 | (register, 0x5000, 4) | ? | — | 360 | 2281 | 1921 |
| fVar14 | (register, 0x5000, 4) | ? | — | 2281 | 2289 | 8 |
| fVar14 | (register, 0x5000, 4) | ? | — | 338 | 2281 | 1943 |
| fVar14 | (register, 0x5000, 4) | ? | — | 377 | 2293 | 1916 |
| fVar14 | (register, 0x5000, 4) | ? | — | 2293 | 2301 | 8 |
| fVar14 | (register, 0x5000, 4) | ? | — | 372 | 2293 | 1921 |
| fVar14 | (register, 0x5020, 4) | ? | — | 273 | 295 | 22 |
| fVar14 | (register, 0x5020, 4) | ? | — | 478 | 2610 | 2132 |
| fVar14 | (register, 0x5120, 4) | ? | — | 471 | 2111 | 1640 |
| fVar14 | (register, 0x5120, 4) | ? | — | 456 | 2111 | 1655 |
| fVar14 | (register, 0x5120, 4) | ? | — | 2110 | 2111 | 1 |
| fVar14 | (register, 0x5120, 4) | ? | — | 76 | 2110 | 2034 |
| fVar14 | (register, 0x5120, 4) | ? | — | 248 | 2110 | 1862 |
| fVar14 | (register, 0x5120, 4) | ? | — | 248 | 2135 | 1887 |
| fVar14 | (register, 0x5120, 4) | ? | — | 1892 | 2135 | 243 |
| fVar14 | (register, 0x5120, 4) | ? | — | 2135 | 2136 | 1 |
| fVar14 | (register, 0x5120, 4) | ? | — | 456 | 2185 | 1729 |
| fVar14 | (register, 0x5120, 4) | ? | — | 1898 | 2185 | 287 |
| fVar14 | (register, 0x5120, 4) | ? | — | 2185 | 2186 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x10000198, 1) | 0x575030 | BOOL_NEGATE@0x575180, CBRANCH@0x5750ec |
| bVar2 | (register, 0x4040, 1) | 0x5750f0 | INT_EQUAL@0x575118 |
| pCVar6 | (register, 0x4040, 8) | 0x575074 | PTRSUB@0x575074 |
| fVar8 | (unique, 0x100000db, 4) | 0x575170 | MULTIEQUAL@0x5751bc |
| fVar8 | (register, 0x5140, 4) | 0x5751e8 | FLOAT_MULT@0x5751f0, FLOAT_MULT@0x575254 |
| fVar8 | (register, 0x5140, 4) | 0x5751bc | MULTIEQUAL@0x5751e8 |
| fVar10 | (unique, 0x100000eb, 4) | 0x575174 | MULTIEQUAL@0x5751bc |
| fVar10 | (register, 0x5160, 4) | 0x5751e8 | FLOAT_MULT@0x5751f8 |
| fVar10 | (register, 0x5160, 4) | 0x5751bc | MULTIEQUAL@0x5751e8 |
| fVar11 | (register, 0x5000, 4) | 0x575244 | FLOAT_LESS@0x57524c, CALL@0x575274 |
| fVar11 | (register, 0x5000, 4) | 0x575228 | COPY@0x575230, FLOAT_LESS@0x575234, COPY@0x575238 |
| fVar11 | (register, 0x5000, 4) | 0x575224 | STORE@0x575224, MULTIEQUAL@0x575228 |
| fVar12 | (unique, 0x1000015e, 4) | 0x5751cc | CAST@0x5751cc, FLOAT_MULT@0x5751e4 |
| fVar12 | (register, 0x5100, 4) | 0x5751e8 | FLOAT_MULT@0x575258, FLOAT_ADD@0x575258 |
| fVar12 | (register, 0x5100, 4) | 0x5750d8 | MULTIEQUAL@0x5751e8 |
| fVar12 | (register, 0x5100, 4) | 0x5751bc | CALLOTHER@0x5751c0 |
| fVar12 | (register, 0x5100, 4) | 0x5751b8 | MULTIEQUAL@0x5751bc |
| uVar13 | (register, 0x5108, 8) | 0x575074 | COPY@0x5750b0 |
| fVar14 | (register, 0x5000, 4) | 0x57513c | CALLOTHER@0x575150 |
| fVar14 | (register, 0x5000, 4) | 0x575164 | CALLOTHER@0x575164 |
| fVar14 | (register, 0x5120, 4) | 0x5751e8 | FLOAT_ADD@0x5751f0 |
| fVar14 | (register, 0x5120, 4) | 0x5750d8 | MULTIEQUAL@0x5751e8 |
| fVar14 | (register, 0x5120, 4) | 0x5750b8 | FLOAT_ADD@0x5750d0 |
| fVar14 | (register, 0x5120, 4) | 0x5751bc | FLOAT_ADD@0x5751e0 |

### SSA Def-Use Graph

Nodes: 91 | Edges: 249

## Decompiler AST

Nodes: 599 | Edges: 598

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x574fc0 | — |
| block_1 | BlockNode | B1 | 0x575014 | — |
| block_2 | BlockNode | B2 | 0x574fe8 | — |
| block_3 | BlockNode | B3 | 0x574ff4 | — |
| block_4 | BlockNode | B4 | 0x575004 | — |
| block_5 | BlockNode | B5 | 0x57502c | — |
| block_6 | BlockNode | B6 | 0x57500c | — |
| block_7 | BlockNode | B7 | 0x575030 | — |
| block_8 | BlockNode | B8 | 0x575048 | — |
| block_9 | BlockNode | B9 | 0x575050 | — |
| block_10 | BlockNode | B10 | 0x57505c | — |
| block_11 | BlockNode | B11 | 0x575060 | — |
| block_12 | BlockNode | B12 | 0x575070 | — |
| block_13 | BlockNode | B13 | 0x575074 | — |
| block_14 | BlockNode | B14 | 0x575098 | — |
| block_15 | BlockNode | B15 | 0x5750b4 | — |
| block_16 | BlockNode | B16 | 0x5750b8 | — |
| block_17 | BlockNode | B17 | 0x5750d8 | — |
| block_18 | BlockNode | B18 | 0x57517c | — |
| block_19 | BlockNode | B19 | 0x5750e4 | — |
| block_20 | BlockNode | B20 | 0x575184 | — |
| block_21 | BlockNode | B21 | 0x5750f0 | — |
| block_22 | BlockNode | B22 | 0x575190 | — |
| block_23 | BlockNode | B23 | 0x5751ac | — |
| block_24 | BlockNode | B24 | 0x5751a4 | — |
| block_25 | BlockNode | B25 | 0x5751b8 | — |
| block_26 | BlockNode | B26 | 0x57511c | — |
| block_27 | BlockNode | B27 | 0x575138 | — |
| block_28 | BlockNode | B28 | 0x57513c | — |
| block_29 | BlockNode | B29 | 0x575160 | — |
| block_30 | BlockNode | B30 | 0x575164 | — |
| block_31 | BlockNode | B31 | 0x57516c | — |
| block_32 | BlockNode | B32 | 0x575170 | — |
| block_33 | BlockNode | B33 | 0x575170 | — |
| block_34 | BlockNode | B34 | 0x575174 | — |
| block_35 | BlockNode | B35 | 0x5751bc | — |
| block_36 | BlockNode | B36 | 0x5751c8 | — |
| block_37 | BlockNode | B37 | 0x5751cc | — |
| block_38 | BlockNode | B38 | 0x5751e8 | — |
| block_39 | BlockNode | B39 | 0x575214 | — |
| block_40 | BlockNode | B40 | 0x575218 | — |
| block_41 | BlockNode | B41 | 0x575220 | — |
| block_42 | BlockNode | B42 | 0x575204 | — |
| block_43 | BlockNode | B43 | 0x575224 | — |
| block_44 | BlockNode | B44 | 0x575228 | — |
| block_45 | BlockNode | B45 | 0x575234 | — |
| block_46 | BlockNode | B46 | 0x57523c | — |
| block_47 | BlockNode | B47 | 0x575244 | — |
| block_48 | BlockNode | B48 | 0x575278 | — |
| block_49 | BlockNode | B49 | 0x575250 | — |
| stmt_0 | StmtNode | load | 0x574fdc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x574fdc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x574fe0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x574fe4 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x574fe4 | 4 |
| expr_9 | ExprNode | None (ram, 0x575014, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | load | 0x574fe8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x574fe8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x574fec | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x574fec | 8 |
| expr_17 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x574fec | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d0, 8), (const, 0x150, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x574ff0 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x574ff0 | 11 |
| expr_23 | ExprNode | None (ram, 0x575004, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x574ff4 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x574ff4 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x5a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x574ff8 | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000472, 1), (const, 0x7, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x574ff8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000472, 1) (unique, 0x4a100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x574ffc | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x575000 | 17 |
| expr_35 | ExprNode | None (ram, 0x57502c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x575004 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x575004 | 19 |
| expr_39 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x575004 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e8, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x575008 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000018c, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x575008 | 22 |
| expr_45 | ExprNode | None (ram, 0x57502c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x575008 | 23 |
| expr_47 | ExprNode | (unique, 0x1000018c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x57500c | 24 |
| expr_49 | ExprNode | (unique, 0x1000019b, 1) (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x575010 | 25 |
| expr_51 | ExprNode | None (ram, 0x575030, 1) | — | — |
| stmt_52 | StmtNode | return | 0x575028 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x57502c | 27 |
| expr_55 | ExprNode | (unique, 0x1000019a, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | load | 0x575030 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x575030 | 29 |
| expr_59 | ExprNode | (unique, 0x10000198, 1) (unique, 0x1000019b, 1), (unique, 0x1000019a, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x575030 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x54c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x575038 | 31 |
| expr_63 | ExprNode | (register, 0x5120, 4) (const, 0xc2c80000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x57503c | 32 |
| expr_65 | ExprNode | (register, 0x5108, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x57503c | 33 |
| expr_67 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x575040 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x575044 | 35 |
| expr_71 | ExprNode | None (ram, 0x5750d8, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x575048 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x575048 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x57504c | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x57504c | 39 |
| expr_79 | ExprNode | None (ram, 0x5750d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | load | 0x575050 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x575050 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x575054 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x575058 | 43 |
| expr_87 | ExprNode | None (ram, 0x575074, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x57505c | 44 |
| expr_89 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x57505c | 45 |
| expr_91 | ExprNode | None (ram, 0x5750d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_92 | StmtNode | load | 0x575060 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000041e, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x575060 | 47 |
| expr_95 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x575060 | 48 |
| expr_97 | ExprNode | (unique, 0x10000333, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x575060 | 49 |
| expr_99 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x10000333, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x575060 | 50 |
| expr_101 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x100003c6, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | load | 0x575064 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x575064 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x575068 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x575068 | 54 |
| expr_109 | ExprNode | (register, 0x5108, 8) (register, 0x5108, 8), (const, 0x7c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x57506c | 55 |
| expr_111 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x57506c | 56 |
| expr_113 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x57506c | 57 |
| expr_115 | ExprNode | None (ram, 0x5750d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_116 | StmtNode | load | 0x575070 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x575070 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_120 | StmtNode | load | 0x575074 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x575074 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x575074 | 62 |
| expr_125 | ExprNode | (register, 0x5108, 8) (register, 0x5108, 8), (register, 0x5108, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x575074 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_128 | StmtNode | load | 0x575078 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000033b, 8) | — | — |
| stmt_130 | StmtNode | load | 0x575078 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x575078 | 66 |
| expr_133 | ExprNode | (unique, 0x10000228, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x575078 | 67 |
| expr_135 | ExprNode | (unique, 0x10000238, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x575078 | 68 |
| expr_137 | ExprNode | (unique, 0x10000240, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x575078 | 69 |
| expr_139 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x575078 | 70 |
| expr_141 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000228, 8), (const, 0x68, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x575078 | 71 |
| expr_143 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x10000240, 8), (const, 0x68, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x575078 | 72 |
| expr_145 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x1000034b, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x575078 | 73 |
| expr_147 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003ce, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | load | 0x57507c | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x57507c | 75 |
| expr_151 | ExprNode | (unique, 0x10000250, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x57507c | 76 |
| expr_153 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x10000250, 8), (const, 0x68, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x57507c | 77 |
| expr_155 | ExprNode | (unique, 0x100003de, 8) (unique, 0x1000035b, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x57507c | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003de, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x575080 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x575084 | 80 |
| expr_161 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x575084 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x575088 | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x575088 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x57508c | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x575094 | 85 |
| expr_171 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x575094 | 86 |
| expr_173 | ExprNode | None (ram, 0x5750d8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_174 | StmtNode | load | 0x575098 | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000270, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x575098 | 88 |
| expr_177 | ExprNode | (unique, 0x10000260, 8) (register, 0x4040, 8), (const, 0x198, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x575098 | 89 |
| expr_179 | ExprNode | (unique, 0x10000270, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x575098 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000260, 8), (const, 0x94, 8) | — | — |
| stmt_182 | StmtNode | call | 0x5750a0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000473, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_184 | StmtNode | assignment | 0x5750a0 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5750a0 | 93 |
| expr_187 | ExprNode | (register, 0x5004, 4) (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5750a0 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5750a0 | 95 |
| expr_191 | ExprNode | (register, 0x5100, 4) (unique, 0x10000473, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5750ac | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x5750b0 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 16) (register, 0x5008, 8), (register, 0x5000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5750b0 | 98 |
| expr_197 | ExprNode | (register, 0x5008, 8) (register, 0x5108, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x5750b4 | 99 |
| expr_199 | ExprNode | None (ram, 0x5750b8, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x5750b4 | 100 |
| expr_201 | ExprNode | (register, 0x5120, 4) (const, 0xc1880000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5750b4 | 101 |
| expr_203 | ExprNode | (register, 0x5120, 4) (const, 0xc1200000, 4) | — | — |
| stmt_204 | StmtNode | call | 0x5750b8 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5750b8 | 103 |
| expr_207 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000477, 16) | — | — |
| stmt_208 | StmtNode | assignment | 0x5750b8 | 104 |
| expr_209 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5750b8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000477, 16) (register, 0x5000, 16) | — | — |
| stmt_212 | StmtNode | assignment | 0x5750d0 | 106 |
| expr_213 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5750d0 | 107 |
| expr_215 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5750d4 | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (const, 0x3eccccce, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5750d4 | 109 |
| expr_219 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_220 | StmtNode | load | 0x5750d8 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5750d8 | 111 |
| expr_223 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_224 | StmtNode | assignment | 0x5750d8 | 112 |
| expr_225 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_226 | StmtNode | assignment | 0x5750d8 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_228 | StmtNode | load | 0x5750dc | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5750dc | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5750e0 | 116 |
| expr_233 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x5750e0 | 117 |
| expr_235 | ExprNode | None (ram, 0x57517c, 1), (unique, 0x31600, 1) | — | — |
| stmt_236 | StmtNode | call | 0x5750e4 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 1) (ram, 0x319570, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x5750ec | 119 |
| expr_239 | ExprNode | None (ram, 0x575184, 1), (unique, 0x10000198, 1) | — | — |
| stmt_240 | StmtNode | load | 0x5750f0 | 120 |
| expr_241 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5750f0 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 1) (register, 0x4000, 1), (register, 0x4040, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x5750f0 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_246 | StmtNode | load | 0x5750fc | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000373, 8) | — | — |
| stmt_248 | StmtNode | load | 0x5750fc | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5750fc | 125 |
| expr_251 | ExprNode | (unique, 0x10000290, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5750fc | 126 |
| expr_253 | ExprNode | (unique, 0x100002a0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5750fc | 127 |
| expr_255 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5750fc | 128 |
| expr_257 | ExprNode | (unique, 0x10000373, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5750fc | 129 |
| expr_259 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000290, 8), (const, 0x68, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5750fc | 130 |
| expr_261 | ExprNode | (unique, 0x10000383, 8) (unique, 0x100002a8, 8), (const, 0x68, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5750fc | 131 |
| expr_263 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x10000383, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5750fc | 132 |
| expr_265 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003ee, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | load | 0x575100 | 133 |
| expr_267 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x575100 | 134 |
| expr_269 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x575100 | 135 |
| expr_271 | ExprNode | (unique, 0x10000393, 8) (unique, 0x100002b8, 8), (const, 0x68, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x575100 | 136 |
| expr_273 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x10000393, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x575100 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003fe, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x575104 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x575108 | 139 |
| expr_279 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x575108 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x57510c | 141 |
| expr_283 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x57510c | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x575110 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x575114 | 144 |
| expr_289 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3f333333, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x575118 | 145 |
| expr_291 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 1), (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x575118 | 146 |
| expr_293 | ExprNode | None (ram, 0x575190, 1), (unique, 0x31500, 1) | — | — |
| stmt_294 | StmtNode | load | 0x57511c | 147 |
| expr_295 | ExprNode | (unique, 0x10000487, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x57511c | 148 |
| expr_297 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x57511c | 149 |
| expr_299 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x100002c8, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x57511c | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a3, 8), (const, 0x20, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x57511c | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (unique, 0x10000487, 8) | — | — |
| stmt_304 | StmtNode | call | 0x575128 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (ram, 0x326e10, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_306 | StmtNode | assignment | 0x575128 | 153 |
| expr_307 | ExprNode | (unique, 0x100001b0, 8) (const, 0x84a130, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x57512c | 154 |
| expr_309 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x575130 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x575134 | 156 |
| expr_313 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x575134 | 157 |
| expr_315 | ExprNode | None (ram, 0x57513c, 1), (unique, 0x31600, 1) | — | — |
| stmt_316 | StmtNode | load | 0x575138 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x575138 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_320 | StmtNode | load | 0x57513c | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x57513c | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x57513c | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_326 | StmtNode | load | 0x57514c | 163 |
| expr_327 | ExprNode | (unique, 0x1000048f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x57514c | 164 |
| expr_329 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x57514c | 165 |
| expr_331 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x100002e8, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x57514c | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b3, 8), (const, 0x20, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x57514c | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (unique, 0x1000048f, 8) | — | — |
| stmt_336 | StmtNode | call | 0x575150 | 168 |
| expr_337 | ExprNode | (unique, 0x10000497, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_338 | StmtNode | assignment | 0x575150 | 169 |
| expr_339 | ExprNode | (register, 0x5140, 4) (unique, 0x10000497, 4) | — | — |
| stmt_340 | StmtNode | call | 0x575154 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (ram, 0x326e10, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_342 | StmtNode | assignment | 0x575154 | 171 |
| expr_343 | ExprNode | (unique, 0x100001b8, 8) (const, 0x84a143, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x575158 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x57515c | 173 |
| expr_347 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x57515c | 174 |
| expr_349 | ExprNode | None (ram, 0x575164, 1), (unique, 0x31600, 1) | — | — |
| stmt_350 | StmtNode | load | 0x575160 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x575160 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_354 | StmtNode | call | 0x575164 | 177 |
| expr_355 | ExprNode | (unique, 0x1000049b, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_356 | StmtNode | assignment | 0x575164 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x575164 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (unique, 0x1000049b, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x57516c | 180 |
| expr_361 | ExprNode | (unique, 0x177b00, 1) (register, 0x5140, 4), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x57516c | 181 |
| expr_363 | ExprNode | None (ram, 0x575170, 1), (unique, 0x177b00, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x57516c | 182 |
| expr_365 | ExprNode | (unique, 0x1000044e, 4) (register, 0x5140, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x57516c | 183 |
| expr_367 | ExprNode | (unique, 0x10000452, 4) (register, 0x5120, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x575170 | 184 |
| expr_369 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x575170 | 185 |
| expr_371 | ExprNode | None (ram, 0x575174, 1), (unique, 0x177b00, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x575170 | 186 |
| expr_373 | ExprNode | (register, 0x5160, 4) (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x575170 | 187 |
| expr_375 | ExprNode | (unique, 0x100000db, 4) (unique, 0x1000044e, 4), (unique, 0x10000452, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x575174 | 188 |
| expr_377 | ExprNode | (register, 0x5120, 4) (const, 0xc0e00000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x575174 | 189 |
| expr_379 | ExprNode | (unique, 0x100000eb, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x575178 | 190 |
| expr_381 | ExprNode | None (ram, 0x5751bc, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x57517c | 191 |
| expr_383 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_384 | StmtNode | branch | 0x575180 | 192 |
| expr_385 | ExprNode | None (ram, 0x5750f0, 1), (unique, 0x100003c4, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x575180 | 193 |
| expr_387 | ExprNode | (unique, 0x100003c4, 1) (unique, 0x10000198, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x575184 | 194 |
| expr_389 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x575188 | 195 |
| expr_391 | ExprNode | (register, 0x5160, 4) (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x57518c | 196 |
| expr_393 | ExprNode | None (ram, 0x5751e8, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x575194 | 197 |
| expr_395 | ExprNode | (register, 0x5120, 4) (const, 0xc1800000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x575198 | 198 |
| expr_397 | ExprNode | (register, 0x100, 1) (const, 0x3f000000, 4), (register, 0x5100, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x57519c | 199 |
| expr_399 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x5751a0 | 200 |
| expr_401 | ExprNode | None (ram, 0x5751ac, 1), (register, 0x100, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x5751a4 | 201 |
| expr_403 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x5751a8 | 202 |
| expr_405 | ExprNode | None (ram, 0x5751b8, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x5751b0 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0xbf000000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5751b4 | 204 |
| expr_409 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5751b8 | 205 |
| expr_411 | ExprNode | (register, 0x5160, 4) (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5751b8 | 206 |
| expr_413 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5751bc | 207 |
| expr_415 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5751bc | 208 |
| expr_417 | ExprNode | (register, 0x5140, 4) (unique, 0x100000db, 4), (register, 0x5140, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5751bc | 209 |
| expr_419 | ExprNode | (register, 0x5160, 4) (unique, 0x100000eb, 4), (register, 0x5160, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5751bc | 210 |
| expr_421 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_422 | StmtNode | call | 0x5751c0 | 211 |
| expr_423 | ExprNode | (unique, 0x1000049f, 4) (const, 0xa9, 4), (register, 0x5100, 4), (const, 0x3f... | — | — |
| stmt_424 | StmtNode | assignment | 0x5751c0 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (unique, 0x1000049f, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5751c8 | 213 |
| expr_427 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x5751c8 | 214 |
| expr_429 | ExprNode | None (ram, 0x5751cc, 1), (unique, 0x177b00, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x5751c8 | 215 |
| expr_431 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5751cc | 216 |
| expr_433 | ExprNode | (register, 0x5000, 16) (unique, 0x100004a3, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5751cc | 217 |
| expr_435 | ExprNode | (unique, 0x1000015e, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5751cc | 218 |
| expr_437 | ExprNode | (unique, 0x100004a3, 4) (unique, 0x1000015e, 4) | — | — |
| stmt_438 | StmtNode | call | 0x5751d0 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5751d0 | 220 |
| expr_441 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100004a7, 16) | — | — |
| stmt_442 | StmtNode | assignment | 0x5751d0 | 221 |
| expr_443 | ExprNode | (unique, 0x100004a7, 16) (register, 0x5000, 16) | — | — |
| stmt_444 | StmtNode | assignment | 0x5751e0 | 222 |
| expr_445 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5751e0 | 223 |
| expr_447 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5751e4 | 224 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x574fdc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x574fdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 2 | 0x574fe0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x574fe4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 4 | 0x574fe4 | if ((unique, 0x30c00, 1)) goto (ram, 0x575014, 1) |  | (ram, 0x575014, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x574fe8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x574fe8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 7 | 0x574fec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x574fec | (unique, 0x100001d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x574fec | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d0, 8), (const, 0x150, 8) | inferred |
| 10 | 0x574ff0 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 11 | 0x574ff0 | if ((unique, 0x31600, 1)) goto (ram, 0x575004, 1) |  | (ram, 0x575004, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x574ff4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x574ff4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x5a, 8) | inferred |
| 14 | 0x574ff8 | (unique, 0x24300, 1) = int_and((unique, 0x10000472, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000472, 1), (const, 0x7, 1) | inferred |
| 15 | 0x574ff8 | (unique, 0x10000472, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000472, 1) | (unique, 0x4a100, 1) | inferred |
| 16 | 0x574ffc | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 17 | 0x575000 | if ((register, 0x108, 1)) goto (ram, 0x57502c, 1) |  | (ram, 0x57502c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x575004 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x575004 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100001e8, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 20 | 0x575004 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e8, 8), (const, 0x1, 8) | inferred |
| 21 | 0x575008 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000018c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000018c, 1), (const, 0x0, 1) | inferred |
| 22 | 0x575008 | if ((unique, 0x30c00, 1)) goto (ram, 0x57502c, 1) |  | (ram, 0x57502c, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x575008 | (unique, 0x1000018c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000018c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 24 | 0x57500c | (unique, 0x1000019b, 1) = copy((const, 0x1, 1)) | (unique, 0x1000019b, 1) | (const, 0x1, 1) | inferred |
| 25 | 0x575010 | branch((ram, 0x575030, 1)) |  | (ram, 0x575030, 1) | inferred |
| 26 | 0x575028 | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x57502c | (unique, 0x1000019a, 1) = copy((const, 0x0, 1)) | (unique, 0x1000019a, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x575030 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x575030 | (unique, 0x10000198, 1) = phi((unique, 0x1000019b, 1), (unique, 0x1000019a, 1)) | (unique, 0x10000198, 1) | (unique, 0x1000019b, 1), (unique, 0x1000019a, 1) | inferred |
| 30 | 0x575030 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x54c, 8) | inferred |
| 31 | 0x575038 | (register, 0x5120, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5120, 4) | (const, 0xc2c80000, 4) | inferred |
| 32 | 0x57503c | (register, 0x5108, 8) = copy((const, 0x0, 8)) | (register, 0x5108, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x57503c | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 34 | 0x575040 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 35 | 0x575044 | if ((register, 0x108, 1)) goto (ram, 0x5750d8, 1) |  | (ram, 0x5750d8, 1), (register, 0x108, 1) | inferred |
| 36 | 0x575048 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x575048 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 38 | 0x57504c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x57504c | if ((unique, 0x31600, 1)) goto (ram, 0x5750d8, 1) |  | (ram, 0x5750d8, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x575050 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x575050 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 42 | 0x575054 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 43 | 0x575058 | if ((register, 0x108, 1)) goto (ram, 0x575074, 1) |  | (ram, 0x575074, 1), (register, 0x108, 1) | inferred |
| 44 | 0x57505c | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 45 | 0x57505c | if ((unique, 0x31300, 1)) goto (ram, 0x5750d8, 1) |  | (ram, 0x5750d8, 1), (unique, 0x31300, 1) | inferred |
| 46 | 0x575060 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000041e, 8) | exact |
| 47 | 0x575060 | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x575060 | (unique, 0x10000333, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 49 | 0x575060 | (unique, 0x100003c6, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x10000333, 8), (const, 0x0, 8) | inferred |
| 50 | 0x575060 | (unique, 0x1000041e, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (unique, 0x100003c6, 8), (const, 0x0, 8) | inferred |
| 51 | 0x575064 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x575064 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x28, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8), (const, 0x8, 8) | inferred |
| 53 | 0x575068 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 54 | 0x575068 | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0x7c, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0x7c, 4) | inferred |
| 55 | 0x57506c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 56 | 0x57506c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 57 | 0x57506c | if ((unique, 0x30c00, 1)) goto (ram, 0x5750d8, 1) |  | (ram, 0x5750d8, 1), (unique, 0x30c00, 1) | inferred |
| 58 | 0x575070 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x575070 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 60 | 0x575074 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x575074 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 62 | 0x575074 | (register, 0x5108, 8) = phi((register, 0x5108, 8), (register, 0x5108, 8)) | (register, 0x5108, 8) | (register, 0x5108, 8), (register, 0x5108, 8) | inferred |
| 63 | 0x575074 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 64 | 0x575078 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000033b, 8) | exact |
| 65 | 0x575078 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 66 | 0x575078 | (unique, 0x10000228, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x575078 | (unique, 0x10000238, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 68 | 0x575078 | (unique, 0x10000240, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 69 | 0x575078 | (unique, 0x1000033b, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 70 | 0x575078 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000228, 8), (const, 0x68, 8) | inferred |
| 71 | 0x575078 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x68, 8)) | (unique, 0x1000034b, 8) | (unique, 0x10000240, 8), (const, 0x68, 8) | inferred |
| 72 | 0x575078 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0x1000034b, 8), (const, 0x0, 8) | inferred |
| 73 | 0x575078 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003ce, 8), (const, 0x4, 8) | inferred |
| 74 | 0x57507c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x57507c | (unique, 0x10000250, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 76 | 0x57507c | (unique, 0x1000035b, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x68, 8)) | (unique, 0x1000035b, 8) | (unique, 0x10000250, 8), (const, 0x68, 8) | inferred |
| 77 | 0x57507c | (unique, 0x100003de, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (unique, 0x1000035b, 8), (const, 0x0, 8) | inferred |
| 78 | 0x57507c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003de, 8), (const, 0x8, 8) | inferred |
| 79 | 0x575080 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x575084 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 81 | 0x575084 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 82 | 0x575088 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 83 | 0x575088 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 84 | 0x57508c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 85 | 0x575094 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 86 | 0x575094 | if ((unique, 0x2b00, 1)) goto (ram, 0x5750d8, 1) |  | (ram, 0x5750d8, 1), (unique, 0x2b00, 1) | inferred |
| 87 | 0x575098 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000270, 8) | exact |
| 88 | 0x575098 | (unique, 0x10000260, 8) = ptrsub((register, 0x4040, 8), (const, 0x198, 8)) | (unique, 0x10000260, 8) | (register, 0x4040, 8), (const, 0x198, 8) | inferred |
| 89 | 0x575098 | (unique, 0x10000270, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 90 | 0x575098 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000260, 8), (const, 0x94, 8) | inferred |
| 91 | 0x5750a0 | (unique, 0x10000473, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000473, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 92 | 0x5750a0 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 93 | 0x5750a0 | (register, 0x5004, 4) = copy((const, 0x0, 4)) | (register, 0x5004, 4) | (const, 0x0, 4) | inferred |
| 94 | 0x5750a0 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 95 | 0x5750a0 | (register, 0x5100, 4) = cast((unique, 0x10000473, 4)) | (register, 0x5100, 4) | (unique, 0x10000473, 4) | inferred |
| 96 | 0x5750ac | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 97 | 0x5750b0 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 98 | 0x5750b0 | (register, 0x5008, 8) = copy((register, 0x5108, 8)) | (register, 0x5008, 8) | (register, 0x5108, 8) | inferred |
| 99 | 0x5750b4 | if ((register, 0x108, 1)) goto (ram, 0x5750b8, 1) |  | (ram, 0x5750b8, 1), (register, 0x108, 1) | inferred |
| 100 | 0x5750b4 | (register, 0x5120, 4) = copy((const, 0xc1880000, 4)) | (register, 0x5120, 4) | (const, 0xc1880000, 4) | inferred |
| 101 | 0x5750b4 | (register, 0x5120, 4) = copy((const, 0xc1200000, 4)) | (register, 0x5120, 4) | (const, 0xc1200000, 4) | inferred |
| 102 | 0x5750b8 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 103 | 0x5750b8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000477, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000477, 16) | inferred |
| 104 | 0x5750b8 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 105 | 0x5750b8 | (unique, 0x10000477, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000477, 16) | (register, 0x5000, 16) | inferred |
| 106 | 0x5750d0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 107 | 0x5750d0 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 108 | 0x5750d4 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (const, 0x3eccccce, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (const, 0x3eccccce, 4) | inferred |
| 109 | 0x5750d4 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x3f4ccccd, 4) | inferred |
| 110 | 0x5750d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x5750d8 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 112 | 0x5750d8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 113 | 0x5750d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 114 | 0x5750dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x5750dc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 116 | 0x5750e0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5750e0 | if ((unique, 0x31600, 1)) goto (ram, 0x57517c, 1) |  | (ram, 0x57517c, 1), (unique, 0x31600, 1) | inferred |
| 118 | 0x5750e4 | (register, 0x4000, 1) = (ram, 0x319570, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x319570, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x5750ec | if ((unique, 0x10000198, 1)) goto (ram, 0x575184, 1) |  | (ram, 0x575184, 1), (unique, 0x10000198, 1) | inferred |
| 120 | 0x5750f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x5750f0 | (register, 0x4040, 1) = phi((register, 0x4000, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4000, 1), (register, 0x4040, 1) | inferred |
| 122 | 0x5750f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 123 | 0x5750fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000373, 8) | exact |
| 124 | 0x5750fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 125 | 0x5750fc | (unique, 0x10000290, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5750fc | (unique, 0x100002a0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5750fc | (unique, 0x100002a8, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 128 | 0x5750fc | (unique, 0x10000373, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 129 | 0x5750fc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000290, 8), (const, 0x68, 8) | inferred |
| 130 | 0x5750fc | (unique, 0x10000383, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x68, 8)) | (unique, 0x10000383, 8) | (unique, 0x100002a8, 8), (const, 0x68, 8) | inferred |
| 131 | 0x5750fc | (unique, 0x100003ee, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (unique, 0x10000383, 8), (const, 0x0, 8) | inferred |
| 132 | 0x5750fc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003ee, 8), (const, 0x4, 8) | inferred |
| 133 | 0x575100 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x575100 | (unique, 0x100002b8, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 135 | 0x575100 | (unique, 0x10000393, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x68, 8)) | (unique, 0x10000393, 8) | (unique, 0x100002b8, 8), (const, 0x68, 8) | inferred |
| 136 | 0x575100 | (unique, 0x100003fe, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0x10000393, 8), (const, 0x0, 8) | inferred |
| 137 | 0x575100 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003fe, 8), (const, 0x8, 8) | inferred |
| 138 | 0x575104 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 139 | 0x575108 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 140 | 0x575108 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 141 | 0x57510c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 142 | 0x57510c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 143 | 0x575110 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 144 | 0x575114 | (register, 0x5100, 4) = float_div((register, 0x5000, 4), (const, 0x3f333333, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3f333333, 4) | inferred |
| 145 | 0x575118 | (unique, 0x31500, 1) = int_equal((register, 0x4040, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4040, 1), (const, 0x0, 1) | inferred |
| 146 | 0x575118 | if ((unique, 0x31500, 1)) goto (ram, 0x575190, 1) |  | (ram, 0x575190, 1), (unique, 0x31500, 1) | inferred |
| 147 | 0x57511c | (unique, 0x10000487, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000487, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x57511c | (unique, 0x100002c8, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 149 | 0x57511c | (unique, 0x100003a3, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x100002c8, 8), (const, 0x0, 8) | inferred |
| 150 | 0x57511c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a3, 8), (const, 0x20, 8) | inferred |
| 151 | 0x57511c | (register, 0x4000, 8) = cast((unique, 0x10000487, 8)) | (register, 0x4000, 8) | (unique, 0x10000487, 8) | inferred |
| 152 | 0x575128 | (register, 0x4000, 8) = (ram, 0x326e10, 8)((register, 0x4000, 8), (unique, 0x100001b0, 8)) | (register, 0x4000, 8) | (ram, 0x326e10, 8), (register, 0x4000, 8), (unique, 0x100001b0, 8) | inferred |
| 153 | 0x575128 | (unique, 0x100001b0, 8) = copy((const, 0x84a130, 8)) | (unique, 0x100001b0, 8) | (const, 0x84a130, 8) | inferred |
| 154 | 0x57512c | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 155 | 0x575130 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 156 | 0x575134 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x575134 | if ((unique, 0x31600, 1)) goto (ram, 0x57513c, 1) |  | (ram, 0x57513c, 1), (unique, 0x31600, 1) | inferred |
| 158 | 0x575138 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x575138 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 160 | 0x57513c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x57513c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 162 | 0x57513c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 163 | 0x57514c | (unique, 0x1000048f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000048f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x57514c | (unique, 0x100002e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 165 | 0x57514c | (unique, 0x100003b3, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (unique, 0x100002e8, 8), (const, 0x0, 8) | inferred |
| 166 | 0x57514c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b3, 8), (const, 0x20, 8) | inferred |
| 167 | 0x57514c | (register, 0x4000, 8) = cast((unique, 0x1000048f, 8)) | (register, 0x4000, 8) | (unique, 0x1000048f, 8) | inferred |
| 168 | 0x575150 | (unique, 0x10000497, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000497, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 169 | 0x575150 | (register, 0x5140, 4) = cast((unique, 0x10000497, 4)) | (register, 0x5140, 4) | (unique, 0x10000497, 4) | inferred |
| 170 | 0x575154 | (register, 0x4000, 8) = (ram, 0x326e10, 8)((register, 0x4000, 8), (unique, 0x100001b8, 8)) | (register, 0x4000, 8) | (ram, 0x326e10, 8), (register, 0x4000, 8), (unique, 0x100001b8, 8) | inferred |
| 171 | 0x575154 | (unique, 0x100001b8, 8) = copy((const, 0x84a143, 8)) | (unique, 0x100001b8, 8) | (const, 0x84a143, 8) | inferred |
| 172 | 0x575158 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 173 | 0x57515c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x57515c | if ((unique, 0x31600, 1)) goto (ram, 0x575164, 1) |  | (ram, 0x575164, 1), (unique, 0x31600, 1) | inferred |
| 175 | 0x575160 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 176 | 0x575160 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 177 | 0x575164 | (unique, 0x1000049b, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x1000049b, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 178 | 0x575164 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 179 | 0x575164 | (register, 0x5000, 4) = cast((unique, 0x1000049b, 4)) | (register, 0x5000, 4) | (unique, 0x1000049b, 4) | inferred |
| 180 | 0x57516c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5140, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5140, 4), (const, 0x0, 4) | inferred |
| 181 | 0x57516c | if ((unique, 0x177b00, 1)) goto (ram, 0x575170, 1) |  | (ram, 0x575170, 1), (unique, 0x177b00, 1) | inferred |
| 182 | 0x57516c | (unique, 0x1000044e, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000044e, 4) | (register, 0x5140, 4) | inferred |
| 183 | 0x57516c | (unique, 0x10000452, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000452, 4) | (register, 0x5120, 4) | inferred |
| 184 | 0x575170 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 185 | 0x575170 | if ((unique, 0x177b00, 1)) goto (ram, 0x575174, 1) |  | (ram, 0x575174, 1), (unique, 0x177b00, 1) | inferred |
| 186 | 0x575170 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 187 | 0x575170 | (unique, 0x100000db, 4) = phi((unique, 0x1000044e, 4), (unique, 0x10000452, 4)) | (unique, 0x100000db, 4) | (unique, 0x1000044e, 4), (unique, 0x10000452, 4) | inferred |
| 188 | 0x575174 | (register, 0x5120, 4) = copy((const, 0xc0e00000, 4)) | (register, 0x5120, 4) | (const, 0xc0e00000, 4) | inferred |
| 189 | 0x575174 | (unique, 0x100000eb, 4) = phi((register, 0x5000, 4), (register, 0x5160, 4)) | (unique, 0x100000eb, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 190 | 0x575178 | branch((ram, 0x5751bc, 1)) |  | (ram, 0x5751bc, 1) | inferred |
| 191 | 0x57517c | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 192 | 0x575180 | if ((unique, 0x100003c4, 1)) goto (ram, 0x5750f0, 1) |  | (ram, 0x5750f0, 1), (unique, 0x100003c4, 1) | inferred |
| 193 | 0x575180 | (unique, 0x100003c4, 1) = bool_negate((unique, 0x10000198, 1)) | (unique, 0x100003c4, 1) | (unique, 0x10000198, 1) | inferred |
| 194 | 0x575184 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 195 | 0x575188 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 196 | 0x57518c | branch((ram, 0x5751e8, 1)) |  | (ram, 0x5751e8, 1) | inferred |
| 197 | 0x575194 | (register, 0x5120, 4) = copy((const, 0xc1800000, 4)) | (register, 0x5120, 4) | (const, 0xc1800000, 4) | inferred |
| 198 | 0x575198 | (register, 0x100, 1) = float_lessequal((const, 0x3f000000, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (const, 0x3f000000, 4), (register, 0x5100, 4) | inferred |
| 199 | 0x57519c | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 200 | 0x5751a0 | if ((register, 0x100, 1)) goto (ram, 0x5751ac, 1) |  | (ram, 0x5751ac, 1), (register, 0x100, 1) | inferred |
| 201 | 0x5751a4 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 202 | 0x5751a8 | branch((ram, 0x5751b8, 1)) |  | (ram, 0x5751b8, 1) | inferred |
| 203 | 0x5751b0 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0xbf000000, 4) | inferred |
| 204 | 0x5751b4 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 205 | 0x5751b8 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 206 | 0x5751b8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 207 | 0x5751bc | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 208 | 0x5751bc | (register, 0x5140, 4) = phi((unique, 0x100000db, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (unique, 0x100000db, 4), (register, 0x5140, 4) | inferred |
| 209 | 0x5751bc | (register, 0x5160, 4) = phi((unique, 0x100000eb, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (unique, 0x100000eb, 4), (register, 0x5160, 4) | inferred |
| 210 | 0x5751bc | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 211 | 0x5751c0 | (unique, 0x1000049f, 4) = (const, 0xa9, 4)((register, 0x5100, 4), (const, 0x3f800000, 4)) | (unique, 0x1000049f, 4) | (const, 0xa9, 4), (register, 0x5100, 4), (const, 0x3f800000, 4) | inferred |
| 212 | 0x5751c0 | (register, 0x5000, 4) = cast((unique, 0x1000049f, 4)) | (register, 0x5000, 4) | (unique, 0x1000049f, 4) | inferred |
| 213 | 0x5751c8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 214 | 0x5751c8 | if ((unique, 0x177b00, 1)) goto (ram, 0x5751cc, 1) |  | (ram, 0x5751cc, 1), (unique, 0x177b00, 1) | inferred |
| 215 | 0x5751c8 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 216 | 0x5751cc | (register, 0x5000, 16) = int_zext((unique, 0x100004a3, 4)) | (register, 0x5000, 16) | (unique, 0x100004a3, 4) | inferred |
| 217 | 0x5751cc | (unique, 0x1000015e, 4) = phi((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x1000015e, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 218 | 0x5751cc | (unique, 0x100004a3, 4) = cast((unique, 0x1000015e, 4)) | (unique, 0x100004a3, 4) | (unique, 0x1000015e, 4) | inferred |
| 219 | 0x5751d0 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 220 | 0x5751d0 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100004a7, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100004a7, 16) | inferred |
| 221 | 0x5751d0 | (unique, 0x100004a7, 16) = cast((register, 0x5000, 16)) | (unique, 0x100004a7, 16) | (register, 0x5000, 16) | inferred |
| 222 | 0x5751e0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 223 | 0x5751e0 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 224 | 0x5751e4 | (unique, 0x176400, 4) = float_mult((unique, 0x1000015e, 4), (const, 0x3f4ccccd, 4)) | (unique, 0x176400, 4) | (unique, 0x1000015e, 4), (const, 0x3f4ccccd, 4) | inferred |
| 225 | 0x5751e4 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x3f4ccccd, 4) | inferred |
| 226 | 0x5751e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 227 | 0x5751e8 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 228 | 0x5751e8 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 229 | 0x5751e8 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 230 | 0x5751e8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 231 | 0x5751e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 232 | 0x5751f0 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (const, 0x40800000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (const, 0x40800000, 4) | inferred |
| 233 | 0x5751f0 | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 234 | 0x5751f8 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (const, 0xc0c00000, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (const, 0xc0c00000, 4) | inferred |
| 235 | 0x5751f8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 236 | 0x575200 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 237 | 0x575200 | if ((unique, 0x2b00, 1)) goto (ram, 0x575214, 1) |  | (ram, 0x575214, 1), (unique, 0x2b00, 1) | inferred |
| 238 | 0x575208 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 239 | 0x57520c | (unique, 0x100004b7, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x100004b7, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 240 | 0x57520c | (register, 0x5000, 4) = cast((unique, 0x100004b7, 4)) | (register, 0x5000, 4) | (unique, 0x100004b7, 4) | inferred |
| 241 | 0x575210 | branch((ram, 0x575224, 1)) |  | (ram, 0x575224, 1) | inferred |
| 242 | 0x575210 | (unique, 0x10000456, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000456, 4) | (register, 0x5000, 4) | inferred |
| 243 | 0x575214 | (unique, 0x2800, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 244 | 0x575214 | if ((unique, 0x2800, 1)) goto (ram, 0x575228, 1) |  | (ram, 0x575228, 1), (unique, 0x2800, 1) | inferred |
| 245 | 0x57521c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0000000, 4) | inferred |
| 246 | 0x575220 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 247 | 0x575220 | if ((unique, 0x177b00, 1)) goto (ram, 0x575224, 1) |  | (ram, 0x575224, 1), (unique, 0x177b00, 1) | inferred |
| 248 | 0x575220 | (unique, 0x1000045a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000045a, 4) | (register, 0x5000, 4) | inferred |
| 249 | 0x575220 | (unique, 0x1000045e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000045e, 4) | (register, 0x5020, 4) | inferred |
| 250 | 0x575224 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 251 | 0x575224 | (register, 0x5000, 4) = phi((unique, 0x10000456, 4), (unique, 0x1000045a, 4), (unique, 0x1000045e, 4)) | (register, 0x5000, 4) | (unique, 0x10000456, 4), (unique, 0x1000045a, 4), (unique, 0x100004... | inferred |
| 252 | 0x575224 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 253 | 0x575228 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 254 | 0x57522c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0xc1a00000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0xc1a00000, 4) | inferred |
| 255 | 0x575230 | if ((register, 0x100, 1)) goto (ram, 0x575244, 1) |  | (ram, 0x575244, 1), (register, 0x100, 1) | inferred |
| 256 | 0x575230 | (unique, 0x10000462, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000462, 4) | (register, 0x5000, 4) | inferred |
| 257 | 0x575234 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xc1a00000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xc1a00000, 4) | inferred |
| 258 | 0x575238 | if ((register, 0x100, 1)) goto (ram, 0x575244, 1) |  | (ram, 0x575244, 1), (register, 0x100, 1) | inferred |
| 259 | 0x575238 | (unique, 0x10000466, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000466, 4) | (register, 0x5000, 4) | inferred |
| 260 | 0x575240 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 261 | 0x575240 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 262 | 0x575240 | (unique, 0x1000046a, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000046a, 4) | (register, 0x5020, 4) | inferred |
| 263 | 0x575244 | (register, 0x5000, 4) = phi((unique, 0x10000462, 4), (unique, 0x10000466, 4), (unique, 0x1000046a, 4)) | (register, 0x5000, 4) | (unique, 0x10000462, 4), (unique, 0x10000466, 4), (unique, 0x100004... | inferred |
| 264 | 0x57524c | (unique, 0x2b00, 1) = float_less((const, 0xc2c80000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0xc2c80000, 4), (register, 0x5000, 4) | inferred |
| 265 | 0x57524c | if ((unique, 0x2b00, 1)) goto (ram, 0x575278, 1) |  | (ram, 0x575278, 1), (unique, 0x2b00, 1) | inferred |
| 266 | 0x575254 | (register, 0x5020, 4) = float_mult((register, 0x5140, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (const, 0x3f000000, 4) | inferred |
| 267 | 0x575258 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 268 | 0x575258 | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 269 | 0x575274 | (ram, 0x575294, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x575294, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 270 | 0x575274 | return  |  | (const, 0x0, 8) | inferred |
| 271 | 0x575278 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 272 | 0x575290 | (ram, 0x3272b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3272b0, 8), (unique, 0x23700, 8) | inferred |
| 273 | 0x575290 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x574fc0\n0x574fe4"]
    BB1["Block 1\n0x575014\n0x575028"]
    BB2["Block 2\n0x574fe8\n0x574ff0"]
    BB3["Block 3\n0x574ff4\n0x575000"]
    BB4["Block 4\n0x575004\n0x575008"]
    BB5["Block 5\n0x57502c\n0x57502c"]
    BB6["Block 6\n0x57500c\n0x575010"]
    BB7["Block 7\n0x575030\n0x575044"]
    BB8["Block 8\n0x575048\n0x57504c"]
    BB9["Block 9\n0x575050\n0x575058"]
    BB10["Block 10\n0x57505c\n0x57505c"]
    BB11["Block 11\n0x575060\n0x57506c"]
    BB12["Block 12\n0x575070\n0x575070"]
    BB13["Block 13\n0x575074\n0x575094"]
    BB14["Block 14\n0x575098\n0x5750b4"]
    BB15["Block 15\n0x5750b4\n0x5750b4"]
    BB16["Block 16\n0x5750b8\n0x5750d4"]
    BB17["Block 17\n0x5750d8\n0x5750e0"]
    BB18["Block 18\n0x57517c\n0x575180"]
    BB19["Block 19\n0x5750e4\n0x5750ec"]
    BB20["Block 20\n0x575184\n0x57518c"]
    BB21["Block 21\n0x5750f0\n0x575118"]
    BB22["Block 22\n0x575190\n0x5751a0"]
    BB23["Block 23\n0x5751ac\n0x5751b4"]
    BB24["Block 24\n0x5751a4\n0x5751a8"]
    BB25["Block 25\n0x5751b8\n0x5751b8"]
    BB26["Block 26\n0x57511c\n0x575134"]
    BB27["Block 27\n0x575138\n0x575138"]
    BB28["Block 28\n0x57513c\n0x57515c"]
    BB29["Block 29\n0x575160\n0x575160"]
    BB30["Block 30\n0x575164\n0x57516c"]
    BB31["Block 31\n0x57516c\n0x57516c"]
    BB32["Block 32\n0x575170\n0x575170"]
    BB33["Block 33\n0x575170\n0x575170"]
    BB34["Block 34\n0x575174\n0x575178"]
    BB35["Block 35\n0x5751bc\n0x5751c8"]
    BB36["Block 36\n0x5751c8\n0x5751c8"]
    BB37["Block 37\n0x5751cc\n0x5751e4"]
    BB38["Block 38\n0x5751e8\n0x575200"]
    BB39["Block 39\n0x575214\n0x575214"]
    BB40["Block 40\n0x575218\n0x575220"]
    BB41["Block 41\n0x575220\n0x575220"]
    BB42["Block 42\n0x575204\n0x575210"]
    BB43["Block 43\n0x575224\n0x575224"]
    BB44["Block 44\n0x575228\n0x575230"]
    BB45["Block 45\n0x575234\n0x575238"]
    BB46["Block 46\n0x57523c\n0x575240"]
    BB47["Block 47\n0x575244\n0x57524c"]
    BB48["Block 48\n0x575278\n0x575290"]
    BB49["Block 49\n0x575250\n0x575274"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB17
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB17
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB38
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB35
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB44
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x574fc0 | 0x574fe4 | 0 | 2 |
| 1 | 0x575014 | 0x575028 | 1 | 0 |
| 2 | 0x574fe8 | 0x574ff0 | 1 | 2 |
| 3 | 0x574ff4 | 0x575000 | 1 | 2 |
| 4 | 0x575004 | 0x575008 | 2 | 2 |
| 5 | 0x57502c | 0x57502c | 2 | 1 |
| 6 | 0x57500c | 0x575010 | 1 | 1 |
| 7 | 0x575030 | 0x575044 | 2 | 2 |
| 8 | 0x575048 | 0x57504c | 1 | 2 |
| 9 | 0x575050 | 0x575058 | 1 | 2 |
| 10 | 0x57505c | 0x57505c | 1 | 2 |
| 11 | 0x575060 | 0x57506c | 1 | 2 |
| 12 | 0x575070 | 0x575070 | 1 | 1 |
| 13 | 0x575074 | 0x575094 | 2 | 2 |
| 14 | 0x575098 | 0x5750b4 | 1 | 2 |
| 15 | 0x5750b4 | 0x5750b4 | 1 | 1 |
| 16 | 0x5750b8 | 0x5750d4 | 2 | 1 |
| 17 | 0x5750d8 | 0x5750e0 | 6 | 2 |
| 18 | 0x57517c | 0x575180 | 1 | 2 |
| 19 | 0x5750e4 | 0x5750ec | 1 | 2 |
| 20 | 0x575184 | 0x57518c | 2 | 1 |
| 21 | 0x5750f0 | 0x575118 | 2 | 2 |
| 22 | 0x575190 | 0x5751a0 | 1 | 2 |
| 23 | 0x5751ac | 0x5751b4 | 1 | 1 |
| 24 | 0x5751a4 | 0x5751a8 | 1 | 1 |
| 25 | 0x5751b8 | 0x5751b8 | 2 | 1 |
| 26 | 0x57511c | 0x575134 | 1 | 2 |
| 27 | 0x575138 | 0x575138 | 1 | 1 |
| 28 | 0x57513c | 0x57515c | 2 | 2 |
| 29 | 0x575160 | 0x575160 | 1 | 1 |
| 30 | 0x575164 | 0x57516c | 2 | 2 |
| 31 | 0x57516c | 0x57516c | 1 | 1 |
| 32 | 0x575170 | 0x575170 | 2 | 2 |
| 33 | 0x575170 | 0x575170 | 1 | 1 |
| 34 | 0x575174 | 0x575178 | 2 | 1 |
| 35 | 0x5751bc | 0x5751c8 | 2 | 2 |
| 36 | 0x5751c8 | 0x5751c8 | 1 | 1 |
| 37 | 0x5751cc | 0x5751e4 | 2 | 1 |
| 38 | 0x5751e8 | 0x575200 | 2 | 2 |
| 39 | 0x575214 | 0x575214 | 1 | 2 |
| 40 | 0x575218 | 0x575220 | 1 | 2 |
| 41 | 0x575220 | 0x575220 | 1 | 1 |
| 42 | 0x575204 | 0x575210 | 1 | 1 |
| 43 | 0x575224 | 0x575224 | 3 | 1 |
| 44 | 0x575228 | 0x575230 | 2 | 2 |
| 45 | 0x575234 | 0x575238 | 1 | 2 |
| 46 | 0x57523c | 0x575240 | 1 | 1 |
| 47 | 0x575244 | 0x57524c | 3 | 2 |
| 48 | 0x575278 | 0x575290 | 1 | 0 |
| 49 | 0x575250 | 0x575274 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 41 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x574fc0\n0x574fe7"]
    BB1["Block 1\n0x574fe8\n0x574ff3"]
    BB2["Block 2\n0x574ff4\n0x575003"]
    BB3["Block 3\n0x575004\n0x57500b"]
    BB4["Block 4\n0x57500c\n0x575013"]
    BB5["Block 5\n0x575014\n0x57502b"]
    BB6["Block 6\n0x57502c\n0x57502f"]
    BB7["Block 7\n0x575030\n0x575047"]
    BB8["Block 8\n0x575048\n0x57504f"]
    BB9["Block 9\n0x575050\n0x57505b"]
    BB10["Block 10\n0x57505c\n0x57505f"]
    BB11["Block 11\n0x575060\n0x57506f"]
    BB12["Block 12\n0x575070\n0x575073"]
    BB13["Block 13\n0x575074\n0x575097"]
    BB14["Block 14\n0x575098\n0x5750d7"]
    BB15["Block 15\n0x5750d8\n0x5750e3"]
    BB16["Block 16\n0x5750e4\n0x5750ef"]
    BB17["Block 17\n0x5750f0\n0x57511b"]
    BB18["Block 18\n0x57511c\n0x575137"]
    BB19["Block 19\n0x575138\n0x57513b"]
    BB20["Block 20\n0x57513c\n0x57515f"]
    BB21["Block 21\n0x575160\n0x575163"]
    BB22["Block 22\n0x575164\n0x57517b"]
    BB23["Block 23\n0x57517c\n0x575183"]
    BB24["Block 24\n0x575184\n0x57518f"]
    BB25["Block 25\n0x575190\n0x5751a3"]
    BB26["Block 26\n0x5751a4\n0x5751ab"]
    BB27["Block 27\n0x5751ac\n0x5751b7"]
    BB28["Block 28\n0x5751b8\n0x5751bb"]
    BB29["Block 29\n0x5751bc\n0x5751e7"]
    BB30["Block 30\n0x5751e8\n0x575203"]
    BB31["Block 31\n0x575204\n0x575213"]
    BB32["Block 32\n0x575214\n0x575217"]
    BB33["Block 33\n0x575218\n0x575223"]
    BB34["Block 34\n0x575224\n0x575227"]
    BB35["Block 35\n0x575228\n0x575233"]
    BB36["Block 36\n0x575234\n0x57523b"]
    BB37["Block 37\n0x57523c\n0x575243"]
    BB38["Block 38\n0x575244\n0x57524f"]
    BB39["Block 39\n0x575250\n0x575277"]
    BB40["Block 40\n0x575278\n0x575293"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB25
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB29
    BB23 -->|"CONDITIONAL JUMP"| BB17
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB30
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB34
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x574fc0 | 0x574fe7 | 10 |
| 1 | 0x574fe8 | 0x574ff3 | 3 |
| 2 | 0x574ff4 | 0x575003 | 4 |
| 3 | 0x575004 | 0x57500b | 2 |
| 4 | 0x57500c | 0x575013 | 2 |
| 5 | 0x575014 | 0x57502b | 6 |
| 6 | 0x57502c | 0x57502f | 1 |
| 7 | 0x575030 | 0x575047 | 6 |
| 8 | 0x575048 | 0x57504f | 2 |
| 9 | 0x575050 | 0x57505b | 3 |
| 10 | 0x57505c | 0x57505f | 1 |
| 11 | 0x575060 | 0x57506f | 4 |
| 12 | 0x575070 | 0x575073 | 1 |
| 13 | 0x575074 | 0x575097 | 9 |
| 14 | 0x575098 | 0x5750d7 | 16 |
| 15 | 0x5750d8 | 0x5750e3 | 3 |
| 16 | 0x5750e4 | 0x5750ef | 3 |
| 17 | 0x5750f0 | 0x57511b | 11 |
| 18 | 0x57511c | 0x575137 | 7 |
| 19 | 0x575138 | 0x57513b | 1 |
| 20 | 0x57513c | 0x57515f | 9 |
| 21 | 0x575160 | 0x575163 | 1 |
| 22 | 0x575164 | 0x57517b | 6 |
| 23 | 0x57517c | 0x575183 | 2 |
| 24 | 0x575184 | 0x57518f | 3 |
| 25 | 0x575190 | 0x5751a3 | 5 |
| 26 | 0x5751a4 | 0x5751ab | 2 |
| 27 | 0x5751ac | 0x5751b7 | 3 |
| 28 | 0x5751b8 | 0x5751bb | 1 |
| 29 | 0x5751bc | 0x5751e7 | 11 |
| 30 | 0x5751e8 | 0x575203 | 7 |
| 31 | 0x575204 | 0x575213 | 4 |
| 32 | 0x575214 | 0x575217 | 1 |
| 33 | 0x575218 | 0x575223 | 3 |
| 34 | 0x575224 | 0x575227 | 1 |
| 35 | 0x575228 | 0x575233 | 3 |
| 36 | 0x575234 | 0x57523b | 2 |
| 37 | 0x57523c | 0x575243 | 2 |
| 38 | 0x575244 | 0x57524f | 3 |
| 39 | 0x575250 | 0x575277 | 10 |
| 40 | 0x575278 | 0x575293 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 4 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 9 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 7 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 17 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 21 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 35 | 36 |
| 35 | 37 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 38 | 42 |
| 38 | 43 |
| 38 | 44 |
| 44 | 45 |
| 45 | 46 |
| 44 | 47 |
| 47 | 48 |
| 47 | 49 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x319570, 8) |
| call_arg | callee: (ram, 0x326e10, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x326e10, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x575294, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3272b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Service["Service"]
    Service_caller["Service"]
    Service_caller --> Service
    IsPlayer_callee["IsPlayer"]
    Service -->|"call"| IsPlayer_callee
    None_callee[""]
    Service --->|"indirect"| None_callee
    None_callee[""]
    Service -->|"call"| None_callee
    AudioLog10_callee["AudioLog10"]
    Service -->|"call"| AudioLog10_callee
    GetUsingParachute_callee["GetUsingParachute"]
    Service -->|"call"| GetUsingParachute_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    Service -->|"call"| RpAnimBlendClumpGetAssociation_callee
    None_callee[""]
    Service -->|"call"| None_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    Service -->|"call"| RpAnimBlendClumpGetAssociation_callee
    None_callee[""]
    Service -->|"call"| None_callee
    None_callee[""]
    Service -->|"call"| None_callee
    AudioLog10_callee["AudioLog10"]
    Service -->|"call"| AudioLog10_callee
    None_callee[""]
    Service -->|"call"| None_callee
    PlayShirtFlap_callee["PlayShirtFlap"]
    Service -->|"call"| PlayShirtFlap_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    Service -->|"call"| StopSoundAndForget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEPedAudioEntity` | `0x3282a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x574fe0` | No | Yes | IsPlayer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x575068` | Yes | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5750a0` | No | No |  |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x5750b8` | No | Yes | AudioLog10 |
| `GetUsingParachute` | `CPedIntelligence` | `0x319570` | `0x5750e4` | No | Yes | GetUsingParachute |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x326e10` | `0x575128` | No | Yes | RpAnimBlendClumpGetAssociation |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x575150` | No | No |  |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x326e10` | `0x575154` | No | Yes | RpAnimBlendClumpGetAssociation |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x575164` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5751c0` | No | No |  |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x5751d0` | No | Yes | AudioLog10 |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x57520c` | No | No |  |
| `PlayShirtFlap` | `CAEPedAudioEntity` | `0x575294` | `0x575274` | No | No |  |
| `StopSoundAndForget` | `CAETwinLoopSoundEntity` | `0x3272b0` | `0x575290` | No | Yes | StopSoundAndForget |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945200` | — | — | DATA | No | Yes |
| `0x3282ac` | CAEPedAudioEntity::Service | CAEPedAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876738` | — | — | INDIRECTION | No | Yes |
| `0x8c79c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAEPedAudioEntity::Service | CAEPedAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEPedAudioEntity`

```mermaid
classDiagram
    class CAEPedAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        Bool8 m_bInitialised
        undefined ?
        short m_nLastSwimSplashSoundID
        UInt32 m_nLastSwimWakeTriggerTimeMs
        Initialise()
        AddAudioEvent()
        Terminate()
        TurnOnJetPack()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f628`
