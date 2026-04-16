# Function: `ProcessMovingParts`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessMovingParts`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58f560` |
| **Signature** | `void ProcessMovingParts(CAEVehicleAudioEntity * this, cVehicleParams * vp)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 143 |
| **Body Range** | `0x58f560` .. `0x58f79b` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:10612
DWARF DIE: 918eae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessMovingParts(CAEVehicleAudioEntity * this, cVehicleParams * vp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58f560
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessMovingParts(CAEVehicleAudioEntity * this, cVehicleParams * vp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: UpdateGenericVehicleSound @ 0x596cb4 | CAEVehicleAudioEntity
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * TYPE: float | float
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: short | short
 * TYPE: CAESound * | CAESound
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: undefined1[16] | undefined1[16
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:10612
   DWARF DIE: 918eae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessMovingParts(CAEVehicleAudioEntity * this, cVehicleParams *
   vp) */

void __thiscall
CAEVehicleAudioEntity::ProcessMovingParts(CAEVehicleAudioEntity *this,cVehicleParams *vp)

{
  short sVar1;
  CAESound *this_00;
  Int16 BankID;
  Int16 SoundID;
  CVehicle *pCVar2;
  int iVar3;
  Int16 SlotID;
  float fVar4;
  undefined1[16] auVar5 [16];
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
                    /* Unresolved local var: CAutomobile * pAutomobile@[???]
                       Unresolved local var: float fSpeed@[???]
                       Unresolved local var: float fSpeedAbs@[???]
                       Unresolved local var: Int16 nSlotID@[???]
                       Unresolved local var: Int16 nBankID@[???]
                       Unresolved local var: Int16 nSoundID@[???]
                       Unresolved local var: float fFrequency@[???]
                       Unresolved local var: float fVolume@[???]
                       Unresolved local var: Int16 nModelIndex@[???] */
  pCVar2 = vp->pVehicle;
  sVar1 = (pCVar2->super_CPhysical).super_CEntity.m_nModelIndex;
  iVar3 = (int)sVar1;
  if (sVar1 < 0x1e6) {
    if ((iVar3 != 0x196) && (iVar3 != 0x1bb)) {
      return;
    }
  }
  else if (((0x2c < iVar3 - 0x1e6U) ||
           ((1L << ((ulong)(iVar3 - 0x1e6U) & 0x3f) & 0x104000000001U) == 0)) && (iVar3 != 0x250)) {
    return;
  }
  fVar8 = 1.0;
  fVar9 = (float)(int)((uint)(ushort)pCVar2[1].m_VehicleAudioEntity.m_EngineSounds[10].
                                     EngineSoundType -
                      (uint)*(ushort *)&pCVar2[1].m_VehicleAudioEntity.m_EngineSounds[10].field_0x2)
          / 30.0;
  fVar6 = (float)NEON_fminnm(ABS(fVar9),0x3f800000);
  if (this->m_fMovingPartSmoothedSpeed < fVar6) {
    fVar6 = (float)NEON_fminnm(fVar6,this->m_fMovingPartSmoothedSpeed + 0.2);
  }
  auVar5 = ZEXT416((uint)fVar6);
  this->m_fMovingPartSmoothedSpeed = fVar6;
  sVar1 = (vp->pVehicle->super_CPhysical).super_CEntity.m_nModelIndex;
  if (sVar1 < 0x1e6) {
    if (sVar1 != 0x196) {
      if (sVar1 != 0x1bb) {
        return;
      }
      fVar4 = CAEAudioUtility::AudioLog10((float)(float16)auVar5);
      SoundID = 0xf;
      if (fVar9 <= 0.0) {
        fVar8 = 0.8;
        BankID = 0x8a;
        SlotID = 0x13;
        fVar6 = 3.0;
      }
      else {
        BankID = 0x8a;
        SlotID = 0x13;
        fVar6 = 9.0;
      }
      goto LAB_0058f730;
    }
    fVar4 = CAEAudioUtility::AudioLog10((float)(float16)auVar5);
    fVar7 = 14.0;
    fVar6 = 20.0;
  }
  else {
    if (sVar1 != 0x1e6) {
      fVar8 = 1.0;
      if (sVar1 == 0x212) {
        SlotID = this->m_DummySlot;
        fVar4 = CAEAudioUtility::AudioLog10((float)(float16)auVar5);
        SoundID = 2;
        fVar6 = -6.0;
        if (fVar9 <= 0.0) {
          fVar6 = -18.0;
          fVar8 = 0.8;
        }
        BankID = 0x39;
      }
      else {
        if (sVar1 != 0x250) {
          return;
        }
        fVar4 = CAEAudioUtility::AudioLog10((float)(float16)auVar5);
        SoundID = 0xf;
        BankID = 0x8a;
        fVar6 = 24.0;
        if (fVar9 <= 0.0) {
          fVar6 = 21.0;
          fVar8 = 0.8;
        }
        SlotID = 0x13;
      }
      goto LAB_0058f730;
    }
    fVar4 = CAEAudioUtility::AudioLog10((float)(float16)auVar5);
    fVar7 = 2.0;
    fVar6 = 6.0;
  }
  fVar8 = (float)(&DAT_0084c520)[0.0 < fVar9];
  if (fVar9 <= 0.0) {
    fVar6 = fVar7;
  }
  SoundID = 0xf;
  BankID = 0x8a;
  SlotID = 0x13;
LAB_0058f730:
  fVar6 = fVar6 + fVar4 * 20.0;
  if (fVar6 <= -100.0) {
                    /* Begin: inline void StopGenericEngineSound(CAEVehicleAudioEntity * this, Int16
                       SoundType) */
    this_00 = this->m_EngineSounds[0xb].SoundPtr;
    if (this_00 != (CAESound *)0x0) {
      CAESound::SetIndividualEnvironment(this_00,4,0);
      CAESound::StopSound(this->m_EngineSounds[0xb].SoundPtr);
      this->m_EngineSounds[0xb].SoundPtr = (CAESound *)0x0;
    }
    return;
  }
  UpdateGenericVehicleSound(this,0xb,SlotID,BankID,SoundID,fVar8,fVar6,1.5);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58f570` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x58f570` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x58f578` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x58f578` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x58f578` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x58f578` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001e2, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x58f580` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4bb00, 2), (const, 0x1e6, 2)` | Signed integer less-than (<) |
| 7 | `0x58f580` | **CBRANCH** | `` | `(ram, 0x58f5b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x58f580` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x58f584` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1e6, 4)` | Integer subtraction |
| 10 | `0x58f584` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x58f58c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2c, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 12 | `0x58f58c` | **CBRANCH** | `` | `(ram, 0x58f5a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x58f594` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 14 | `0x58f594` | **INT_LEFT** | `(register, 0x4050, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 15 | `0x58f5a0` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x104000000001, 8)` | Bitwise AND |
| 16 | `0x58f5a4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x58f5a4` | **CBRANCH** | `` | `(ram, 0x58f5c4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x58f5a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x250, 4)` | Integer inequality comparison (!=) |
| 19 | `0x58f5ac` | **CBRANCH** | `` | `(ram, 0x58f5c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x58f5b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x196, 4)` | Integer inequality comparison (!=) |
| 21 | `0x58f5b8` | **CBRANCH** | `` | `(ram, 0x58f5c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x58f5bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x1bb, 4)` | Integer inequality comparison (!=) |
| 23 | `0x58f5c0` | **CBRANCH** | `` | `(ram, 0x58f78c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x58f5c4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000159, 8)` | Load value from memory address |
| 25 | `0x58f5c4` | **PTRADD** | `(unique, 0x10000141, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x58f5c4` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000141, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x58f5c4` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x58f5c4` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x10000149, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x58f5c4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001f2, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x58f5c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000299, 8)` | Load value from memory address |
| 31 | `0x58f5c8` | **PTRADD** | `(unique, 0x10000161, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x58f5c8` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x10000161, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x58f5c8` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x10000169, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x58f5c8` | **PTRADD** | `(unique, 0x10000262, 8)` | `(unique, 0x10000202, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x58f5c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000262, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x58f5c8` | **CAST** | `(unique, 0x10000299, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 37 | `0x58f5d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x58f5d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2fc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x58f5d4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 40 | `0x58f5d4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 41 | `0x58f5d8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer subtraction |
| 42 | `0x58f5d8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 43 | `0x58f5d8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x100002a1, 2)` | Zero-extend integer to a larger bit-width |
| 44 | `0x58f5d8` | **CAST** | `(unique, 0x100002a1, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 45 | `0x58f5dc` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x100002a3, 4)` | P-code operation |
| 46 | `0x58f5dc` | **CAST** | `(unique, 0x100002a3, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 47 | `0x58f5e0` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (const, 0x41f00000, 4)` | Floating-point division |
| 48 | `0x58f5e4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Floating-point absolute value |
| 49 | `0x58f5e8` | **CALLOTHER** | `(unique, 0x100002a7, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 50 | `0x58f5e8` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| 51 | `0x58f5f0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 52 | `0x58f5f0` | **CBRANCH** | `` | `(ram, 0x58f608, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x58f5fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 54 | `0x58f600` | **CALLOTHER** | `(unique, 0x100002ab, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 55 | `0x58f600` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100002af, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x58f600` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| 57 | `0x58f600` | **CAST** | `(unique, 0x100002af, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| 58 | `0x58f604` | **BRANCH** | `` | `(ram, 0x58f618, 1)` | Unconditional jump to target address |
| 59 | `0x58f618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000110, 4)` | Store value to memory address |
| 60 | `0x58f618` | **MULTIEQUAL** | `(unique, 0x10000110, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x58f618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2fc, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x58f61c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x58f61c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x58f620` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 65 | `0x58f620` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x58f620` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x58f620` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000212, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x58f628` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4bb00, 2), (const, 0x1e6, 2)` | Signed integer less-than (<) |
| 69 | `0x58f628` | **CBRANCH** | `` | `(ram, 0x58f674, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x58f62c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1e6, 2)` | Integer inequality comparison (!=) |
| 71 | `0x58f630` | **CBRANCH** | `` | `(ram, 0x58f6a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x58f634` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x212, 2)` | Integer equality comparison (==) |
| 73 | `0x58f638` | **CBRANCH** | `` | `(ram, 0x58f6b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x58f638` | **COPY** | `(unique, 0x10000295, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 75 | `0x58f63c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x250, 2)` | Integer inequality comparison (!=) |
| 76 | `0x58f640` | **CBRANCH** | `` | `(ram, 0x58f78c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x58f644` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 78 | `0x58f644` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100002f7, 16)` | P-code operation |
| 79 | `0x58f644` | **CAST** | `(unique, 0x100002f7, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 80 | `0x58f64c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 81 | `0x58f65c` | **COPY** | `(register, 0x4020, 2)` | `(const, 0xf, 2)` | Direct copy/assignment of a value |
| 82 | `0x58f660` | **COPY** | `(register, 0x4018, 2)` | `(const, 0x8a, 2)` | Direct copy/assignment of a value |
| 83 | `0x58f664` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 84 | `0x58f664` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41c00000, 4)` | Direct copy/assignment of a value |
| 85 | `0x58f664` | **CBRANCH** | `` | `(ram, 0x58f668, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 86 | `0x58f664` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41a80000, 4)` | Direct copy/assignment of a value |
| 87 | `0x58f668` | **COPY** | `(unique, 0x10000289, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 88 | `0x58f66c` | **MULTIEQUAL** | `(unique, 0x100000b8, 4)` | `(unique, 0x10000295, 4), (unique, 0x10000289, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x58f66c` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x13, 2)` | Direct copy/assignment of a value |
| 90 | `0x58f66c` | **MULTIEQUAL** | `(unique, 0x10000106, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x58f670` | **BRANCH** | `` | `(ram, 0x58f730, 1)` | Unconditional jump to target address |
| 92 | `0x58f674` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x196, 2)` | Integer inequality comparison (!=) |
| 93 | `0x58f678` | **CBRANCH** | `` | `(ram, 0x58f6e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x58f67c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1bb, 2)` | Integer inequality comparison (!=) |
| 95 | `0x58f680` | **CBRANCH** | `` | `(ram, 0x58f78c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x58f684` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 97 | `0x58f684` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100002c3, 16)` | P-code operation |
| 98 | `0x58f684` | **CAST** | `(unique, 0x100002c3, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 99 | `0x58f688` | **COPY** | `(register, 0x4020, 2)` | `(const, 0xf, 2)` | Direct copy/assignment of a value |
| 100 | `0x58f690` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 101 | `0x58f690` | **CBRANCH** | `` | `(ram, 0x58f71c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x58f694` | **COPY** | `(register, 0x4018, 2)` | `(const, 0x8a, 2)` | Direct copy/assignment of a value |
| 103 | `0x58f698` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x13, 2)` | Direct copy/assignment of a value |
| 104 | `0x58f69c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41100000, 4)` | Direct copy/assignment of a value |
| 105 | `0x58f6a0` | **BRANCH** | `` | `(ram, 0x58f730, 1)` | Unconditional jump to target address |
| 106 | `0x58f6a4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 107 | `0x58f6a4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100002d3, 16)` | P-code operation |
| 108 | `0x58f6a4` | **CAST** | `(unique, 0x100002d3, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 109 | `0x58f6ac` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 110 | `0x58f6b0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40c00000, 4)` | Direct copy/assignment of a value |
| 111 | `0x58f6b4` | **BRANCH** | `` | `(ram, 0x58f6f8, 1)` | Unconditional jump to target address |
| 112 | `0x58f6b8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 113 | `0x58f6b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x58f6bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 115 | `0x58f6bc` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100002e7, 16)` | P-code operation |
| 116 | `0x58f6bc` | **CAST** | `(unique, 0x100002e7, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 117 | `0x58f6c4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 118 | `0x58f6d4` | **COPY** | `(register, 0x4020, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 119 | `0x58f6d8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 120 | `0x58f6d8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0c00000, 4)` | Direct copy/assignment of a value |
| 121 | `0x58f6d8` | **CBRANCH** | `` | `(ram, 0x58f6dc, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 122 | `0x58f6d8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc1900000, 4)` | Direct copy/assignment of a value |
| 123 | `0x58f6dc` | **COPY** | `(unique, 0x10000291, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 124 | `0x58f6e0` | **MULTIEQUAL** | `(unique, 0x100000de, 4)` | `(unique, 0x10000295, 4), (unique, 0x10000291, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x58f6e0` | **COPY** | `(register, 0x4018, 2)` | `(const, 0x39, 2)` | Direct copy/assignment of a value |
| 126 | `0x58f6e0` | **MULTIEQUAL** | `(unique, 0x10000102, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x58f6e4` | **BRANCH** | `` | `(ram, 0x58f730, 1)` | Unconditional jump to target address |
| 128 | `0x58f6e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 129 | `0x58f6e8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100002b3, 16)` | P-code operation |
| 130 | `0x58f6e8` | **CAST** | `(unique, 0x100002b3, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 131 | `0x58f6f0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41600000, 4)` | Direct copy/assignment of a value |
| 132 | `0x58f6f4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 133 | `0x58f6f8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x58f6f8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x58f6f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x58f6fc` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 137 | `0x58f6fc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 138 | `0x58f704` | **LOAD** | `(unique, 0x100002e3, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 139 | `0x58f704` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(const, 0x0, 8), (const, 0x84c520, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x58f704` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000121, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x58f704` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| 142 | `0x58f708` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 143 | `0x58f708` | **CBRANCH** | `` | `(ram, 0x58f70c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 144 | `0x58f708` | **COPY** | `(unique, 0x1000027d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 145 | `0x58f708` | **COPY** | `(unique, 0x10000281, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 146 | `0x58f70c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000027d, 4), (unique, 0x10000281, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x58f70c` | **COPY** | `(register, 0x4020, 2)` | `(const, 0xf, 2)` | Direct copy/assignment of a value |
| 148 | `0x58f710` | **COPY** | `(register, 0x4018, 2)` | `(const, 0x8a, 2)` | Direct copy/assignment of a value |
| 149 | `0x58f714` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x13, 2)` | Direct copy/assignment of a value |
| 150 | `0x58f718` | **BRANCH** | `` | `(ram, 0x58f730, 1)` | Unconditional jump to target address |
| 151 | `0x58f720` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 152 | `0x58f724` | **COPY** | `(register, 0x4018, 2)` | `(const, 0x8a, 2)` | Direct copy/assignment of a value |
| 153 | `0x58f728` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x13, 2)` | Direct copy/assignment of a value |
| 154 | `0x58f72c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 155 | `0x58f730` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000106, 4), (unique, 0x10000102, 4), (register, 0x5020, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x58f730` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100000b8, 4), (unique, 0x100000de, 4), (register, 0x5100, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x58f730` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(register, 0x40a0, 2), (unique, 0x4a500, 2), (register, 0x40a0, 2), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x58f730` | **MULTIEQUAL** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (register, 0x4018, 2), (register, 0x4018, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x58f730` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x58f730` | **MULTIEQUAL** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (register, 0x4020, 2), (register, 0x4020, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x58f73c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 162 | `0x58f73c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 163 | `0x58f744` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 164 | `0x58f744` | **CBRANCH** | `` | `(ram, 0x58f76c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 165 | `0x58f768` | **CALL** | `` | `(ram, 0x596cb4, 8), (register, 0x4000, 8), (const, 0xb, 2), (register...` | Direct function call |
| 166 | `0x58f768` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 167 | `0x58f76c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x58f76c` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x58f76c` | **PTRADD** | `(unique, 0x10000222, 8)` | `(unique, 0x100001b1, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x58f76c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000222, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x58f770` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 172 | `0x58f770` | **CBRANCH** | `` | `(ram, 0x58f78c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 173 | `0x58f77c` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 174 | `0x58f780` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x58f780` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x58f780` | **PTRADD** | `(unique, 0x10000232, 8)` | `(unique, 0x100001c1, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x58f780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000232, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x58f784` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 179 | `0x58f788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 180 | `0x58f788` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x58f788` | **PTRADD** | `(unique, 0x10000242, 8)` | `(unique, 0x100001d1, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x58f788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000242, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x58f798` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 184 | `0x58f798` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 185 | `0x58f798` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 186 | `0x58f798` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 187 | `0x58f798` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_ABS | Floating-point absolute value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| FLOAT2FLOAT | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (unique, 0x10000102, 4) | ? | — | 1161 | 1685 | 524 |
| fVar6 | (unique, 0x10000106, 4) | ? | — | 1161 | 1686 | 525 |
| fVar6 | (unique, 0x10000110, 4) | ? | — | 173 | 1841 | 1668 |
| fVar6 | (unique, 0x1000027d, 4) | ? | — | 1165 | 1829 | 664 |
| fVar6 | (unique, 0x10000281, 4) | ? | — | 1165 | 1830 | 665 |
| fVar6 | (register, 0x5000, 4) | ? | — | 1759 | 1840 | 81 |
| fVar6 | (register, 0x5020, 4) | ? | — | 156 | 1839 | 1683 |
| fVar6 | (register, 0x5020, 4) | ? | — | 307 | 357 | 50 |
| fVar6 | (register, 0x5020, 4) | ? | — | 307 | 1161 | 854 |
| fVar6 | (register, 0x5020, 4) | ? | — | 1161 | 1165 | 4 |
| fVar6 | (register, 0x5020, 4) | ? | — | 556 | 1161 | 605 |
| fVar6 | (register, 0x5020, 4) | ? | — | 571 | 1161 | 590 |
| fVar6 | (register, 0x5020, 4) | ? | — | 415 | 1685 | 1270 |
| fVar6 | (register, 0x5020, 4) | ? | — | 421 | 1685 | 1264 |
| fVar6 | (register, 0x5020, 4) | ? | — | 266 | 1686 | 1420 |
| fVar6 | (register, 0x5020, 4) | ? | — | 272 | 1686 | 1414 |
| fVar6 | (register, 0x5040, 4) | ? | — | 1232 | 1829 | 597 |
| fVar6 | (register, 0x5040, 4) | ? | — | 463 | 1232 | 769 |
| fVar6 | (register, 0x5040, 4) | ? | — | 596 | 1232 | 636 |
| fVar7 | (register, 0x5020, 4) | ? | — | 1164 | 1830 | 666 |
| fVar7 | (register, 0x5020, 4) | ? | — | 458 | 1164 | 706 |
| fVar7 | (register, 0x5020, 4) | ? | — | 591 | 1164 | 573 |
| fVar8 | (unique, 0x100000b8, 4) | ? | — | 1478 | 1537 | 59 |
| fVar8 | (unique, 0x100000de, 4) | ? | — | 1478 | 1582 | 104 |
| fVar8 | (unique, 0x10000289, 4) | ? | — | 1537 | 1832 | 295 |
| fVar8 | (unique, 0x10000291, 4) | ? | — | 1582 | 1834 | 252 |
| fVar8 | (unique, 0x10000295, 4) | ? | — | 1537 | 1835 | 298 |
| fVar8 | (register, 0x5100, 4) | ? | — | 357 | 1478 | 1121 |
| fVar8 | (register, 0x5100, 4) | ? | — | 1478 | 1845 | 367 |
| fVar8 | (register, 0x5100, 4) | ? | — | 1477 | 1478 | 1 |
| fVar8 | (register, 0x5100, 4) | ? | — | 564 | 1478 | 914 |
| fVar9 | (register, 0x5120, 4) | ? | — | 132 | 552 | 420 |
| vp | (register, 0x4008, 8) | ? | — | 1779 | 1791 | 12 |
| this | (register, 0x4000, 8) | ? | — | 357 | 1800 | 1443 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 27 | 1472 | 1445 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 177 | 526 | 349 |
| this_00 | (register, 0x4000, 8) | ? | — | 360 | 367 | 7 |
| BankID | (register, 0x4018, 2) | ? | — | 357 | 1611 | 1254 |
| BankID | (register, 0x4018, 2) | ? | — | 1606 | 1611 | 5 |
| BankID | (register, 0x4018, 2) | ? | — | 1607 | 1611 | 4 |
| BankID | (register, 0x4018, 2) | ? | — | 1608 | 1611 | 3 |
| BankID | (register, 0x4018, 2) | ? | — | 1609 | 1611 | 2 |
| BankID | (register, 0x4018, 2) | ? | — | 1610 | 1611 | 1 |
| SoundID | (register, 0x4020, 2) | ? | — | 357 | 1776 | 1419 |
| SoundID | (register, 0x4020, 2) | ? | — | 1772 | 1776 | 4 |
| SoundID | (register, 0x4020, 2) | ? | — | 1773 | 1776 | 3 |
| SoundID | (register, 0x4020, 2) | ? | — | 1774 | 1776 | 2 |
| SoundID | (register, 0x4020, 2) | ? | — | 1775 | 1776 | 1 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 24 | 1786 | 1762 |
| iVar3 | (register, 0x4048, 4) | ? | — | 42 | 1472 | 1430 |
| SlotID | (unique, 0x4a500, 2) | ? | — | 376 | 1557 | 1181 |
| SlotID | (register, 0x40a0, 2) | ? | — | 357 | 1557 | 1200 |
| SlotID | (register, 0x40a0, 2) | ? | — | 1557 | 1563 | 6 |
| SlotID | (register, 0x40a0, 2) | ? | — | 1557 | 1562 | 5 |
| SlotID | (register, 0x40a0, 2) | ? | — | 1557 | 1561 | 4 |
| SlotID | (register, 0x40a0, 2) | ? | — | 1557 | 1560 | 3 |
| fVar4 | (register, 0x5000, 4) | ? | — | 306 | 1642 | 1336 |
| fVar4 | (register, 0x5000, 4) | ? | — | 227 | 1642 | 1415 |
| fVar4 | (register, 0x5000, 4) | ? | — | 379 | 1642 | 1263 |
| fVar4 | (register, 0x5000, 4) | ? | — | 1642 | 1653 | 11 |
| fVar4 | (register, 0x5000, 4) | ? | — | 534 | 1642 | 1108 |
| fVar4 | (register, 0x5000, 4) | ? | — | 444 | 1653 | 1209 |
| fVar4 | (register, 0x5000, 4) | ? | — | 577 | 1653 | 1076 |
| auVar5 | (register, 0x5000, 16) | ? | — | 1065 | 1847 | 782 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vp | cVehicleParams * | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar6 | (unique, 0x10000102, 4) | 0x58f6e0 | MULTIEQUAL@0x58f730 |
| fVar6 | (unique, 0x10000106, 4) | 0x58f66c | MULTIEQUAL@0x58f730 |
| fVar6 | (unique, 0x10000110, 4) | 0x58f618 | CAST@0x58f600, STORE@0x58f618 |
| fVar6 | (register, 0x5020, 4) | 0x58f730 | FLOAT_ADD@0x58f73c |
| fVar6 | (register, 0x5020, 4) | 0x58f70c | MULTIEQUAL@0x58f730 |
| fVar6 | (register, 0x5040, 4) | 0x58f6f8 | COPY@0x58f708 |
| fVar7 | (register, 0x5020, 4) | 0x58f6f8 | COPY@0x58f708 |
| fVar8 | (unique, 0x100000b8, 4) | 0x58f66c | MULTIEQUAL@0x58f730 |
| fVar8 | (unique, 0x100000de, 4) | 0x58f6e0 | MULTIEQUAL@0x58f730 |
| fVar8 | (register, 0x5100, 4) | 0x58f730 | CALL@0x58f768 |
| BankID | (register, 0x4018, 2) | 0x58f730 | CALL@0x58f768 |
| SoundID | (register, 0x4020, 2) | 0x58f730 | CALL@0x58f768 |
| SlotID | (register, 0x40a0, 2) | 0x58f730 | CALL@0x58f768 |
| fVar4 | (register, 0x5000, 4) | 0x58f730 | FLOAT_MULT@0x58f73c |
| fVar4 | (register, 0x5000, 4) | 0x58f6f8 | MULTIEQUAL@0x58f730 |

### SSA Def-Use Graph

Nodes: 64 | Edges: 161

## Decompiler AST

Nodes: 414 | Edges: 413

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58f560 | — |
| block_1 | BlockNode | B1 | 0x58f5b4 | — |
| block_2 | BlockNode | B2 | 0x58f5bc | — |
| block_3 | BlockNode | B3 | 0x58f78c | — |
| block_4 | BlockNode | B4 | 0x58f584 | — |
| block_5 | BlockNode | B5 | 0x58f590 | — |
| block_6 | BlockNode | B6 | 0x58f5a8 | — |
| block_7 | BlockNode | B7 | 0x58f78c | — |
| block_8 | BlockNode | B8 | 0x58f5c4 | — |
| block_9 | BlockNode | B9 | 0x58f5f4 | — |
| block_10 | BlockNode | B10 | 0x58f618 | — |
| block_11 | BlockNode | B11 | 0x58f674 | — |
| block_12 | BlockNode | B12 | 0x58f6e8 | — |
| block_13 | BlockNode | B13 | 0x58f67c | — |
| block_14 | BlockNode | B14 | 0x58f78c | — |
| block_15 | BlockNode | B15 | 0x58f684 | — |
| block_16 | BlockNode | B16 | 0x58f71c | — |
| block_17 | BlockNode | B17 | 0x58f694 | — |
| block_18 | BlockNode | B18 | 0x58f62c | — |
| block_19 | BlockNode | B19 | 0x58f6a4 | — |
| block_20 | BlockNode | B20 | 0x58f6f8 | — |
| block_21 | BlockNode | B21 | 0x58f708 | — |
| block_22 | BlockNode | B22 | 0x58f70c | — |
| block_23 | BlockNode | B23 | 0x58f634 | — |
| block_24 | BlockNode | B24 | 0x58f6b8 | — |
| block_25 | BlockNode | B25 | 0x58f6d8 | — |
| block_26 | BlockNode | B26 | 0x58f6e0 | — |
| block_27 | BlockNode | B27 | 0x58f63c | — |
| block_28 | BlockNode | B28 | 0x58f78c | — |
| block_29 | BlockNode | B29 | 0x58f644 | — |
| block_30 | BlockNode | B30 | 0x58f664 | — |
| block_31 | BlockNode | B31 | 0x58f66c | — |
| block_32 | BlockNode | B32 | 0x58f730 | — |
| block_33 | BlockNode | B33 | 0x58f748 | — |
| block_34 | BlockNode | B34 | 0x58f76c | — |
| block_35 | BlockNode | B35 | 0x58f774 | — |
| block_36 | BlockNode | B36 | 0x58f78c | — |
| stmt_0 | StmtNode | load | 0x58f570 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x58f570 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x58f578 | 2 |
| expr_5 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x58f578 | 3 |
| expr_7 | ExprNode | (unique, 0x10000131, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x58f578 | 4 |
| expr_9 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x58f578 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001e2, 8), (const, 0x32, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x58f580 | 6 |
| expr_13 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4bb00, 2), (const, 0x1e6, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x58f580 | 7 |
| expr_15 | ExprNode | None (ram, 0x58f5b4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x58f580 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x58f584 | 9 |
| expr_19 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1e6, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x58f584 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (unique, 0x78c00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x58f58c | 11 |
| expr_23 | ExprNode | (unique, 0x1d00, 1) (const, 0x2c, 4), (unique, 0x78c00, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x58f58c | 12 |
| expr_25 | ExprNode | None (ram, 0x58f5a8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x58f594 | 13 |
| expr_27 | ExprNode | (unique, 0x4f500, 8) (register, 0x4050, 8), (const, 0x3f, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x58f594 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x58f5a0 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x104000000001, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x58f5a4 | 16 |
| expr_33 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x58f5a4 | 17 |
| expr_35 | ExprNode | None (ram, 0x58f5c4, 1), (unique, 0x31400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x58f5a8 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0x250, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x58f5ac | 19 |
| expr_39 | ExprNode | None (ram, 0x58f5c4, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x58f5b4 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0x196, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x58f5b8 | 21 |
| expr_43 | ExprNode | None (ram, 0x58f5c4, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x58f5bc | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0x1bb, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x58f5c0 | 23 |
| expr_47 | ExprNode | None (ram, 0x58f78c, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x58f5c4 | 24 |
| expr_49 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000159, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x58f5c4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000141, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_52 | StmtNode | assignment | 0x58f5c4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000141, 8), (const, 0x198, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x58f5c4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000159, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x58f5c4 | 28 |
| expr_57 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x10000149, 8), (const, 0xf8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x58f5c4 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001f2, 8), (const, 0xa, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | load | 0x58f5c8 | 30 |
| expr_61 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000299, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x58f5c8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000161, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_64 | StmtNode | assignment | 0x58f5c8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000161, 8), (const, 0x198, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x58f5c8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000202, 8) (unique, 0x10000169, 8), (const, 0xf8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x58f5c8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000262, 8) (unique, 0x10000202, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | assignment | 0x58f5c8 | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000262, 8), (const, 0x2, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x58f5c8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000299, 8) (unique, 0xbe00, 8) | — | — |
| stmt_74 | StmtNode | load | 0x58f5d0 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x58f5d0 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2fc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x58f5d4 | 39 |
| expr_79 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x58f5d4 | 40 |
| expr_81 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x58f5d8 | 41 |
| expr_83 | ExprNode | (unique, 0x79a00, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x58f5d8 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x58f5d8 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 4) (unique, 0x100002a1, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x58f5d8 | 44 |
| expr_89 | ExprNode | (unique, 0x100002a1, 2) (unique, 0x4a500, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x58f5dc | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (unique, 0x100002a3, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x58f5dc | 46 |
| expr_93 | ExprNode | (unique, 0x100002a3, 4) (unique, 0x79a00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x58f5e0 | 47 |
| expr_95 | ExprNode | (register, 0x5120, 4) (register, 0x5040, 4), (const, 0x41f00000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x58f5e4 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4) | — | — |
| stmt_98 | StmtNode | call | 0x58f5e8 | 49 |
| expr_99 | ExprNode | (unique, 0x100002a7, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f... | — | — |
| stmt_100 | StmtNode | assignment | 0x58f5e8 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (unique, 0x100002a7, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x58f5f0 | 51 |
| expr_103 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x58f5f0 | 52 |
| expr_105 | ExprNode | None (ram, 0x58f608, 1), (unique, 0x2b00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x58f5fc | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_108 | StmtNode | call | 0x58f600 | 54 |
| expr_109 | ExprNode | (unique, 0x100002ab, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x58f600 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 16) (unique, 0x100002af, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x58f600 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (unique, 0x100002ab, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x58f600 | 57 |
| expr_115 | ExprNode | (unique, 0x100002af, 4) (unique, 0x10000110, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x58f604 | 58 |
| expr_117 | ExprNode | None (ram, 0x58f618, 1) | — | — |
| stmt_118 | StmtNode | store | 0x58f618 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000110, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x58f618 | 60 |
| expr_121 | ExprNode | (unique, 0x10000110, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x58f618 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2fc, 8) | — | — |
| stmt_124 | StmtNode | load | 0x58f61c | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x58f61c | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | load | 0x58f620 | 64 |
| expr_129 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x58f620 | 65 |
| expr_131 | ExprNode | (unique, 0x10000191, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x58f620 | 66 |
| expr_133 | ExprNode | (unique, 0x10000212, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x58f620 | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000212, 8), (const, 0x32, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x58f628 | 68 |
| expr_137 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4bb00, 2), (const, 0x1e6, 2) | — | — |
| stmt_138 | StmtNode | branch | 0x58f628 | 69 |
| expr_139 | ExprNode | None (ram, 0x58f674, 1), (unique, 0x2b00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x58f62c | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1e6, 2) | — | — |
| stmt_142 | StmtNode | branch | 0x58f630 | 71 |
| expr_143 | ExprNode | None (ram, 0x58f6a4, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x58f634 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x212, 2) | — | — |
| stmt_146 | StmtNode | branch | 0x58f638 | 73 |
| expr_147 | ExprNode | None (ram, 0x58f6b8, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x58f638 | 74 |
| expr_149 | ExprNode | (unique, 0x10000295, 4) (register, 0x5100, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x58f63c | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x250, 2) | — | — |
| stmt_152 | StmtNode | branch | 0x58f640 | 76 |
| expr_153 | ExprNode | None (ram, 0x58f78c, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | call | 0x58f644 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x58f644 | 78 |
| expr_157 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100002f7, 16) | — | — |
| stmt_158 | StmtNode | assignment | 0x58f644 | 79 |
| expr_159 | ExprNode | (unique, 0x100002f7, 16) (register, 0x5000, 16) | — | — |
| stmt_160 | StmtNode | assignment | 0x58f64c | 80 |
| expr_161 | ExprNode | (register, 0x5060, 4) (const, 0x3f4ccccd, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x58f65c | 81 |
| expr_163 | ExprNode | (register, 0x4020, 2) (const, 0xf, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x58f660 | 82 |
| expr_165 | ExprNode | (register, 0x4018, 2) (const, 0x8a, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x58f664 | 83 |
| expr_167 | ExprNode | (unique, 0x4100, 1) (register, 0x5120, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x58f664 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (const, 0x41c00000, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x58f664 | 85 |
| expr_171 | ExprNode | None (ram, 0x58f668, 1), (unique, 0x4100, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x58f664 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (const, 0x41a80000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x58f668 | 87 |
| expr_175 | ExprNode | (unique, 0x10000289, 4) (register, 0x5060, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x58f66c | 88 |
| expr_177 | ExprNode | (unique, 0x100000b8, 4) (unique, 0x10000295, 4), (unique, 0x10000289, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x58f66c | 89 |
| expr_179 | ExprNode | (register, 0x40a0, 2) (const, 0x13, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x58f66c | 90 |
| expr_181 | ExprNode | (unique, 0x10000106, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x58f670 | 91 |
| expr_183 | ExprNode | None (ram, 0x58f730, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x58f674 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x196, 2) | — | — |
| stmt_186 | StmtNode | branch | 0x58f678 | 93 |
| expr_187 | ExprNode | None (ram, 0x58f6e8, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x58f67c | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1bb, 2) | — | — |
| stmt_190 | StmtNode | branch | 0x58f680 | 95 |
| expr_191 | ExprNode | None (ram, 0x58f78c, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | call | 0x58f684 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x58f684 | 97 |
| expr_195 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100002c3, 16) | — | — |
| stmt_196 | StmtNode | assignment | 0x58f684 | 98 |
| expr_197 | ExprNode | (unique, 0x100002c3, 16) (register, 0x5000, 16) | — | — |
| stmt_198 | StmtNode | assignment | 0x58f688 | 99 |
| expr_199 | ExprNode | (register, 0x4020, 2) (const, 0xf, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x58f690 | 100 |
| expr_201 | ExprNode | (unique, 0x2b00, 1) (register, 0x5120, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x58f690 | 101 |
| expr_203 | ExprNode | None (ram, 0x58f71c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x58f694 | 102 |
| expr_205 | ExprNode | (register, 0x4018, 2) (const, 0x8a, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x58f698 | 103 |
| expr_207 | ExprNode | (register, 0x40a0, 2) (const, 0x13, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x58f69c | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (const, 0x41100000, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x58f6a0 | 105 |
| expr_211 | ExprNode | None (ram, 0x58f730, 1) | — | — |
| stmt_212 | StmtNode | call | 0x58f6a4 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x58f6a4 | 107 |
| expr_215 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100002d3, 16) | — | — |
| stmt_216 | StmtNode | assignment | 0x58f6a4 | 108 |
| expr_217 | ExprNode | (unique, 0x100002d3, 16) (register, 0x5000, 16) | — | — |
| stmt_218 | StmtNode | assignment | 0x58f6ac | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (const, 0x40000000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x58f6b0 | 110 |
| expr_221 | ExprNode | (register, 0x5040, 4) (const, 0x40c00000, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x58f6b4 | 111 |
| expr_223 | ExprNode | None (ram, 0x58f6f8, 1) | — | — |
| stmt_224 | StmtNode | load | 0x58f6b8 | 112 |
| expr_225 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x58f6b8 | 113 |
| expr_227 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_228 | StmtNode | call | 0x58f6bc | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x58f6bc | 115 |
| expr_231 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100002e7, 16) | — | — |
| stmt_232 | StmtNode | assignment | 0x58f6bc | 116 |
| expr_233 | ExprNode | (unique, 0x100002e7, 16) (register, 0x5000, 16) | — | — |
| stmt_234 | StmtNode | assignment | 0x58f6c4 | 117 |
| expr_235 | ExprNode | (register, 0x5040, 4) (const, 0x3f4ccccd, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x58f6d4 | 118 |
| expr_237 | ExprNode | (register, 0x4020, 2) (const, 0x2, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x58f6d8 | 119 |
| expr_239 | ExprNode | (unique, 0x4100, 1) (register, 0x5120, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x58f6d8 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (const, 0xc0c00000, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x58f6d8 | 121 |
| expr_243 | ExprNode | None (ram, 0x58f6dc, 1), (unique, 0x4100, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x58f6d8 | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (const, 0xc1900000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x58f6dc | 123 |
| expr_247 | ExprNode | (unique, 0x10000291, 4) (register, 0x5040, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x58f6e0 | 124 |
| expr_249 | ExprNode | (unique, 0x100000de, 4) (unique, 0x10000295, 4), (unique, 0x10000291, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x58f6e0 | 125 |
| expr_251 | ExprNode | (register, 0x4018, 2) (const, 0x39, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x58f6e0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000102, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x58f6e4 | 127 |
| expr_255 | ExprNode | None (ram, 0x58f730, 1) | — | — |
| stmt_256 | StmtNode | call | 0x58f6e8 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x58f6e8 | 129 |
| expr_259 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100002b3, 16) | — | — |
| stmt_260 | StmtNode | assignment | 0x58f6e8 | 130 |
| expr_261 | ExprNode | (unique, 0x100002b3, 16) (register, 0x5000, 16) | — | — |
| stmt_262 | StmtNode | assignment | 0x58f6f0 | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (const, 0x41600000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x58f6f4 | 132 |
| expr_265 | ExprNode | (register, 0x5040, 4) (const, 0x41a00000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x58f6f8 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x58f6f8 | 134 |
| expr_269 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x58f6f8 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x58f6fc | 136 |
| expr_273 | ExprNode | (unique, 0x5a00, 1) (const, 0x0, 4), (register, 0x5120, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x58f6fc | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (unique, 0x5a00, 1) | — | — |
| stmt_276 | StmtNode | load | 0x58f704 | 138 |
| expr_277 | ExprNode | (unique, 0x100002e3, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x58f704 | 139 |
| expr_279 | ExprNode | (unique, 0x10000121, 8) (const, 0x0, 8), (const, 0x84c520, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x58f704 | 140 |
| expr_281 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000121, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_282 | StmtNode | assignment | 0x58f704 | 141 |
| expr_283 | ExprNode | (register, 0x5100, 4) (unique, 0x100002e3, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x58f708 | 142 |
| expr_285 | ExprNode | (unique, 0x4100, 1) (register, 0x5120, 4), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x58f708 | 143 |
| expr_287 | ExprNode | None (ram, 0x58f70c, 1), (unique, 0x4100, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x58f708 | 144 |
| expr_289 | ExprNode | (unique, 0x1000027d, 4) (register, 0x5040, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x58f708 | 145 |
| expr_291 | ExprNode | (unique, 0x10000281, 4) (register, 0x5020, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x58f70c | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (unique, 0x1000027d, 4), (unique, 0x10000281, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x58f70c | 147 |
| expr_295 | ExprNode | (register, 0x4020, 2) (const, 0xf, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x58f710 | 148 |
| expr_297 | ExprNode | (register, 0x4018, 2) (const, 0x8a, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x58f714 | 149 |
| expr_299 | ExprNode | (register, 0x40a0, 2) (const, 0x13, 2) | — | — |
| stmt_300 | StmtNode | branch | 0x58f718 | 150 |
| expr_301 | ExprNode | None (ram, 0x58f730, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x58f720 | 151 |
| expr_303 | ExprNode | (register, 0x5100, 4) (const, 0x3f4ccccd, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x58f724 | 152 |
| expr_305 | ExprNode | (register, 0x4018, 2) (const, 0x8a, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x58f728 | 153 |
| expr_307 | ExprNode | (register, 0x40a0, 2) (const, 0x13, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x58f72c | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (const, 0x40400000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x58f730 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (unique, 0x10000106, 4), (unique, 0x10000102, 4), (regi... | — | — |
| stmt_312 | StmtNode | assignment | 0x58f730 | 156 |
| expr_313 | ExprNode | (register, 0x5100, 4) (unique, 0x100000b8, 4), (unique, 0x100000de, 4), (regi... | — | — |
| stmt_314 | StmtNode | assignment | 0x58f730 | 157 |
| expr_315 | ExprNode | (register, 0x40a0, 2) (register, 0x40a0, 2), (unique, 0x4a500, 2), (register,... | — | — |
| stmt_316 | StmtNode | assignment | 0x58f730 | 158 |
| expr_317 | ExprNode | (register, 0x4018, 2) (register, 0x4018, 2), (register, 0x4018, 2), (register... | — | — |
| stmt_318 | StmtNode | assignment | 0x58f730 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_320 | StmtNode | assignment | 0x58f730 | 160 |
| expr_321 | ExprNode | (register, 0x4020, 2) (register, 0x4020, 2), (register, 0x4020, 2), (register... | — | — |
| stmt_322 | StmtNode | assignment | 0x58f73c | 161 |
| expr_323 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x58f73c | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x58f744 | 163 |
| expr_327 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0xc2c80000, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x58f744 | 164 |
| expr_329 | ExprNode | None (ram, 0x58f76c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_330 | StmtNode | call | 0x58f768 | 165 |
| expr_331 | ExprNode | None (ram, 0x596cb4, 8), (register, 0x4000, 8), (const, 0xb, 2), (register, 0... | — | — |
| stmt_332 | StmtNode | return | 0x58f768 | 166 |
| expr_333 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | load | 0x58f76c | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x58f76c | 168 |
| expr_337 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x58f76c | 169 |
| expr_339 | ExprNode | (unique, 0x10000222, 8) (unique, 0x100001b1, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_340 | StmtNode | assignment | 0x58f76c | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000222, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x58f770 | 171 |
| expr_343 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x58f770 | 172 |
| expr_345 | ExprNode | None (ram, 0x58f78c, 1), (unique, 0x31600, 1) | — | — |
| stmt_346 | StmtNode | call | 0x58f77c | 173 |
| expr_347 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_348 | StmtNode | load | 0x58f780 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x58f780 | 175 |
| expr_351 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x58f780 | 176 |
| expr_353 | ExprNode | (unique, 0x10000232, 8) (unique, 0x100001c1, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_354 | StmtNode | assignment | 0x58f780 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000232, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | call | 0x58f784 | 178 |
| expr_357 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | store | 0x58f788 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x58f788 | 180 |
| expr_361 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x58f788 | 181 |
| expr_363 | ExprNode | (unique, 0x10000242, 8) (unique, 0x100001d1, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_364 | StmtNode | assignment | 0x58f788 | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000242, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | return | 0x58f798 | 183 |
| expr_367 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | return | 0x58f798 | 184 |
| expr_369 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | return | 0x58f798 | 185 |
| expr_371 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | return | 0x58f798 | 186 |
| expr_373 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | return | 0x58f798 | 187 |
| expr_375 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58f570 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x58f570 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 2 | 0x58f578 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x58f578 | (unique, 0x10000131, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x58f578 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 5 | 0x58f578 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001e2, 8), (const, 0x32, 8) | inferred |
| 6 | 0x58f580 | (unique, 0x2b00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1e6, 2)) | (unique, 0x2b00, 1) | (unique, 0x4bb00, 2), (const, 0x1e6, 2) | inferred |
| 7 | 0x58f580 | if ((unique, 0x2b00, 1)) goto (ram, 0x58f5b4, 1) |  | (ram, 0x58f5b4, 1), (unique, 0x2b00, 1) | inferred |
| 8 | 0x58f580 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 9 | 0x58f584 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1e6, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1e6, 4) | exact |
| 10 | 0x58f584 | (register, 0x4050, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4050, 8) | (unique, 0x78c00, 4) | inferred |
| 11 | 0x58f58c | (unique, 0x1d00, 1) = int_less((const, 0x2c, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x2c, 4), (unique, 0x78c00, 4) | inferred |
| 12 | 0x58f58c | if ((unique, 0x1d00, 1)) goto (ram, 0x58f5a8, 1) |  | (ram, 0x58f5a8, 1), (unique, 0x1d00, 1) | inferred |
| 13 | 0x58f594 | (unique, 0x4f500, 8) = int_and((register, 0x4050, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4050, 8), (const, 0x3f, 8) | inferred |
| 14 | 0x58f594 | (register, 0x4050, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4050, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 15 | 0x58f5a0 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x104000000001, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x104000000001, 8) | inferred |
| 16 | 0x58f5a4 | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 17 | 0x58f5a4 | if ((unique, 0x31400, 1)) goto (ram, 0x58f5c4, 1) |  | (ram, 0x58f5c4, 1), (unique, 0x31400, 1) | inferred |
| 18 | 0x58f5a8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (const, 0x250, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x250, 4) | inferred |
| 19 | 0x58f5ac | if ((register, 0x108, 1)) goto (ram, 0x58f5c4, 1) |  | (ram, 0x58f5c4, 1), (register, 0x108, 1) | inferred |
| 20 | 0x58f5b4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (const, 0x196, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x196, 4) | inferred |
| 21 | 0x58f5b8 | if ((register, 0x108, 1)) goto (ram, 0x58f5c4, 1) |  | (ram, 0x58f5c4, 1), (register, 0x108, 1) | inferred |
| 22 | 0x58f5bc | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (const, 0x1bb, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x1bb, 4) | inferred |
| 23 | 0x58f5c0 | if ((register, 0x108, 1)) goto (ram, 0x58f78c, 1) |  | (ram, 0x58f78c, 1), (register, 0x108, 1) | inferred |
| 24 | 0x58f5c4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000159, 8) | exact |
| 25 | 0x58f5c4 | (unique, 0x10000141, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000141, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 26 | 0x58f5c4 | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x198, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000141, 8), (const, 0x198, 8) | inferred |
| 27 | 0x58f5c4 | (unique, 0x10000159, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 28 | 0x58f5c4 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x10000149, 8), (const, 0xf8, 8)) | (unique, 0x100001f2, 8) | (unique, 0x10000149, 8), (const, 0xf8, 8) | inferred |
| 29 | 0x58f5c4 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001f2, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001f2, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 30 | 0x58f5c8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000299, 8) | exact |
| 31 | 0x58f5c8 | (unique, 0x10000161, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000161, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 32 | 0x58f5c8 | (unique, 0x10000169, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x198, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000161, 8), (const, 0x198, 8) | inferred |
| 33 | 0x58f5c8 | (unique, 0x10000202, 8) = ptrsub((unique, 0x10000169, 8), (const, 0xf8, 8)) | (unique, 0x10000202, 8) | (unique, 0x10000169, 8), (const, 0xf8, 8) | inferred |
| 34 | 0x58f5c8 | (unique, 0x10000262, 8) = ptradd((unique, 0x10000202, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0x10000262, 8) | (unique, 0x10000202, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 35 | 0x58f5c8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000262, 8), (const, 0x2, 8) | inferred |
| 36 | 0x58f5c8 | (unique, 0x10000299, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000299, 8) | (unique, 0xbe00, 8) | inferred |
| 37 | 0x58f5d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x58f5d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2fc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2fc, 8) | inferred |
| 39 | 0x58f5d4 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 40 | 0x58f5d4 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 41 | 0x58f5d8 | (unique, 0x79a00, 4) = (register, 0x4048, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | exact |
| 42 | 0x58f5d8 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 43 | 0x58f5d8 | (register, 0x4048, 4) = int_zext((unique, 0x100002a1, 2)) | (register, 0x4048, 4) | (unique, 0x100002a1, 2) | inferred |
| 44 | 0x58f5d8 | (unique, 0x100002a1, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x100002a1, 2) | (unique, 0x4a500, 2) | inferred |
| 45 | 0x58f5dc | (register, 0x5040, 4) = int2float((unique, 0x100002a3, 4)) | (register, 0x5040, 4) | (unique, 0x100002a3, 4) | inferred |
| 46 | 0x58f5dc | (unique, 0x100002a3, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100002a3, 4) | (unique, 0x79a00, 4) | inferred |
| 47 | 0x58f5e0 | (register, 0x5120, 4) = float_div((register, 0x5040, 4), (const, 0x41f00000, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (const, 0x41f00000, 4) | inferred |
| 48 | 0x58f5e4 | (register, 0x5020, 4) = float_abs((register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4) | inferred |
| 49 | 0x58f5e8 | (unique, 0x100002a7, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x100002a7, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 50 | 0x58f5e8 | (register, 0x5020, 4) = cast((unique, 0x100002a7, 4)) | (register, 0x5020, 4) | (unique, 0x100002a7, 4) | inferred |
| 51 | 0x58f5f0 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 52 | 0x58f5f0 | if ((unique, 0x2b00, 1)) goto (ram, 0x58f608, 1) |  | (ram, 0x58f608, 1), (unique, 0x2b00, 1) | inferred |
| 53 | 0x58f5fc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 54 | 0x58f600 | (unique, 0x100002ab, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x100002ab, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 55 | 0x58f600 | (register, 0x5000, 16) = int_zext((unique, 0x100002af, 4)) | (register, 0x5000, 16) | (unique, 0x100002af, 4) | inferred |
| 56 | 0x58f600 | (register, 0x5000, 4) = cast((unique, 0x100002ab, 4)) | (register, 0x5000, 4) | (unique, 0x100002ab, 4) | inferred |
| 57 | 0x58f600 | (unique, 0x100002af, 4) = cast((unique, 0x10000110, 4)) | (unique, 0x100002af, 4) | (unique, 0x10000110, 4) | inferred |
| 58 | 0x58f604 | branch((ram, 0x58f618, 1)) |  | (ram, 0x58f618, 1) | inferred |
| 59 | 0x58f618 | *((unique, 0xc000, 8)) = (unique, 0x10000110, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000110, 4) | exact |
| 60 | 0x58f618 | (unique, 0x10000110, 4) = phi((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x10000110, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 61 | 0x58f618 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2fc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2fc, 8) | inferred |
| 62 | 0x58f61c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x58f61c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 64 | 0x58f620 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 65 | 0x58f620 | (unique, 0x10000191, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 66 | 0x58f620 | (unique, 0x10000212, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 67 | 0x58f620 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000212, 8), (const, 0x32, 8) | inferred |
| 68 | 0x58f628 | (unique, 0x2b00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1e6, 2)) | (unique, 0x2b00, 1) | (unique, 0x4bb00, 2), (const, 0x1e6, 2) | inferred |
| 69 | 0x58f628 | if ((unique, 0x2b00, 1)) goto (ram, 0x58f674, 1) |  | (ram, 0x58f674, 1), (unique, 0x2b00, 1) | inferred |
| 70 | 0x58f62c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1e6, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1e6, 2) | inferred |
| 71 | 0x58f630 | if ((register, 0x108, 1)) goto (ram, 0x58f6a4, 1) |  | (ram, 0x58f6a4, 1), (register, 0x108, 1) | inferred |
| 72 | 0x58f634 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x212, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x212, 2) | inferred |
| 73 | 0x58f638 | if ((register, 0x108, 1)) goto (ram, 0x58f6b8, 1) |  | (ram, 0x58f6b8, 1), (register, 0x108, 1) | inferred |
| 74 | 0x58f638 | (unique, 0x10000295, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000295, 4) | (register, 0x5100, 4) | inferred |
| 75 | 0x58f63c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x250, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x250, 2) | inferred |
| 76 | 0x58f640 | if ((register, 0x108, 1)) goto (ram, 0x58f78c, 1) |  | (ram, 0x58f78c, 1), (register, 0x108, 1) | inferred |
| 77 | 0x58f644 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 78 | 0x58f644 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100002f7, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100002f7, 16) | inferred |
| 79 | 0x58f644 | (unique, 0x100002f7, 16) = cast((register, 0x5000, 16)) | (unique, 0x100002f7, 16) | (register, 0x5000, 16) | inferred |
| 80 | 0x58f64c | (register, 0x5060, 4) = copy((const, 0x3f4ccccd, 4)) | (register, 0x5060, 4) | (const, 0x3f4ccccd, 4) | inferred |
| 81 | 0x58f65c | (register, 0x4020, 2) = copy((const, 0xf, 2)) | (register, 0x4020, 2) | (const, 0xf, 2) | inferred |
| 82 | 0x58f660 | (register, 0x4018, 2) = copy((const, 0x8a, 2)) | (register, 0x4018, 2) | (const, 0x8a, 2) | inferred |
| 83 | 0x58f664 | (unique, 0x4100, 1) = float_lessequal((register, 0x5120, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 84 | 0x58f664 | (register, 0x5020, 4) = copy((const, 0x41c00000, 4)) | (register, 0x5020, 4) | (const, 0x41c00000, 4) | inferred |
| 85 | 0x58f664 | if ((unique, 0x4100, 1)) goto (ram, 0x58f668, 1) |  | (ram, 0x58f668, 1), (unique, 0x4100, 1) | inferred |
| 86 | 0x58f664 | (register, 0x5020, 4) = copy((const, 0x41a80000, 4)) | (register, 0x5020, 4) | (const, 0x41a80000, 4) | inferred |
| 87 | 0x58f668 | (unique, 0x10000289, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000289, 4) | (register, 0x5060, 4) | inferred |
| 88 | 0x58f66c | (unique, 0x100000b8, 4) = phi((unique, 0x10000295, 4), (unique, 0x10000289, 4)) | (unique, 0x100000b8, 4) | (unique, 0x10000295, 4), (unique, 0x10000289, 4) | inferred |
| 89 | 0x58f66c | (register, 0x40a0, 2) = copy((const, 0x13, 2)) | (register, 0x40a0, 2) | (const, 0x13, 2) | inferred |
| 90 | 0x58f66c | (unique, 0x10000106, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x10000106, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 91 | 0x58f670 | branch((ram, 0x58f730, 1)) |  | (ram, 0x58f730, 1) | inferred |
| 92 | 0x58f674 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x196, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x196, 2) | inferred |
| 93 | 0x58f678 | if ((register, 0x108, 1)) goto (ram, 0x58f6e8, 1) |  | (ram, 0x58f6e8, 1), (register, 0x108, 1) | inferred |
| 94 | 0x58f67c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1bb, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1bb, 2) | inferred |
| 95 | 0x58f680 | if ((register, 0x108, 1)) goto (ram, 0x58f78c, 1) |  | (ram, 0x58f78c, 1), (register, 0x108, 1) | inferred |
| 96 | 0x58f684 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 97 | 0x58f684 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100002c3, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100002c3, 16) | inferred |
| 98 | 0x58f684 | (unique, 0x100002c3, 16) = cast((register, 0x5000, 16)) | (unique, 0x100002c3, 16) | (register, 0x5000, 16) | inferred |
| 99 | 0x58f688 | (register, 0x4020, 2) = copy((const, 0xf, 2)) | (register, 0x4020, 2) | (const, 0xf, 2) | inferred |
| 100 | 0x58f690 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5120, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 101 | 0x58f690 | if ((unique, 0x2b00, 1)) goto (ram, 0x58f71c, 1) |  | (ram, 0x58f71c, 1), (unique, 0x2b00, 1) | inferred |
| 102 | 0x58f694 | (register, 0x4018, 2) = copy((const, 0x8a, 2)) | (register, 0x4018, 2) | (const, 0x8a, 2) | inferred |
| 103 | 0x58f698 | (register, 0x40a0, 2) = copy((const, 0x13, 2)) | (register, 0x40a0, 2) | (const, 0x13, 2) | inferred |
| 104 | 0x58f69c | (register, 0x5020, 4) = copy((const, 0x41100000, 4)) | (register, 0x5020, 4) | (const, 0x41100000, 4) | inferred |
| 105 | 0x58f6a0 | branch((ram, 0x58f730, 1)) |  | (ram, 0x58f730, 1) | inferred |
| 106 | 0x58f6a4 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 107 | 0x58f6a4 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100002d3, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100002d3, 16) | inferred |
| 108 | 0x58f6a4 | (unique, 0x100002d3, 16) = cast((register, 0x5000, 16)) | (unique, 0x100002d3, 16) | (register, 0x5000, 16) | inferred |
| 109 | 0x58f6ac | (register, 0x5020, 4) = copy((const, 0x40000000, 4)) | (register, 0x5020, 4) | (const, 0x40000000, 4) | inferred |
| 110 | 0x58f6b0 | (register, 0x5040, 4) = copy((const, 0x40c00000, 4)) | (register, 0x5040, 4) | (const, 0x40c00000, 4) | inferred |
| 111 | 0x58f6b4 | branch((ram, 0x58f6f8, 1)) |  | (ram, 0x58f6f8, 1) | inferred |
| 112 | 0x58f6b8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 113 | 0x58f6b8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 114 | 0x58f6bc | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 115 | 0x58f6bc | (VARIABLE, 0x0, 4) = float2float((unique, 0x100002e7, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100002e7, 16) | inferred |
| 116 | 0x58f6bc | (unique, 0x100002e7, 16) = cast((register, 0x5000, 16)) | (unique, 0x100002e7, 16) | (register, 0x5000, 16) | inferred |
| 117 | 0x58f6c4 | (register, 0x5040, 4) = copy((const, 0x3f4ccccd, 4)) | (register, 0x5040, 4) | (const, 0x3f4ccccd, 4) | inferred |
| 118 | 0x58f6d4 | (register, 0x4020, 2) = copy((const, 0x2, 2)) | (register, 0x4020, 2) | (const, 0x2, 2) | inferred |
| 119 | 0x58f6d8 | (unique, 0x4100, 1) = float_lessequal((register, 0x5120, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 120 | 0x58f6d8 | (register, 0x5020, 4) = copy((const, 0xc0c00000, 4)) | (register, 0x5020, 4) | (const, 0xc0c00000, 4) | inferred |
| 121 | 0x58f6d8 | if ((unique, 0x4100, 1)) goto (ram, 0x58f6dc, 1) |  | (ram, 0x58f6dc, 1), (unique, 0x4100, 1) | inferred |
| 122 | 0x58f6d8 | (register, 0x5020, 4) = copy((const, 0xc1900000, 4)) | (register, 0x5020, 4) | (const, 0xc1900000, 4) | inferred |
| 123 | 0x58f6dc | (unique, 0x10000291, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000291, 4) | (register, 0x5040, 4) | inferred |
| 124 | 0x58f6e0 | (unique, 0x100000de, 4) = phi((unique, 0x10000295, 4), (unique, 0x10000291, 4)) | (unique, 0x100000de, 4) | (unique, 0x10000295, 4), (unique, 0x10000291, 4) | inferred |
| 125 | 0x58f6e0 | (register, 0x4018, 2) = copy((const, 0x39, 2)) | (register, 0x4018, 2) | (const, 0x39, 2) | inferred |
| 126 | 0x58f6e0 | (unique, 0x10000102, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x10000102, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 127 | 0x58f6e4 | branch((ram, 0x58f730, 1)) |  | (ram, 0x58f730, 1) | inferred |
| 128 | 0x58f6e8 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 129 | 0x58f6e8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100002b3, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100002b3, 16) | inferred |
| 130 | 0x58f6e8 | (unique, 0x100002b3, 16) = cast((register, 0x5000, 16)) | (unique, 0x100002b3, 16) | (register, 0x5000, 16) | inferred |
| 131 | 0x58f6f0 | (register, 0x5020, 4) = copy((const, 0x41600000, 4)) | (register, 0x5020, 4) | (const, 0x41600000, 4) | inferred |
| 132 | 0x58f6f4 | (register, 0x5040, 4) = copy((const, 0x41a00000, 4)) | (register, 0x5040, 4) | (const, 0x41a00000, 4) | inferred |
| 133 | 0x58f6f8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 134 | 0x58f6f8 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 135 | 0x58f6f8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 136 | 0x58f6fc | (unique, 0x5a00, 1) = float_less((const, 0x0, 4), (register, 0x5120, 4)) | (unique, 0x5a00, 1) | (const, 0x0, 4), (register, 0x5120, 4) | inferred |
| 137 | 0x58f6fc | (register, 0x4040, 8) = int_zext((unique, 0x5a00, 1)) | (register, 0x4040, 8) | (unique, 0x5a00, 1) | inferred |
| 138 | 0x58f704 | (unique, 0x100002e3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002e3, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 139 | 0x58f704 | (unique, 0x10000121, 8) = ptrsub((const, 0x0, 8), (const, 0x84c520, 8)) | (unique, 0x10000121, 8) | (const, 0x0, 8), (const, 0x84c520, 8) | inferred |
| 140 | 0x58f704 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000121, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000121, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 141 | 0x58f704 | (register, 0x5100, 4) = cast((unique, 0x100002e3, 4)) | (register, 0x5100, 4) | (unique, 0x100002e3, 4) | inferred |
| 142 | 0x58f708 | (unique, 0x4100, 1) = float_lessequal((register, 0x5120, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 143 | 0x58f708 | if ((unique, 0x4100, 1)) goto (ram, 0x58f70c, 1) |  | (ram, 0x58f70c, 1), (unique, 0x4100, 1) | inferred |
| 144 | 0x58f708 | (unique, 0x1000027d, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000027d, 4) | (register, 0x5040, 4) | inferred |
| 145 | 0x58f708 | (unique, 0x10000281, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000281, 4) | (register, 0x5020, 4) | inferred |
| 146 | 0x58f70c | (register, 0x5020, 4) = phi((unique, 0x1000027d, 4), (unique, 0x10000281, 4)) | (register, 0x5020, 4) | (unique, 0x1000027d, 4), (unique, 0x10000281, 4) | inferred |
| 147 | 0x58f70c | (register, 0x4020, 2) = copy((const, 0xf, 2)) | (register, 0x4020, 2) | (const, 0xf, 2) | inferred |
| 148 | 0x58f710 | (register, 0x4018, 2) = copy((const, 0x8a, 2)) | (register, 0x4018, 2) | (const, 0x8a, 2) | inferred |
| 149 | 0x58f714 | (register, 0x40a0, 2) = copy((const, 0x13, 2)) | (register, 0x40a0, 2) | (const, 0x13, 2) | inferred |
| 150 | 0x58f718 | branch((ram, 0x58f730, 1)) |  | (ram, 0x58f730, 1) | inferred |
| 151 | 0x58f720 | (register, 0x5100, 4) = copy((const, 0x3f4ccccd, 4)) | (register, 0x5100, 4) | (const, 0x3f4ccccd, 4) | inferred |
| 152 | 0x58f724 | (register, 0x4018, 2) = copy((const, 0x8a, 2)) | (register, 0x4018, 2) | (const, 0x8a, 2) | inferred |
| 153 | 0x58f728 | (register, 0x40a0, 2) = copy((const, 0x13, 2)) | (register, 0x40a0, 2) | (const, 0x13, 2) | inferred |
| 154 | 0x58f72c | (register, 0x5020, 4) = copy((const, 0x40400000, 4)) | (register, 0x5020, 4) | (const, 0x40400000, 4) | inferred |
| 155 | 0x58f730 | (register, 0x5020, 4) = phi((unique, 0x10000106, 4), (unique, 0x10000102, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000106, 4), (unique, 0x10000102, 4), (register, 0x5020... | inferred |
| 156 | 0x58f730 | (register, 0x5100, 4) = phi((unique, 0x100000b8, 4), (unique, 0x100000de, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x100000b8, 4), (unique, 0x100000de, 4), (register, 0x5100... | inferred |
| 157 | 0x58f730 | (register, 0x40a0, 2) = phi((register, 0x40a0, 2), (unique, 0x4a500, 2), (register, 0x40a0, 2), (register, 0x40a0, 2), (register, 0x40a0, 2)) | (register, 0x40a0, 2) | (register, 0x40a0, 2), (unique, 0x4a500, 2), (register, 0x40a0, 2),... | inferred |
| 158 | 0x58f730 | (register, 0x4018, 2) = phi((register, 0x4018, 2), (register, 0x4018, 2), (register, 0x4018, 2), (register, 0x4018, 2), (register, 0x4018, 2)) | (register, 0x4018, 2) | (register, 0x4018, 2), (register, 0x4018, 2), (register, 0x4018, 2)... | inferred |
| 159 | 0x58f730 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 160 | 0x58f730 | (register, 0x4020, 2) = phi((register, 0x4020, 2), (register, 0x4020, 2), (register, 0x4020, 2), (register, 0x4020, 2), (register, 0x4020, 2)) | (register, 0x4020, 2) | (register, 0x4020, 2), (register, 0x4020, 2), (register, 0x4020, 2)... | inferred |
| 161 | 0x58f73c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 162 | 0x58f73c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 163 | 0x58f744 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0xc2c80000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0xc2c80000, 4) | inferred |
| 164 | 0x58f744 | if ((unique, 0x2b00, 1)) goto (ram, 0x58f76c, 1) |  | (ram, 0x58f76c, 1), (unique, 0x2b00, 1) | inferred |
| 165 | 0x58f768 | (ram, 0x596cb4, 8)((register, 0x4000, 8), (const, 0xb, 2), (register, 0x40a0, 2), (register, 0x4018, 2), (register, 0x4020, 2), (register, 0x5100, 4), (register, 0x5020, 4), (const, 0x3fc00000, 4)) |  | (ram, 0x596cb4, 8), (register, 0x4000, 8), (const, 0xb, 2), (regist... | inferred |
| 166 | 0x58f768 | return  |  | (const, 0x0, 8) | inferred |
| 167 | 0x58f76c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x58f76c | (unique, 0x100001b1, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 169 | 0x58f76c | (unique, 0x10000222, 8) = ptradd((unique, 0x100001b1, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0x10000222, 8) | (unique, 0x100001b1, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 170 | 0x58f76c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000222, 8), (const, 0x8, 8) | inferred |
| 171 | 0x58f770 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x58f770 | if ((unique, 0x31600, 1)) goto (ram, 0x58f78c, 1) |  | (ram, 0x58f78c, 1), (unique, 0x31600, 1) | inferred |
| 173 | 0x58f77c | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 174 | 0x58f780 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x58f780 | (unique, 0x100001c1, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 176 | 0x58f780 | (unique, 0x10000232, 8) = ptradd((unique, 0x100001c1, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0x10000232, 8) | (unique, 0x100001c1, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 177 | 0x58f780 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000232, 8), (const, 0x8, 8) | inferred |
| 178 | 0x58f784 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 179 | 0x58f788 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 180 | 0x58f788 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 181 | 0x58f788 | (unique, 0x10000242, 8) = ptradd((unique, 0x100001d1, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0x10000242, 8) | (unique, 0x100001d1, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 182 | 0x58f788 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000242, 8), (const, 0x8, 8) | inferred |
| 183 | 0x58f798 | return  |  | (const, 0x0, 8) | inferred |
| 184 | 0x58f798 | return  |  | (const, 0x0, 8) | inferred |
| 185 | 0x58f798 | return  |  | (const, 0x0, 8) | inferred |
| 186 | 0x58f798 | return  |  | (const, 0x0, 8) | inferred |
| 187 | 0x58f798 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x58f560\n0x58f580"]
    BB1["Block 1\n0x58f5b4\n0x58f5b8"]
    BB2["Block 2\n0x58f5bc\n0x58f5c0"]
    BB3["Block 3\n0x58f78c\n0x58f798"]
    BB4["Block 4\n0x58f584\n0x58f58c"]
    BB5["Block 5\n0x58f590\n0x58f5a4"]
    BB6["Block 6\n0x58f5a8\n0x58f5ac"]
    BB7["Block 7\n0x58f78c\n0x58f798"]
    BB8["Block 8\n0x58f5c4\n0x58f5f0"]
    BB9["Block 9\n0x58f5f4\n0x58f604"]
    BB10["Block 10\n0x58f618\n0x58f628"]
    BB11["Block 11\n0x58f674\n0x58f678"]
    BB12["Block 12\n0x58f6e8\n0x58f6f4"]
    BB13["Block 13\n0x58f67c\n0x58f680"]
    BB14["Block 14\n0x58f78c\n0x58f798"]
    BB15["Block 15\n0x58f684\n0x58f690"]
    BB16["Block 16\n0x58f71c\n0x58f72c"]
    BB17["Block 17\n0x58f694\n0x58f6a0"]
    BB18["Block 18\n0x58f62c\n0x58f630"]
    BB19["Block 19\n0x58f6a4\n0x58f6b4"]
    BB20["Block 20\n0x58f6f8\n0x58f708"]
    BB21["Block 21\n0x58f708\n0x58f708"]
    BB22["Block 22\n0x58f70c\n0x58f718"]
    BB23["Block 23\n0x58f634\n0x58f638"]
    BB24["Block 24\n0x58f6b8\n0x58f6d8"]
    BB25["Block 25\n0x58f6d8\n0x58f6dc"]
    BB26["Block 26\n0x58f6e0\n0x58f6e4"]
    BB27["Block 27\n0x58f63c\n0x58f640"]
    BB28["Block 28\n0x58f78c\n0x58f798"]
    BB29["Block 29\n0x58f644\n0x58f664"]
    BB30["Block 30\n0x58f664\n0x58f668"]
    BB31["Block 31\n0x58f66c\n0x58f670"]
    BB32["Block 32\n0x58f730\n0x58f744"]
    BB33["Block 33\n0x58f748\n0x58f768"]
    BB34["Block 34\n0x58f76c\n0x58f770"]
    BB35["Block 35\n0x58f774\n0x58f788"]
    BB36["Block 36\n0x58f78c\n0x58f798"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB36
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB36
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB20
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB36
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB32
    BB17 -->|"fallthrough"| BB32
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB23
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB32
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB32
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB36
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58f560 | 0x58f580 | 0 | 2 |
| 1 | 0x58f5b4 | 0x58f5b8 | 1 | 2 |
| 2 | 0x58f5bc | 0x58f5c0 | 1 | 2 |
| 3 | 0x58f78c | 0x58f798 | 1 | 0 |
| 4 | 0x58f584 | 0x58f58c | 1 | 2 |
| 5 | 0x58f590 | 0x58f5a4 | 1 | 2 |
| 6 | 0x58f5a8 | 0x58f5ac | 2 | 2 |
| 7 | 0x58f78c | 0x58f798 | 1 | 0 |
| 8 | 0x58f5c4 | 0x58f5f0 | 4 | 2 |
| 9 | 0x58f5f4 | 0x58f604 | 1 | 1 |
| 10 | 0x58f618 | 0x58f628 | 2 | 2 |
| 11 | 0x58f674 | 0x58f678 | 1 | 2 |
| 12 | 0x58f6e8 | 0x58f6f4 | 1 | 1 |
| 13 | 0x58f67c | 0x58f680 | 1 | 2 |
| 14 | 0x58f78c | 0x58f798 | 1 | 0 |
| 15 | 0x58f684 | 0x58f690 | 1 | 2 |
| 16 | 0x58f71c | 0x58f72c | 1 | 1 |
| 17 | 0x58f694 | 0x58f6a0 | 1 | 1 |
| 18 | 0x58f62c | 0x58f630 | 1 | 2 |
| 19 | 0x58f6a4 | 0x58f6b4 | 1 | 1 |
| 20 | 0x58f6f8 | 0x58f708 | 2 | 2 |
| 21 | 0x58f708 | 0x58f708 | 1 | 1 |
| 22 | 0x58f70c | 0x58f718 | 2 | 1 |
| 23 | 0x58f634 | 0x58f638 | 1 | 2 |
| 24 | 0x58f6b8 | 0x58f6d8 | 1 | 2 |
| 25 | 0x58f6d8 | 0x58f6dc | 1 | 1 |
| 26 | 0x58f6e0 | 0x58f6e4 | 2 | 1 |
| 27 | 0x58f63c | 0x58f640 | 1 | 2 |
| 28 | 0x58f78c | 0x58f798 | 1 | 0 |
| 29 | 0x58f644 | 0x58f664 | 1 | 2 |
| 30 | 0x58f664 | 0x58f668 | 1 | 1 |
| 31 | 0x58f66c | 0x58f670 | 2 | 1 |
| 32 | 0x58f730 | 0x58f744 | 5 | 2 |
| 33 | 0x58f748 | 0x58f768 | 1 | 0 |
| 34 | 0x58f76c | 0x58f770 | 1 | 2 |
| 35 | 0x58f774 | 0x58f788 | 1 | 1 |
| 36 | 0x58f78c | 0x58f798 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x58f560\n0x58f583"]
    BB1["Block 1\n0x58f584\n0x58f58f"]
    BB2["Block 2\n0x58f590\n0x58f5a7"]
    BB3["Block 3\n0x58f5a8\n0x58f5af"]
    BB4["Block 4\n0x58f5b0\n0x58f5b3"]
    BB5["Block 5\n0x58f5b4\n0x58f5bb"]
    BB6["Block 6\n0x58f5bc\n0x58f5c3"]
    BB7["Block 7\n0x58f5c4\n0x58f5f3"]
    BB8["Block 8\n0x58f5f4\n0x58f607"]
    BB9["Block 9\n0x58f608\n0x58f617"]
    BB10["Block 10\n0x58f618\n0x58f62b"]
    BB11["Block 11\n0x58f62c\n0x58f633"]
    BB12["Block 12\n0x58f634\n0x58f63b"]
    BB13["Block 13\n0x58f63c\n0x58f643"]
    BB14["Block 14\n0x58f644\n0x58f673"]
    BB15["Block 15\n0x58f674\n0x58f67b"]
    BB16["Block 16\n0x58f67c\n0x58f683"]
    BB17["Block 17\n0x58f684\n0x58f693"]
    BB18["Block 18\n0x58f694\n0x58f6a3"]
    BB19["Block 19\n0x58f6a4\n0x58f6b7"]
    BB20["Block 20\n0x58f6b8\n0x58f6e7"]
    BB21["Block 21\n0x58f6e8\n0x58f6f7"]
    BB22["Block 22\n0x58f6f8\n0x58f71b"]
    BB23["Block 23\n0x58f71c\n0x58f72f"]
    BB24["Block 24\n0x58f730\n0x58f747"]
    BB25["Block 25\n0x58f748\n0x58f76b"]
    BB26["Block 26\n0x58f76c\n0x58f773"]
    BB27["Block 27\n0x58f774\n0x58f78b"]
    BB28["Block 28\n0x58f78c\n0x58f79b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB28
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB28
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB28
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB24
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB28
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB24
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58f560 | 0x58f583 | 9 |
| 1 | 0x58f584 | 0x58f58f | 3 |
| 2 | 0x58f590 | 0x58f5a7 | 6 |
| 3 | 0x58f5a8 | 0x58f5af | 2 |
| 4 | 0x58f5b0 | 0x58f5b3 | 1 |
| 5 | 0x58f5b4 | 0x58f5bb | 2 |
| 6 | 0x58f5bc | 0x58f5c3 | 2 |
| 7 | 0x58f5c4 | 0x58f5f3 | 12 |
| 8 | 0x58f5f4 | 0x58f607 | 5 |
| 9 | 0x58f608 | 0x58f617 | 4 |
| 10 | 0x58f618 | 0x58f62b | 5 |
| 11 | 0x58f62c | 0x58f633 | 2 |
| 12 | 0x58f634 | 0x58f63b | 2 |
| 13 | 0x58f63c | 0x58f643 | 2 |
| 14 | 0x58f644 | 0x58f673 | 12 |
| 15 | 0x58f674 | 0x58f67b | 2 |
| 16 | 0x58f67c | 0x58f683 | 2 |
| 17 | 0x58f684 | 0x58f693 | 4 |
| 18 | 0x58f694 | 0x58f6a3 | 4 |
| 19 | 0x58f6a4 | 0x58f6b7 | 5 |
| 20 | 0x58f6b8 | 0x58f6e7 | 12 |
| 21 | 0x58f6e8 | 0x58f6f7 | 4 |
| 22 | 0x58f6f8 | 0x58f71b | 9 |
| 23 | 0x58f71c | 0x58f72f | 5 |
| 24 | 0x58f730 | 0x58f747 | 6 |
| 25 | 0x58f748 | 0x58f76b | 9 |
| 26 | 0x58f76c | 0x58f773 | 2 |
| 27 | 0x58f774 | 0x58f78b | 6 |
| 28 | 0x58f78c | 0x58f79b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 10 | 18 |
| 18 | 19 |
| 10 | 20 |
| 20 | 21 |
| 20 | 22 |
| 18 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 23 | 27 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 10 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 0 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vp | cVehicleParams * |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x596cb4, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessMovingParts["ProcessMovingParts"]
    ProcessVehicle_caller["ProcessVehicle"]
    ProcessVehicle_caller --> ProcessMovingParts
    None_callee[""]
    ProcessMovingParts -->|"call"| None_callee
    None_callee[""]
    ProcessMovingParts -->|"call"| None_callee
    AudioLog10_callee["AudioLog10"]
    ProcessMovingParts -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessMovingParts -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessMovingParts -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessMovingParts -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessMovingParts -->|"call"| AudioLog10_callee
    UpdateGenericVehicleSound_callee["UpdateGenericVehicleSound"]
    ProcessMovingParts -->|"call"| UpdateGenericVehicleSound_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessMovingParts -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessMovingParts -->|"call"| StopSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVehicle` | `CAEVehicleAudioEntity` | `0x58b0ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58f5e8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58f600` | No | No |  |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x58f644` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x58f684` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x58f6a4` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x58f6bc` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x58f6e8` | No | Yes | AudioLog10 |
| `UpdateGenericVehicleSound` | `CAEVehicleAudioEntity` | `0x596cb4` | `0x58f768` | No | No |  |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58f77c` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58f784` | No | Yes | StopSound |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877190` | — | — | INDIRECTION | No | Yes |
| `0x8ca330` | — | — | DATA | No | Yes |
| `0x58b770` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b4c0` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEVehicleAudioEntity::ProcessMovingParts | CAEVehicleAudioEntity | WRITE | Yes | Yes |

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
