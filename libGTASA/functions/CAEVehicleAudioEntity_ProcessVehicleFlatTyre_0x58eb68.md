# Function: `ProcessVehicleFlatTyre`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessVehicleFlatTyre`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58eb68` |
| **Signature** | `void ProcessVehicleFlatTyre(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 109 |
| **Body Range** | `0x58eb68` .. `0x58ed1b` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:5100
DWARF DIE: 918be1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessVehicleFlatTyre(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58eb68
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessVehicleFlatTyre(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWheelStatus @ 0x32fac0 | CDamageManager
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: PlayFlatTyreSound @ 0x591d98 | CAEVehicleAudioEntity
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: char | char
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:5100
   DWARF DIE: 918be1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessVehicleFlatTyre(CAEVehicleAudioEntity * this,
   cVehicleParams * VehicleParams) */

void __thiscall
CAEVehicleAudioEntity::ProcessVehicleFlatTyre
          (CAEVehicleAudioEntity *this,cVehicleParams *VehicleParams)

{
  char cVar1;
  uint32 uVar2;
  Int16 FlatTyreSoundID;
  CVehicle *pCVar3;
  float fVar4;
  undefined1[16] auVar5 [16];
  ulong uVar6;
  float fVar7;
  float Frequency;
  
                    /* Unresolved local var: Int16 RoadNoiseSoundID@[???]
                       Unresolved local var: float Frequency@[???]
                       Unresolved local var: float Volume@[???]
                       Unresolved local var: Bool8 bFlatTyre@[???]
                       Unresolved local var: UInt8 i@[???]
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: float Vol@[???] */
  cVar1 = (this->m_VehicleAudioSetting).VehicleAudioType;
  fVar7 = -100.0;
  Frequency = 1.0;
  if ((int)cVar1 - 1U < 2) {
    pCVar3 = VehicleParams->pVehicle;
    if ((*(char *)((long)pCVar3[1].super_CPhysical.m_aCollisionRecordPtrs + 4) != '\x01') ||
       (pCVar3[1].m_VehicleAudioEntity.super_CAEAudioEntity.ScratchSound.m_EmittedVolume <= 0.0)) {
      if (*(char *)((long)pCVar3[1].super_CPhysical.m_aCollisionRecordPtrs + 5) != '\x01')
      goto LAB_0058ecc8;
      fVar4 = pCVar3[1].m_VehicleAudioEntity.super_CAEAudioEntity.ScratchSound.m_RollOffFactor;
joined_r0x0058ebf4:
      if (fVar4 <= 0.0) goto LAB_0058ecc8;
    }
  }
  else {
    if (cVar1 != 0) {
      if ((cVar1 == '\t') &&
         (pCVar3 = VehicleParams->pVehicle,
         (pCVar3->super_CPhysical).super_CEntity.m_nModelIndex == 0x1c9)) goto LAB_0058ec08;
LAB_0058ecc8:
      FlatTyreSoundID = -1;
      goto LAB_0058ed00;
    }
    pCVar3 = VehicleParams->pVehicle;
LAB_0058ec08:
    uVar2 = CDamageManager::GetWheelStatus((CDamageManager *)(pCVar3 + 1),0);
    if ((uVar2 != 1) ||
       (*(float *)&VehicleParams->pVehicle[1].m_VehicleAudioEntity.m_EngineSounds[2].SoundPtr <= 0.0
       )) {
      uVar2 = CDamageManager::GetWheelStatus((CDamageManager *)(VehicleParams->pVehicle + 1),1);
      if ((uVar2 != 1) ||
         (*(float *)((long)&VehicleParams->pVehicle[1].m_VehicleAudioEntity.m_EngineSounds[2].
                            SoundPtr + 4) <= 0.0)) {
        uVar2 = CDamageManager::GetWheelStatus((CDamageManager *)(VehicleParams->pVehicle + 1),2);
        if ((uVar2 != 1) ||
           (*(float *)(VehicleParams->pVehicle[1].m_VehicleAudioEntity.m_EngineSounds + 3) <= 0.0))
        {
          uVar2 = CDamageManager::GetWheelStatus((CDamageManager *)(VehicleParams->pVehicle + 1),3);
          if (uVar2 == 1) {
            fVar4 = *(float *)&VehicleParams->pVehicle[1].m_VehicleAudioEntity.m_EngineSounds[3].
                               field_0x4;
            goto joined_r0x0058ebf4;
          }
          goto LAB_0058ecc8;
        }
      }
    }
  }
  fVar4 = ABS(VehicleParams->fSpeed) / (VehicleParams->pTransmission->m_fMaxVelocity * 0.3);
  uVar6 = (ulong)(uint)fVar4;
  if (fVar4 <= 1.0) {
    Frequency = fVar4 * 0.4 + 1.0;
    if (0.0 < fVar4) goto LAB_0058ecec;
  }
  else {
    Frequency = 1.4;
    uVar6 = 0x3f800000;
LAB_0058ecec:
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar6;
    fVar7 = CAEAudioUtility::AudioLog10((float)(float16)auVar5);
    fVar7 = fVar7 * 20.0 + -9.0;
  }
  FlatTyreSoundID = 4;
LAB_0058ed00:
  PlayFlatTyreSound(this,FlatTyreSoundID,Frequency,fVar7);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58eb7c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8)` | Load value from memory address |
