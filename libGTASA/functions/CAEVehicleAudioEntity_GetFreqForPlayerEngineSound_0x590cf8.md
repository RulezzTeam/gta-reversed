# Function: `GetFreqForPlayerEngineSound`

> **Qualified Name:** `CAEVehicleAudioEntity::GetFreqForPlayerEngineSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x590cf8` |
| **Signature** | `float GetFreqForPlayerEngineSound(CAEVehicleAudioEntity * this, cVehicleParams * vp, Int16 SoundType)` |
| **Return Type** | `float` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 214 |
| **Body Range** | `0x590cf8` .. `0x59104f` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:4532
DWARF DIE: 90bfea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float GetFreqForPlayerEngineSound(CAEVehicleAudioEntity * this, cVehicleParams * vp, Int16 SoundType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x590cf8
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: float GetFreqForPlayerEngineSound(CAEVehicleAudioEntity * this, cVehicleParams * vp, Int16 SoundType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:4532
   DWARF DIE: 90bfea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float GetFreqForPlayerEngineSound(CAEVehicleAudioEntity * this,
   cVehicleParams * vp, Int16 SoundType) */

float __thiscall
CAEVehicleAudioEntity::GetFreqForPlayerEngineSound
          (CAEVehicleAudioEntity *this,cVehicleParams *vp,Int16 SoundType)

{
  bool bVar1;
  long lVar2;
  CVehicle *pCVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
                    /* Unresolved local var: float BikePitchAdj@[???]
                       Unresolved local var: float PitchWithHeightAdj@[???]
                       Unresolved local var: float LeanAngle@[???]
                       Unresolved local var: float Freq@[???]
                       Unresolved local var: Bool8 bBackwards@[???] */
  fVar4 = vp->fZOverSpeed;
  if (fVar4 <= 0.0) {
    fVar6 = -0.2;
    fVar7 = 0.15;
    if (fVar4 <= -0.2) {
      fVar4 = fVar6;
    }
  }
  else {
    fVar6 = 0.2;
    fVar7 = -0.15;
    fVar4 = (float)NEON_fminnm(fVar4,0x3e4ccccd);
  }
  fVar7 = (fVar4 / fVar6) * fVar7;
  fVar6 = 1.0;
  fVar5 = vp->fAbsSpeed / vp->pTransmission->m_GearRatio[1].fChangeUpVelocity;
  fVar4 = -fVar7;
  if (-0.001 <= vp->fSpeed) {
    fVar4 = fVar7;
  }
  if (1.0 < fVar5) {
    fVar5 = 1.0;
  }
  if ((this->m_VehicleAudioSetting).VehicleAudioType == '\x01') {
    pCVar3 = vp->pVehicle;
                    /* Begin: inline float Sin(float f) */
    fVar7 = sinf(*(float *)&pCVar3[1].super_CPhysical.m_pMovingListNode);
    fVar6 = ABS(fVar7) * 0.12;
    if (((uint)pCVar3[1].super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y & 0x20) != 0) {
      fVar6 = ABS(fVar7) * 0.12 + 0.1;
    }
    fVar6 = fVar5 * fVar6 + 1.0;
  }
  fVar7 = fVar6;
  if (4 < (int)SoundType - 1U) goto LAB_00590f20;
  switch((int)SoundType) {
  case 1:
    fVar7 = vp->fWheelSpin;
    fVar9 = 0.2;
    if (fVar7 <= 5.0) {
      fVar7 = fVar7 / 5.0;
      fVar8 = 1.0;
      goto LAB_00590ec4;
    }
    fVar8 = ((fVar7 + -5.0) / 5.0) * 0.2 + 0.2 + 1.0;
    break;
  case 2:
    fVar7 = vp->fSpeedRatio;
                    /* Begin: inline float GetFreqForIdle(CAEVehicleAudioEntity * this, float
                       fRatio)
                       Unresolved local var: Int16 i@[???]
                       Unresolved local var: float fLinearRatio@[???]
                       Unresolved local var: float fFreqShift@[???] */
    if (0.0 <= fVar7) {
      if (fVar7 < 0.075) {
        bVar1 = true;
        lVar2 = 1;
        goto LAB_00590fcc;
      }
      if (fVar7 < 0.15) {
        bVar1 = true;
        lVar2 = 2;
        goto LAB_00590fcc;
      }
      if (fVar7 < 0.25) {
        bVar1 = true;
        lVar2 = 3;
        goto LAB_00590fcc;
      }
      if (fVar7 < 1.0001) {
        bVar1 = true;
        lVar2 = 4;
        goto LAB_00590fcc;
      }
LAB_00590fd8:
      fVar8 = 1.955;
    }
    else {
      bVar1 = false;
      lVar2 = 0;
LAB_00590fcc:
      if (1.0 < fVar7) goto LAB_00590fd8;
      fVar8 = 0.85;
      if ((0.0 <= fVar7) && (bVar1)) {
        fVar8 = (GetFreqForPlayerEngineSound::GearFreqAdj[lVar2 * 2 + 5] +
                (GetFreqForIdle::IdleFreqAdj[lVar2][1] -
                GetFreqForPlayerEngineSound::GearFreqAdj[lVar2 * 2 + 5]) *
                ((fVar7 - GetFreqForPlayerEngineSound::GearFreqAdj[lVar2 * 2 + 4]) /
                (GetFreqForIdle::IdleFreqAdj[lVar2][0] -
                GetFreqForPlayerEngineSound::GearFreqAdj[lVar2 * 2 + 4]))) * 0.65 + 0.85;
      }
    }
    fVar7 = 1.0;
    if ((vp->pVehicle->super_CPhysical).super_CEntity.m_nModelIndex != 0x1c9) {
      fVar7 = fVar6 * (fVar8 + fVar8 * fVar4 * fVar5);
    }
    goto LAB_00590f20;
  case 3:
    fVar7 = 0.925;
    if (this->m_bSingleGear != '\0') {
      fVar7 = 1.0;
    }
    fVar8 = fVar7 + this->m_CrzCount * 0.0021666666 + (vp->fWheelSpin / 5.0) * 0.25;
    break;
  case 4:
    if (this->m_bSingleGear == '\0') {
      fVar7 = GetFreqForPlayerEngineSound::GearFreqAdj[this->m_AudioGear] + 1.0;
      fVar8 = (vp->fWheelSpin / 5.0) * 0.25;
    }
    else {
      fVar7 = (vp->fWheelSpin / 5.0) * 0.25;
      fVar8 = 1.0;
    }
    fVar8 = fVar8 + fVar7;
    break;
  case 5:
    fVar7 = vp->fSpeedRatio;
    fVar8 = 0.75;
    fVar9 = 0.5;
LAB_00590ec4:
    fVar8 = fVar8 + fVar9 * fVar7;
  }
  fVar7 = fVar6 * (fVar8 + fVar8 * fVar4 * fVar5);
LAB_00590f20:
  if (((this->super_CAEAudioEntity).m_pGameEntity[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
    fVar7 = fVar7 * 0.7;
  }
  if (((this->m_bNitroOnLastFrame != '\0') && (fVar4 = this->m_CurrentNitroRatio, fVar4 <= 1.0)) &&
     (0.0 <= fVar4)) {
    fVar7 = fVar7 + fVar7 * fVar4 * 0.12;
  }
  return fVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x590d10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x590d10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x590d14` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x590d14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x590d24` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 5 | `0x590d24` | **CBRANCH** | `` | `(ram, 0x590d40, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x590d2c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 7 | `0x590d34` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xbe19999a, 4)` | Direct copy/assignment of a value |
| 8 | `0x590d38` | **CALLOTHER** | `(unique, 0x10000304, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 9 | `0x590d38` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| 10 | `0x590d3c` | **BRANCH** | `` | `(ram, 0x590d54, 1)` | Unconditional jump to target address |
| 11 | `0x590d3c` | **COPY** | `(unique, 0x100002f0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 12 | `0x590d44` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xbe4ccccd, 4)` | Direct copy/assignment of a value |
| 13 | `0x590d4c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3e19999a, 4)` | Direct copy/assignment of a value |
| 14 | `0x590d50` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point less-than-or-equal |
| 15 | `0x590d50` | **CBRANCH** | `` | `(ram, 0x590d54, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x590d50` | **COPY** | `(unique, 0x100002f4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 17 | `0x590d50` | **COPY** | `(unique, 0x100002f8, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 18 | `0x590d54` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x590d54` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100002f0, 4), (unique, 0x100002f4, 4), (unique, 0x100002f8...` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x590d54` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x590d54` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x590d54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x590d5c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x590d5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x590d64` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x590d64` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x590d64` | **PTRADD** | `(unique, 0x10000254, 8)` | `(unique, 0x100000ec, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x590d64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000254, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x590d68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000104, 8)` | Load value from memory address |
| 30 | `0x590d68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x590d68` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x590d6c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 33 | `0x590d70` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 34 | `0x590d74` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 35 | `0x590d78` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 36 | `0x590d7c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xba83126f, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 37 | `0x590d80` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point division |
| 38 | `0x590d84` | **CBRANCH** | `` | `(ram, 0x590d88, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 39 | `0x590d84` | **COPY** | `(unique, 0x100002fc, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 40 | `0x590d84` | **COPY** | `(unique, 0x10000300, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 41 | `0x590d88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 42 | `0x590d88` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100002fc, 4), (unique, 0x10000300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x590d8c` | **FLOAT_LESS** | `(unique, 0x179c00, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 44 | `0x590d8c` | **CBRANCH** | `` | `(ram, 0x590d90, 1), (unique, 0x179c00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x590d8c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 46 | `0x590d90` | **CBRANCH** | `` | `(ram, 0x590dd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x590d90` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x590d94` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x590d94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x590d98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000308, 8)` | Load value from memory address |
| 51 | `0x590d98` | **PTRADD** | `(unique, 0x10000114, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x590d98` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x590d98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011c, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x590d98` | **CAST** | `(unique, 0x10000308, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 55 | `0x590d9c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 56 | `0x590dac` | **LOAD** | `(unique, 0x100002cc, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x590dac` | **PTRADD** | `(unique, 0x1000012c, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x590dac` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x590dac` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000134, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x590dac` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x1000026c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x590dac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x590db4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 63 | `0x590db8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3df5c28f, 4)` | Floating-point multiplication |
| 64 | `0x590dbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000005d, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 65 | `0x590dbc` | **INT_AND** | `(unique, 0x1000005d, 1)` | `(unique, 0x10000310, 4), (const, 0x20, 4)` | Bitwise AND |
| 66 | `0x590dbc` | **CAST** | `(unique, 0x10000310, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| 67 | `0x590dc0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 68 | `0x590dc4` | **CBRANCH** | `` | `(ram, 0x590dc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x590dc4` | **COPY** | `(unique, 0x100002e8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 70 | `0x590dc4` | **COPY** | `(unique, 0x100002ec, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 71 | `0x590dc8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100002e8, 4), (unique, 0x100002ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x590dcc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 73 | `0x590dcc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 74 | `0x590dd0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4010, 2)` | Sign-extend integer to a larger bit-width |
| 75 | `0x590dd0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x590dd4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Integer subtraction |
| 77 | `0x590ddc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x4, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 78 | `0x590ddc` | **CBRANCH** | `` | `(ram, 0x590ea0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x590ddc` | **COPY** | `(unique, 0x100002d4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 80 | `0x590dec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 81 | `0x590df4` | **BRANCHIND** | `` | `(unique, 0x7cb00, 4)` | Indirect (computed) branch; target from register/memory |
| 82 | `0x590df8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x590df8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x590e00` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 85 | `0x590e0c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x40a00000, 4)` | Floating-point less-than-or-equal |
| 86 | `0x590e0c` | **CBRANCH** | `` | `(ram, 0x590ebc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x590e14` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xc0a00000, 4)` | Floating-point addition |
| 88 | `0x590e18` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40a00000, 4)` | Floating-point division |
| 89 | `0x590e1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 90 | `0x590e1c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 91 | `0x590e24` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 92 | `0x590e28` | **BRANCH** | `` | `(ram, 0x590f18, 1)` | Unconditional jump to target address |
| 93 | `0x590e30` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f6ccccd, 4)` | Direct copy/assignment of a value |
| 94 | `0x590e3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x590e3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x590e40` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x590e40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x590e44` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x590e44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x590e4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 101 | `0x590e50` | **CBRANCH** | `` | `(ram, 0x590e54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x590e50` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 103 | `0x590e54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3b0dfea2, 4)` | Floating-point multiplication |
| 104 | `0x590e54` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 105 | `0x590e54` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x590e5c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (const, 0x40a00000, 4)` | Floating-point division |
| 107 | `0x590e64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 108 | `0x590e64` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 109 | `0x590e68` | **BRANCH** | `` | `(ram, 0x590f18, 1)` | Unconditional jump to target address |
| 110 | `0x590e6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x590e6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x590e70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 113 | `0x590e70` | **CBRANCH** | `` | `(ram, 0x590ee8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 114 | `0x590e74` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x590e74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x590e80` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40a00000, 4)` | Floating-point division |
| 117 | `0x590e84` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 118 | `0x590e88` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 119 | `0x590e8c` | **BRANCH** | `` | `(ram, 0x590f14, 1)` | Unconditional jump to target address |
| 120 | `0x590e90` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x590e90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x590e94` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 123 | `0x590e98` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 124 | `0x590e9c` | **BRANCH** | `` | `(ram, 0x590ec4, 1)` | Unconditional jump to target address |
| 125 | `0x590ea4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x590ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x590ea8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 128 | `0x590eac` | **CBRANCH** | `` | `(ram, 0x590ecc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 129 | `0x590eb0` | **COPY** | `(unique, 0x10000089, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 130 | `0x590eb4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 131 | `0x590eb8` | **BRANCH** | `` | `(ram, 0x590fcc, 1)` | Unconditional jump to target address |
| 132 | `0x590ebc` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40a00000, 4)` | Floating-point division |
| 133 | `0x590ec0` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 134 | `0x590ec4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 135 | `0x590ec4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 136 | `0x590ec4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x590ec4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x590ec4` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x590ec8` | **BRANCH** | `` | `(ram, 0x590f18, 1)` | Unconditional jump to target address |
| 140 | `0x590ed4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3d99999a, 4)` | Floating-point less-than |
| 141 | `0x590ed8` | **CBRANCH** | `` | `(ram, 0x590f80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 142 | `0x590edc` | **COPY** | `(unique, 0x10000088, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 143 | `0x590ee0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 144 | `0x590ee4` | **BRANCH** | `` | `(ram, 0x590fcc, 1)` | Unconditional jump to target address |
| 145 | `0x590ee8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 146 | `0x590ee8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 147 | `0x590ee8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbe, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x590ef4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x590ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x590ef8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 151 | `0x590ef8` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0x84e9a4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x590ef8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000008c, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x590f08` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x40a00000, 4)` | Floating-point division |
| 154 | `0x590f0c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 155 | `0x590f10` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 156 | `0x590f14` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point addition |
| 157 | `0x590f14` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x590f14` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x590f18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 160 | `0x590f18` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 161 | `0x590f18` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x590f1c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 163 | `0x590f1c` | **COPY** | `(unique, 0x100002d0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 164 | `0x590f20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x590f20` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100002d0, 4), (unique, 0x100002d4, 4), (unique, 0x100002d8...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x590f20` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x590f20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x590f2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 169 | `0x590f2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x590f30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 171 | `0x590f30` | **PTRADD** | `(unique, 0x100001b4, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x590f30` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x100001b4, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x590f30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001bc, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x590f34` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 175 | `0x590f38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000005e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 176 | `0x590f38` | **INT_AND** | `(unique, 0x1000005e, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 177 | `0x590f3c` | **CBRANCH** | `` | `(ram, 0x590f40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x590f3c` | **COPY** | `(unique, 0x100002e0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 179 | `0x590f3c` | **COPY** | `(unique, 0x100002e4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 180 | `0x590f40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 181 | `0x590f40` | **CBRANCH** | `` | `(ram, 0x590f6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 182 | `0x590f40` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100002e0, 4), (unique, 0x100002e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x590f44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x590f44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x590f50` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 186 | `0x590f50` | **CBRANCH** | `` | `(ram, 0x590f6c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 187 | `0x590f54` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 188 | `0x590f58` | **CBRANCH** | `` | `(ram, 0x590f6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 189 | `0x590f64` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3df5c28f, 4)` | Floating-point multiplication |
| 190 | `0x590f68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 191 | `0x590f68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 192 | `0x590f6c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x590f7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 194 | `0x590f88` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3e19999a, 4)` | Floating-point less-than |
| 195 | `0x590f8c` | **CBRANCH** | `` | `(ram, 0x590f9c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 196 | `0x590f90` | **COPY** | `(unique, 0x10000087, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 197 | `0x590f94` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 198 | `0x590f98` | **BRANCH** | `` | `(ram, 0x590fcc, 1)` | Unconditional jump to target address |
| 199 | `0x590fa0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3e800000, 4)` | Floating-point less-than |
| 200 | `0x590fa4` | **CBRANCH** | `` | `(ram, 0x590fb4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 201 | `0x590fa8` | **COPY** | `(unique, 0x10000086, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 202 | `0x590fac` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 203 | `0x590fb0` | **BRANCH** | `` | `(ram, 0x590fcc, 1)` | Unconditional jump to target address |
| 204 | `0x590fbc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3f800347, 4)` | Floating-point less-than |
| 205 | `0x590fc0` | **CBRANCH** | `` | `(ram, 0x590fd8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 206 | `0x590fc4` | **COPY** | `(unique, 0x10000085, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 207 | `0x590fc8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 208 | `0x590fcc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x590fcc` | **MULTIEQUAL** | `(unique, 0x10000083, 1)` | `(unique, 0x10000089, 1), (unique, 0x10000088, 1), (unique, 0x10000087...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x590fd4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 211 | `0x590fd4` | **CBRANCH** | `` | `(ram, 0x590fe4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 212 | `0x590fdc` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3ffa3d71, 4)` | Direct copy/assignment of a value |
| 213 | `0x590fe0` | **BRANCH** | `` | `(ram, 0x591030, 1)` | Unconditional jump to target address |
| 214 | `0x590fe8` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| 215 | `0x590fec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 216 | `0x590ff0` | **CBRANCH** | `` | `(ram, 0x591030, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 217 | `0x590ff4` | **CBRANCH** | `` | `(ram, 0x591030, 1), (unique, 0x10000083, 1)` | Conditional branch based on boolean condition |
| 218 | `0x591000` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0x84e9bc, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x591000` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x591004` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 221 | `0x591004` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 222 | `0x591004` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0x84e9a4, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x591004` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(const, 0x0, 8), (const, 0x84e9a4, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x591004` | **INT_MULT** | `(unique, 0x1000020c, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 225 | `0x591004` | **INT_ADD** | `(unique, 0x10000214, 8)` | `(unique, 0x1000020c, 8), (const, 0x4, 8)` | Integer addition |
| 226 | `0x591004` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000094, 8), (unique, 0x10000214, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x591004` | **INT_MULT** | `(unique, 0x10000224, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 228 | `0x591004` | **INT_ADD** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000224, 8), (const, 0x5, 8)` | Integer addition |
| 229 | `0x591004` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000a4, 8), (unique, 0x1000022c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x591008` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028c, 8)` | Load value from memory address |
| 231 | `0x591008` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 232 | `0x591008` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0x84e9bc, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x591008` | **PTRADD** | `(unique, 0x1000023c, 8)` | `(unique, 0x100000bc, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x591008` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x591008` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x591008` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000244, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x591018` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 238 | `0x59101c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 239 | `0x591020` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point division |
| 240 | `0x591024` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5200, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 241 | `0x591028` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 242 | `0x591028` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 243 | `0x59102c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f266666, 4)` | Floating-point multiplication |
| 244 | `0x59102c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f59999a, 4)` | Floating-point addition |
| 245 | `0x591030` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x591030` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x591030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x591034` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 249 | `0x591034` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 250 | `0x591038` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 251 | `0x591040` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 252 | `0x591040` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x591040` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x100001fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x591040` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000029c, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x591044` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1c9, 2)` | Integer inequality comparison (!=) |
| 256 | `0x591048` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 257 | `0x591048` | **CBRANCH** | `` | `(ram, 0x59104c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 258 | `0x591048` | **COPY** | `(unique, 0x100002d8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 259 | `0x591048` | **COPY** | `(unique, 0x100002dc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| FLOAT_ABS | Floating-point absolute value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| FLOAT_ADD | Floating-point addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (unique, 0x100002e8, 4) | ? | — | 1299 | 1856 | 557 |
| fVar6 | (unique, 0x100002ec, 4) | ? | — | 1299 | 1857 | 558 |
| fVar6 | (register, 0x5000, 4) | ? | — | 465 | 1851 | 1386 |
| fVar6 | (register, 0x5000, 4) | ? | — | 115 | 1298 | 1183 |
| fVar6 | (register, 0x5000, 4) | ? | — | 241 | 1298 | 1057 |
| fVar6 | (register, 0x5000, 4) | ? | — | 240 | 1299 | 1059 |
| fVar6 | (register, 0x5040, 4) | ? | — | 100 | 1358 | 1258 |
| fVar6 | (register, 0x5040, 4) | ? | — | 62 | 1358 | 1296 |
| fVar6 | (register, 0x5040, 4) | ? | — | 419 | 1860 | 1441 |
| fVar7 | (unique, 0x100002d0, 4) | ? | — | 1296 | 1850 | 554 |
| fVar7 | (unique, 0x100002d4, 4) | ? | — | 1296 | 1851 | 555 |
| fVar7 | (unique, 0x100002d8, 4) | ? | — | 1296 | 1852 | 556 |
| fVar7 | (unique, 0x100002dc, 4) | ? | — | 1296 | 1853 | 557 |
| fVar7 | (unique, 0x100002e0, 4) | ? | — | 1297 | 1854 | 557 |
| fVar7 | (unique, 0x100002e4, 4) | ? | — | 1297 | 1855 | 558 |
| fVar7 | (register, 0x5000, 4) | ? | — | 183 | 201 | 18 |
| fVar7 | (register, 0x5000, 4) | ? | — | 416 | 1294 | 878 |
| fVar7 | (register, 0x5000, 4) | ? | — | 384 | 1297 | 913 |
| fVar7 | (register, 0x5000, 4) | ? | — | 385 | 1294 | 909 |
| fVar7 | (register, 0x5000, 4) | ? | — | 304 | 1854 | 1550 |
| fVar7 | (register, 0x5040, 4) | ? | — | 105 | 1862 | 1757 |
| fVar7 | (register, 0x5040, 4) | ? | — | 460 | 1353 | 893 |
| fVar7 | (register, 0x5040, 4) | ? | — | 444 | 1353 | 909 |
| fVar7 | (register, 0x5040, 4) | ? | — | 992 | 1353 | 361 |
| fVar7 | (register, 0x5040, 4) | ? | — | 932 | 992 | 60 |
| fVar7 | (register, 0x5040, 4) | ? | — | 507 | 1355 | 848 |
| fVar7 | (register, 0x5040, 4) | ? | — | 496 | 1355 | 859 |
| fVar7 | (register, 0x5040, 4) | ? | — | 556 | 1355 | 799 |
| fVar7 | (register, 0x5040, 4) | ? | — | 623 | 1356 | 733 |
| fVar7 | (register, 0x5040, 4) | ? | — | 568 | 1356 | 788 |
| fVar7 | (register, 0x5040, 4) | ? | — | 617 | 1356 | 739 |
| fVar7 | (register, 0x5040, 4) | ? | — | 643 | 1711 | 1068 |
| fVar7 | (register, 0x5060, 4) | ? | — | 105 | 1408 | 1303 |
| fVar7 | (register, 0x5060, 4) | ? | — | 69 | 1408 | 1339 |
| fVar7 | (register, 0x5060, 4) | ? | — | 426 | 1408 | 982 |
| fVar4 | (unique, 0x100002f0, 4) | ? | — | 1300 | 1858 | 558 |
| fVar4 | (unique, 0x100002f4, 4) | ? | — | 1300 | 1859 | 559 |
| fVar4 | (unique, 0x100002f8, 4) | ? | — | 1300 | 1860 | 560 |
| fVar4 | (unique, 0x100002fc, 4) | ? | — | 1643 | 1861 | 218 |
| fVar4 | (unique, 0x10000300, 4) | ? | — | 1643 | 1862 | 219 |
| fVar4 | (register, 0x5000, 4) | ? | — | 100 | 1300 | 1200 |
| fVar4 | (register, 0x5000, 4) | ? | — | 31 | 1859 | 1828 |
| fVar4 | (register, 0x5000, 4) | ? | — | 1858 | 1863 | 5 |
| fVar4 | (register, 0x5020, 4) | ? | — | 331 | 1687 | 1356 |
| fVar4 | (register, 0x5100, 4) | ? | — | 274 | 1643 | 1369 |
| fVar5 | (register, 0x5020, 4) | ? | — | 132 | 1648 | 1516 |
| fVar5 | (register, 0x5120, 4) | ? | — | 240 | 1648 | 1408 |
| fVar5 | (register, 0x5120, 4) | ? | — | 1648 | 1649 | 1 |
| lVar2 | (register, 0x4040, 8) | ? | — | 1266 | 1832 | 566 |
| lVar2 | (register, 0x4040, 8) | ? | — | 665 | 1266 | 601 |
| lVar2 | (register, 0x4040, 8) | ? | — | 858 | 1266 | 408 |
| lVar2 | (register, 0x4040, 8) | ? | — | 882 | 1266 | 384 |
| lVar2 | (register, 0x4040, 8) | ? | — | 906 | 1266 | 360 |
| lVar2 | (register, 0x4040, 8) | ? | — | 930 | 1266 | 336 |
| pCVar3 | (register, 0x40b0, 8) | ? | — | 175 | 1798 | 1623 |
| bVar1 | (unique, 0x10000083, 1) | ? | — | 758 | 1769 | 1011 |
| bVar1 | (unique, 0x10000085, 1) | ? | — | 1769 | 1771 | 2 |
| bVar1 | (unique, 0x10000086, 1) | ? | — | 1769 | 1772 | 3 |
| bVar1 | (unique, 0x10000087, 1) | ? | — | 1769 | 1773 | 4 |
| bVar1 | (unique, 0x10000088, 1) | ? | — | 1769 | 1774 | 5 |
| bVar1 | (unique, 0x10000089, 1) | ? | — | 1769 | 1775 | 6 |
| SoundType | (register, 0x4010, 2) | ? | — | 243 | 243 | 0 |
| vp | (register, 0x4008, 8) | ? | — | 1786 | 1823 | 37 |
| fVar8 | (register, 0x5040, 4) | ? | — | 463 | 1354 | 891 |
| fVar8 | (register, 0x5040, 4) | ? | — | 461 | 1354 | 893 |
| fVar8 | (register, 0x5040, 4) | ? | — | 507 | 1354 | 847 |
| fVar8 | (register, 0x5040, 4) | ? | — | 640 | 1354 | 714 |
| fVar8 | (register, 0x5040, 4) | ? | — | 986 | 1354 | 368 |
| fVar8 | (register, 0x5060, 4) | ? | — | 461 | 1404 | 943 |
| fVar8 | (register, 0x5060, 4) | ? | — | 449 | 1404 | 955 |
| fVar8 | (register, 0x5060, 4) | ? | — | 997 | 1404 | 407 |
| fVar8 | (register, 0x5060, 4) | ? | — | 507 | 1406 | 899 |
| fVar8 | (register, 0x5060, 4) | ? | — | 501 | 1406 | 905 |
| fVar8 | (register, 0x5060, 4) | ? | — | 561 | 1406 | 845 |
| fVar8 | (register, 0x5060, 4) | ? | — | 697 | 1402 | 705 |
| fVar8 | (register, 0x5060, 4) | ? | — | 689 | 1402 | 713 |
| fVar8 | (register, 0x5060, 4) | ? | — | 737 | 1402 | 665 |
| fVar8 | (register, 0x5060, 4) | ? | — | 835 | 1402 | 567 |
| this | (register, 0x4000, 8) | ? | — | 1792 | 1818 | 26 |
| fVar9 | (register, 0x5080, 4) | ? | — | 460 | 1454 | 994 |
| fVar9 | (register, 0x5080, 4) | ? | — | 454 | 1454 | 1000 |
| fVar9 | (register, 0x5080, 4) | ? | — | 939 | 1454 | 515 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SoundType | typedef Int16 sword | 1 |
| vp | cVehicleParams * | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar6 | float | (register, 0x5000, 4) |
| fVar6 | float | (register, 0x5000, 4) |
| fVar6 | float | (register, 0x5000, 4) |
| fVar6 | float | (register, 0x5000, 4) |
| fVar7 | float | (register, 0x5000, 4) |
| fVar7 | float | (register, 0x5000, 4) |
| fVar7 | float | (register, 0x5000, 4) |
| fVar7 | float | (register, 0x5000, 4) |
| fVar7 | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar6 | (register, 0x5000, 4) | 0x590dd0 | COPY@0x590ddc, FLOAT_MULT@0x591038, FLOAT_MULT@0x590f1c |
| fVar6 | (register, 0x5000, 4) | 0x590dc8 | FLOAT_MULT@0x590dcc |
| fVar6 | (register, 0x5040, 4) | 0x590d54 | FLOAT_DIV@0x590d6c |
| fVar7 | (register, 0x5000, 4) | 0x590f6c | RETURN@0x590f7c |
| fVar7 | (register, 0x5000, 4) | 0x590f40 | FLOAT_MULT@0x590f68, FLOAT_ADD@0x590f68, MULTIEQUAL@0x590f6c, MULTIEQUAL@0x590f6c, MULT... |
| fVar7 | (register, 0x5000, 4) | 0x590f20 | FLOAT_MULT@0x590f34, COPY@0x590f3c |
| fVar7 | (register, 0x5040, 4) | 0x590ec4 | FLOAT_MULT@0x590ec4 |
| fVar7 | (register, 0x5040, 4) | 0x590f14 | FLOAT_ADD@0x590f14 |
| fVar7 | (register, 0x5040, 4) | 0x590e54 | FLOAT_ADD@0x590e54 |
| fVar7 | (register, 0x5060, 4) | 0x590d54 | FLOAT_MULT@0x590d70 |
| fVar4 | (register, 0x5000, 4) | 0x590d54 | FLOAT_DIV@0x590d6c |
| fVar4 | (register, 0x5100, 4) | 0x590d88 | FLOAT_MULT@0x590dec |
| fVar5 | (register, 0x5120, 4) | 0x590d90 | FLOAT_MULT@0x590dcc, FLOAT_MULT@0x590dec |
| lVar2 | (register, 0x4040, 8) | 0x590fcc | PTRADD@0x591000, INT_MULT@0x591004, INT_MULT@0x591004, PTRADD@0x591008 |
| bVar1 | (unique, 0x10000083, 1) | 0x590fcc | CBRANCH@0x590ff4 |
| fVar8 | (register, 0x5040, 4) | 0x590f18 | FLOAT_MULT@0x590f18, FLOAT_ADD@0x590f18 |
| fVar8 | (register, 0x5060, 4) | 0x590ec4 | FLOAT_ADD@0x590ec4 |
| fVar8 | (register, 0x5060, 4) | 0x590f14 | FLOAT_ADD@0x590f14 |
| fVar8 | (register, 0x5060, 4) | 0x591030 | FLOAT_MULT@0x591034, FLOAT_ADD@0x591034 |
| fVar9 | (register, 0x5080, 4) | 0x590ec4 | FLOAT_MULT@0x590ec4 |

### SSA Def-Use Graph

Nodes: 82 | Edges: 213

## Decompiler AST

Nodes: 572 | Edges: 571

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x590cf8 | — |
| block_1 | BlockNode | B1 | 0x590d40 | — |
| block_2 | BlockNode | B2 | 0x590d50 | — |
| block_3 | BlockNode | B3 | 0x590d28 | — |
| block_4 | BlockNode | B4 | 0x590d54 | — |
| block_5 | BlockNode | B5 | 0x590d84 | — |
| block_6 | BlockNode | B6 | 0x590d88 | — |
| block_7 | BlockNode | B7 | 0x590d8c | — |
| block_8 | BlockNode | B8 | 0x590d90 | — |
| block_9 | BlockNode | B9 | 0x590d94 | — |
| block_10 | BlockNode | B10 | 0x590dc4 | — |
| block_11 | BlockNode | B11 | 0x590dc8 | — |
| block_12 | BlockNode | B12 | 0x590dd0 | — |
| block_13 | BlockNode | B13 | 0x590de0 | — |
| block_14 | BlockNode | B14 | 0x590e90 | — |
| block_15 | BlockNode | B15 | 0x590e6c | — |
| block_16 | BlockNode | B16 | 0x590ee8 | — |
| block_17 | BlockNode | B17 | 0x590e74 | — |
| block_18 | BlockNode | B18 | 0x590f14 | — |
| block_19 | BlockNode | B19 | 0x590e2c | — |
| block_20 | BlockNode | B20 | 0x590e50 | — |
| block_21 | BlockNode | B21 | 0x590e54 | — |
| block_22 | BlockNode | B22 | 0x590ea4 | — |
| block_23 | BlockNode | B23 | 0x590ecc | — |
| block_24 | BlockNode | B24 | 0x590edc | — |
| block_25 | BlockNode | B25 | 0x590f80 | — |
| block_26 | BlockNode | B26 | 0x590f90 | — |
| block_27 | BlockNode | B27 | 0x590f9c | — |
| block_28 | BlockNode | B28 | 0x590fa8 | — |
| block_29 | BlockNode | B29 | 0x590fb4 | — |
| block_30 | BlockNode | B30 | 0x590fc4 | — |
| block_31 | BlockNode | B31 | 0x590eb0 | — |
| block_32 | BlockNode | B32 | 0x590fcc | — |
| block_33 | BlockNode | B33 | 0x590fd8 | — |
| block_34 | BlockNode | B34 | 0x590fe4 | — |
| block_35 | BlockNode | B35 | 0x590ff4 | — |
| block_36 | BlockNode | B36 | 0x590ff8 | — |
| block_37 | BlockNode | B37 | 0x591030 | — |
| block_38 | BlockNode | B38 | 0x591048 | — |
| block_39 | BlockNode | B39 | 0x590df8 | — |
| block_40 | BlockNode | B40 | 0x590ebc | — |
| block_41 | BlockNode | B41 | 0x590ec4 | — |
| block_42 | BlockNode | B42 | 0x590e10 | — |
| block_43 | BlockNode | B43 | 0x590f18 | — |
| block_44 | BlockNode | B44 | 0x590f20 | — |
| block_45 | BlockNode | B45 | 0x590f3c | — |
| block_46 | BlockNode | B46 | 0x590f40 | — |
| block_47 | BlockNode | B47 | 0x590f44 | — |
| block_48 | BlockNode | B48 | 0x590f54 | — |
| block_49 | BlockNode | B49 | 0x590f5c | — |
| block_50 | BlockNode | B50 | 0x590f6c | — |
| stmt_0 | StmtNode | load | 0x590d10 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x590d10 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | load | 0x590d14 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x590d14 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x590d24 | 4 |
| expr_9 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x590d24 | 5 |
| expr_11 | ExprNode | None (ram, 0x590d40, 1), (unique, 0x2b00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x590d2c | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x3e4ccccd, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x590d34 | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (const, 0xbe19999a, 4) | — | — |
| stmt_16 | StmtNode | call | 0x590d38 | 8 |
| expr_17 | ExprNode | (unique, 0x10000304, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3e... | — | — |
| stmt_18 | StmtNode | assignment | 0x590d38 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (unique, 0x10000304, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x590d3c | 10 |
| expr_21 | ExprNode | None (ram, 0x590d54, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x590d3c | 11 |
| expr_23 | ExprNode | (unique, 0x100002f0, 4) (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x590d44 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (const, 0xbe4ccccd, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x590d4c | 13 |
| expr_27 | ExprNode | (register, 0x5060, 4) (const, 0x3e19999a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x590d50 | 14 |
| expr_29 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x590d50 | 15 |
| expr_31 | ExprNode | None (ram, 0x590d54, 1), (unique, 0x177b00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x590d50 | 16 |
| expr_33 | ExprNode | (unique, 0x100002f4, 4) (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x590d50 | 17 |
| expr_35 | ExprNode | (unique, 0x100002f8, 4) (register, 0x5040, 4) | — | — |
| stmt_36 | StmtNode | load | 0x590d54 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x590d54 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (unique, 0x100002f0, 4), (unique, 0x100002f4, 4), (uniq... | — | — |
| stmt_40 | StmtNode | assignment | 0x590d54 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_42 | StmtNode | assignment | 0x590d54 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4), (register... | — | — |
| stmt_44 | StmtNode | assignment | 0x590d54 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | load | 0x590d5c | 23 |
| expr_47 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x590d5c | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_50 | StmtNode | load | 0x590d64 | 25 |
| expr_51 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x590d64 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x590d64 | 27 |
| expr_55 | ExprNode | (unique, 0x10000254, 8) (unique, 0x100000ec, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_56 | StmtNode | assignment | 0x590d64 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000254, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | load | 0x590d68 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000104, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x590d68 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x590d68 | 31 |
| expr_63 | ExprNode | (unique, 0x10000104, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x590d6c | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x590d70 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x590d74 | 34 |
| expr_69 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x590d78 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x590d7c | 36 |
| expr_73 | ExprNode | (register, 0x100, 1) (const, 0xba83126f, 4), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x590d80 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x590d84 | 38 |
| expr_77 | ExprNode | None (ram, 0x590d88, 1), (register, 0x100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x590d84 | 39 |
| expr_79 | ExprNode | (unique, 0x100002fc, 4) (register, 0x5060, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x590d84 | 40 |
| expr_81 | ExprNode | (unique, 0x10000300, 4) (register, 0x5040, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x590d88 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x590d88 | 42 |
| expr_85 | ExprNode | (register, 0x5100, 4) (unique, 0x100002fc, 4), (unique, 0x10000300, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x590d8c | 43 |
| expr_87 | ExprNode | (unique, 0x179c00, 1) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x590d8c | 44 |
| expr_89 | ExprNode | None (ram, 0x590d90, 1), (unique, 0x179c00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x590d8c | 45 |
| expr_91 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x590d90 | 46 |
| expr_93 | ExprNode | None (ram, 0x590dd0, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x590d90 | 47 |
| expr_95 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (register, 0x5120, 4) | — | — |
| stmt_96 | StmtNode | load | 0x590d94 | 48 |
| expr_97 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x590d94 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | load | 0x590d98 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000308, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x590d98 | 51 |
| expr_103 | ExprNode | (unique, 0x10000114, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_104 | StmtNode | assignment | 0x590d98 | 52 |
| expr_105 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x590d98 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011c, 8), (const, 0xe0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x590d98 | 54 |
| expr_109 | ExprNode | (unique, 0x10000308, 8) (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | call | 0x590d9c | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | load | 0x590dac | 56 |
| expr_113 | ExprNode | (unique, 0x100002cc, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x590dac | 57 |
| expr_115 | ExprNode | (unique, 0x1000012c, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_116 | StmtNode | assignment | 0x590dac | 58 |
| expr_117 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x590dac | 59 |
| expr_119 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000134, 8), (const, 0xa4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x590dac | 60 |
| expr_121 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x1000026c, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x590dac | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ac, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x590db4 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x590db8 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3df5c28f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x590dbc | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x1000005d, 1), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x590dbc | 65 |
| expr_131 | ExprNode | (unique, 0x1000005d, 1) (unique, 0x10000310, 4), (const, 0x20, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x590dbc | 66 |
| expr_133 | ExprNode | (unique, 0x10000310, 4) (unique, 0x100002cc, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x590dc0 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x590dc4 | 68 |
| expr_137 | ExprNode | None (ram, 0x590dc8, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x590dc4 | 69 |
| expr_139 | ExprNode | (unique, 0x100002e8, 4) (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x590dc4 | 70 |
| expr_141 | ExprNode | (unique, 0x100002ec, 4) (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x590dc8 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (unique, 0x100002e8, 4), (unique, 0x100002ec, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x590dcc | 72 |
| expr_145 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x590dcc | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x590dd0 | 74 |
| expr_149 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4010, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x590dd0 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x590dd4 | 76 |
| expr_153 | ExprNode | (unique, 0x78c00, 4) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x590ddc | 77 |
| expr_155 | ExprNode | (unique, 0x1d00, 1) (const, 0x4, 4), (unique, 0x78c00, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x590ddc | 78 |
| expr_157 | ExprNode | None (ram, 0x590ea0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x590ddc | 79 |
| expr_159 | ExprNode | (unique, 0x100002d4, 4) (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x590dec | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5120, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x590df4 | 81 |
| expr_163 | ExprNode | None (unique, 0x7cb00, 4) | — | — |
| stmt_164 | StmtNode | load | 0x590df8 | 82 |
| expr_165 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x590df8 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4c, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x590e00 | 84 |
| expr_169 | ExprNode | (register, 0x5080, 4) (const, 0x3e4ccccd, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x590e0c | 85 |
| expr_171 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x40a00000, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x590e0c | 86 |
| expr_173 | ExprNode | None (ram, 0x590ebc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x590e14 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xc0a00000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x590e18 | 88 |
| expr_177 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x40a00000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x590e1c | 89 |
| expr_179 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x590e1c | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x590e24 | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x590e28 | 92 |
| expr_185 | ExprNode | None (ram, 0x590f18, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x590e30 | 93 |
| expr_187 | ExprNode | (register, 0x5040, 4) (const, 0x3f6ccccd, 4) | — | — |
| stmt_188 | StmtNode | load | 0x590e3c | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x590e3c | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_192 | StmtNode | load | 0x590e40 | 96 |
| expr_193 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x590e40 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_196 | StmtNode | load | 0x590e44 | 98 |
| expr_197 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x590e44 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4c, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x590e4c | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x590e50 | 101 |
| expr_203 | ExprNode | None (ram, 0x590e54, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x590e50 | 102 |
| expr_205 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x590e54 | 103 |
| expr_207 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x3b0dfea2, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x590e54 | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x590e54 | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x590e5c | 106 |
| expr_213 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (const, 0x40a00000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x590e64 | 107 |
| expr_215 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3e800000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x590e64 | 108 |
| expr_217 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x590e68 | 109 |
| expr_219 | ExprNode | None (ram, 0x590f18, 1) | — | — |
| stmt_220 | StmtNode | load | 0x590e6c | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x590e6c | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x590e70 | 112 |
| expr_225 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x590e70 | 113 |
| expr_227 | ExprNode | None (ram, 0x590ee8, 1), (unique, 0x31500, 1) | — | — |
| stmt_228 | StmtNode | load | 0x590e74 | 114 |
| expr_229 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x590e74 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4c, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x590e80 | 116 |
| expr_233 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x40a00000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x590e84 | 117 |
| expr_235 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3e800000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x590e88 | 118 |
| expr_237 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x590e8c | 119 |
| expr_239 | ExprNode | None (ram, 0x590f14, 1) | — | — |
| stmt_240 | StmtNode | load | 0x590e90 | 120 |
| expr_241 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x590e90 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x590e94 | 122 |
| expr_245 | ExprNode | (register, 0x5060, 4) (const, 0x3f400000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x590e98 | 123 |
| expr_247 | ExprNode | (register, 0x5080, 4) (const, 0x3f000000, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x590e9c | 124 |
| expr_249 | ExprNode | None (ram, 0x590ec4, 1) | — | — |
| stmt_250 | StmtNode | load | 0x590ea4 | 125 |
| expr_251 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x590ea4 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x590ea8 | 127 |
| expr_255 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x590eac | 128 |
| expr_257 | ExprNode | None (ram, 0x590ecc, 1), (register, 0x100, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x590eb0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000089, 1) (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x590eb4 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x590eb8 | 131 |
| expr_263 | ExprNode | None (ram, 0x590fcc, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x590ebc | 132 |
| expr_265 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x40a00000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x590ec0 | 133 |
| expr_267 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x590ec4 | 134 |
| expr_269 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x590ec4 | 135 |
| expr_271 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x590ec4 | 136 |
| expr_273 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x590ec4 | 137 |
| expr_275 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x590ec4 | 138 |
| expr_277 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x590ec8 | 139 |
| expr_279 | ExprNode | None (ram, 0x590f18, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x590ed4 | 140 |
| expr_281 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x3d99999a, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x590ed8 | 141 |
| expr_283 | ExprNode | None (ram, 0x590f80, 1), (register, 0x100, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x590edc | 142 |
| expr_285 | ExprNode | (unique, 0x10000088, 1) (const, 0x1, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x590ee0 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x590ee4 | 144 |
| expr_289 | ExprNode | None (ram, 0x590fcc, 1) | — | — |
| stmt_290 | StmtNode | load | 0x590ee8 | 145 |
| expr_291 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x590ee8 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x590ee8 | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbe, 8) | — | — |
| stmt_296 | StmtNode | load | 0x590ef4 | 148 |
| expr_297 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x590ef4 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4c, 8) | — | — |
| stmt_300 | StmtNode | load | 0x590ef8 | 150 |
| expr_301 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x590ef8 | 151 |
| expr_303 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0x84e9a4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x590ef8 | 152 |
| expr_305 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000008c, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_306 | StmtNode | assignment | 0x590f08 | 153 |
| expr_307 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x40a00000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x590f0c | 154 |
| expr_309 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (const, 0x3f800000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x590f10 | 155 |
| expr_311 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3e800000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x590f14 | 156 |
| expr_313 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x590f14 | 157 |
| expr_315 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x590f14 | 158 |
| expr_317 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x590f18 | 159 |
| expr_319 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x590f18 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x590f18 | 161 |
| expr_323 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_324 | StmtNode | assignment | 0x590f1c | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x590f1c | 163 |
| expr_327 | ExprNode | (unique, 0x100002d0, 4) (register, 0x5000, 4) | — | — |
| stmt_328 | StmtNode | load | 0x590f20 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x590f20 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (unique, 0x100002d0, 4), (unique, 0x100002d4, 4), (uniq... | — | — |
| stmt_332 | StmtNode | assignment | 0x590f20 | 166 |
| expr_333 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x590f20 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019c, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | load | 0x590f2c | 168 |
| expr_337 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x590f2c | 169 |
| expr_339 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x308, 8) | — | — |
| stmt_340 | StmtNode | load | 0x590f30 | 170 |
| expr_341 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x590f30 | 171 |
| expr_343 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x590f30 | 172 |
| expr_345 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100001b4, 8), (const, 0x28, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x590f30 | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001bc, 8), (const, 0x3, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x590f34 | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3f333333, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x590f38 | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (unique, 0x1000005e, 1), (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x590f38 | 176 |
| expr_353 | ExprNode | (unique, 0x1000005e, 1) (unique, 0x4a100, 1), (const, 0x40, 1) | — | — |
| stmt_354 | StmtNode | branch | 0x590f3c | 177 |
| expr_355 | ExprNode | None (ram, 0x590f40, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x590f3c | 178 |
| expr_357 | ExprNode | (unique, 0x100002e0, 4) (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x590f3c | 179 |
| expr_359 | ExprNode | (unique, 0x100002e4, 4) (register, 0x5020, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x590f40 | 180 |
| expr_361 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | branch | 0x590f40 | 181 |
| expr_363 | ExprNode | None (ram, 0x590f6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x590f40 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (unique, 0x100002e0, 4), (unique, 0x100002e4, 4) | — | — |
| stmt_366 | StmtNode | load | 0x590f44 | 183 |
| expr_367 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x590f44 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x590f50 | 185 |
| expr_371 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x590f50 | 186 |
| expr_373 | ExprNode | None (ram, 0x590f6c, 1), (unique, 0x2800, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x590f54 | 187 |
| expr_375 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x590f58 | 188 |
| expr_377 | ExprNode | None (ram, 0x590f6c, 1), (register, 0x100, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x590f64 | 189 |
| expr_379 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3df5c28f, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x590f68 | 190 |
| expr_381 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x590f68 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x590f6c | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_386 | StmtNode | return | 0x590f7c | 193 |
| expr_387 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x590f88 | 194 |
| expr_389 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x3e19999a, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x590f8c | 195 |
| expr_391 | ExprNode | None (ram, 0x590f9c, 1), (register, 0x100, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x590f90 | 196 |
| expr_393 | ExprNode | (unique, 0x10000087, 1) (const, 0x1, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x590f94 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x590f98 | 198 |
| expr_397 | ExprNode | None (ram, 0x590fcc, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x590fa0 | 199 |
| expr_399 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x3e800000, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x590fa4 | 200 |
| expr_401 | ExprNode | None (ram, 0x590fb4, 1), (register, 0x100, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x590fa8 | 201 |
| expr_403 | ExprNode | (unique, 0x10000086, 1) (const, 0x1, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x590fac | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x3, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x590fb0 | 203 |
| expr_407 | ExprNode | None (ram, 0x590fcc, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x590fbc | 204 |
| expr_409 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x3f800347, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x590fc0 | 205 |
| expr_411 | ExprNode | None (ram, 0x590fd8, 1), (register, 0x100, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x590fc4 | 206 |
| expr_413 | ExprNode | (unique, 0x10000085, 1) (const, 0x1, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x590fc8 | 207 |
| expr_415 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x590fcc | 208 |
| expr_417 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_418 | StmtNode | assignment | 0x590fcc | 209 |
| expr_419 | ExprNode | (unique, 0x10000083, 1) (unique, 0x10000089, 1), (unique, 0x10000088, 1), (un... | — | — |
| stmt_420 | StmtNode | assignment | 0x590fd4 | 210 |
| expr_421 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x590fd4 | 211 |
| expr_423 | ExprNode | None (ram, 0x590fe4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x590fdc | 212 |
| expr_425 | ExprNode | (register, 0x5060, 4) (const, 0x3ffa3d71, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x590fe0 | 213 |
| expr_427 | ExprNode | None (ram, 0x591030, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x590fe8 | 214 |
| expr_429 | ExprNode | (register, 0x5060, 4) (const, 0x3f59999a, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x590fec | 215 |
| expr_431 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x590ff0 | 216 |
| expr_433 | ExprNode | None (ram, 0x591030, 1), (register, 0x100, 1) | — | — |
| stmt_434 | StmtNode | branch | 0x590ff4 | 217 |
| expr_435 | ExprNode | None (ram, 0x591030, 1), (unique, 0x10000083, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x591000 | 218 |
| expr_437 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0x84e9bc, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x591000 | 219 |
| expr_439 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000b4, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_440 | StmtNode | load | 0x591004 | 220 |
| expr_441 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_442 | StmtNode | load | 0x591004 | 221 |
| expr_443 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x591004 | 222 |
| expr_445 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0x84e9a4, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x591004 | 223 |
| expr_447 | ExprNode | (unique, 0x100000a4, 8) (const, 0x0, 8), (const, 0x84e9a4, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x590d10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x590d10 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 2 | 0x590d14 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x590d14 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 4 | 0x590d24 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x590d24 | if ((unique, 0x2b00, 1)) goto (ram, 0x590d40, 1) |  | (ram, 0x590d40, 1), (unique, 0x2b00, 1) | inferred |
| 6 | 0x590d2c | (register, 0x5040, 4) = copy((const, 0x3e4ccccd, 4)) | (register, 0x5040, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 7 | 0x590d34 | (register, 0x5060, 4) = copy((const, 0xbe19999a, 4)) | (register, 0x5060, 4) | (const, 0xbe19999a, 4) | inferred |
| 8 | 0x590d38 | (unique, 0x10000304, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x10000304, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 9 | 0x590d38 | (register, 0x5000, 4) = cast((unique, 0x10000304, 4)) | (register, 0x5000, 4) | (unique, 0x10000304, 4) | inferred |
| 10 | 0x590d3c | branch((ram, 0x590d54, 1)) |  | (ram, 0x590d54, 1) | inferred |
| 11 | 0x590d3c | (unique, 0x100002f0, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002f0, 4) | (register, 0x5000, 4) | inferred |
| 12 | 0x590d44 | (register, 0x5040, 4) = copy((const, 0xbe4ccccd, 4)) | (register, 0x5040, 4) | (const, 0xbe4ccccd, 4) | inferred |
| 13 | 0x590d4c | (register, 0x5060, 4) = copy((const, 0x3e19999a, 4)) | (register, 0x5060, 4) | (const, 0x3e19999a, 4) | inferred |
| 14 | 0x590d50 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xbe4ccccd, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | inferred |
| 15 | 0x590d50 | if ((unique, 0x177b00, 1)) goto (ram, 0x590d54, 1) |  | (ram, 0x590d54, 1), (unique, 0x177b00, 1) | inferred |
| 16 | 0x590d50 | (unique, 0x100002f4, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002f4, 4) | (register, 0x5000, 4) | inferred |
| 17 | 0x590d50 | (unique, 0x100002f8, 4) = copy((register, 0x5040, 4)) | (unique, 0x100002f8, 4) | (register, 0x5040, 4) | inferred |
| 18 | 0x590d54 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x590d54 | (register, 0x5000, 4) = phi((unique, 0x100002f0, 4), (unique, 0x100002f4, 4), (unique, 0x100002f8, 4)) | (register, 0x5000, 4) | (unique, 0x100002f0, 4), (unique, 0x100002f4, 4), (unique, 0x100002... | inferred |
| 20 | 0x590d54 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 21 | 0x590d54 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 22 | 0x590d54 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 23 | 0x590d5c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x590d5c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 25 | 0x590d64 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x590d64 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 27 | 0x590d64 | (unique, 0x10000254, 8) = ptradd((unique, 0x100000ec, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000254, 8) | (unique, 0x100000ec, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 28 | 0x590d64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000254, 8), (const, 0x4, 8) | inferred |
| 29 | 0x590d68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000104, 8) | exact |
| 30 | 0x590d68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 31 | 0x590d68 | (unique, 0x10000104, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 32 | 0x590d6c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 33 | 0x590d70 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 34 | 0x590d74 | (register, 0x5060, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4) | inferred |
| 35 | 0x590d78 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 36 | 0x590d7c | (register, 0x100, 1) = float_lessequal((const, 0xba83126f, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0xba83126f, 4), (register, 0x5020, 4) | inferred |
| 37 | 0x590d80 | (register, 0x5020, 4) = float_div((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 38 | 0x590d84 | if ((register, 0x100, 1)) goto (ram, 0x590d88, 1) |  | (ram, 0x590d88, 1), (register, 0x100, 1) | inferred |
| 39 | 0x590d84 | (unique, 0x100002fc, 4) = copy((register, 0x5060, 4)) | (unique, 0x100002fc, 4) | (register, 0x5060, 4) | inferred |
| 40 | 0x590d84 | (unique, 0x10000300, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000300, 4) | (register, 0x5040, 4) | inferred |
| 41 | 0x590d88 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 42 | 0x590d88 | (register, 0x5100, 4) = phi((unique, 0x100002fc, 4), (unique, 0x10000300, 4)) | (register, 0x5100, 4) | (unique, 0x100002fc, 4), (unique, 0x10000300, 4) | inferred |
| 43 | 0x590d8c | (unique, 0x179c00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5020, 4)) | (unique, 0x179c00, 1) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 44 | 0x590d8c | if ((unique, 0x179c00, 1)) goto (ram, 0x590d90, 1) |  | (ram, 0x590d90, 1), (unique, 0x179c00, 1) | inferred |
| 45 | 0x590d8c | (register, 0x5120, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4) | inferred |
| 46 | 0x590d90 | if ((register, 0x108, 1)) goto (ram, 0x590dd0, 1) |  | (ram, 0x590dd0, 1), (register, 0x108, 1) | inferred |
| 47 | 0x590d90 | (register, 0x5120, 4) = phi((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 48 | 0x590d94 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x590d94 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 50 | 0x590d98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000308, 8) | exact |
| 51 | 0x590d98 | (unique, 0x10000114, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000114, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 52 | 0x590d98 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 53 | 0x590d98 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0xe0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011c, 8), (const, 0xe0, 8) | inferred |
| 54 | 0x590d98 | (unique, 0x10000308, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000308, 8) | (unique, 0xc000, 8) | inferred |
| 55 | 0x590d9c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 56 | 0x590dac | (unique, 0x100002cc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002cc, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x590dac | (unique, 0x1000012c, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000012c, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 58 | 0x590dac | (unique, 0x10000134, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 59 | 0x590dac | (unique, 0x1000026c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0xa4, 8)) | (unique, 0x1000026c, 8) | (unique, 0x10000134, 8), (const, 0xa4, 8) | inferred |
| 60 | 0x590dac | (unique, 0x100002ac, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0x1000026c, 8), (const, 0x0, 8) | inferred |
| 61 | 0x590dac | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ac, 8), (const, 0x4, 8) | inferred |
| 62 | 0x590db4 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 63 | 0x590db8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3df5c28f, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3df5c28f, 4) | inferred |
| 64 | 0x590dbc | (register, 0x108, 1) = int_notequal((unique, 0x1000005d, 1), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x1000005d, 1), (const, 0x0, 4) | inferred |
| 65 | 0x590dbc | (unique, 0x1000005d, 1) = int_and((unique, 0x10000310, 4), (const, 0x20, 4)) | (unique, 0x1000005d, 1) | (unique, 0x10000310, 4), (const, 0x20, 4) | inferred |
| 66 | 0x590dbc | (unique, 0x10000310, 4) = cast((unique, 0x100002cc, 4)) | (unique, 0x10000310, 4) | (unique, 0x100002cc, 4) | inferred |
| 67 | 0x590dc0 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 68 | 0x590dc4 | if ((register, 0x108, 1)) goto (ram, 0x590dc8, 1) |  | (ram, 0x590dc8, 1), (register, 0x108, 1) | inferred |
| 69 | 0x590dc4 | (unique, 0x100002e8, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002e8, 4) | (register, 0x5000, 4) | inferred |
| 70 | 0x590dc4 | (unique, 0x100002ec, 4) = copy((register, 0x5020, 4)) | (unique, 0x100002ec, 4) | (register, 0x5020, 4) | inferred |
| 71 | 0x590dc8 | (register, 0x5000, 4) = phi((unique, 0x100002e8, 4), (unique, 0x100002ec, 4)) | (register, 0x5000, 4) | (unique, 0x100002e8, 4), (unique, 0x100002ec, 4) | inferred |
| 72 | 0x590dcc | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x590dcc | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 74 | 0x590dd0 | (unique, 0x7cb00, 4) = int_sext((register, 0x4010, 2)) | (unique, 0x7cb00, 4) | (register, 0x4010, 2) | inferred |
| 75 | 0x590dd0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x590dd4 | (unique, 0x78c00, 4) = (unique, 0x7cb00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x7cb00, 4), (const, 0x1, 4) | exact |
| 77 | 0x590ddc | (unique, 0x1d00, 1) = int_less((const, 0x4, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x4, 4), (unique, 0x78c00, 4) | inferred |
| 78 | 0x590ddc | if ((unique, 0x1d00, 1)) goto (ram, 0x590ea0, 1) |  | (ram, 0x590ea0, 1), (unique, 0x1d00, 1) | inferred |
| 79 | 0x590ddc | (unique, 0x100002d4, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002d4, 4) | (register, 0x5000, 4) | inferred |
| 80 | 0x590dec | (register, 0x5020, 4) = float_mult((register, 0x5100, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 81 | 0x590df4 | goto *((unique, 0x7cb00, 4)) |  | (unique, 0x7cb00, 4) | inferred |
| 82 | 0x590df8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x590df8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4c, 8) | inferred |
| 84 | 0x590e00 | (register, 0x5080, 4) = copy((const, 0x3e4ccccd, 4)) | (register, 0x5080, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 85 | 0x590e0c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x40a00000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x40a00000, 4) | inferred |
| 86 | 0x590e0c | if ((unique, 0x2b00, 1)) goto (ram, 0x590ebc, 1) |  | (ram, 0x590ebc, 1), (unique, 0x2b00, 1) | inferred |
| 87 | 0x590e14 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xc0a00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xc0a00000, 4) | inferred |
| 88 | 0x590e18 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x40a00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x40a00000, 4) | inferred |
| 89 | 0x590e1c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3e4ccccd, 4) | inferred |
| 90 | 0x590e1c | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3e4ccccd, 4) | inferred |
| 91 | 0x590e24 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 92 | 0x590e28 | branch((ram, 0x590f18, 1)) |  | (ram, 0x590f18, 1) | inferred |
| 93 | 0x590e30 | (register, 0x5040, 4) = copy((const, 0x3f6ccccd, 4)) | (register, 0x5040, 4) | (const, 0x3f6ccccd, 4) | inferred |
| 94 | 0x590e3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x590e3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 96 | 0x590e40 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x590e40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 98 | 0x590e44 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x590e44 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4c, 8) | inferred |
| 100 | 0x590e4c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 101 | 0x590e50 | if ((register, 0x108, 1)) goto (ram, 0x590e54, 1) |  | (ram, 0x590e54, 1), (register, 0x108, 1) | inferred |
| 102 | 0x590e50 | (register, 0x5040, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4) | inferred |
| 103 | 0x590e54 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3b0dfea2, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3b0dfea2, 4) | inferred |
| 104 | 0x590e54 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 105 | 0x590e54 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 106 | 0x590e5c | (register, 0x5060, 4) = float_div((register, 0x50c0, 4), (const, 0x40a00000, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (const, 0x40a00000, 4) | inferred |
| 107 | 0x590e64 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3e800000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3e800000, 4) | inferred |
| 108 | 0x590e64 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 109 | 0x590e68 | branch((ram, 0x590f18, 1)) |  | (ram, 0x590f18, 1) | inferred |
| 110 | 0x590e6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x590e6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 112 | 0x590e70 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 113 | 0x590e70 | if ((unique, 0x31500, 1)) goto (ram, 0x590ee8, 1) |  | (ram, 0x590ee8, 1), (unique, 0x31500, 1) | inferred |
| 114 | 0x590e74 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x590e74 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4c, 8) | inferred |
| 116 | 0x590e80 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x40a00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x40a00000, 4) | inferred |
| 117 | 0x590e84 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3e800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e800000, 4) | inferred |
| 118 | 0x590e88 | (register, 0x5060, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4) | inferred |
| 119 | 0x590e8c | branch((ram, 0x590f14, 1)) |  | (ram, 0x590f14, 1) | inferred |
| 120 | 0x590e90 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x590e90 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 122 | 0x590e94 | (register, 0x5060, 4) = copy((const, 0x3f400000, 4)) | (register, 0x5060, 4) | (const, 0x3f400000, 4) | inferred |
| 123 | 0x590e98 | (register, 0x5080, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5080, 4) | (const, 0x3f000000, 4) | inferred |
| 124 | 0x590e9c | branch((ram, 0x590ec4, 1)) |  | (ram, 0x590ec4, 1) | inferred |
| 125 | 0x590ea4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x590ea4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 127 | 0x590ea8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 128 | 0x590eac | if ((register, 0x100, 1)) goto (ram, 0x590ecc, 1) |  | (ram, 0x590ecc, 1), (register, 0x100, 1) | inferred |
| 129 | 0x590eb0 | (unique, 0x10000089, 1) = copy((const, 0x0, 1)) | (unique, 0x10000089, 1) | (const, 0x0, 1) | inferred |
| 130 | 0x590eb4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 131 | 0x590eb8 | branch((ram, 0x590fcc, 1)) |  | (ram, 0x590fcc, 1) | inferred |
| 132 | 0x590ebc | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x40a00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x40a00000, 4) | inferred |
| 133 | 0x590ec0 | (register, 0x5060, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4) | inferred |
| 134 | 0x590ec4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 135 | 0x590ec4 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 136 | 0x590ec4 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 137 | 0x590ec4 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 138 | 0x590ec4 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 139 | 0x590ec8 | branch((ram, 0x590f18, 1)) |  | (ram, 0x590f18, 1) | inferred |
| 140 | 0x590ed4 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x3d99999a, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x3d99999a, 4) | inferred |
| 141 | 0x590ed8 | if ((register, 0x100, 1)) goto (ram, 0x590f80, 1) |  | (ram, 0x590f80, 1), (register, 0x100, 1) | inferred |
| 142 | 0x590edc | (unique, 0x10000088, 1) = copy((const, 0x1, 1)) | (unique, 0x10000088, 1) | (const, 0x1, 1) | inferred |
| 143 | 0x590ee0 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 144 | 0x590ee4 | branch((ram, 0x590fcc, 1)) |  | (ram, 0x590fcc, 1) | inferred |
| 145 | 0x590ee8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 146 | 0x590ee8 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 147 | 0x590ee8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbe, 8) | inferred |
| 148 | 0x590ef4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x590ef4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4c, 8) | inferred |
| 150 | 0x590ef8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 151 | 0x590ef8 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0x84e9a4, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0x84e9a4, 8) | inferred |
| 152 | 0x590ef8 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x1000008c, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000008c, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 153 | 0x590f08 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x40a00000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x40a00000, 4) | inferred |
| 154 | 0x590f0c | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (const, 0x3f800000, 4) | inferred |
| 155 | 0x590f10 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3e800000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3e800000, 4) | inferred |
| 156 | 0x590f14 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 157 | 0x590f14 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 158 | 0x590f14 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 159 | 0x590f18 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 160 | 0x590f18 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 161 | 0x590f18 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 162 | 0x590f1c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 163 | 0x590f1c | (unique, 0x100002d0, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002d0, 4) | (register, 0x5000, 4) | inferred |
| 164 | 0x590f20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x590f20 | (register, 0x5000, 4) = phi((unique, 0x100002d0, 4), (unique, 0x100002d4, 4), (unique, 0x100002d8, 4), (unique, 0x100002dc, 4)) | (register, 0x5000, 4) | (unique, 0x100002d0, 4), (unique, 0x100002d4, 4), (unique, 0x100002... | inferred |
| 166 | 0x590f20 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 167 | 0x590f20 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019c, 8), (const, 0x8, 8) | inferred |
| 168 | 0x590f2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 169 | 0x590f2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x308, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x308, 8) | inferred |
| 170 | 0x590f30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 171 | 0x590f30 | (unique, 0x100001b4, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x100001b4, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 172 | 0x590f30 | (unique, 0x100001bc, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x28, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100001b4, 8), (const, 0x28, 8) | inferred |
| 173 | 0x590f30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001bc, 8), (const, 0x3, 8) | inferred |
| 174 | 0x590f34 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3f333333, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3f333333, 4) | inferred |
| 175 | 0x590f38 | (register, 0x108, 1) = int_notequal((unique, 0x1000005e, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x1000005e, 1), (const, 0x0, 1) | inferred |
| 176 | 0x590f38 | (unique, 0x1000005e, 1) = int_and((unique, 0x4a100, 1), (const, 0x40, 1)) | (unique, 0x1000005e, 1) | (unique, 0x4a100, 1), (const, 0x40, 1) | inferred |
| 177 | 0x590f3c | if ((register, 0x108, 1)) goto (ram, 0x590f40, 1) |  | (ram, 0x590f40, 1), (register, 0x108, 1) | inferred |
| 178 | 0x590f3c | (unique, 0x100002e0, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002e0, 4) | (register, 0x5000, 4) | inferred |
| 179 | 0x590f3c | (unique, 0x100002e4, 4) = copy((register, 0x5020, 4)) | (unique, 0x100002e4, 4) | (register, 0x5020, 4) | inferred |
| 180 | 0x590f40 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 181 | 0x590f40 | if ((unique, 0x31500, 1)) goto (ram, 0x590f6c, 1) |  | (ram, 0x590f6c, 1), (unique, 0x31500, 1) | inferred |
| 182 | 0x590f40 | (register, 0x5000, 4) = phi((unique, 0x100002e0, 4), (unique, 0x100002e4, 4)) | (register, 0x5000, 4) | (unique, 0x100002e0, 4), (unique, 0x100002e4, 4) | inferred |
| 183 | 0x590f44 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x590f44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 185 | 0x590f50 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 186 | 0x590f50 | if ((unique, 0x2800, 1)) goto (ram, 0x590f6c, 1) |  | (ram, 0x590f6c, 1), (unique, 0x2800, 1) | inferred |
| 187 | 0x590f54 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 188 | 0x590f58 | if ((register, 0x100, 1)) goto (ram, 0x590f6c, 1) |  | (ram, 0x590f6c, 1), (register, 0x100, 1) | inferred |
| 189 | 0x590f64 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3df5c28f, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3df5c28f, 4) | inferred |
| 190 | 0x590f68 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 191 | 0x590f68 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 192 | 0x590f6c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 193 | 0x590f7c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 194 | 0x590f88 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x3e19999a, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x3e19999a, 4) | inferred |
| 195 | 0x590f8c | if ((register, 0x100, 1)) goto (ram, 0x590f9c, 1) |  | (ram, 0x590f9c, 1), (register, 0x100, 1) | inferred |
| 196 | 0x590f90 | (unique, 0x10000087, 1) = copy((const, 0x1, 1)) | (unique, 0x10000087, 1) | (const, 0x1, 1) | inferred |
| 197 | 0x590f94 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 198 | 0x590f98 | branch((ram, 0x590fcc, 1)) |  | (ram, 0x590fcc, 1) | inferred |
| 199 | 0x590fa0 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x3e800000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x3e800000, 4) | inferred |
| 200 | 0x590fa4 | if ((register, 0x100, 1)) goto (ram, 0x590fb4, 1) |  | (ram, 0x590fb4, 1), (register, 0x100, 1) | inferred |
| 201 | 0x590fa8 | (unique, 0x10000086, 1) = copy((const, 0x1, 1)) | (unique, 0x10000086, 1) | (const, 0x1, 1) | inferred |
| 202 | 0x590fac | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 203 | 0x590fb0 | branch((ram, 0x590fcc, 1)) |  | (ram, 0x590fcc, 1) | inferred |
| 204 | 0x590fbc | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x3f800347, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x3f800347, 4) | inferred |
| 205 | 0x590fc0 | if ((register, 0x100, 1)) goto (ram, 0x590fd8, 1) |  | (ram, 0x590fd8, 1), (register, 0x100, 1) | inferred |
| 206 | 0x590fc4 | (unique, 0x10000085, 1) = copy((const, 0x1, 1)) | (unique, 0x10000085, 1) | (const, 0x1, 1) | inferred |
| 207 | 0x590fc8 | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 208 | 0x590fcc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 209 | 0x590fcc | (unique, 0x10000083, 1) = phi((unique, 0x10000089, 1), (unique, 0x10000088, 1), (unique, 0x10000087, 1), (unique, 0x10000086, 1), (unique, 0x10000085, 1)) | (unique, 0x10000083, 1) | (unique, 0x10000089, 1), (unique, 0x10000088, 1), (unique, 0x100000... | inferred |
| 210 | 0x590fd4 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 211 | 0x590fd4 | if ((unique, 0x2b00, 1)) goto (ram, 0x590fe4, 1) |  | (ram, 0x590fe4, 1), (unique, 0x2b00, 1) | inferred |
| 212 | 0x590fdc | (register, 0x5060, 4) = copy((const, 0x3ffa3d71, 4)) | (register, 0x5060, 4) | (const, 0x3ffa3d71, 4) | inferred |
| 213 | 0x590fe0 | branch((ram, 0x591030, 1)) |  | (ram, 0x591030, 1) | inferred |
| 214 | 0x590fe8 | (register, 0x5060, 4) = copy((const, 0x3f59999a, 4)) | (register, 0x5060, 4) | (const, 0x3f59999a, 4) | inferred |
| 215 | 0x590fec | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 216 | 0x590ff0 | if ((register, 0x100, 1)) goto (ram, 0x591030, 1) |  | (ram, 0x591030, 1), (register, 0x100, 1) | inferred |
| 217 | 0x590ff4 | if ((unique, 0x10000083, 1)) goto (ram, 0x591030, 1) |  | (ram, 0x591030, 1), (unique, 0x10000083, 1) | inferred |
| 218 | 0x591000 | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0x84e9bc, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0x84e9bc, 8) | inferred |
| 219 | 0x591000 | (unique, 0x24100, 8) = ptradd((unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 220 | 0x591004 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 221 | 0x591004 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 222 | 0x591004 | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0x84e9a4, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0x84e9a4, 8) | inferred |
| 223 | 0x591004 | (unique, 0x100000a4, 8) = ptrsub((const, 0x0, 8), (const, 0x84e9a4, 8)) | (unique, 0x100000a4, 8) | (const, 0x0, 8), (const, 0x84e9a4, 8) | inferred |
| 224 | 0x591004 | (unique, 0x1000020c, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x1000020c, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 225 | 0x591004 | (unique, 0x10000214, 8) = (unique, 0x1000020c, 8) + (const, 0x4, 8) | (unique, 0x10000214, 8) | (unique, 0x1000020c, 8), (const, 0x4, 8) | exact |
| 226 | 0x591004 | (unique, 0xef00, 8) = ptradd((unique, 0x10000094, 8), (unique, 0x10000214, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000094, 8), (unique, 0x10000214, 8), (const, 0x4, 8) | inferred |
| 227 | 0x591004 | (unique, 0x10000224, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x10000224, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 228 | 0x591004 | (unique, 0x1000022c, 8) = (unique, 0x10000224, 8) + (const, 0x5, 8) | (unique, 0x1000022c, 8) | (unique, 0x10000224, 8), (const, 0x5, 8) | exact |
| 229 | 0x591004 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100000a4, 8), (unique, 0x1000022c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000a4, 8), (unique, 0x1000022c, 8), (const, 0x4, 8) | inferred |
| 230 | 0x591008 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1000028c, 8) | exact |
| 231 | 0x591008 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 232 | 0x591008 | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0x84e9bc, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0x84e9bc, 8) | inferred |
| 233 | 0x591008 | (unique, 0x1000023c, 8) = ptradd((unique, 0x100000bc, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000023c, 8) | (unique, 0x100000bc, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 234 | 0x591008 | (unique, 0x10000244, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 235 | 0x591008 | (unique, 0x1000028c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 236 | 0x591008 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000244, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000244, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 237 | 0x591018 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 238 | 0x59101c | (register, 0x50a0, 4) = float_sub((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 239 | 0x591020 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 240 | 0x591024 | (register, 0x50a0, 4) = float_sub((register, 0x5200, 4), (register, 0x50e0, 4)) | (register, 0x50a0, 4) | (register, 0x5200, 4), (register, 0x50e0, 4) | inferred |
| 241 | 0x591028 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 242 | 0x591028 | (register, 0x5040, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 243 | 0x59102c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f266666, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f266666, 4) | inferred |
| 244 | 0x59102c | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0x3f59999a, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0x3f59999a, 4) | inferred |
| 245 | 0x591030 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x591030 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)... | inferred |
| 247 | 0x591030 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 248 | 0x591034 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 249 | 0x591034 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 250 | 0x591038 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 251 | 0x591040 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 252 | 0x591040 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 253 | 0x591040 | (unique, 0x1000029c, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (unique, 0x100001fc, 8), (const, 0x0, 8) | inferred |
| 254 | 0x591040 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000029c, 8), (const, 0x32, 8) | inferred |
| 255 | 0x591044 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1c9, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1c9, 2) | inferred |
| 256 | 0x591048 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 257 | 0x591048 | if ((register, 0x108, 1)) goto (ram, 0x59104c, 1) |  | (ram, 0x59104c, 1), (register, 0x108, 1) | inferred |
| 258 | 0x591048 | (unique, 0x100002d8, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002d8, 4) | (register, 0x5000, 4) | inferred |
| 259 | 0x591048 | (unique, 0x100002dc, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002dc, 4) | (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x590cf8\n0x590d24"]
    BB1["Block 1\n0x590d40\n0x590d50"]
    BB2["Block 2\n0x590d50\n0x590d50"]
    BB3["Block 3\n0x590d28\n0x590d3c"]
    BB4["Block 4\n0x590d54\n0x590d84"]
    BB5["Block 5\n0x590d84\n0x590d84"]
    BB6["Block 6\n0x590d88\n0x590d8c"]
    BB7["Block 7\n0x590d8c\n0x590d8c"]
    BB8["Block 8\n0x590d90\n0x590d90"]
    BB9["Block 9\n0x590d94\n0x590dc4"]
    BB10["Block 10\n0x590dc4\n0x590dc4"]
    BB11["Block 11\n0x590dc8\n0x590dcc"]
    BB12["Block 12\n0x590dd0\n0x590ddc"]
    BB13["Block 13\n0x590de0\n0x590df4"]
    BB14["Block 14\n0x590e90\n0x590e9c"]
    BB15["Block 15\n0x590e6c\n0x590e70"]
    BB16["Block 16\n0x590ee8\n0x590f10"]
    BB17["Block 17\n0x590e74\n0x590e8c"]
    BB18["Block 18\n0x590f14\n0x590f14"]
    BB19["Block 19\n0x590e2c\n0x590e50"]
    BB20["Block 20\n0x590e50\n0x590e50"]
    BB21["Block 21\n0x590e54\n0x590e68"]
    BB22["Block 22\n0x590ea4\n0x590eac"]
    BB23["Block 23\n0x590ecc\n0x590ed8"]
    BB24["Block 24\n0x590edc\n0x590ee4"]
    BB25["Block 25\n0x590f80\n0x590f8c"]
    BB26["Block 26\n0x590f90\n0x590f98"]
    BB27["Block 27\n0x590f9c\n0x590fa4"]
    BB28["Block 28\n0x590fa8\n0x590fb0"]
    BB29["Block 29\n0x590fb4\n0x590fc0"]
    BB30["Block 30\n0x590fc4\n0x590fc8"]
    BB31["Block 31\n0x590eb0\n0x590eb8"]
    BB32["Block 32\n0x590fcc\n0x590fd4"]
    BB33["Block 33\n0x590fd8\n0x590fe0"]
    BB34["Block 34\n0x590fe4\n0x590ff0"]
    BB35["Block 35\n0x590ff4\n0x590ff4"]
    BB36["Block 36\n0x590ff8\n0x59102c"]
    BB37["Block 37\n0x591030\n0x591048"]
    BB38["Block 38\n0x591048\n0x591048"]
    BB39["Block 39\n0x590df8\n0x590e0c"]
    BB40["Block 40\n0x590ebc\n0x590ec0"]
    BB41["Block 41\n0x590ec4\n0x590ec8"]
    BB42["Block 42\n0x590e10\n0x590e28"]
    BB43["Block 43\n0x590f18\n0x590f1c"]
    BB44["Block 44\n0x590f20\n0x590f3c"]
    BB45["Block 45\n0x590f3c\n0x590f3c"]
    BB46["Block 46\n0x590f40\n0x590f40"]
    BB47["Block 47\n0x590f44\n0x590f50"]
    BB48["Block 48\n0x590f54\n0x590f58"]
    BB49["Block 49\n0x590f5c\n0x590f68"]
    BB50["Block 50\n0x590f6c\n0x590f7c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB44
    BB13 -->|"switch case"| BB39
    BB13 -->|"switch case"| BB22
    BB13 -->|"switch case"| BB19
    BB13 -->|"switch case"| BB15
    BB13 -->|"switch case"| BB14
    BB14 -->|"fallthrough"| BB41
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB43
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB43
    BB22 -->|"branch false"| BB31
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB32
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB32
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB32
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB37
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB44
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB44
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB50
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x590cf8 | 0x590d24 | 0 | 2 |
| 1 | 0x590d40 | 0x590d50 | 1 | 2 |
| 2 | 0x590d50 | 0x590d50 | 1 | 1 |
| 3 | 0x590d28 | 0x590d3c | 1 | 1 |
| 4 | 0x590d54 | 0x590d84 | 3 | 2 |
| 5 | 0x590d84 | 0x590d84 | 1 | 1 |
| 6 | 0x590d88 | 0x590d8c | 2 | 2 |
| 7 | 0x590d8c | 0x590d8c | 1 | 1 |
| 8 | 0x590d90 | 0x590d90 | 2 | 2 |
| 9 | 0x590d94 | 0x590dc4 | 1 | 2 |
| 10 | 0x590dc4 | 0x590dc4 | 1 | 1 |
| 11 | 0x590dc8 | 0x590dcc | 2 | 1 |
| 12 | 0x590dd0 | 0x590ddc | 2 | 2 |
| 13 | 0x590de0 | 0x590df4 | 1 | 5 |
| 14 | 0x590e90 | 0x590e9c | 1 | 1 |
| 15 | 0x590e6c | 0x590e70 | 1 | 2 |
| 16 | 0x590ee8 | 0x590f10 | 1 | 1 |
| 17 | 0x590e74 | 0x590e8c | 1 | 1 |
| 18 | 0x590f14 | 0x590f14 | 2 | 1 |
| 19 | 0x590e2c | 0x590e50 | 1 | 2 |
| 20 | 0x590e50 | 0x590e50 | 1 | 1 |
| 21 | 0x590e54 | 0x590e68 | 2 | 1 |
| 22 | 0x590ea4 | 0x590eac | 1 | 2 |
| 23 | 0x590ecc | 0x590ed8 | 1 | 2 |
| 24 | 0x590edc | 0x590ee4 | 1 | 1 |
| 25 | 0x590f80 | 0x590f8c | 1 | 2 |
| 26 | 0x590f90 | 0x590f98 | 1 | 1 |
| 27 | 0x590f9c | 0x590fa4 | 1 | 2 |
| 28 | 0x590fa8 | 0x590fb0 | 1 | 1 |
| 29 | 0x590fb4 | 0x590fc0 | 1 | 2 |
| 30 | 0x590fc4 | 0x590fc8 | 1 | 1 |
| 31 | 0x590eb0 | 0x590eb8 | 1 | 1 |
| 32 | 0x590fcc | 0x590fd4 | 5 | 2 |
| 33 | 0x590fd8 | 0x590fe0 | 2 | 1 |
| 34 | 0x590fe4 | 0x590ff0 | 1 | 2 |
| 35 | 0x590ff4 | 0x590ff4 | 1 | 2 |
| 36 | 0x590ff8 | 0x59102c | 1 | 1 |
| 37 | 0x591030 | 0x591048 | 4 | 2 |
| 38 | 0x591048 | 0x591048 | 1 | 1 |
| 39 | 0x590df8 | 0x590e0c | 1 | 2 |
| 40 | 0x590ebc | 0x590ec0 | 1 | 1 |
| 41 | 0x590ec4 | 0x590ec8 | 2 | 1 |
| 42 | 0x590e10 | 0x590e28 | 1 | 1 |
| 43 | 0x590f18 | 0x590f1c | 4 | 1 |
| 44 | 0x590f20 | 0x590f3c | 4 | 2 |
| 45 | 0x590f3c | 0x590f3c | 1 | 1 |
| 46 | 0x590f40 | 0x590f40 | 2 | 2 |
| 47 | 0x590f44 | 0x590f50 | 1 | 2 |
| 48 | 0x590f54 | 0x590f58 | 1 | 2 |
| 49 | 0x590f5c | 0x590f68 | 1 | 1 |
| 50 | 0x590f6c | 0x590f7c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 41 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x590cf8\n0x590d27"]
    BB1["Block 1\n0x590d28\n0x590d3f"]
    BB2["Block 2\n0x590d40\n0x590d53"]
    BB3["Block 3\n0x590d54\n0x590d93"]
    BB4["Block 4\n0x590d94\n0x590dcf"]
    BB5["Block 5\n0x590dd0\n0x590ddf"]
    BB6["Block 6\n0x590de0\n0x590df3"]
    BB7["Block 7\n0x590df4\n0x590df7"]
    BB8["Block 8\n0x590df8\n0x590e0f"]
    BB9["Block 9\n0x590e10\n0x590e2b"]
    BB10["Block 10\n0x590e2c\n0x590e6b"]
    BB11["Block 11\n0x590e6c\n0x590e73"]
    BB12["Block 12\n0x590e74\n0x590e8f"]
    BB13["Block 13\n0x590e90\n0x590e9f"]
    BB14["Block 14\n0x590ea0\n0x590ea3"]
    BB15["Block 15\n0x590ea4\n0x590eaf"]
    BB16["Block 16\n0x590eb0\n0x590ebb"]
    BB17["Block 17\n0x590ebc\n0x590ec3"]
    BB18["Block 18\n0x590ec4\n0x590ecb"]
    BB19["Block 19\n0x590ecc\n0x590edb"]
    BB20["Block 20\n0x590edc\n0x590ee7"]
    BB21["Block 21\n0x590ee8\n0x590f13"]
    BB22["Block 22\n0x590f14\n0x590f17"]
    BB23["Block 23\n0x590f18\n0x590f1f"]
    BB24["Block 24\n0x590f20\n0x590f43"]
    BB25["Block 25\n0x590f44\n0x590f53"]
    BB26["Block 26\n0x590f54\n0x590f5b"]
    BB27["Block 27\n0x590f5c\n0x590f6b"]
    BB28["Block 28\n0x590f6c\n0x590f7f"]
    BB29["Block 29\n0x590f80\n0x590f8f"]
    BB30["Block 30\n0x590f90\n0x590f9b"]
    BB31["Block 31\n0x590f9c\n0x590fa7"]
    BB32["Block 32\n0x590fa8\n0x590fb3"]
    BB33["Block 33\n0x590fb4\n0x590fc3"]
    BB34["Block 34\n0x590fc4\n0x590fcb"]
    BB35["Block 35\n0x590fcc\n0x590fd7"]
    BB36["Block 36\n0x590fd8\n0x590fe3"]
    BB37["Block 37\n0x590fe4\n0x590ff3"]
    BB38["Block 38\n0x590ff4\n0x590ff7"]
    BB39["Block 39\n0x590ff8\n0x59102f"]
    BB40["Block 40\n0x591030\n0x59104f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"COMPUTED JUMP"| BB8
    BB7 -->|"COMPUTED JUMP"| BB15
    BB7 -->|"COMPUTED JUMP"| BB10
    BB7 -->|"COMPUTED JUMP"| BB11
    BB7 -->|"COMPUTED JUMP"| BB13
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB23
    BB10 -->|"UNCONDITIONAL JUMP"| BB23
    BB11 -->|"CONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB22
    BB13 -->|"UNCONDITIONAL JUMP"| BB18
    BB14 -->|"UNCONDITIONAL JUMP"| BB24
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB35
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB23
    BB19 -->|"CONDITIONAL JUMP"| BB29
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB35
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB35
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB35
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB40
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x590cf8 | 0x590d27 | 12 |
| 1 | 0x590d28 | 0x590d3f | 6 |
| 2 | 0x590d40 | 0x590d53 | 5 |
| 3 | 0x590d54 | 0x590d93 | 16 |
| 4 | 0x590d94 | 0x590dcf | 15 |
| 5 | 0x590dd0 | 0x590ddf | 4 |
| 6 | 0x590de0 | 0x590df3 | 5 |
| 7 | 0x590df4 | 0x590df7 | 1 |
| 8 | 0x590df8 | 0x590e0f | 6 |
| 9 | 0x590e10 | 0x590e2b | 7 |
| 10 | 0x590e2c | 0x590e6b | 16 |
| 11 | 0x590e6c | 0x590e73 | 2 |
| 12 | 0x590e74 | 0x590e8f | 7 |
| 13 | 0x590e90 | 0x590e9f | 4 |
| 14 | 0x590ea0 | 0x590ea3 | 1 |
| 15 | 0x590ea4 | 0x590eaf | 3 |
| 16 | 0x590eb0 | 0x590ebb | 3 |
| 17 | 0x590ebc | 0x590ec3 | 2 |
| 18 | 0x590ec4 | 0x590ecb | 2 |
| 19 | 0x590ecc | 0x590edb | 4 |
| 20 | 0x590edc | 0x590ee7 | 3 |
| 21 | 0x590ee8 | 0x590f13 | 11 |
| 22 | 0x590f14 | 0x590f17 | 1 |
| 23 | 0x590f18 | 0x590f1f | 2 |
| 24 | 0x590f20 | 0x590f43 | 9 |
| 25 | 0x590f44 | 0x590f53 | 4 |
| 26 | 0x590f54 | 0x590f5b | 2 |
| 27 | 0x590f5c | 0x590f6b | 4 |
| 28 | 0x590f6c | 0x590f7f | 5 |
| 29 | 0x590f80 | 0x590f8f | 4 |
| 30 | 0x590f90 | 0x590f9b | 3 |
| 31 | 0x590f9c | 0x590fa7 | 3 |
| 32 | 0x590fa8 | 0x590fb3 | 3 |
| 33 | 0x590fb4 | 0x590fc3 | 4 |
| 34 | 0x590fc4 | 0x590fcb | 2 |
| 35 | 0x590fcc | 0x590fd7 | 3 |
| 36 | 0x590fd8 | 0x590fe3 | 3 |
| 37 | 0x590fe4 | 0x590ff3 | 4 |
| 38 | 0x590ff4 | 0x590ff7 | 1 |
| 39 | 0x590ff8 | 0x59102f | 14 |
| 40 | 0x591030 | 0x59104f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 13 | 19 |
| 19 | 20 |
| 19 | 21 |
| 13 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 22 | 31 |
| 22 | 32 |
| 22 | 33 |
| 32 | 34 |
| 34 | 35 |
| 35 | 36 |
| 22 | 37 |
| 37 | 38 |
| 13 | 39 |
| 39 | 40 |
| 13 | 41 |
| 39 | 42 |
| 13 | 43 |
| 12 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 46 | 50 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 13 | — | 5 | 0..4 | 39, 22, 19, 15, 14 | out_edges=5 |
| indirect_branch | 13 | 0x590df4 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SoundType | typedef Int16 sword |
| parameter | vp | cVehicleParams * |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetFreqForPlayerEngineSound["GetFreqForPlayerEngineSound"]
    ProcessPlayerVehicleEngine_caller["ProcessPlayerVehicleEngine"]
    ProcessPlayerVehicleEngine_caller --> GetFreqForPlayerEngineSound
    None_callee[""]
    GetFreqForPlayerEngineSound -->|"call"| None_callee
    sinf_callee["sinf"]
    GetFreqForPlayerEngineSound -->|"call"| sinf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPlayerVehicleEngine` | `CAEVehicleAudioEntity` | `0x58ccf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x590d38` | No | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x590d9c` | No | Yes | sinf |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877200` | — | — | INDIRECTION | No | Yes |
| `0x8ca4f8` | — | — | DATA | No | Yes |
| `0x58d3b8` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58db24` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58df50` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e044` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58dd74` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58de00` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e2b8` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e558` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e624` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d43c` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d68c` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d8fc` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e090` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e124` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e168` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e4e4` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e678` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d868` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58df70` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEVehicleAudioEntity::GetFreqForPlayerEngineSound | CAEVehicleAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