| 1 | `0x58eb7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x58eb7c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x58eb84` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 4 | `0x58eb8c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 5 | `0x58eb8c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x58eb90` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 7 | `0x58eb94` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 8 | `0x58eb98` | **CBRANCH** | `` | `(ram, 0x58ebc4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9 | `0x58eb9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x58eb9c` | **CBRANCH** | `` | `(ram, 0x58ebfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x58eba0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| 12 | `0x58eba4` | **CBRANCH** | `` | `(ram, 0x58ecc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x58eba8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x58eba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x58ebac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x58ebac` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x58ebac` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x58ebac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000232, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x58ebb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1c9, 2)` | Integer equality comparison (==) |
| 20 | `0x58ebb4` | **CBRANCH** | `` | `(ram, 0x58ecc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x58ebb8` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x58ebc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x58ebc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x58ebc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x58ebc8` | **PTRADD** | `(unique, 0x10000119, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x58ebc8` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x58ebc8` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x10000121, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x58ebc8` | **INT_ADD** | `(unique, 0x10000356, 8)` | `(unique, 0x1000034e, 8), (const, 0x4, 8)` | Integer addition |
| 29 | `0x58ebc8` | **CAST** | `(unique, 0x1000034e, 8)` | `(unique, 0x10000242, 8)` | Type cast without changing bit representation |
| 30 | `0x58ebc8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000356, 8)` | Type cast without changing bit representation |
| 31 | `0x58ebcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 32 | `0x58ebd0` | **CBRANCH** | `` | `(ram, 0x58ebe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x58ebd4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x58ebd4` | **PTRADD** | `(unique, 0x10000131, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x58ebd4` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x10000131, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x58ebd4` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x58ebd4` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x10000252, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x58ebd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x58ebdc` | **CBRANCH** | `` | `(ram, 0x58ec90, 1), (unique, 0x100000cb, 1)` | Conditional branch based on boolean condition |
| 40 | `0x58ebdc` | **FLOAT_LESSEQUAL** | `(unique, 0x100000cb, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 41 | `0x58ebe0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x58ebe0` | **PTRADD** | `(unique, 0x10000149, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x58ebe0` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x58ebe0` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x10000151, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x58ebe0` | **INT_ADD** | `(unique, 0x10000366, 8)` | `(unique, 0x1000035e, 8), (const, 0x5, 8)` | Integer addition |
| 46 | `0x58ebe0` | **CAST** | `(unique, 0x1000035e, 8)` | `(unique, 0x10000262, 8)` | Type cast without changing bit representation |
| 47 | `0x58ebe0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000366, 8)` | Type cast without changing bit representation |
| 48 | `0x58ebe4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 49 | `0x58ebe8` | **CBRANCH** | `` | `(ram, 0x58ecc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x58ebec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x58ebec` | **PTRADD** | `(unique, 0x10000161, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x58ebec` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x10000161, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x58ebec` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x58ebec` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x10000272, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x58ebec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e6, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x58ebf4` | **FLOAT_LESSEQUAL** | `(unique, 0x10000231, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 57 | `0x58ebf4` | **CBRANCH** | `` | `(ram, 0x58ecc8, 1), (unique, 0x10000231, 1)` | Conditional branch based on boolean condition |
| 58 | `0x58ebf4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x58ebfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x58ebfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x58ec08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fac0, 8), (unique, 0x1000036e, 8), (const, 0x0, 4)` | Direct function call |
| 62 | `0x58ec08` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x58ec08` | **CAST** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 64 | `0x58ec0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x58ec0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x58ec10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 67 | `0x58ec14` | **CBRANCH** | `` | `(ram, 0x58ec24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x58ec18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000376, 8)` | Load value from memory address |
| 69 | `0x58ec18` | **PTRADD** | `(unique, 0x10000189, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x58ec18` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x10000189, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x58ec18` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x10000191, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x58ec18` | **PTRADD** | `(unique, 0x100002f6, 8)` | `(unique, 0x10000282, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x58ec18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x58ec18` | **CAST** | `(unique, 0x10000376, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 75 | `0x58ec20` | **CBRANCH** | `` | `(ram, 0x58ec90, 1), (unique, 0x100000cc, 1)` | Conditional branch based on boolean condition |
| 76 | `0x58ec20` | **FLOAT_LESSEQUAL** | `(unique, 0x100000cc, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 77 | `0x58ec24` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x58ec2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fac0, 8), (unique, 0x1000037e, 8), (const, 0x1, 4)` | Direct function call |
| 79 | `0x58ec2c` | **CAST** | `(unique, 0x1000037e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 80 | `0x58ec30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x58ec30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x58ec34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 83 | `0x58ec38` | **CBRANCH** | `` | `(ram, 0x58ec48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x58ec3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x58ec3c` | **PTRADD** | `(unique, 0x100001b1, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x58ec3c` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001b1, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x58ec3c` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x100001b9, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x58ec3c` | **PTRADD** | `(unique, 0x10000306, 8)` | `(unique, 0x10000292, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x58ec3c` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x10000306, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x58ec3c` | **INT_ADD** | `(unique, 0x1000038e, 8)` | `(unique, 0x10000386, 8), (const, 0x4, 8)` | Integer addition |
| 91 | `0x58ec3c` | **CAST** | `(unique, 0x10000386, 8)` | `(unique, 0x1000030e, 8)` | Type cast without changing bit representation |
| 92 | `0x58ec3c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000038e, 8)` | Type cast without changing bit representation |
| 93 | `0x58ec44` | **CBRANCH** | `` | `(ram, 0x58ec90, 1), (unique, 0x100000cd, 1)` | Conditional branch based on boolean condition |
| 94 | `0x58ec44` | **FLOAT_LESSEQUAL** | `(unique, 0x100000cd, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 95 | `0x58ec48` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x58ec50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fac0, 8), (unique, 0x10000396, 8), (const, 0x2, 4)` | Direct function call |
| 97 | `0x58ec50` | **CAST** | `(unique, 0x10000396, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 98 | `0x58ec54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x58ec54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x58ec58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 101 | `0x58ec5c` | **CBRANCH** | `` | `(ram, 0x58ec6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x58ec60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000039e, 8)` | Load value from memory address |
| 103 | `0x58ec60` | **PTRADD** | `(unique, 0x100001d9, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x58ec60` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x100001d9, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x58ec60` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x100001e1, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x58ec60` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002a2, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x58ec60` | **CAST** | `(unique, 0x1000039e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 108 | `0x58ec68` | **CBRANCH** | `` | `(ram, 0x58ec90, 1), (unique, 0x100000ce, 1)` | Conditional branch based on boolean condition |
| 109 | `0x58ec68` | **FLOAT_LESSEQUAL** | `(unique, 0x100000ce, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 110 | `0x58ec6c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x58ec74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fac0, 8), (unique, 0x100003a6, 8), (const, 0x3, 4)` | Direct function call |
| 112 | `0x58ec74` | **CAST** | `(unique, 0x100003a6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 113 | `0x58ec78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 114 | `0x58ec7c` | **CBRANCH** | `` | `(ram, 0x58ecc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x58ec80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x58ec80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x58ec84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ae, 8)` | Load value from memory address |
| 118 | `0x58ec84` | **PTRADD** | `(unique, 0x10000201, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x58ec84` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x10000201, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x58ec84` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x10000209, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x58ec84` | **PTRADD** | `(unique, 0x10000326, 8)` | `(unique, 0x100002b2, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x58ec84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000326, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x58ec84` | **CAST** | `(unique, 0x100003ae, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 124 | `0x58ec90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x58ec90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x58ec98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x58ec98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x58eca0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x58eca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x58eca4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 131 | `0x58eca8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 132 | `0x58ecac` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 133 | `0x58ecac` | **INT_ZEXT** | `(register, 0x5020, 8)` | `(unique, 0x100003b6, 4)` | Zero-extend integer to a larger bit-width |
| 134 | `0x58ecac` | **CAST** | `(unique, 0x100003b6, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 135 | `0x58ecb0` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x3f800000, 8)` | Direct copy/assignment of a value |
| 136 | `0x58ecb0` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 137 | `0x58ecb0` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 138 | `0x58ecb0` | **COPY** | `(register, 0x5000, 8)` | `(unique, 0x100000a2, 8)` | Direct copy/assignment of a value |
| 139 | `0x58ecb8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 140 | `0x58ecb8` | **CBRANCH** | `` | `(ram, 0x58ecd0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 141 | `0x58ecc0` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3fb33333, 4)` | Direct copy/assignment of a value |
| 142 | `0x58ecc4` | **BRANCH** | `` | `(ram, 0x58ecec, 1)` | Unconditional jump to target address |
| 143 | `0x58ecc4` | **COPY** | `(unique, 0x10000346, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 144 | `0x58ecc8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 145 | `0x58eccc` | **BRANCH** | `` | `(ram, 0x58ed00, 1)` | Unconditional jump to target address |
| 146 | `0x58ece0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 147 | `0x58ece0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 148 | `0x58ece4` | **CBRANCH** | `` | `(ram, 0x58ecfc, 1), (unique, 0x100000ca, 1)` | Conditional branch based on boolean condition |
| 149 | `0x58ece4` | **FLOAT_LESS** | `(unique, 0x100000ca, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 150 | `0x58ecec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 151 | `0x58ecec` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100003ba, 16)` | P-code operation |
| 152 | `0x58ecec` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x58ecec` | **MULTIEQUAL** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000346, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x58ecec` | **CAST** | `(unique, 0x100003ba, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 155 | `0x58ecf8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 156 | `0x58ecf8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0xc1100000, 4)` | Floating-point addition |
| 157 | `0x58ecfc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x58ecfc` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x58ecfc` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 160 | `0x58ed00` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x58ed00` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x58ed00` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x58ed18` | **CALL** | `` | `(ram, 0x591d98, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 164 | `0x58ed18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| VehicleParams | (register, 0x4008, 8) | ? | — | 1537 | 1575 | 38 |
| cVar1 | (unique, 0x4ab00, 1) | ? | — | 25 | 858 | 833 |
| this | (register, 0x4000, 8) | ? | — | 385 | 1535 | 1150 |
| Frequency | (register, 0x5120, 4) | ? | — | 385 | 1287 | 902 |
| Frequency | (register, 0x5120, 4) | ? | — | 1287 | 1290 | 3 |
| Frequency | (register, 0x5120, 4) | ? | — | 1238 | 1287 | 49 |
| Frequency | (register, 0x5120, 4) | ? | — | 1290 | 1292 | 2 |
| Frequency | (register, 0x5120, 4) | ? | — | 413 | 1292 | 879 |
| Frequency | (register, 0x5120, 4) | ? | — | 334 | 1292 | 958 |
| fVar7 | (register, 0x5000, 4) | ? | — | 341 | 352 | 11 |
| fVar7 | (register, 0x5100, 4) | ? | — | 385 | 1280 | 895 |
| fVar7 | (register, 0x5100, 4) | ? | — | 1280 | 1281 | 1 |
| fVar7 | (register, 0x5100, 4) | ? | — | 29 | 1281 | 1252 |
| fVar7 | (register, 0x5100, 4) | ? | — | 353 | 1281 | 928 |
| uVar6 | (unique, 0x100000a2, 8) | ? | — | 1400 | 1625 | 225 |
| uVar6 | (unique, 0x10000346, 8) | ? | — | 1400 | 1626 | 226 |
| uVar6 | (register, 0x5020, 8) | ? | — | 1096 | 1400 | 304 |
| auVar5 | (register, 0x5000, 16) | ? | — | 1018 | 1641 | 623 |
| fVar4 | (register, 0x5000, 4) | ? | — | 510 | 1578 | 1068 |
| fVar4 | (register, 0x5000, 4) | ? | — | 491 | 1578 | 1087 |
| fVar4 | (register, 0x5000, 4) | ? | — | 255 | 1578 | 1323 |
| fVar4 | (register, 0x5020, 4) | ? | — | 307 | 1640 | 1333 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 436 | 1551 | 1115 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1422 | 1540 | 118 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 425 | 1422 | 997 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 69 | 1538 | 1469 |
| FlatTyreSoundID | (register, 0x4008, 2) | ? | — | 385 | 1534 | 1149 |
| FlatTyreSoundID | (register, 0x4008, 2) | ? | — | 1532 | 1534 | 2 |
| FlatTyreSoundID | (register, 0x4008, 2) | ? | — | 1533 | 1534 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 96 | 104 | 8 |
| uVar2 | (register, 0x4000, 4) | ? | — | 143 | 151 | 8 |
| uVar2 | (register, 0x4000, 4) | ? | — | 190 | 198 | 8 |
| uVar2 | (register, 0x4000, 4) | ? | — | 239 | 245 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| VehicleParams | cVehicleParams * | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Frequency | (register, 0x5120, 4) | 0x58ed00 | CALL@0x58ed18 |
| Frequency | (register, 0x5120, 4) | 0x58ecfc | MULTIEQUAL@0x58ed00 |
| Frequency | (register, 0x5120, 4) | 0x58ecec | MULTIEQUAL@0x58ecfc |
| fVar7 | (register, 0x5100, 4) | 0x58ed00 | CALL@0x58ed18 |
| fVar7 | (register, 0x5100, 4) | 0x58ecfc | MULTIEQUAL@0x58ed00 |
| uVar6 | (unique, 0x100000a2, 8) | 0x58ecec | COPY@0x58ecb0 |
| fVar4 | (register, 0x5000, 4) | 0x58ebf4 | FLOAT_LESSEQUAL@0x58ebf4 |
| pCVar3 | (register, 0x4040, 8) | 0x58ec08 | PTRADD@0x58ebb8 |
| FlatTyreSoundID | (register, 0x4008, 2) | 0x58ed00 | CALL@0x58ed18 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 83

## Decompiler AST

Nodes: 356 | Edges: 355

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58eb68 | — |
| block_1 | BlockNode | B1 | 0x58ebc4 | — |
| block_2 | BlockNode | B2 | 0x58ebd4 | — |
| block_3 | BlockNode | B3 | 0x58ebe0 | — |
| block_4 | BlockNode | B4 | 0x58ebec | — |
| block_5 | BlockNode | B5 | 0x58eb9c | — |
| block_6 | BlockNode | B6 | 0x58ebfc | — |
| block_7 | BlockNode | B7 | 0x58eba0 | — |
| block_8 | BlockNode | B8 | 0x58eba8 | — |
| block_9 | BlockNode | B9 | 0x58ec08 | — |
| block_10 | BlockNode | B10 | 0x58ec18 | — |
| block_11 | BlockNode | B11 | 0x58ec24 | — |
| block_12 | BlockNode | B12 | 0x58ec3c | — |
| block_13 | BlockNode | B13 | 0x58ec48 | — |
| block_14 | BlockNode | B14 | 0x58ec60 | — |
| block_15 | BlockNode | B15 | 0x58ec6c | — |
| block_16 | BlockNode | B16 | 0x58ec80 | — |
| block_17 | BlockNode | B17 | 0x58ebf4 | — |
| block_18 | BlockNode | B18 | 0x58ec90 | — |
| block_19 | BlockNode | B19 | 0x58ecd0 | — |
| block_20 | BlockNode | B20 | 0x58ecbc | — |
| block_21 | BlockNode | B21 | 0x58ecec | — |
| block_22 | BlockNode | B22 | 0x58ecfc | — |
| block_23 | BlockNode | B23 | 0x58ecc8 | — |
| block_24 | BlockNode | B24 | 0x58ed00 | — |
| stmt_0 | StmtNode | load | 0x58eb7c | 0 |
| expr_1 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0x100000e9, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x58eb7c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x58eb7c | 2 |
| expr_5 | ExprNode | (unique, 0x100000e9, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x58eb84 | 3 |
| expr_7 | ExprNode | (register, 0x5100, 4) (const, 0xc2c80000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x58eb8c | 4 |
| expr_9 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x58eb8c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x58eb90 | 6 |
| expr_13 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x58eb94 | 7 |
| expr_15 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x58eb98 | 8 |
| expr_17 | ExprNode | None (ram, 0x58ebc4, 1), (register, 0x105, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x58eb9c | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x58eb9c | 10 |
| expr_21 | ExprNode | None (ram, 0x58ebfc, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x58eba0 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x9, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x58eba4 | 12 |
| expr_25 | ExprNode | None (ram, 0x58ecc8, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x58eba8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x58eba8 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | load | 0x58ebac | 15 |
| expr_31 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x58ebac | 16 |
| expr_33 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x58ebac | 17 |
| expr_35 | ExprNode | (unique, 0x10000232, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x58ebac | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000232, 8), (const, 0x32, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x58ebb0 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1c9, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x58ebb4 | 20 |
| expr_41 | ExprNode | None (ram, 0x58ecc8, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x58ebb8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | — | — |
| stmt_44 | StmtNode | load | 0x58ebc4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x58ebc4 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | load | 0x58ebc8 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x58ebc8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000119, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_52 | StmtNode | assignment | 0x58ebc8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x58ebc8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000242, 8) (unique, 0x10000121, 8), (const, 0xf0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x58ebc8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000356, 8) (unique, 0x1000034e, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x58ebc8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x10000242, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x58ebc8 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000356, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x58ebcc | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x58ebd0 | 32 |
| expr_65 | ExprNode | None (ram, 0x58ebe0, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x58ebd4 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x58ebd4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000131, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_70 | StmtNode | assignment | 0x58ebd4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000131, 8), (const, 0x198, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x58ebd4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000252, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x58ebd4 | 37 |
| expr_75 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x10000252, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x58ebd4 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d6, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x58ebdc | 39 |
| expr_79 | ExprNode | None (ram, 0x58ec90, 1), (unique, 0x100000cb, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x58ebdc | 40 |
| expr_81 | ExprNode | (unique, 0x100000cb, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | load | 0x58ebe0 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x58ebe0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000149, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_86 | StmtNode | assignment | 0x58ebe0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x58ebe0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000262, 8) (unique, 0x10000151, 8), (const, 0xf0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x58ebe0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000366, 8) (unique, 0x1000035e, 8), (const, 0x5, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x58ebe0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x10000262, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x58ebe0 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000366, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x58ebe4 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x58ebe8 | 49 |
| expr_99 | ExprNode | None (ram, 0x58ecc8, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | load | 0x58ebec | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x58ebec | 51 |
| expr_103 | ExprNode | (unique, 0x10000161, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_104 | StmtNode | assignment | 0x58ebec | 52 |
| expr_105 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000161, 8), (const, 0x198, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x58ebec | 53 |
| expr_107 | ExprNode | (unique, 0x10000272, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x58ebec | 54 |
| expr_109 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x10000272, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x58ebec | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e6, 8), (const, 0x24, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x58ebf4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000231, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x58ebf4 | 57 |
| expr_115 | ExprNode | None (ram, 0x58ecc8, 1), (unique, 0x10000231, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x58ebf4 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | load | 0x58ebfc | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x58ebfc | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | call | 0x58ec08 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (ram, 0x32fac0, 8), (unique, 0x1000036e, 8), (const, 0x... | — | — |
| stmt_124 | StmtNode | assignment | 0x58ec08 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x58ec08 | 63 |
| expr_127 | ExprNode | (unique, 0x1000036e, 8) (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | load | 0x58ec0c | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x58ec0c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x58ec10 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x58ec14 | 67 |
| expr_135 | ExprNode | None (ram, 0x58ec24, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | load | 0x58ec18 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000376, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x58ec18 | 69 |
| expr_139 | ExprNode | (unique, 0x10000189, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_140 | StmtNode | assignment | 0x58ec18 | 70 |
| expr_141 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000189, 8), (const, 0x198, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x58ec18 | 71 |
| expr_143 | ExprNode | (unique, 0x10000282, 8) (unique, 0x10000191, 8), (const, 0xf8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x58ec18 | 72 |
| expr_145 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x10000282, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_146 | StmtNode | assignment | 0x58ec18 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f6, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x58ec18 | 74 |
| expr_149 | ExprNode | (unique, 0x10000376, 8) (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x58ec20 | 75 |
| expr_151 | ExprNode | None (ram, 0x58ec90, 1), (unique, 0x100000cc, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x58ec20 | 76 |
| expr_153 | ExprNode | (unique, 0x100000cc, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x58ec24 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | — | — |
| stmt_156 | StmtNode | call | 0x58ec2c | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (ram, 0x32fac0, 8), (unique, 0x1000037e, 8), (const, 0x... | — | — |
| stmt_158 | StmtNode | assignment | 0x58ec2c | 79 |
| expr_159 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | load | 0x58ec30 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x58ec30 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x58ec34 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x58ec38 | 83 |
| expr_167 | ExprNode | None (ram, 0x58ec48, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | load | 0x58ec3c | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x58ec3c | 85 |
| expr_171 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_172 | StmtNode | assignment | 0x58ec3c | 86 |
| expr_173 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001b1, 8), (const, 0x198, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x58ec3c | 87 |
| expr_175 | ExprNode | (unique, 0x10000292, 8) (unique, 0x100001b9, 8), (const, 0xf8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x58ec3c | 88 |
| expr_177 | ExprNode | (unique, 0x10000306, 8) (unique, 0x10000292, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_178 | StmtNode | assignment | 0x58ec3c | 89 |
| expr_179 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x10000306, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x58ec3c | 90 |
| expr_181 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x10000386, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x58ec3c | 91 |
| expr_183 | ExprNode | (unique, 0x10000386, 8) (unique, 0x1000030e, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x58ec3c | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000038e, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x58ec44 | 93 |
| expr_187 | ExprNode | None (ram, 0x58ec90, 1), (unique, 0x100000cd, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x58ec44 | 94 |
| expr_189 | ExprNode | (unique, 0x100000cd, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x58ec48 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | — | — |
| stmt_192 | StmtNode | call | 0x58ec50 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (ram, 0x32fac0, 8), (unique, 0x10000396, 8), (const, 0x... | — | — |
| stmt_194 | StmtNode | assignment | 0x58ec50 | 97 |
| expr_195 | ExprNode | (unique, 0x10000396, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | load | 0x58ec54 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x58ec54 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x58ec58 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x58ec5c | 101 |
| expr_203 | ExprNode | None (ram, 0x58ec6c, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | load | 0x58ec60 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000039e, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x58ec60 | 103 |
| expr_207 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_208 | StmtNode | assignment | 0x58ec60 | 104 |
| expr_209 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100001d9, 8), (const, 0x198, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x58ec60 | 105 |
| expr_211 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x100001e1, 8), (const, 0xf8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x58ec60 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a2, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x58ec60 | 107 |
| expr_215 | ExprNode | (unique, 0x1000039e, 8) (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x58ec68 | 108 |
| expr_217 | ExprNode | None (ram, 0x58ec90, 1), (unique, 0x100000ce, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x58ec68 | 109 |
| expr_219 | ExprNode | (unique, 0x100000ce, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x58ec6c | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | — | — |
| stmt_222 | StmtNode | call | 0x58ec74 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 4) (ram, 0x32fac0, 8), (unique, 0x100003a6, 8), (const, 0x... | — | — |
| stmt_224 | StmtNode | assignment | 0x58ec74 | 112 |
| expr_225 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x58ec78 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x58ec7c | 114 |
| expr_229 | ExprNode | None (ram, 0x58ecc8, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | load | 0x58ec80 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x58ec80 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | load | 0x58ec84 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003ae, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x58ec84 | 118 |
| expr_237 | ExprNode | (unique, 0x10000201, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_238 | StmtNode | assignment | 0x58ec84 | 119 |
| expr_239 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000201, 8), (const, 0x198, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x58ec84 | 120 |
| expr_241 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x10000209, 8), (const, 0xf8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x58ec84 | 121 |
| expr_243 | ExprNode | (unique, 0x10000326, 8) (unique, 0x100002b2, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_244 | StmtNode | assignment | 0x58ec84 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000326, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x58ec84 | 123 |
| expr_247 | ExprNode | (unique, 0x100003ae, 8) (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | load | 0x58ec90 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x58ec90 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | load | 0x58ec98 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x58ec98 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_256 | StmtNode | load | 0x58eca0 | 128 |
| expr_257 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x58eca0 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x58eca4 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x58eca8 | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x58ecac | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x58ecac | 133 |
| expr_267 | ExprNode | (register, 0x5020, 8) (unique, 0x100003b6, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x58ecac | 134 |
| expr_269 | ExprNode | (unique, 0x100003b6, 4) (register, 0x5020, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x58ecb0 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 8) (const, 0x3f800000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x58ecb0 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 16) (register, 0x5008, 8), (register, 0x5000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x58ecb0 | 137 |
| expr_275 | ExprNode | (register, 0x5008, 8) (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x58ecb0 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x58ecb8 | 139 |
| expr_279 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x58ecb8 | 140 |
| expr_281 | ExprNode | None (ram, 0x58ecd0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x58ecc0 | 141 |
| expr_283 | ExprNode | (register, 0x5120, 4) (const, 0x3fb33333, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x58ecc4 | 142 |
| expr_285 | ExprNode | None (ram, 0x58ecec, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x58ecc4 | 143 |
| expr_287 | ExprNode | (unique, 0x10000346, 8) (register, 0x5000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x58ecc8 | 144 |
| expr_289 | ExprNode | (register, 0x4008, 2) (const, 0xffff, 2) | — | — |
| stmt_290 | StmtNode | branch | 0x58eccc | 145 |
| expr_291 | ExprNode | None (ram, 0x58ed00, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x58ece0 | 146 |
| expr_293 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x58ece0 | 147 |
| expr_295 | ExprNode | (register, 0x5120, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x58ece4 | 148 |
| expr_297 | ExprNode | None (ram, 0x58ecfc, 1), (unique, 0x100000ca, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x58ece4 | 149 |
| expr_299 | ExprNode | (unique, 0x100000ca, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_300 | StmtNode | call | 0x58ecec | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x58ecec | 151 |
| expr_303 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100003ba, 16) | — | — |
| stmt_304 | StmtNode | assignment | 0x58ecec | 152 |
| expr_305 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x58ecec | 153 |
| expr_307 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000346, 8), (register, 0x5020, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x58ecec | 154 |
| expr_309 | ExprNode | (unique, 0x100003ba, 16) (register, 0x5000, 16) | — | — |
| stmt_310 | StmtNode | assignment | 0x58ecf8 | 155 |
| expr_311 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x58ecf8 | 156 |
| expr_313 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0xc1100000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x58ecfc | 157 |
| expr_315 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x58ecfc | 158 |
| expr_317 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x58ecfc | 159 |
| expr_319 | ExprNode | (register, 0x4008, 2) (const, 0x4, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x58ed00 | 160 |
| expr_321 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x58ed00 | 161 |
| expr_323 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x58ed00 | 162 |
| expr_325 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_326 | StmtNode | call | 0x58ed18 | 163 |
| expr_327 | ExprNode | None (ram, 0x591d98, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_328 | StmtNode | return | 0x58ed18 | 164 |
| expr_329 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58eb7c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x100000e9, 8) | exact |
| 1 | 0x58eb7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 2 | 0x58eb7c | (unique, 0x100000e9, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 3 | 0x58eb84 | (register, 0x5100, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5100, 4) | (const, 0xc2c80000, 4) | inferred |
| 4 | 0x58eb8c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 5 | 0x58eb8c | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 6 | 0x58eb90 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 7 | 0x58eb94 | (register, 0x5120, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4) | inferred |
| 8 | 0x58eb98 | if ((register, 0x105, 1)) goto (ram, 0x58ebc4, 1) |  | (ram, 0x58ebc4, 1), (register, 0x105, 1) | inferred |
| 9 | 0x58eb9c | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 10 | 0x58eb9c | if ((unique, 0x31500, 1)) goto (ram, 0x58ebfc, 1) |  | (ram, 0x58ebfc, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x58eba0 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x9, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x9, 1) | inferred |
| 12 | 0x58eba4 | if ((register, 0x108, 1)) goto (ram, 0x58ecc8, 1) |  | (ram, 0x58ecc8, 1), (register, 0x108, 1) | inferred |
| 13 | 0x58eba8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x58eba8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 15 | 0x58ebac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x58ebac | (unique, 0x100000f9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x58ebac | (unique, 0x10000232, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 18 | 0x58ebac | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000232, 8), (const, 0x32, 8) | inferred |
| 19 | 0x58ebb0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1c9, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1c9, 2) | inferred |
| 20 | 0x58ebb4 | if ((register, 0x108, 1)) goto (ram, 0x58ecc8, 1) |  | (ram, 0x58ecc8, 1), (register, 0x108, 1) | inferred |
| 21 | 0x58ebb8 | (register, 0x4000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 22 | 0x58ebc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x58ebc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 24 | 0x58ebc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x58ebc8 | (unique, 0x10000119, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000119, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 26 | 0x58ebc8 | (unique, 0x10000121, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 27 | 0x58ebc8 | (unique, 0x10000242, 8) = ptrsub((unique, 0x10000121, 8), (const, 0xf0, 8)) | (unique, 0x10000242, 8) | (unique, 0x10000121, 8), (const, 0xf0, 8) | inferred |
| 28 | 0x58ebc8 | (unique, 0x10000356, 8) = (unique, 0x1000034e, 8) + (const, 0x4, 8) | (unique, 0x10000356, 8) | (unique, 0x1000034e, 8), (const, 0x4, 8) | exact |
| 29 | 0x58ebc8 | (unique, 0x1000034e, 8) = cast((unique, 0x10000242, 8)) | (unique, 0x1000034e, 8) | (unique, 0x10000242, 8) | inferred |
| 30 | 0x58ebc8 | (unique, 0xbc00, 8) = cast((unique, 0x10000356, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000356, 8) | inferred |
| 31 | 0x58ebcc | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 32 | 0x58ebd0 | if ((register, 0x108, 1)) goto (ram, 0x58ebe0, 1) |  | (ram, 0x58ebe0, 1), (register, 0x108, 1) | inferred |
| 33 | 0x58ebd4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x58ebd4 | (unique, 0x10000131, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000131, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 35 | 0x58ebd4 | (unique, 0x10000139, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x198, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000131, 8), (const, 0x198, 8) | inferred |
| 36 | 0x58ebd4 | (unique, 0x10000252, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 37 | 0x58ebd4 | (unique, 0x100002d6, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x10, 8)) | (unique, 0x100002d6, 8) | (unique, 0x10000252, 8), (const, 0x10, 8) | inferred |
| 38 | 0x58ebd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d6, 8), (const, 0x20, 8) | inferred |
| 39 | 0x58ebdc | if ((unique, 0x100000cb, 1)) goto (ram, 0x58ec90, 1) |  | (ram, 0x58ec90, 1), (unique, 0x100000cb, 1) | inferred |
| 40 | 0x58ebdc | (unique, 0x100000cb, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x100000cb, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 41 | 0x58ebe0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x58ebe0 | (unique, 0x10000149, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000149, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 43 | 0x58ebe0 | (unique, 0x10000151, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 44 | 0x58ebe0 | (unique, 0x10000262, 8) = ptrsub((unique, 0x10000151, 8), (const, 0xf0, 8)) | (unique, 0x10000262, 8) | (unique, 0x10000151, 8), (const, 0xf0, 8) | inferred |
| 45 | 0x58ebe0 | (unique, 0x10000366, 8) = (unique, 0x1000035e, 8) + (const, 0x5, 8) | (unique, 0x10000366, 8) | (unique, 0x1000035e, 8), (const, 0x5, 8) | exact |
| 46 | 0x58ebe0 | (unique, 0x1000035e, 8) = cast((unique, 0x10000262, 8)) | (unique, 0x1000035e, 8) | (unique, 0x10000262, 8) | inferred |
| 47 | 0x58ebe0 | (unique, 0xbc00, 8) = cast((unique, 0x10000366, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000366, 8) | inferred |
| 48 | 0x58ebe4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 49 | 0x58ebe8 | if ((register, 0x108, 1)) goto (ram, 0x58ecc8, 1) |  | (ram, 0x58ecc8, 1), (register, 0x108, 1) | inferred |
| 50 | 0x58ebec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x58ebec | (unique, 0x10000161, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000161, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 52 | 0x58ebec | (unique, 0x10000169, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x198, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000161, 8), (const, 0x198, 8) | inferred |
| 53 | 0x58ebec | (unique, 0x10000272, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 54 | 0x58ebec | (unique, 0x100002e6, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x10, 8)) | (unique, 0x100002e6, 8) | (unique, 0x10000272, 8), (const, 0x10, 8) | inferred |
| 55 | 0x58ebec | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e6, 8), (const, 0x24, 8) | inferred |
| 56 | 0x58ebf4 | (unique, 0x10000231, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x10000231, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 57 | 0x58ebf4 | if ((unique, 0x10000231, 1)) goto (ram, 0x58ecc8, 1) |  | (ram, 0x58ecc8, 1), (unique, 0x10000231, 1) | inferred |
| 58 | 0x58ebf4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x58ebfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x58ebfc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 61 | 0x58ec08 | (register, 0x4000, 4) = (ram, 0x32fac0, 8)((unique, 0x1000036e, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x32fac0, 8), (unique, 0x1000036e, 8), (const, 0x0, 4) | inferred |
| 62 | 0x58ec08 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 63 | 0x58ec08 | (unique, 0x1000036e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000036e, 8) | (register, 0x4000, 8) | inferred |
| 64 | 0x58ec0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x58ec0c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 66 | 0x58ec10 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 67 | 0x58ec14 | if ((register, 0x108, 1)) goto (ram, 0x58ec24, 1) |  | (ram, 0x58ec24, 1), (register, 0x108, 1) | inferred |
| 68 | 0x58ec18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000376, 8) | exact |
| 69 | 0x58ec18 | (unique, 0x10000189, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000189, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 70 | 0x58ec18 | (unique, 0x10000191, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x198, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000189, 8), (const, 0x198, 8) | inferred |
| 71 | 0x58ec18 | (unique, 0x10000282, 8) = ptrsub((unique, 0x10000191, 8), (const, 0xf8, 8)) | (unique, 0x10000282, 8) | (unique, 0x10000191, 8), (const, 0xf8, 8) | inferred |
| 72 | 0x58ec18 | (unique, 0x100002f6, 8) = ptradd((unique, 0x10000282, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100002f6, 8) | (unique, 0x10000282, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 73 | 0x58ec18 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f6, 8), (const, 0x8, 8) | inferred |
| 74 | 0x58ec18 | (unique, 0x10000376, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000376, 8) | (unique, 0xc000, 8) | inferred |
| 75 | 0x58ec20 | if ((unique, 0x100000cc, 1)) goto (ram, 0x58ec90, 1) |  | (ram, 0x58ec90, 1), (unique, 0x100000cc, 1) | inferred |
| 76 | 0x58ec20 | (unique, 0x100000cc, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x100000cc, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 77 | 0x58ec24 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 78 | 0x58ec2c | (register, 0x4000, 4) = (ram, 0x32fac0, 8)((unique, 0x1000037e, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x32fac0, 8), (unique, 0x1000037e, 8), (const, 0x1, 4) | inferred |
| 79 | 0x58ec2c | (unique, 0x1000037e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000037e, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x58ec30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x58ec30 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 82 | 0x58ec34 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 83 | 0x58ec38 | if ((register, 0x108, 1)) goto (ram, 0x58ec48, 1) |  | (ram, 0x58ec48, 1), (register, 0x108, 1) | inferred |
| 84 | 0x58ec3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x58ec3c | (unique, 0x100001b1, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100001b1, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 86 | 0x58ec3c | (unique, 0x100001b9, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x198, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100001b1, 8), (const, 0x198, 8) | inferred |
| 87 | 0x58ec3c | (unique, 0x10000292, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0xf8, 8)) | (unique, 0x10000292, 8) | (unique, 0x100001b9, 8), (const, 0xf8, 8) | inferred |
| 88 | 0x58ec3c | (unique, 0x10000306, 8) = ptradd((unique, 0x10000292, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000306, 8) | (unique, 0x10000292, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 89 | 0x58ec3c | (unique, 0x1000030e, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x8, 8)) | (unique, 0x1000030e, 8) | (unique, 0x10000306, 8), (const, 0x8, 8) | inferred |
| 90 | 0x58ec3c | (unique, 0x1000038e, 8) = (unique, 0x10000386, 8) + (const, 0x4, 8) | (unique, 0x1000038e, 8) | (unique, 0x10000386, 8), (const, 0x4, 8) | exact |
| 91 | 0x58ec3c | (unique, 0x10000386, 8) = cast((unique, 0x1000030e, 8)) | (unique, 0x10000386, 8) | (unique, 0x1000030e, 8) | inferred |
| 92 | 0x58ec3c | (unique, 0xc000, 8) = cast((unique, 0x1000038e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038e, 8) | inferred |
| 93 | 0x58ec44 | if ((unique, 0x100000cd, 1)) goto (ram, 0x58ec90, 1) |  | (ram, 0x58ec90, 1), (unique, 0x100000cd, 1) | inferred |
| 94 | 0x58ec44 | (unique, 0x100000cd, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x100000cd, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 95 | 0x58ec48 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 96 | 0x58ec50 | (register, 0x4000, 4) = (ram, 0x32fac0, 8)((unique, 0x10000396, 8), (const, 0x2, 4)) | (register, 0x4000, 4) | (ram, 0x32fac0, 8), (unique, 0x10000396, 8), (const, 0x2, 4) | inferred |
| 97 | 0x58ec50 | (unique, 0x10000396, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000396, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x58ec54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x58ec54 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 100 | 0x58ec58 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 101 | 0x58ec5c | if ((register, 0x108, 1)) goto (ram, 0x58ec6c, 1) |  | (ram, 0x58ec6c, 1), (register, 0x108, 1) | inferred |
| 102 | 0x58ec60 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000039e, 8) | exact |
| 103 | 0x58ec60 | (unique, 0x100001d9, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100001d9, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 104 | 0x58ec60 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x198, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100001d9, 8), (const, 0x198, 8) | inferred |
| 105 | 0x58ec60 | (unique, 0x100002a2, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0xf8, 8)) | (unique, 0x100002a2, 8) | (unique, 0x100001e1, 8), (const, 0xf8, 8) | inferred |
| 106 | 0x58ec60 | (unique, 0xc000, 8) = ptradd((unique, 0x100002a2, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a2, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 107 | 0x58ec60 | (unique, 0x1000039e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000039e, 8) | (unique, 0xc000, 8) | inferred |
| 108 | 0x58ec68 | if ((unique, 0x100000ce, 1)) goto (ram, 0x58ec90, 1) |  | (ram, 0x58ec90, 1), (unique, 0x100000ce, 1) | inferred |
| 109 | 0x58ec68 | (unique, 0x100000ce, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x100000ce, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 110 | 0x58ec6c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 111 | 0x58ec74 | (register, 0x4000, 4) = (ram, 0x32fac0, 8)((unique, 0x100003a6, 8), (const, 0x3, 4)) | (register, 0x4000, 4) | (ram, 0x32fac0, 8), (unique, 0x100003a6, 8), (const, 0x3, 4) | inferred |
| 112 | 0x58ec74 | (unique, 0x100003a6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003a6, 8) | (unique, 0x23700, 8) | inferred |
| 113 | 0x58ec78 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 114 | 0x58ec7c | if ((register, 0x108, 1)) goto (ram, 0x58ecc8, 1) |  | (ram, 0x58ecc8, 1), (register, 0x108, 1) | inferred |
| 115 | 0x58ec80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x58ec80 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 117 | 0x58ec84 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003ae, 8) | exact |
| 118 | 0x58ec84 | (unique, 0x10000201, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000201, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 119 | 0x58ec84 | (unique, 0x10000209, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x198, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000201, 8), (const, 0x198, 8) | inferred |
| 120 | 0x58ec84 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x10000209, 8), (const, 0xf8, 8)) | (unique, 0x100002b2, 8) | (unique, 0x10000209, 8), (const, 0xf8, 8) | inferred |
| 121 | 0x58ec84 | (unique, 0x10000326, 8) = ptradd((unique, 0x100002b2, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000326, 8) | (unique, 0x100002b2, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 122 | 0x58ec84 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000326, 8), (const, 0x4, 8) | inferred |
| 123 | 0x58ec84 | (unique, 0x100003ae, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003ae, 8) | (unique, 0xc000, 8) | inferred |
| 124 | 0x58ec90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x58ec90 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 126 | 0x58ec98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x58ec98 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 128 | 0x58eca0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x58eca0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 130 | 0x58eca4 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 131 | 0x58eca8 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x3e99999a, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x3e99999a, 4) | inferred |
| 132 | 0x58ecac | (register, 0x5020, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 133 | 0x58ecac | (register, 0x5020, 8) = int_zext((unique, 0x100003b6, 4)) | (register, 0x5020, 8) | (unique, 0x100003b6, 4) | inferred |
| 134 | 0x58ecac | (unique, 0x100003b6, 4) = cast((register, 0x5020, 4)) | (unique, 0x100003b6, 4) | (register, 0x5020, 4) | inferred |
| 135 | 0x58ecb0 | (register, 0x5000, 8) = copy((const, 0x3f800000, 8)) | (register, 0x5000, 8) | (const, 0x3f800000, 8) | inferred |
| 136 | 0x58ecb0 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 137 | 0x58ecb0 | (register, 0x5008, 8) = copy((const, 0x0, 8)) | (register, 0x5008, 8) | (const, 0x0, 8) | inferred |
| 138 | 0x58ecb0 | (register, 0x5000, 8) = copy((unique, 0x100000a2, 8)) | (register, 0x5000, 8) | (unique, 0x100000a2, 8) | inferred |
| 139 | 0x58ecb8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 140 | 0x58ecb8 | if ((unique, 0x2b00, 1)) goto (ram, 0x58ecd0, 1) |  | (ram, 0x58ecd0, 1), (unique, 0x2b00, 1) | inferred |
| 141 | 0x58ecc0 | (register, 0x5120, 4) = copy((const, 0x3fb33333, 4)) | (register, 0x5120, 4) | (const, 0x3fb33333, 4) | inferred |
| 142 | 0x58ecc4 | branch((ram, 0x58ecec, 1)) |  | (ram, 0x58ecec, 1) | inferred |
| 143 | 0x58ecc4 | (unique, 0x10000346, 8) = copy((register, 0x5000, 8)) | (unique, 0x10000346, 8) | (register, 0x5000, 8) | inferred |
| 144 | 0x58ecc8 | (register, 0x4008, 2) = copy((const, 0xffff, 2)) | (register, 0x4008, 2) | (const, 0xffff, 2) | inferred |
| 145 | 0x58eccc | branch((ram, 0x58ed00, 1)) |  | (ram, 0x58ed00, 1) | inferred |
| 146 | 0x58ece0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3ecccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3ecccccd, 4) | inferred |
| 147 | 0x58ece0 | (register, 0x5120, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5120, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 148 | 0x58ece4 | if ((unique, 0x100000ca, 1)) goto (ram, 0x58ecfc, 1) |  | (ram, 0x58ecfc, 1), (unique, 0x100000ca, 1) | inferred |
| 149 | 0x58ece4 | (unique, 0x100000ca, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x100000ca, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 150 | 0x58ecec | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 151 | 0x58ecec | (VARIABLE, 0x0, 4) = float2float((unique, 0x100003ba, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100003ba, 16) | inferred |
| 152 | 0x58ecec | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 153 | 0x58ecec | (unique, 0x100000a2, 8) = phi((unique, 0x10000346, 8), (register, 0x5020, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000346, 8), (register, 0x5020, 8) | inferred |
| 154 | 0x58ecec | (unique, 0x100003ba, 16) = cast((register, 0x5000, 16)) | (unique, 0x100003ba, 16) | (register, 0x5000, 16) | inferred |
| 155 | 0x58ecf8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 156 | 0x58ecf8 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0xc1100000, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0xc1100000, 4) | inferred |
| 157 | 0x58ecfc | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 158 | 0x58ecfc | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 159 | 0x58ecfc | (register, 0x4008, 2) = copy((const, 0x4, 2)) | (register, 0x4008, 2) | (const, 0x4, 2) | inferred |
| 160 | 0x58ed00 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 161 | 0x58ed00 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 162 | 0x58ed00 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 163 | 0x58ed18 | (ram, 0x591d98, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x5120, 4), (register, 0x5100, 4)) |  | (ram, 0x591d98, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 164 | 0x58ed18 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x58eb68\n0x58eb98"]
    BB1["Block 1\n0x58ebc4\n0x58ebd0"]
    BB2["Block 2\n0x58ebd4\n0x58ebdc"]
    BB3["Block 3\n0x58ebe0\n0x58ebe8"]
    BB4["Block 4\n0x58ebec\n0x58ebf4"]
    BB5["Block 5\n0x58eb9c\n0x58eb9c"]
    BB6["Block 6\n0x58ebfc\n0x58ec04"]
    BB7["Block 7\n0x58eba0\n0x58eba4"]
    BB8["Block 8\n0x58eba8\n0x58ebb4"]
    BB9["Block 9\n0x58ec08\n0x58ec14"]
    BB10["Block 10\n0x58ec18\n0x58ec20"]
    BB11["Block 11\n0x58ec24\n0x58ec38"]
    BB12["Block 12\n0x58ec3c\n0x58ec44"]
    BB13["Block 13\n0x58ec48\n0x58ec5c"]
    BB14["Block 14\n0x58ec60\n0x58ec68"]
    BB15["Block 15\n0x58ec6c\n0x58ec7c"]
    BB16["Block 16\n0x58ec80\n0x58ec8c"]
    BB17["Block 17\n0x58ebf4\n0x58ebf4"]
    BB18["Block 18\n0x58ec90\n0x58ecb8"]
    BB19["Block 19\n0x58ecd0\n0x58ece4"]
    BB20["Block 20\n0x58ecbc\n0x58ecc4"]
    BB21["Block 21\n0x58ecec\n0x58ecf8"]
    BB22["Block 22\n0x58ecfc\n0x58ecfc"]
    BB23["Block 23\n0x58ecc8\n0x58eccc"]
    BB24["Block 24\n0x58ed00\n0x58ed18"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB23
    BB4 -->|"fallthrough"| BB17
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB23
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB23
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB23
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58eb68 | 0x58eb98 | 0 | 2 |
| 1 | 0x58ebc4 | 0x58ebd0 | 1 | 2 |
| 2 | 0x58ebd4 | 0x58ebdc | 1 | 2 |
| 3 | 0x58ebe0 | 0x58ebe8 | 2 | 2 |
| 4 | 0x58ebec | 0x58ebf4 | 1 | 1 |
| 5 | 0x58eb9c | 0x58eb9c | 1 | 2 |
| 6 | 0x58ebfc | 0x58ec04 | 1 | 1 |
| 7 | 0x58eba0 | 0x58eba4 | 1 | 2 |
| 8 | 0x58eba8 | 0x58ebb4 | 1 | 2 |
| 9 | 0x58ec08 | 0x58ec14 | 2 | 2 |
| 10 | 0x58ec18 | 0x58ec20 | 1 | 2 |
| 11 | 0x58ec24 | 0x58ec38 | 2 | 2 |
| 12 | 0x58ec3c | 0x58ec44 | 1 | 2 |
| 13 | 0x58ec48 | 0x58ec5c | 2 | 2 |
| 14 | 0x58ec60 | 0x58ec68 | 1 | 2 |
| 15 | 0x58ec6c | 0x58ec7c | 2 | 2 |
| 16 | 0x58ec80 | 0x58ec8c | 1 | 1 |
| 17 | 0x58ebf4 | 0x58ebf4 | 2 | 2 |
| 18 | 0x58ec90 | 0x58ecb8 | 5 | 2 |
| 19 | 0x58ecd0 | 0x58ece4 | 1 | 2 |
| 20 | 0x58ecbc | 0x58ecc4 | 1 | 1 |
| 21 | 0x58ecec | 0x58ecf8 | 2 | 1 |
| 22 | 0x58ecfc | 0x58ecfc | 2 | 1 |
| 23 | 0x58ecc8 | 0x58eccc | 5 | 1 |
| 24 | 0x58ed00 | 0x58ed18 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x58eb68\n0x58eb9b"]
    BB1["Block 1\n0x58eb9c\n0x58eb9f"]
    BB2["Block 2\n0x58eba0\n0x58eba7"]
    BB3["Block 3\n0x58eba8\n0x58ebb7"]
    BB4["Block 4\n0x58ebb8\n0x58ebc3"]
    BB5["Block 5\n0x58ebc4\n0x58ebd3"]
    BB6["Block 6\n0x58ebd4\n0x58ebdf"]
    BB7["Block 7\n0x58ebe0\n0x58ebeb"]
    BB8["Block 8\n0x58ebec\n0x58ebf7"]
    BB9["Block 9\n0x58ebf8\n0x58ebfb"]
    BB10["Block 10\n0x58ebfc\n0x58ec07"]
    BB11["Block 11\n0x58ec08\n0x58ec17"]
    BB12["Block 12\n0x58ec18\n0x58ec23"]
    BB13["Block 13\n0x58ec24\n0x58ec3b"]
    BB14["Block 14\n0x58ec3c\n0x58ec47"]
    BB15["Block 15\n0x58ec48\n0x58ec5f"]
    BB16["Block 16\n0x58ec60\n0x58ec6b"]
    BB17["Block 17\n0x58ec6c\n0x58ec7f"]
    BB18["Block 18\n0x58ec80\n0x58ec8f"]
    BB19["Block 19\n0x58ec90\n0x58ecbb"]
    BB20["Block 20\n0x58ecbc\n0x58ecc7"]
    BB21["Block 21\n0x58ecc8\n0x58eccf"]
    BB22["Block 22\n0x58ecd0\n0x58ece7"]
    BB23["Block 23\n0x58ece8\n0x58eceb"]
    BB24["Block 24\n0x58ecec\n0x58ecfb"]
    BB25["Block 25\n0x58ecfc\n0x58ecff"]
    BB26["Block 26\n0x58ed00\n0x58ed1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"UNCONDITIONAL JUMP"| BB26
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58eb68 | 0x58eb9b | 13 |
| 1 | 0x58eb9c | 0x58eb9f | 1 |
| 2 | 0x58eba0 | 0x58eba7 | 2 |
| 3 | 0x58eba8 | 0x58ebb7 | 4 |
| 4 | 0x58ebb8 | 0x58ebc3 | 3 |
| 5 | 0x58ebc4 | 0x58ebd3 | 4 |
| 6 | 0x58ebd4 | 0x58ebdf | 3 |
| 7 | 0x58ebe0 | 0x58ebeb | 3 |
| 8 | 0x58ebec | 0x58ebf7 | 3 |
| 9 | 0x58ebf8 | 0x58ebfb | 1 |
| 10 | 0x58ebfc | 0x58ec07 | 3 |
| 11 | 0x58ec08 | 0x58ec17 | 4 |
| 12 | 0x58ec18 | 0x58ec23 | 3 |
| 13 | 0x58ec24 | 0x58ec3b | 6 |
| 14 | 0x58ec3c | 0x58ec47 | 3 |
| 15 | 0x58ec48 | 0x58ec5f | 6 |
| 16 | 0x58ec60 | 0x58ec6b | 3 |
| 17 | 0x58ec6c | 0x58ec7f | 5 |
| 18 | 0x58ec80 | 0x58ec8f | 4 |
| 19 | 0x58ec90 | 0x58ecbb | 11 |
| 20 | 0x58ecbc | 0x58ecc7 | 3 |
| 21 | 0x58ecc8 | 0x58eccf | 2 |
| 22 | 0x58ecd0 | 0x58ece7 | 6 |
| 23 | 0x58ece8 | 0x58eceb | 1 |
| 24 | 0x58ecec | 0x58ecfb | 4 |
| 25 | 0x58ecfc | 0x58ecff | 1 |
| 26 | 0x58ed00 | 0x58ed1b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 5 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 0 | 17 |
| 0 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 18 | 22 |
| 0 | 23 |
| 0 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | VehicleParams | cVehicleParams * |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fac0, 8) |
| call_arg | callee: (ram, 0x32fac0, 8) |
| call_arg | callee: (ram, 0x32fac0, 8) |
| call_arg | callee: (ram, 0x32fac0, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x591d98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessVehicleFlatTyre["ProcessVehicleFlatTyre"]
    ProcessVehicle_caller["ProcessVehicle"]
    ProcessVehicle_caller --> ProcessVehicleFlatTyre
    ProcessSpecialVehicle_caller["ProcessSpecialVehicle"]
    ProcessSpecialVehicle_caller --> ProcessVehicleFlatTyre
    GetWheelStatus_callee["GetWheelStatus"]
    ProcessVehicleFlatTyre -->|"call"| GetWheelStatus_callee
    GetWheelStatus_callee["GetWheelStatus"]
    ProcessVehicleFlatTyre -->|"call"| GetWheelStatus_callee
    GetWheelStatus_callee["GetWheelStatus"]
    ProcessVehicleFlatTyre -->|"call"| GetWheelStatus_callee
    GetWheelStatus_callee["GetWheelStatus"]
    ProcessVehicleFlatTyre -->|"call"| GetWheelStatus_callee
    AudioLog10_callee["AudioLog10"]
    ProcessVehicleFlatTyre -->|"call"| AudioLog10_callee
    PlayFlatTyreSound_callee["PlayFlatTyreSound"]
    ProcessVehicleFlatTyre -->|"call"| PlayFlatTyreSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVehicle` | `CAEVehicleAudioEntity` | `0x58b0ec` |
| `ProcessSpecialVehicle` | `CAEVehicleAudioEntity` | `0x58b7b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWheelStatus` | `CDamageManager` | `0x32fac0` | `0x58ec08` | No | Yes | GetWheelStatus |
| `GetWheelStatus` | `CDamageManager` | `0x32fac0` | `0x58ec2c` | No | Yes | GetWheelStatus |
| `GetWheelStatus` | `CDamageManager` | `0x32fac0` | `0x58ec50` | No | Yes | GetWheelStatus |
| `GetWheelStatus` | `CDamageManager` | `0x32fac0` | `0x58ec74` | No | Yes | GetWheelStatus |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x58ecec` | No | Yes | AudioLog10 |
| `PlayFlatTyreSound` | `CAEVehicleAudioEntity` | `0x591d98` | `0x58ed18` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877170` | — | — | INDIRECTION | No | Yes |
| `0x8ca288` | — | — | DATA | No | Yes |
| `0x58b6f4` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b5cc` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b894` | CAEVehicleAudioEntity::ProcessSpecialVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEVehicleAudioEntity::ProcessVehicleFlatTyre | CAEVehicleAudioEntity | WRITE | Yes | Yes |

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
