# Function: `ProcessDummyTrainEngine`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessDummyTrainEngine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58bfcc` |
| **Signature** | `void ProcessDummyTrainEngine(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 174 |
| **Body Range** | `0x58bfcc` .. `0x58c283` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:9225
DWARF DIE: 916f05
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessDummyTrainEngine(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58bfcc
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessDummyTrainEngine(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: RequestBankSlot @ 0x588c94 | CAEVehicleAudioEntity
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: GetAccelerate @ 0x32d1e0 | CPad
 * CALLEE: GetBrake @ 0x31a550 | CPad
 * CALLEE: UpdateTrainSound @ 0x595bfc | CAEVehicleAudioEntity
 * TYPE: CPad * | CPad
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: int | int
 * TYPE: CAESound * | CAESound
 * TYPE: short | short
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: double | double
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: ushort | ushort
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:9225
   DWARF DIE: 916f05
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessDummyTrainEngine(CAEVehicleAudioEntity * this,
   cVehicleParams * VehicleParams) */

void __thiscall
CAEVehicleAudioEntity::ProcessDummyTrainEngine
          (CAEVehicleAudioEntity *this,cVehicleParams *VehicleParams)

{
  ushort uVar1;
  Bool8 BVar2;
  short sVar3;
  Int16 IVar4;
  int16 iVar5;
  int16 iVar6;
  CPad *this_00;
  CAESound *this_01;
  int iVar7;
  CMatrix *pCVar8;
  CVehicle *pCVar9;
  long lVar10;
  double dVar11;
  undefined1[16] auVar12 [16];
  double dVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  ulong uVar17;
  float fVar18;
  
                    /* Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: CTrain * pTrain@[???]
                       Unresolved local var: float fMinEngineVolume@[???]
                       Unresolved local var: float fCosAngle@[???]
                       Unresolved local var: float fLinearSpeed@[???]
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: float fVolume@[???]
                       Unresolved local var: float fMinEngineFrequency@[???]
                       Unresolved local var: float fEngineFrequencyRange@[???]
                       Unresolved local var: float PitchWithHeightAdj@[???]
                       Unresolved local var: float Gas@[???]
                       Unresolved local var: float fFrequency@[???]
                       Unresolved local var: float fEngineVolumeRange@[???]
                       Unresolved local var: float fPitchOnHill@[???]
                       Unresolved local var: CVector vUp@[???] */
  this_00 = CPad::GetPad(0);
  sVar3 = this->m_DummySlot;
  if (sVar3 == -1) {
    sVar3 = RequestBankSlot(this->m_DummyEngineBank);
    this->m_DummySlot = sVar3;
    if (sVar3 == -1) {
      return;
    }
  }
  BVar2 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,this->m_DummyEngineBank,sVar3);
  if (BVar2 == '\0') {
                    /* Begin: inline Bool8 DoesBankSlotContainThisBank(Int16 AbsoluteBankSlotId,
                       Int16 DummyEngineBank) */
    uVar17 = (ulong)(ushort)this->m_DummySlot + 0xfff9;
    if ((0x90000 < (uint)((int)uVar17 << 0x10)) ||
       (*(short *)((long)&s_DummyEngineSlots[0].BankId +
                  (-(uVar17 >> 0xf & 1) & 0xfffffffffffc0000 | (uVar17 & 0xffff) << 2)) !=
        this->m_DummyEngineBank)) {
      IVar4 = RequestBankSlot(this->m_DummyEngineBank);
      this->m_DummySlot = IVar4;
    }
  }
  else {
    pCVar9 = VehicleParams->pVehicle;
    sVar3 = this->m_DummyEngineBank;
    fVar18 = 11.0;
    uVar1 = *(ushort *)&pCVar9[1].super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    if (sVar3 != 0x85) {
      fVar18 = 0.0;
    }
    if ((uVar1 >> 3 & 1) != 0) {
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
      pCVar8 = (pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      dVar11 = *(double *)(&DAT_0084eb80 + (ulong)(sVar3 == 0x85) * 8);
      dVar13 = (double)(pCVar8->zy + pCVar8->yy * 0.0 + pCVar8->xy * 0.0);
      if (dVar13 <= -0.3) {
        dVar13 = -0.3;
      }
      dVar13 = (double)NEON_fminnm(dVar13,0x3fd3333333333333);
      if ((uVar1 >> 8 & 1) == 0) {
        fVar14 = *(float *)((long)&pCVar9[1].super_CPhysical.super_CEntity.super_CPlaceable.
                                   _vptr_CPlaceable + 4);
        fVar16 = -fVar14;
        if ((uVar1 & 0x40) != 0) {
          fVar16 = fVar14;
        }
        fVar15 = ABS(fVar16);
        fVar14 = 0.0;
        if (0.0 <= fVar15 || 1.0 < fVar15) {
          fVar14 = 1.0;
        }
        if (0.0 <= fVar15 && fVar15 <= 1.0) {
          fVar14 = fVar15;
        }
        uVar17 = (ulong)(uint)fVar14;
      }
      else {
        fVar16 = -0.0;
        uVar17 = 0;
        if ((uVar1 & 0x40) != 0) {
          fVar16 = 0.0;
        }
      }
      lVar10 = (ulong)(sVar3 == 0x85) * 4;
      fVar14 = 0.0;
      if (sVar3 == 0x85) {
        auVar12._8_8_ = 0;
        auVar12._0_8_ = uVar17;
        fVar14 = CAEAudioUtility::AudioLog10((float)(float16)auVar12);
        fVar14 = fVar18 + fVar14 * 20.0;
      }
      fVar18 = *(float *)(&DAT_0084c500 + lVar10);
      fVar15 = *(float *)(&DAT_0084c508 + lVar10);
      if ((byte)(pCVar9->super_CPhysical).super_CEntity.m_info < 8) {
        if (0.001 <= ABS(fVar16)) {
          if (fVar16 <= 0.0) {
            iVar5 = CPad::GetBrake(this_00);
            iVar7 = -(int)iVar5;
          }
          else {
            iVar5 = CPad::GetAccelerate(this_00);
            iVar7 = (int)iVar5;
          }
        }
        else {
          iVar5 = CPad::GetAccelerate(this_00);
          iVar6 = CPad::GetBrake(this_00);
          iVar7 = (int)iVar5 - (int)iVar6;
        }
        fVar14 = fVar14 + ((float)iVar7 / 255.0) * 3.0;
      }
      fVar18 = fVar18 + (float)uVar17 * fVar15;
      UpdateTrainSound(this,1,this->m_DummySlot,0,fVar18 + fVar18 * (float)(dVar11 * dVar13),fVar14)
      ;
      return;
    }
                    /* Begin: inline void StopGenericEngineSound(CAEVehicleAudioEntity * this, Int16
                       SoundType) */
    this_01 = this->m_EngineSounds[1].SoundPtr;
    if (this_01 != (CAESound *)0x0) {
      CAESound::SetIndividualEnvironment(this_01,4,0);
      CAESound::StopSound(this->m_EngineSounds[1].SoundPtr);
      this->m_EngineSounds[1].SoundPtr = (CAESound *)0x0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58bff8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x58bffc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x58bffc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x58c008` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 4 | `0x58c00c` | **CBRANCH** | `` | `(ram, 0x58c02c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x58c010` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x58c010` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x58c014` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 8 | `0x58c024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 9 | `0x58c024` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x58c028` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 11 | `0x58c028` | **CBRANCH** | `` | `(ram, 0x58c0c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x58c02c` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(unique, 0x4a500, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x58c030` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x58c030` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x58c038` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000168, 8), (unique, 0x4a500, 2), (r...` | Direct function call |
| 16 | `0x58c038` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x58c040` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 18 | `0x58c040` | **CBRANCH** | `` | `(ram, 0x58c08c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x58c044` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x58c044` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x58c048` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 22 | `0x58c048` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x58c050` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41300000, 4)` | Direct copy/assignment of a value |
| 24 | `0x58c054` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000036e, 8)` | Load value from memory address |
| 25 | `0x58c054` | **PTRADD** | `(unique, 0x100001a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x58c054` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x58c054` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x58c054` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x58c054` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x58c054` | **CAST** | `(unique, 0x1000036e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 31 | `0x58c058` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x85, 2)` | Integer equality comparison (==) |
| 32 | `0x58c05c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x58c060` | **CBRANCH** | `` | `(ram, 0x58c064, 1), (unique, 0x1000013c, 1)` | Conditional branch based on boolean condition |
| 34 | `0x58c060` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x58c060` | **BOOL_NEGATE** | `(unique, 0x1000013c, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 36 | `0x58c064` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000114, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 37 | `0x58c064` | **CBRANCH** | `` | `(ram, 0x58c0e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x58c064` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x58c064` | **INT_RIGHT** | `(unique, 0x10000112, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x58c064` | **INT_AND** | `(unique, 0x10000114, 2)` | `(unique, 0x10000112, 2), (const, 0x1, 2)` | Bitwise AND |
| 41 | `0x58c068` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x58c068` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x58c068` | **PTRADD** | `(unique, 0x10000280, 8)` | `(unique, 0x100001c0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x58c068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000280, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x58c06c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x58c06c` | **CBRANCH** | `` | `(ram, 0x58c0c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x58c078` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 48 | `0x58c07c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x58c07c` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x58c07c` | **PTRADD** | `(unique, 0x10000290, 8)` | `(unique, 0x100001d0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x58c07c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000290, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x58c080` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 53 | `0x58c084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 54 | `0x58c084` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x58c084` | **PTRADD** | `(unique, 0x100002a0, 8)` | `(unique, 0x100001e0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x58c084` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x58c088` | **BRANCH** | `` | `(ram, 0x58c0c8, 1)` | Unconditional jump to target address |
| 58 | `0x58c08c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 59 | `0x58c08c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000358, 2)` | Zero-extend integer to a larger bit-width |
| 60 | `0x58c08c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x58c08c` | **CAST** | `(unique, 0x10000358, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 62 | `0x58c094` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 63 | `0x58c094` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x58c098` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xfff9, 8)` | Integer addition |
| 65 | `0x58c09c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 66 | `0x58c09c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x58c0a4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x90000, 4), (unique, 0x1000035a, 4)` | Unsigned integer less-than (<) |
| 68 | `0x58c0a4` | **CBRANCH** | `` | `(ram, 0x58c0c0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x58c0a4` | **CAST** | `(unique, 0x1000035a, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 70 | `0x58c0b0` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x10000123, 8), (const, 0x2, 8)` | Left bit shift |
| 71 | `0x58c0b0` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 72 | `0x58c0b0` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 73 | `0x58c0b0` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 74 | `0x58c0b0` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8)` | Bitwise AND |
| 75 | `0x58c0b0` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 76 | `0x58c0b0` | **INT_AND** | `(unique, 0x10000123, 8)` | `(unique, 0x24100, 8), (const, 0xffff, 8)` | Bitwise AND |
| 77 | `0x58c0b4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 78 | `0x58c0b4` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x58c0b4` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x58c0b4` | **INT_ADD** | `(unique, 0x10000366, 8)` | `(unique, 0x1000035e, 8), (register, 0x4040, 8)` | Integer addition |
| 81 | `0x58c0b4` | **CAST** | `(unique, 0x1000035e, 8)` | `(unique, 0x10000200, 8)` | Type cast without changing bit representation |
| 82 | `0x58c0b4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000366, 8)` | Type cast without changing bit representation |
| 83 | `0x58c0b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 84 | `0x58c0bc` | **CBRANCH** | `` | `(ram, 0x58c0c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x58c0c0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 86 | `0x58c0c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 87 | `0x58c0c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x58c0e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 89 | `0x58c0e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 90 | `0x58c0e8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x58c0e8` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x58c0e8` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x58c0e8` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x58c0e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x58c0f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x85, 2)` | Integer equality comparison (==) |
| 96 | `0x58c0f4` | **COPY** | `(register, 0x5060, 8)` | `(const, 0xbfd3333333333333, 8)` | Direct copy/assignment of a value |
| 97 | `0x58c0f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 98 | `0x58c0f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 99 | `0x58c0f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x58c0f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4058, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x58c104` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 102 | `0x58c108` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 103 | `0x58c108` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 104 | `0x58c10c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x58c10c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x58c118` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 107 | `0x58c11c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 108 | `0x58c120` | **INT_MULT** | `(unique, 0x1a5e00, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 109 | `0x58c120` | **PTRADD** | `(unique, 0x1a6000, 8)` | `(unique, 0x10000160, 8), (unique, 0x1a5e00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x58c120` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000376, 8)` | Load value from memory address |
| 111 | `0x58c120` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(const, 0x0, 8), (const, 0x84eb80, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x58c120` | **CAST** | `(unique, 0x10000376, 8)` | `(unique, 0x1a6000, 8)` | Type cast without changing bit representation |
| 113 | `0x58c124` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | P-code operation |
| 114 | `0x58c128` | **FLOAT_LESSEQUAL** | `(unique, 0x177900, 1)` | `(register, 0x5020, 8), (const, 0xbfd3333333333333, 8)` | Floating-point less-than-or-equal |
| 115 | `0x58c128` | **CBRANCH** | `` | `(ram, 0x58c12c, 1), (unique, 0x177900, 1)` | Conditional branch based on boolean condition |
| 116 | `0x58c128` | **COPY** | `(unique, 0x10000338, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 117 | `0x58c128` | **COPY** | `(unique, 0x10000340, 8)` | `(register, 0x5060, 8)` | Direct copy/assignment of a value |
| 118 | `0x58c12c` | **CALLOTHER** | `(unique, 0x1000037e, 8)` | `(const, 0xa9, 4), (register, 0x5020, 8), (const, 0x3fd3333333333333, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 119 | `0x58c12c` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(unique, 0x10000338, 8), (unique, 0x10000340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x58c12c` | **CAST** | `(register, 0x5020, 8)` | `(unique, 0x1000037e, 8)` | Type cast without changing bit representation |
| 121 | `0x58c130` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000aa, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 122 | `0x58c130` | **CBRANCH** | `` | `(ram, 0x58c17c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x58c130` | **INT_RIGHT** | `(unique, 0x100000a8, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 124 | `0x58c130` | **INT_AND** | `(unique, 0x100000aa, 2)` | `(unique, 0x100000a8, 2), (const, 0x1, 2)` | Bitwise AND |
| 125 | `0x58c134` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x58c134` | **PTRADD** | `(unique, 0x10000240, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x58c134` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x58c134` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x58c134` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x58c134` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x58c134` | **INT_ADD** | `(unique, 0x1000038e, 8)` | `(unique, 0x10000386, 8), (const, 0x4, 8)` | Integer addition |
| 132 | `0x58c134` | **CAST** | `(unique, 0x10000386, 8)` | `(unique, 0x10000328, 8)` | Type cast without changing bit representation |
| 133 | `0x58c134` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000038e, 8)` | Type cast without changing bit representation |
| 134 | `0x58c138` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000ac, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 135 | `0x58c138` | **INT_AND** | `(unique, 0x100000ac, 2)` | `(unique, 0x4a500, 2), (const, 0x40, 2)` | Bitwise AND |
| 136 | `0x58c144` | **FLOAT_NEG** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 137 | `0x58c148` | **CBRANCH** | `` | `(ram, 0x58c14c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x58c148` | **COPY** | `(unique, 0x10000348, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 139 | `0x58c148` | **COPY** | `(unique, 0x1000034c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 140 | `0x58c14c` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(unique, 0x100000ae, 4)` | Floating-point absolute value |
| 141 | `0x58c14c` | **MULTIEQUAL** | `(unique, 0x100000ae, 4)` | `(unique, 0x10000348, 4), (unique, 0x1000034c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x58c154` | **FLOAT_LESS** | `(unique, 0x5d00, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 143 | `0x58c15c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 144 | `0x58c16c` | **CBRANCH** | `` | `(ram, 0x58c170, 1), (unique, 0x10000143, 1)` | Conditional branch based on boolean condition |
| 145 | `0x58c16c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 146 | `0x58c16c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 147 | `0x58c16c` | **BOOL_OR** | `(unique, 0x10000143, 1)` | `(register, 0x100, 1), (unique, 0x5d00, 1)` | Boolean OR |
| 148 | `0x58c170` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x58c174` | **CBRANCH** | `` | `(ram, 0x58c178, 1), (unique, 0x10000146, 1)` | Conditional branch based on boolean condition |
| 150 | `0x58c174` | **INT_ZEXT** | `(register, 0x5100, 8)` | `(unique, 0x10000396, 4)` | Zero-extend integer to a larger bit-width |
| 151 | `0x58c174` | **FLOAT_LESSEQUAL** | `(unique, 0x10000134, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 152 | `0x58c174` | **BOOL_AND** | `(unique, 0x10000146, 1)` | `(register, 0x100, 1), (unique, 0x10000134, 1)` | Boolean AND |
| 153 | `0x58c174` | **COPY** | `(unique, 0x10000350, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 154 | `0x58c174` | **COPY** | `(unique, 0x10000354, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 155 | `0x58c174` | **CAST** | `(unique, 0x10000396, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| 156 | `0x58c178` | **BRANCH** | `` | `(ram, 0x58c190, 1)` | Unconditional jump to target address |
| 157 | `0x58c178` | **MULTIEQUAL** | `(unique, 0x100000cf, 4)` | `(unique, 0x10000350, 4), (unique, 0x10000354, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x58c180` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| 159 | `0x58c184` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000d3, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 160 | `0x58c184` | **INT_AND** | `(unique, 0x100000d3, 2)` | `(unique, 0x4a500, 2), (const, 0x40, 2)` | Bitwise AND |
| 161 | `0x58c188` | **COPY** | `(register, 0x5100, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 162 | `0x58c18c` | **CBRANCH** | `` | `(ram, 0x58c190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x58c18c` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 164 | `0x58c190` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x58c190` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x100000ae, 4), (register, 0x5040, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x58c198` | **INT_MULT** | `(register, 0x40b0, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 167 | `0x58c1a4` | **FLOAT_MULT** | `(register, 0x5180, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 168 | `0x58c1a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x85, 2)` | Integer equality comparison (==) |
| 169 | `0x58c1ac` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 170 | `0x58c1b0` | **CBRANCH** | `` | `(ram, 0x58c1c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x58c1b4` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 172 | `0x58c1b4` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 173 | `0x58c1b4` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 174 | `0x58c1b8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 175 | `0x58c1b8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000039a, 16)` | P-code operation |
| 176 | `0x58c1b8` | **CAST** | `(unique, 0x1000039a, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 177 | `0x58c1c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 178 | `0x58c1c0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 179 | `0x58c1c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 180 | `0x58c1c4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x58c1c4` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x58c1c4` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x58c1c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x58c1c8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000150, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x58c1c8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x100003aa, 8)` | Load value from memory address |
| 186 | `0x58c1c8` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(const, 0x0, 8), (const, 0x84c500, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x58c1c8` | **CAST** | `(unique, 0x100003aa, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 188 | `0x58c1cc` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000158, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x58c1cc` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b2, 8)` | Load value from memory address |
| 190 | `0x58c1cc` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(const, 0x0, 8), (const, 0x84c508, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x58c1cc` | **CAST** | `(unique, 0x100003b2, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 192 | `0x58c1d0` | **FLOAT2FLOAT** | `(register, 0x5180, 4)` | `(register, 0x5180, 8)` | P-code operation |
| 193 | `0x58c1d8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100003ba, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 194 | `0x58c1d8` | **CBRANCH** | `` | `(ram, 0x58c248, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 195 | `0x58c1d8` | **CAST** | `(unique, 0x100003ba, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 196 | `0x58c1e4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4)` | Floating-point absolute value |
| 197 | `0x58c1e8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3a83126f, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 198 | `0x58c1ec` | **CBRANCH** | `` | `(ram, 0x58c20c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 199 | `0x58c1f4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 200 | `0x58c1f8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 201 | `0x58c200` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 202 | `0x58c204` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 203 | `0x58c204` | **INT_SUB** | `(unique, 0x78100, 4)` | `(unique, 0x7cb00, 4), (unique, 0x9f00, 4)` | Integer subtraction |
| 204 | `0x58c208` | **BRANCH** | `` | `(ram, 0x58c230, 1)` | Unconditional jump to target address |
| 205 | `0x58c214` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x51a0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 206 | `0x58c214` | **CBRANCH** | `` | `(ram, 0x58c224, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 207 | `0x58c218` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 208 | `0x58c21c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 209 | `0x58c220` | **BRANCH** | `` | `(ram, 0x58c230, 1)` | Unconditional jump to target address |
| 210 | `0x58c224` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 211 | `0x58c22c` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 212 | `0x58c22c` | **INT_2COMP** | `(unique, 0x10000102, 4)` | `(unique, 0x9f00, 4)` | Two's complement negation (unary minus) |
| 213 | `0x58c230` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 214 | `0x58c230` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x78100, 4), (unique, 0x7cb00, 4), (unique, 0x10000102, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x58c23c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 216 | `0x58c244` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 217 | `0x58c244` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 218 | `0x58c248` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 219 | `0x58c248` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x58c248` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x58c24c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 222 | `0x58c24c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 223 | `0x58c24c` | **SUBPIECE** | `(register, 0x5100, 4)` | `(register, 0x5100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 224 | `0x58c270` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 225 | `0x58c270` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 226 | `0x58c280` | **CALL** | `` | `(ram, 0x595bfc, 8), (register, 0x4000, 8), (const, 0x1, 2), (unique, ...` | Direct function call |
| 227 | `0x58c280` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_MULT | Integer multiplication |
| FLOAT2FLOAT | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| BOOL_OR | Boolean OR |
| BOOL_AND | Boolean AND |
| PIECE | Concatenate two values into a larger one |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 48 | 678 | 630 |
| iVar6 | (register, 0x4000, 2) | ? | — | 551 | 553 | 2 |
| iVar7 | (unique, 0x78100, 4) | ? | — | 556 | 2529 | 1973 |
| iVar7 | (unique, 0x7cb00, 4) | ? | — | 674 | 2529 | 1855 |
| iVar7 | (unique, 0x10000102, 4) | ? | — | 2529 | 2549 | 20 |
| iVar7 | (register, 0x4040, 4) | ? | — | 559 | 2529 | 1970 |
| this_01 | (register, 0x4000, 8) | ? | — | 142 | 149 | 7 |
| sVar3 | (unique, 0x4a500, 2) | ? | — | 50 | 2404 | 2354 |
| sVar3 | (unique, 0x4a500, 2) | ? | — | 97 | 457 | 360 |
| sVar3 | (register, 0x4000, 2) | ? | — | 71 | 2404 | 2333 |
| sVar3 | (register, 0x4010, 2) | ? | — | 89 | 2404 | 2315 |
| BVar2 | (register, 0x4000, 1) | ? | — | 89 | 92 | 3 |
| iVar5 | (register, 0x4000, 2) | ? | — | 678 | 682 | 4 |
| iVar5 | (register, 0x4000, 2) | ? | — | 672 | 674 | 2 |
| iVar5 | (register, 0x4000, 2) | ? | — | 545 | 547 | 2 |
| IVar4 | (register, 0x4000, 2) | ? | — | 784 | 787 | 3 |
| dVar13 | (unique, 0x10000338, 8) | ? | — | 1561 | 2916 | 1355 |
| dVar13 | (unique, 0x10000340, 8) | ? | — | 1561 | 2917 | 1356 |
| dVar13 | (register, 0x5020, 8) | ? | — | 299 | 1561 | 1262 |
| dVar13 | (register, 0x5020, 8) | ? | — | 285 | 2916 | 2631 |
| dVar13 | (register, 0x5020, 8) | ? | — | 448 | 2928 | 2480 |
| VehicleParams | (register, 0x4008, 8) | ? | — | 2861 | 2861 | 0 |
| auVar12 | (register, 0x5000, 16) | ? | — | 1421 | 2932 | 1511 |
| fVar15 | (register, 0x5040, 4) | ? | — | 346 | 2921 | 2575 |
| fVar15 | (register, 0x5160, 4) | ? | — | 494 | 586 | 92 |
| fVar14 | (unique, 0x100000cf, 4) | ? | — | 2481 | 2931 | 450 |
| fVar14 | (unique, 0x10000350, 4) | ? | — | 2481 | 2920 | 439 |
| fVar14 | (unique, 0x10000354, 4) | ? | — | 2481 | 2921 | 440 |
| fVar14 | (register, 0x5000, 4) | ? | — | 474 | 480 | 6 |
| fVar14 | (register, 0x5040, 4) | ? | — | 306 | 2919 | 2613 |
| fVar14 | (register, 0x5060, 4) | ? | — | 2477 | 2920 | 443 |
| fVar14 | (register, 0x5060, 4) | ? | — | 1732 | 2477 | 745 |
| fVar14 | (register, 0x5060, 4) | ? | — | 2477 | 2478 | 1 |
| fVar14 | (register, 0x5120, 4) | ? | — | 652 | 2494 | 1842 |
| fVar14 | (register, 0x5120, 4) | ? | — | 582 | 2499 | 1917 |
| fVar14 | (register, 0x5120, 4) | ? | — | 582 | 2494 | 1912 |
| fVar14 | (register, 0x5120, 4) | ? | — | 2072 | 2499 | 427 |
| fVar14 | (register, 0x5120, 4) | ? | — | 481 | 2499 | 2018 |
| pCVar9 | (register, 0x40a8, 8) | ? | — | 95 | 2885 | 2790 |
| pCVar8 | (register, 0x4058, 8) | ? | — | 216 | 2881 | 2665 |
| dVar11 | (register, 0x5000, 8) | ? | — | 281 | 448 | 167 |
| lVar10 | (register, 0x40b0, 8) | ? | — | 433 | 493 | 60 |
| uVar17 | (unique, 0x24100, 8) | ? | — | 729 | 2570 | 1841 |
| uVar17 | (register, 0x5100, 8) | ? | — | 1997 | 2915 | 918 |
| uVar17 | (register, 0x5100, 8) | ? | — | 2006 | 2012 | 6 |
| uVar17 | (register, 0x5100, 8) | ? | — | 2010 | 2012 | 2 |
| fVar16 | (unique, 0x100000ae, 4) | ? | — | 346 | 2453 | 2107 |
| fVar16 | (unique, 0x10000348, 4) | ? | — | 2453 | 2918 | 465 |
| fVar16 | (unique, 0x1000034c, 4) | ? | — | 2453 | 2919 | 466 |
| fVar16 | (register, 0x5040, 4) | ? | — | 689 | 2447 | 1758 |
| fVar16 | (register, 0x51a0, 4) | ? | — | 524 | 2447 | 1923 |
| fVar16 | (register, 0x51a0, 4) | ? | — | 2447 | 2448 | 1 |
| this | (register, 0x4000, 8) | ? | — | 652 | 2887 | 2235 |
| fVar18 | (register, 0x5000, 4) | ? | — | 587 | 637 | 50 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1529 | 2412 | 883 |
| fVar18 | (register, 0x5140, 4) | ? | — | 481 | 2412 | 1931 |
| fVar18 | (register, 0x5140, 4) | ? | — | 2412 | 2413 | 1 |
| fVar18 | (register, 0x5140, 4) | ? | — | 487 | 587 | 100 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 111 | 2562 | 2451 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| VehicleParams | cVehicleParams * | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar7 | (register, 0x4040, 4) | 0x58c230 | INT2FLOAT@0x58c230 |
| sVar3 | (register, 0x4010, 2) | 0x58c02c | CALL@0x58c038 |
| dVar13 | (register, 0x5020, 8) | 0x58c12c | CALLOTHER@0x58c12c |
| fVar14 | (unique, 0x100000cf, 4) | 0x58c178 | CAST@0x58c174 |
| fVar14 | (register, 0x5060, 4) | 0x58c170 | COPY@0x58c174 |
| fVar14 | (register, 0x5120, 4) | 0x58c248 | CALL@0x58c280 |
| fVar14 | (register, 0x5120, 4) | 0x58c1c4 | FLOAT_ADD@0x58c244, MULTIEQUAL@0x58c248 |
| uVar17 | (register, 0x5100, 8) | 0x58c190 | COPY@0x58c1b4, SUBPIECE@0x58c24c |
| fVar16 | (unique, 0x100000ae, 4) | 0x58c14c | FLOAT_ABS@0x58c14c, MULTIEQUAL@0x58c190 |
| fVar16 | (register, 0x51a0, 4) | 0x58c190 | FLOAT_ABS@0x58c1e4, FLOAT_LESSEQUAL@0x58c214 |
| fVar18 | (register, 0x5140, 4) | 0x58c064 | FLOAT_ADD@0x58c1c0 |

### SSA Def-Use Graph

Nodes: 59 | Edges: 159

## Decompiler AST

Nodes: 492 | Edges: 491

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58bfcc | — |
| block_1 | BlockNode | B1 | 0x58c010 | — |
| block_2 | BlockNode | B2 | 0x58c0c8 | — |
| block_3 | BlockNode | B3 | 0x58c02c | — |
| block_4 | BlockNode | B4 | 0x58c08c | — |
| block_5 | BlockNode | B5 | 0x58c0a8 | — |
| block_6 | BlockNode | B6 | 0x58c0c0 | — |
| block_7 | BlockNode | B7 | 0x58c044 | — |
| block_8 | BlockNode | B8 | 0x58c060 | — |
| block_9 | BlockNode | B9 | 0x58c064 | — |
| block_10 | BlockNode | B10 | 0x58c0e8 | — |
| block_11 | BlockNode | B11 | 0x58c128 | — |
| block_12 | BlockNode | B12 | 0x58c12c | — |
| block_13 | BlockNode | B13 | 0x58c17c | — |
| block_14 | BlockNode | B14 | 0x58c18c | — |
| block_15 | BlockNode | B15 | 0x58c134 | — |
| block_16 | BlockNode | B16 | 0x58c148 | — |
| block_17 | BlockNode | B17 | 0x58c14c | — |
| block_18 | BlockNode | B18 | 0x58c16c | — |
| block_19 | BlockNode | B19 | 0x58c170 | — |
| block_20 | BlockNode | B20 | 0x58c174 | — |
| block_21 | BlockNode | B21 | 0x58c178 | — |
| block_22 | BlockNode | B22 | 0x58c190 | — |
| block_23 | BlockNode | B23 | 0x58c1b4 | — |
| block_24 | BlockNode | B24 | 0x58c1c4 | — |
| block_25 | BlockNode | B25 | 0x58c1dc | — |
| block_26 | BlockNode | B26 | 0x58c20c | — |
| block_27 | BlockNode | B27 | 0x58c224 | — |
| block_28 | BlockNode | B28 | 0x58c218 | — |
| block_29 | BlockNode | B29 | 0x58c1f0 | — |
| block_30 | BlockNode | B30 | 0x58c230 | — |
| block_31 | BlockNode | B31 | 0x58c248 | — |
| block_32 | BlockNode | B32 | 0x58c068 | — |
| block_33 | BlockNode | B33 | 0x58c070 | — |
| block_34 | BlockNode | B34 | 0x58c0c8 | — |
| stmt_0 | StmtNode | call | 0x58bff8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x58bffc | 1 |
| expr_3 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x58bffc | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x58c008 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x58c00c | 4 |
| expr_9 | ExprNode | None (ram, 0x58c02c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x58c010 | 5 |
| expr_11 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x58c010 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x58c014 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 2) (ram, 0x588c94, 8), (unique, 0x4a500, 2) | — | — |
| stmt_16 | StmtNode | store | 0x58c024 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x58c024 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x58c028 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0xffff, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x58c028 | 11 |
| expr_23 | ExprNode | None (ram, 0x58c0c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x58c02c | 12 |
| expr_25 | ExprNode | (register, 0x4010, 2) (unique, 0x4a500, 2), (register, 0x4000, 2) | — | — |
| stmt_26 | StmtNode | load | 0x58c030 | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x58c030 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_30 | StmtNode | call | 0x58c038 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000168, 8), (unique, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x58c038 | 16 |
| expr_33 | ExprNode | (unique, 0x10000168, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x58c040 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x58c040 | 18 |
| expr_37 | ExprNode | None (ram, 0x58c08c, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | load | 0x58c044 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x58c044 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | load | 0x58c048 | 21 |
| expr_43 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x58c048 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x58c050 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (const, 0x41300000, 4) | — | — |
| stmt_48 | StmtNode | load | 0x58c054 | 24 |
| expr_49 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000036e, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x58c054 | 25 |
| expr_51 | ExprNode | (unique, 0x100001a8, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_52 | StmtNode | assignment | 0x58c054 | 26 |
| expr_53 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x58c054 | 27 |
| expr_55 | ExprNode | (unique, 0x10000270, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x58c054 | 28 |
| expr_57 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x58c054 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002e0, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x58c054 | 30 |
| expr_61 | ExprNode | (unique, 0x1000036e, 8) (unique, 0xbe00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x58c058 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x85, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x58c05c | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x58c060 | 33 |
| expr_67 | ExprNode | None (ram, 0x58c064, 1), (unique, 0x1000013c, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x58c060 | 34 |
| expr_69 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x58c060 | 35 |
| expr_71 | ExprNode | (unique, 0x1000013c, 1) (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x58c064 | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000114, 2), (const, 0x0, 2) | — | — |
| stmt_74 | StmtNode | branch | 0x58c064 | 37 |
| expr_75 | ExprNode | None (ram, 0x58c0e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x58c064 | 38 |
| expr_77 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (register, 0x5140, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x58c064 | 39 |
| expr_79 | ExprNode | (unique, 0x10000112, 2) (unique, 0x4a500, 2), (const, 0x3, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x58c064 | 40 |
| expr_81 | ExprNode | (unique, 0x10000114, 2) (unique, 0x10000112, 2), (const, 0x1, 2) | — | — |
| stmt_82 | StmtNode | load | 0x58c068 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x58c068 | 42 |
| expr_85 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x58c068 | 43 |
| expr_87 | ExprNode | (unique, 0x10000280, 8) (unique, 0x100001c0, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | assignment | 0x58c068 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000280, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x58c06c | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x58c06c | 46 |
| expr_93 | ExprNode | None (ram, 0x58c0c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | call | 0x58c078 | 47 |
| expr_95 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_96 | StmtNode | load | 0x58c07c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x58c07c | 49 |
| expr_99 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x58c07c | 50 |
| expr_101 | ExprNode | (unique, 0x10000290, 8) (unique, 0x100001d0, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_102 | StmtNode | assignment | 0x58c07c | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000290, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x58c080 | 52 |
| expr_105 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | store | 0x58c084 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x58c084 | 54 |
| expr_109 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x58c084 | 55 |
| expr_111 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x100001e0, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_112 | StmtNode | assignment | 0x58c084 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a0, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x58c088 | 57 |
| expr_115 | ExprNode | None (ram, 0x58c0c8, 1) | — | — |
| stmt_116 | StmtNode | load | 0x58c08c | 58 |
| expr_117 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x58c08c | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (unique, 0x10000358, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x58c08c | 60 |
| expr_121 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x58c08c | 61 |
| expr_123 | ExprNode | (unique, 0x10000358, 2) (unique, 0x4a500, 2) | — | — |
| stmt_124 | StmtNode | load | 0x58c094 | 62 |
| expr_125 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x58c094 | 63 |
| expr_127 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x58c098 | 64 |
| expr_129 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0xfff9, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x58c09c | 65 |
| expr_131 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x10, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x58c09c | 66 |
| expr_133 | ExprNode | (register, 0x4040, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x58c0a4 | 67 |
| expr_135 | ExprNode | (unique, 0x1d00, 1) (const, 0x90000, 4), (unique, 0x1000035a, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x58c0a4 | 68 |
| expr_137 | ExprNode | None (ram, 0x58c0c0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x58c0a4 | 69 |
| expr_139 | ExprNode | (unique, 0x1000035a, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x58c0b0 | 70 |
| expr_141 | ExprNode | (unique, 0x67500, 8) (unique, 0x10000123, 8), (const, 0x2, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x58c0b0 | 71 |
| expr_143 | ExprNode | (unique, 0x67600, 8) (unique, 0x24100, 8), (const, 0xf, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x58c0b0 | 72 |
| expr_145 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x58c0b0 | 73 |
| expr_147 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x58c0b0 | 74 |
| expr_149 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x58c0b0 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x58c0b0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000123, 8) (unique, 0x24100, 8), (const, 0xffff, 8) | — | — |
| stmt_154 | StmtNode | load | 0x58c0b4 | 77 |
| expr_155 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x58c0b4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000170, 8) (const, 0x0, 8), (const, 0xcb63f0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x58c0b4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x58c0b4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000366, 8) (unique, 0x1000035e, 8), (register, 0x4040, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x58c0b4 | 81 |
| expr_163 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x10000200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x58c0b4 | 82 |
| expr_165 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000366, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x58c0b8 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (unique, 0x4a500, 2) | — | — |
| stmt_168 | StmtNode | branch | 0x58c0bc | 84 |
| expr_169 | ExprNode | None (ram, 0x58c0c8, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | call | 0x58c0c0 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 2) (ram, 0x588c94, 8), (unique, 0x4a500, 2) | — | — |
| stmt_172 | StmtNode | store | 0x58c0c4 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x58c0c4 | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_176 | StmtNode | return | 0x58c0e4 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | return | 0x58c0e4 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x58c0e8 | 90 |
| expr_181 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x58c0e8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000218, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x58c0e8 | 92 |
| expr_185 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x58c0e8 | 93 |
| expr_187 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100002b0, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x58c0e8 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f0, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x58c0f0 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x85, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x58c0f4 | 96 |
| expr_193 | ExprNode | (register, 0x5060, 8) (const, 0xbfd3333333333333, 8) | — | — |
| stmt_194 | StmtNode | load | 0x58c0f8 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_196 | StmtNode | load | 0x58c0f8 | 98 |
| expr_197 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x58c0f8 | 99 |
| expr_199 | ExprNode | (unique, 0xef00, 8) (register, 0x4058, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x58c0f8 | 100 |
| expr_201 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4058, 8), (const, 0x14, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x58c104 | 101 |
| expr_203 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x58c108 | 102 |
| expr_205 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x58c108 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_208 | StmtNode | load | 0x58c10c | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x58c10c | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x58c118 | 106 |
| expr_213 | ExprNode | (register, 0x4058, 8) (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x58c11c | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x58c120 | 108 |
| expr_217 | ExprNode | (unique, 0x1a5e00, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x58c120 | 109 |
| expr_219 | ExprNode | (unique, 0x1a6000, 8) (unique, 0x10000160, 8), (unique, 0x1a5e00, 8), (const,... | — | — |
| stmt_220 | StmtNode | load | 0x58c120 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000376, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x58c120 | 111 |
| expr_223 | ExprNode | (unique, 0x10000160, 8) (const, 0x0, 8), (const, 0x84eb80, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x58c120 | 112 |
| expr_225 | ExprNode | (unique, 0x10000376, 8) (unique, 0x1a6000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x58c124 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x58c128 | 114 |
| expr_229 | ExprNode | (unique, 0x177900, 1) (register, 0x5020, 8), (const, 0xbfd3333333333333, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x58c128 | 115 |
| expr_231 | ExprNode | None (ram, 0x58c12c, 1), (unique, 0x177900, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x58c128 | 116 |
| expr_233 | ExprNode | (unique, 0x10000338, 8) (register, 0x5020, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x58c128 | 117 |
| expr_235 | ExprNode | (unique, 0x10000340, 8) (register, 0x5060, 8) | — | — |
| stmt_236 | StmtNode | call | 0x58c12c | 118 |
| expr_237 | ExprNode | (unique, 0x1000037e, 8) (const, 0xa9, 4), (register, 0x5020, 8), (const, 0x3f... | — | — |
| stmt_238 | StmtNode | assignment | 0x58c12c | 119 |
| expr_239 | ExprNode | (register, 0x5020, 8) (unique, 0x10000338, 8), (unique, 0x10000340, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x58c12c | 120 |
| expr_241 | ExprNode | (register, 0x5020, 8) (unique, 0x1000037e, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x58c130 | 121 |
| expr_243 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000aa, 2), (const, 0x0, 2) | — | — |
| stmt_244 | StmtNode | branch | 0x58c130 | 122 |
| expr_245 | ExprNode | None (ram, 0x58c17c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x58c130 | 123 |
| expr_247 | ExprNode | (unique, 0x100000a8, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x58c130 | 124 |
| expr_249 | ExprNode | (unique, 0x100000aa, 2) (unique, 0x100000a8, 2), (const, 0x1, 2) | — | — |
| stmt_250 | StmtNode | load | 0x58c134 | 125 |
| expr_251 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x58c134 | 126 |
| expr_253 | ExprNode | (unique, 0x10000240, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_254 | StmtNode | assignment | 0x58c134 | 127 |
| expr_255 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x58c134 | 128 |
| expr_257 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x58c134 | 129 |
| expr_259 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100002c0, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x58c134 | 130 |
| expr_261 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000300, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x58c134 | 131 |
| expr_263 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x10000386, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x58c134 | 132 |
| expr_265 | ExprNode | (unique, 0x10000386, 8) (unique, 0x10000328, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x58c134 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000038e, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x58c138 | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (unique, 0x100000ac, 2), (const, 0x0, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x58c138 | 135 |
| expr_271 | ExprNode | (unique, 0x100000ac, 2) (unique, 0x4a500, 2), (const, 0x40, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x58c144 | 136 |
| expr_273 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x58c148 | 137 |
| expr_275 | ExprNode | None (ram, 0x58c14c, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x58c148 | 138 |
| expr_277 | ExprNode | (unique, 0x10000348, 4) (register, 0x50a0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x58c148 | 139 |
| expr_279 | ExprNode | (unique, 0x1000034c, 4) (register, 0x5040, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x58c14c | 140 |
| expr_281 | ExprNode | (register, 0x5040, 4) (unique, 0x100000ae, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x58c14c | 141 |
| expr_283 | ExprNode | (unique, 0x100000ae, 4) (unique, 0x10000348, 4), (unique, 0x1000034c, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x58c154 | 142 |
| expr_285 | ExprNode | (unique, 0x5d00, 1) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x58c15c | 143 |
| expr_287 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x58c16c | 144 |
| expr_289 | ExprNode | None (ram, 0x58c170, 1), (unique, 0x10000143, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x58c16c | 145 |
| expr_291 | ExprNode | (register, 0x5060, 4) (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x58c16c | 146 |
| expr_293 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x58c16c | 147 |
| expr_295 | ExprNode | (unique, 0x10000143, 1) (register, 0x100, 1), (unique, 0x5d00, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x58c170 | 148 |
| expr_297 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x58c174 | 149 |
| expr_299 | ExprNode | None (ram, 0x58c178, 1), (unique, 0x10000146, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x58c174 | 150 |
| expr_301 | ExprNode | (register, 0x5100, 8) (unique, 0x10000396, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x58c174 | 151 |
| expr_303 | ExprNode | (unique, 0x10000134, 1) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x58c174 | 152 |
| expr_305 | ExprNode | (unique, 0x10000146, 1) (register, 0x100, 1), (unique, 0x10000134, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x58c174 | 153 |
| expr_307 | ExprNode | (unique, 0x10000350, 4) (register, 0x5060, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x58c174 | 154 |
| expr_309 | ExprNode | (unique, 0x10000354, 4) (register, 0x5040, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x58c174 | 155 |
| expr_311 | ExprNode | (unique, 0x10000396, 4) (unique, 0x100000cf, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x58c178 | 156 |
| expr_313 | ExprNode | None (ram, 0x58c190, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x58c178 | 157 |
| expr_315 | ExprNode | (unique, 0x100000cf, 4) (unique, 0x10000350, 4), (unique, 0x10000354, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x58c180 | 158 |
| expr_317 | ExprNode | (register, 0x5040, 4) (const, 0x80000000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x58c184 | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (unique, 0x100000d3, 2), (const, 0x0, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x58c184 | 160 |
| expr_321 | ExprNode | (unique, 0x100000d3, 2) (unique, 0x4a500, 2), (const, 0x40, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x58c188 | 161 |
| expr_323 | ExprNode | (register, 0x5100, 8) (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x58c18c | 162 |
| expr_325 | ExprNode | None (ram, 0x58c190, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x58c18c | 163 |
| expr_327 | ExprNode | (register, 0x51a0, 4) (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x58c190 | 164 |
| expr_329 | ExprNode | (register, 0x5100, 8) (register, 0x5100, 8), (register, 0x5100, 8), (register... | — | — |
| stmt_330 | StmtNode | assignment | 0x58c190 | 165 |
| expr_331 | ExprNode | (register, 0x51a0, 4) (unique, 0x100000ae, 4), (register, 0x5040, 4), (regist... | — | — |
| stmt_332 | StmtNode | assignment | 0x58c198 | 166 |
| expr_333 | ExprNode | (register, 0x40b0, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x58c1a4 | 167 |
| expr_335 | ExprNode | (register, 0x5180, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x58c1a8 | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x85, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x58c1ac | 169 |
| expr_339 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x58c1b0 | 170 |
| expr_341 | ExprNode | None (ram, 0x58c1c4, 1), (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x58c1b4 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 16) (register, 0x5008, 8), (register, 0x5000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x58c1b4 | 172 |
| expr_345 | ExprNode | (register, 0x5008, 8) (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x58c1b4 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 8) (register, 0x5100, 8) | — | — |
| stmt_348 | StmtNode | call | 0x58c1b8 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x58c1b8 | 175 |
| expr_351 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000039a, 16) | — | — |
| stmt_352 | StmtNode | assignment | 0x58c1b8 | 176 |
| expr_353 | ExprNode | (unique, 0x1000039a, 16) (register, 0x5000, 16) | — | — |
| stmt_354 | StmtNode | assignment | 0x58c1c0 | 177 |
| expr_355 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x58c1c0 | 178 |
| expr_357 | ExprNode | (register, 0x5120, 4) (register, 0x5140, 4), (unique, 0x176400, 4) | — | — |
| stmt_358 | StmtNode | load | 0x58c1c4 | 179 |
| expr_359 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x58c1c4 | 180 |
| expr_361 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x58c1c4 | 181 |
| expr_363 | ExprNode | (unique, 0x10000258, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x58c1c4 | 182 |
| expr_365 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x58c1c4 | 183 |
| expr_367 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002d0, 8), (const, 0x5a, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x58c1c8 | 184 |
| expr_369 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000150, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_370 | StmtNode | load | 0x58c1c8 | 185 |
| expr_371 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x100003aa, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x58c1c8 | 186 |
| expr_373 | ExprNode | (unique, 0x10000150, 8) (const, 0x0, 8), (const, 0x84c500, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x58c1c8 | 187 |
| expr_375 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x1a5b00, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x58c1cc | 188 |
| expr_377 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000158, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_378 | StmtNode | load | 0x58c1cc | 189 |
| expr_379 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x100003b2, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x58c1cc | 190 |
| expr_381 | ExprNode | (unique, 0x10000158, 8) (const, 0x0, 8), (const, 0x84c508, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x58c1cc | 191 |
| expr_383 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x1a5b00, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x58c1d0 | 192 |
| expr_385 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x58c1d8 | 193 |
| expr_387 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100003ba, 1), (const, 0x8, 1) | — | — |
| stmt_388 | StmtNode | branch | 0x58c1d8 | 194 |
| expr_389 | ExprNode | None (ram, 0x58c248, 1), (unique, 0x1d00, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x58c1d8 | 195 |
| expr_391 | ExprNode | (unique, 0x100003ba, 1) (unique, 0x4a100, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x58c1e4 | 196 |
| expr_393 | ExprNode | (register, 0x5020, 4) (register, 0x51a0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x58c1e8 | 197 |
| expr_395 | ExprNode | (register, 0x100, 1) (const, 0x3a83126f, 4), (register, 0x5020, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x58c1ec | 198 |
| expr_397 | ExprNode | None (ram, 0x58c20c, 1), (register, 0x100, 1) | — | — |
| stmt_398 | StmtNode | call | 0x58c1f4 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 2) (ram, 0x32d1e0, 8), (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x58c1f8 | 200 |
| expr_401 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_402 | StmtNode | call | 0x58c200 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 2) (ram, 0x31a550, 8), (register, 0x4000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x58c204 | 202 |
| expr_405 | ExprNode | (unique, 0x9f00, 4) (register, 0x4000, 2) | — | — |
| stmt_406 | StmtNode | assignment | 0x58c204 | 203 |
| expr_407 | ExprNode | (unique, 0x78100, 4) (unique, 0x7cb00, 4), (unique, 0x9f00, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x58c208 | 204 |
| expr_409 | ExprNode | None (ram, 0x58c230, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x58c214 | 205 |
| expr_411 | ExprNode | (unique, 0x2b00, 1) (register, 0x51a0, 4), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x58c214 | 206 |
| expr_413 | ExprNode | None (ram, 0x58c224, 1), (unique, 0x2b00, 1) | — | — |
| stmt_414 | StmtNode | call | 0x58c218 | 207 |
| expr_415 | ExprNode | (register, 0x4000, 2) (ram, 0x32d1e0, 8), (register, 0x4000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x58c21c | 208 |
| expr_417 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_418 | StmtNode | branch | 0x58c220 | 209 |
| expr_419 | ExprNode | None (ram, 0x58c230, 1) | — | — |
| stmt_420 | StmtNode | call | 0x58c224 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 2) (ram, 0x31a550, 8), (register, 0x4000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x58c22c | 211 |
| expr_423 | ExprNode | (unique, 0x9f00, 4) (register, 0x4000, 2) | — | — |
| stmt_424 | StmtNode | assignment | 0x58c22c | 212 |
| expr_425 | ExprNode | (unique, 0x10000102, 4) (unique, 0x9f00, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x58c230 | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x58c230 | 214 |
| expr_429 | ExprNode | (register, 0x4040, 4) (unique, 0x78100, 4), (unique, 0x7cb00, 4), (unique, 0x... | — | — |
| stmt_430 | StmtNode | assignment | 0x58c23c | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x58c244 | 216 |
| expr_433 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x58c244 | 217 |
| expr_435 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_436 | StmtNode | load | 0x58c248 | 218 |
| expr_437 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x58c248 | 219 |
| expr_439 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x58c248 | 220 |
| expr_441 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x58c24c | 221 |
| expr_443 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x5160, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x58c24c | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (unique, 0x176400, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x58c24c | 223 |
| expr_447 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 8), (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x58c270 | 224 |
| expr_449 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5180, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x58c270 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_452 | StmtNode | call | 0x58c280 | 226 |
| expr_453 | ExprNode | None (ram, 0x595bfc, 8), (register, 0x4000, 8), (const, 0x1, 2), (unique, 0x4... | — | — |
| stmt_454 | StmtNode | return | 0x58c280 | 227 |
| expr_455 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58bff8 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 1 | 0x58bffc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x58bffc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 3 | 0x58c008 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 4 | 0x58c00c | if ((register, 0x108, 1)) goto (ram, 0x58c02c, 1) |  | (ram, 0x58c02c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x58c010 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x58c010 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 7 | 0x58c014 | (register, 0x4000, 2) = (ram, 0x588c94, 8)((unique, 0x4a500, 2)) | (register, 0x4000, 2) | (ram, 0x588c94, 8), (unique, 0x4a500, 2) | inferred |
| 8 | 0x58c024 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 9 | 0x58c024 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 10 | 0x58c028 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0xffff, 2) | inferred |
| 11 | 0x58c028 | if ((unique, 0x31500, 1)) goto (ram, 0x58c0c8, 1) |  | (ram, 0x58c0c8, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x58c02c | (register, 0x4010, 2) = phi((unique, 0x4a500, 2), (register, 0x4000, 2)) | (register, 0x4010, 2) | (unique, 0x4a500, 2), (register, 0x4000, 2) | inferred |
| 13 | 0x58c030 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x58c030 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 15 | 0x58c038 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000168, 8), (unique, 0x4a500, 2), (register, 0x4010, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000168, 8), (unique, 0x4a500, 2), ... | inferred |
| 16 | 0x58c038 | (unique, 0x10000168, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000168, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 17 | 0x58c040 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 18 | 0x58c040 | if ((unique, 0x31500, 1)) goto (ram, 0x58c08c, 1) |  | (ram, 0x58c08c, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x58c044 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x58c044 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 21 | 0x58c048 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 22 | 0x58c048 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 23 | 0x58c050 | (register, 0x5020, 4) = copy((const, 0x41300000, 4)) | (register, 0x5020, 4) | (const, 0x41300000, 4) | inferred |
| 24 | 0x58c054 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000036e, 8) | exact |
| 25 | 0x58c054 | (unique, 0x100001a8, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100001a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 26 | 0x58c054 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 27 | 0x58c054 | (unique, 0x10000270, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 28 | 0x58c054 | (unique, 0x100002e0, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 29 | 0x58c054 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002e0, 8), (const, 0x18, 8) | inferred |
| 30 | 0x58c054 | (unique, 0x1000036e, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000036e, 8) | (unique, 0xbe00, 8) | inferred |
| 31 | 0x58c058 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x85, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x85, 2) | inferred |
| 32 | 0x58c05c | (register, 0x4048, 8) = int_zext((register, 0x108, 1)) | (register, 0x4048, 8) | (register, 0x108, 1) | inferred |
| 33 | 0x58c060 | if ((unique, 0x1000013c, 1)) goto (ram, 0x58c064, 1) |  | (ram, 0x58c064, 1), (unique, 0x1000013c, 1) | inferred |
| 34 | 0x58c060 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x58c060 | (unique, 0x1000013c, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x1000013c, 1) | (register, 0x108, 1) | inferred |
| 36 | 0x58c064 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000114, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000114, 2), (const, 0x0, 2) | inferred |
| 37 | 0x58c064 | if ((unique, 0x30c00, 1)) goto (ram, 0x58c0e8, 1) |  | (ram, 0x58c0e8, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x58c064 | (register, 0x5140, 4) = phi((register, 0x5020, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (register, 0x5140, 4) | inferred |
| 39 | 0x58c064 | (unique, 0x10000112, 2) = int_right((unique, 0x4a500, 2), (const, 0x3, 4)) | (unique, 0x10000112, 2) | (unique, 0x4a500, 2), (const, 0x3, 4) | inferred |
| 40 | 0x58c064 | (unique, 0x10000114, 2) = int_and((unique, 0x10000112, 2), (const, 0x1, 2)) | (unique, 0x10000114, 2) | (unique, 0x10000112, 2), (const, 0x1, 2) | inferred |
| 41 | 0x58c068 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x58c068 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 43 | 0x58c068 | (unique, 0x10000280, 8) = ptradd((unique, 0x100001c0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000280, 8) | (unique, 0x100001c0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 44 | 0x58c068 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000280, 8), (const, 0x8, 8) | inferred |
| 45 | 0x58c06c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x58c06c | if ((unique, 0x31600, 1)) goto (ram, 0x58c0c8, 1) |  | (ram, 0x58c0c8, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x58c078 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 48 | 0x58c07c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x58c07c | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 50 | 0x58c07c | (unique, 0x10000290, 8) = ptradd((unique, 0x100001d0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000290, 8) | (unique, 0x100001d0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 51 | 0x58c07c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000290, 8), (const, 0x8, 8) | inferred |
| 52 | 0x58c080 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x58c084 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 54 | 0x58c084 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 55 | 0x58c084 | (unique, 0x100002a0, 8) = ptradd((unique, 0x100001e0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002a0, 8) | (unique, 0x100001e0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 56 | 0x58c084 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a0, 8), (const, 0x8, 8) | inferred |
| 57 | 0x58c088 | branch((ram, 0x58c0c8, 1)) |  | (ram, 0x58c0c8, 1) | inferred |
| 58 | 0x58c08c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 59 | 0x58c08c | (register, 0x4040, 8) = int_zext((unique, 0x10000358, 2)) | (register, 0x4040, 8) | (unique, 0x10000358, 2) | inferred |
| 60 | 0x58c08c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 61 | 0x58c08c | (unique, 0x10000358, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000358, 2) | (unique, 0x4a500, 2) | inferred |
| 62 | 0x58c094 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 63 | 0x58c094 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 64 | 0x58c098 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0xfff9, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0xfff9, 8) | exact |
| 65 | 0x58c09c | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 66 | 0x58c09c | (register, 0x4040, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 67 | 0x58c0a4 | (unique, 0x1d00, 1) = int_less((const, 0x90000, 4), (unique, 0x1000035a, 4)) | (unique, 0x1d00, 1) | (const, 0x90000, 4), (unique, 0x1000035a, 4) | inferred |
| 68 | 0x58c0a4 | if ((unique, 0x1d00, 1)) goto (ram, 0x58c0c0, 1) |  | (ram, 0x58c0c0, 1), (unique, 0x1d00, 1) | inferred |
| 69 | 0x58c0a4 | (unique, 0x1000035a, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x1000035a, 4) | (unique, 0x4fd00, 4) | inferred |
| 70 | 0x58c0b0 | (unique, 0x67500, 8) = int_left((unique, 0x10000123, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (unique, 0x10000123, 8), (const, 0x2, 8) | inferred |
| 71 | 0x58c0b0 | (unique, 0x67600, 8) = int_right((unique, 0x24100, 8), (const, 0xf, 8)) | (unique, 0x67600, 8) | (unique, 0x24100, 8), (const, 0xf, 8) | inferred |
| 72 | 0x58c0b0 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 73 | 0x58c0b0 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 74 | 0x58c0b0 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8) | inferred |
| 75 | 0x58c0b0 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 76 | 0x58c0b0 | (unique, 0x10000123, 8) = int_and((unique, 0x24100, 8), (const, 0xffff, 8)) | (unique, 0x10000123, 8) | (unique, 0x24100, 8), (const, 0xffff, 8) | inferred |
| 77 | 0x58c0b4 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 78 | 0x58c0b4 | (unique, 0x10000170, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x10000170, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 79 | 0x58c0b4 | (unique, 0x10000200, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 80 | 0x58c0b4 | (unique, 0x10000366, 8) = (unique, 0x1000035e, 8) + (register, 0x4040, 8) | (unique, 0x10000366, 8) | (unique, 0x1000035e, 8), (register, 0x4040, 8) | exact |
| 81 | 0x58c0b4 | (unique, 0x1000035e, 8) = cast((unique, 0x10000200, 8)) | (unique, 0x1000035e, 8) | (unique, 0x10000200, 8) | inferred |
| 82 | 0x58c0b4 | (unique, 0xe300, 8) = cast((unique, 0x10000366, 8)) | (unique, 0xe300, 8) | (unique, 0x10000366, 8) | inferred |
| 83 | 0x58c0b8 | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4a500, 2) | inferred |
| 84 | 0x58c0bc | if ((register, 0x108, 1)) goto (ram, 0x58c0c8, 1) |  | (ram, 0x58c0c8, 1), (register, 0x108, 1) | inferred |
| 85 | 0x58c0c0 | (register, 0x4000, 2) = (ram, 0x588c94, 8)((unique, 0x4a500, 2)) | (register, 0x4000, 2) | (ram, 0x588c94, 8), (unique, 0x4a500, 2) | inferred |
| 86 | 0x58c0c4 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 87 | 0x58c0c4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 88 | 0x58c0e4 | return  |  | (const, 0x0, 8) | inferred |
| 89 | 0x58c0e4 | return  |  | (const, 0x0, 8) | inferred |
| 90 | 0x58c0e8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x58c0e8 | (unique, 0x10000218, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 92 | 0x58c0e8 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 93 | 0x58c0e8 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 94 | 0x58c0e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f0, 8), (const, 0x18, 8) | inferred |
| 95 | 0x58c0f0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x85, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x85, 2) | inferred |
| 96 | 0x58c0f4 | (register, 0x5060, 8) = copy((const, 0xbfd3333333333333, 8)) | (register, 0x5060, 8) | (const, 0xbfd3333333333333, 8) | inferred |
| 97 | 0x58c0f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 98 | 0x58c0f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 99 | 0x58c0f8 | (unique, 0xef00, 8) = ptrsub((register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 100 | 0x58c0f8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4058, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4058, 8), (const, 0x14, 8) | inferred |
| 101 | 0x58c104 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 102 | 0x58c108 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 103 | 0x58c108 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 104 | 0x58c10c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x58c10c | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 106 | 0x58c118 | (register, 0x4058, 8) = int_zext((register, 0x108, 1)) | (register, 0x4058, 8) | (register, 0x108, 1) | inferred |
| 107 | 0x58c11c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x58c120 | (unique, 0x1a5e00, 8) = int_mult((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x1a5e00, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 109 | 0x58c120 | (unique, 0x1a6000, 8) = ptradd((unique, 0x10000160, 8), (unique, 0x1a5e00, 8), (const, 0x1, 8)) | (unique, 0x1a6000, 8) | (unique, 0x10000160, 8), (unique, 0x1a5e00, 8), (const, 0x1, 8) | inferred |
| 110 | 0x58c120 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000376, 8) | exact |
| 111 | 0x58c120 | (unique, 0x10000160, 8) = ptrsub((const, 0x0, 8), (const, 0x84eb80, 8)) | (unique, 0x10000160, 8) | (const, 0x0, 8), (const, 0x84eb80, 8) | inferred |
| 112 | 0x58c120 | (unique, 0x10000376, 8) = cast((unique, 0x1a6000, 8)) | (unique, 0x10000376, 8) | (unique, 0x1a6000, 8) | inferred |
| 113 | 0x58c124 | (register, 0x5020, 8) = float2float((register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5020, 4) | inferred |
| 114 | 0x58c128 | (unique, 0x177900, 1) = float_lessequal((register, 0x5020, 8), (const, 0xbfd3333333333333, 8)) | (unique, 0x177900, 1) | (register, 0x5020, 8), (const, 0xbfd3333333333333, 8) | inferred |
| 115 | 0x58c128 | if ((unique, 0x177900, 1)) goto (ram, 0x58c12c, 1) |  | (ram, 0x58c12c, 1), (unique, 0x177900, 1) | inferred |
| 116 | 0x58c128 | (unique, 0x10000338, 8) = copy((register, 0x5020, 8)) | (unique, 0x10000338, 8) | (register, 0x5020, 8) | inferred |
| 117 | 0x58c128 | (unique, 0x10000340, 8) = copy((register, 0x5060, 8)) | (unique, 0x10000340, 8) | (register, 0x5060, 8) | inferred |
| 118 | 0x58c12c | (unique, 0x1000037e, 8) = (const, 0xa9, 4)((register, 0x5020, 8), (const, 0x3fd3333333333333, 8)) | (unique, 0x1000037e, 8) | (const, 0xa9, 4), (register, 0x5020, 8), (const, 0x3fd3333333333333... | inferred |
| 119 | 0x58c12c | (register, 0x5020, 8) = phi((unique, 0x10000338, 8), (unique, 0x10000340, 8)) | (register, 0x5020, 8) | (unique, 0x10000338, 8), (unique, 0x10000340, 8) | inferred |
| 120 | 0x58c12c | (register, 0x5020, 8) = cast((unique, 0x1000037e, 8)) | (register, 0x5020, 8) | (unique, 0x1000037e, 8) | inferred |
| 121 | 0x58c130 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000aa, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000aa, 2), (const, 0x0, 2) | inferred |
| 122 | 0x58c130 | if ((unique, 0x30c00, 1)) goto (ram, 0x58c17c, 1) |  | (ram, 0x58c17c, 1), (unique, 0x30c00, 1) | inferred |
| 123 | 0x58c130 | (unique, 0x100000a8, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x100000a8, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 124 | 0x58c130 | (unique, 0x100000aa, 2) = int_and((unique, 0x100000a8, 2), (const, 0x1, 2)) | (unique, 0x100000aa, 2) | (unique, 0x100000a8, 2), (const, 0x1, 2) | inferred |
| 125 | 0x58c134 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x58c134 | (unique, 0x10000240, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000240, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 127 | 0x58c134 | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 128 | 0x58c134 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 129 | 0x58c134 | (unique, 0x10000300, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 130 | 0x58c134 | (unique, 0x10000328, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 131 | 0x58c134 | (unique, 0x1000038e, 8) = (unique, 0x10000386, 8) + (const, 0x4, 8) | (unique, 0x1000038e, 8) | (unique, 0x10000386, 8), (const, 0x4, 8) | exact |
| 132 | 0x58c134 | (unique, 0x10000386, 8) = cast((unique, 0x10000328, 8)) | (unique, 0x10000386, 8) | (unique, 0x10000328, 8) | inferred |
| 133 | 0x58c134 | (unique, 0xc000, 8) = cast((unique, 0x1000038e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038e, 8) | inferred |
| 134 | 0x58c138 | (register, 0x108, 1) = int_notequal((unique, 0x100000ac, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x100000ac, 2), (const, 0x0, 2) | inferred |
| 135 | 0x58c138 | (unique, 0x100000ac, 2) = int_and((unique, 0x4a500, 2), (const, 0x40, 2)) | (unique, 0x100000ac, 2) | (unique, 0x4a500, 2), (const, 0x40, 2) | inferred |
| 136 | 0x58c144 | (register, 0x50a0, 4) = float_neg((register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4) | inferred |
| 137 | 0x58c148 | if ((register, 0x108, 1)) goto (ram, 0x58c14c, 1) |  | (ram, 0x58c14c, 1), (register, 0x108, 1) | inferred |
| 138 | 0x58c148 | (unique, 0x10000348, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000348, 4) | (register, 0x50a0, 4) | inferred |
| 139 | 0x58c148 | (unique, 0x1000034c, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000034c, 4) | (register, 0x5040, 4) | inferred |
| 140 | 0x58c14c | (register, 0x5040, 4) = float_abs((unique, 0x100000ae, 4)) | (register, 0x5040, 4) | (unique, 0x100000ae, 4) | inferred |
| 141 | 0x58c14c | (unique, 0x100000ae, 4) = phi((unique, 0x10000348, 4), (unique, 0x1000034c, 4)) | (unique, 0x100000ae, 4) | (unique, 0x10000348, 4), (unique, 0x1000034c, 4) | inferred |
| 142 | 0x58c154 | (unique, 0x5d00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5040, 4)) | (unique, 0x5d00, 1) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 143 | 0x58c15c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 144 | 0x58c16c | if ((unique, 0x10000143, 1)) goto (ram, 0x58c170, 1) |  | (ram, 0x58c170, 1), (unique, 0x10000143, 1) | inferred |
| 145 | 0x58c16c | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 146 | 0x58c16c | (register, 0x5060, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4) | inferred |
| 147 | 0x58c16c | (unique, 0x10000143, 1) = bool_or((register, 0x100, 1), (unique, 0x5d00, 1)) | (unique, 0x10000143, 1) | (register, 0x100, 1), (unique, 0x5d00, 1) | inferred |
| 148 | 0x58c170 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 149 | 0x58c174 | if ((unique, 0x10000146, 1)) goto (ram, 0x58c178, 1) |  | (ram, 0x58c178, 1), (unique, 0x10000146, 1) | inferred |
| 150 | 0x58c174 | (register, 0x5100, 8) = int_zext((unique, 0x10000396, 4)) | (register, 0x5100, 8) | (unique, 0x10000396, 4) | inferred |
| 151 | 0x58c174 | (unique, 0x10000134, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x10000134, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 152 | 0x58c174 | (unique, 0x10000146, 1) = bool_and((register, 0x100, 1), (unique, 0x10000134, 1)) | (unique, 0x10000146, 1) | (register, 0x100, 1), (unique, 0x10000134, 1) | inferred |
| 153 | 0x58c174 | (unique, 0x10000350, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000350, 4) | (register, 0x5060, 4) | inferred |
| 154 | 0x58c174 | (unique, 0x10000354, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000354, 4) | (register, 0x5040, 4) | inferred |
| 155 | 0x58c174 | (unique, 0x10000396, 4) = cast((unique, 0x100000cf, 4)) | (unique, 0x10000396, 4) | (unique, 0x100000cf, 4) | inferred |
| 156 | 0x58c178 | branch((ram, 0x58c190, 1)) |  | (ram, 0x58c190, 1) | inferred |
| 157 | 0x58c178 | (unique, 0x100000cf, 4) = phi((unique, 0x10000350, 4), (unique, 0x10000354, 4)) | (unique, 0x100000cf, 4) | (unique, 0x10000350, 4), (unique, 0x10000354, 4) | inferred |
| 158 | 0x58c180 | (register, 0x5040, 4) = copy((const, 0x80000000, 4)) | (register, 0x5040, 4) | (const, 0x80000000, 4) | inferred |
| 159 | 0x58c184 | (register, 0x108, 1) = int_notequal((unique, 0x100000d3, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x100000d3, 2), (const, 0x0, 2) | inferred |
| 160 | 0x58c184 | (unique, 0x100000d3, 2) = int_and((unique, 0x4a500, 2), (const, 0x40, 2)) | (unique, 0x100000d3, 2) | (unique, 0x4a500, 2), (const, 0x40, 2) | inferred |
| 161 | 0x58c188 | (register, 0x5100, 8) = copy((const, 0x0, 8)) | (register, 0x5100, 8) | (const, 0x0, 8) | inferred |
| 162 | 0x58c18c | if ((register, 0x108, 1)) goto (ram, 0x58c190, 1) |  | (ram, 0x58c190, 1), (register, 0x108, 1) | inferred |
| 163 | 0x58c18c | (register, 0x51a0, 4) = copy((const, 0x0, 4)) | (register, 0x51a0, 4) | (const, 0x0, 4) | inferred |
| 164 | 0x58c190 | (register, 0x5100, 8) = phi((register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8)) | (register, 0x5100, 8) | (register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8) | inferred |
| 165 | 0x58c190 | (register, 0x51a0, 4) = phi((unique, 0x100000ae, 4), (register, 0x5040, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (unique, 0x100000ae, 4), (register, 0x5040, 4), (register, 0x51a0, 4) | inferred |
| 166 | 0x58c198 | (register, 0x40b0, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (register, 0x40b0, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 167 | 0x58c1a4 | (register, 0x5180, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5180, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 168 | 0x58c1a8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x85, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x85, 2) | inferred |
| 169 | 0x58c1ac | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 170 | 0x58c1b0 | if ((register, 0x108, 1)) goto (ram, 0x58c1c4, 1) |  | (ram, 0x58c1c4, 1), (register, 0x108, 1) | inferred |
| 171 | 0x58c1b4 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 172 | 0x58c1b4 | (register, 0x5008, 8) = copy((const, 0x0, 8)) | (register, 0x5008, 8) | (const, 0x0, 8) | inferred |
| 173 | 0x58c1b4 | (register, 0x5000, 8) = copy((register, 0x5100, 8)) | (register, 0x5000, 8) | (register, 0x5100, 8) | inferred |
| 174 | 0x58c1b8 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 175 | 0x58c1b8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000039a, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000039a, 16) | inferred |
| 176 | 0x58c1b8 | (unique, 0x1000039a, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000039a, 16) | (register, 0x5000, 16) | inferred |
| 177 | 0x58c1c0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 178 | 0x58c1c0 | (register, 0x5120, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 179 | 0x58c1c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 180 | 0x58c1c4 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 181 | 0x58c1c4 | (unique, 0x10000258, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 182 | 0x58c1c4 | (unique, 0x100002d0, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 183 | 0x58c1c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d0, 8), (const, 0x5a, 8) | inferred |
| 184 | 0x58c1c8 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000150, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000150, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 185 | 0x58c1c8 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x100003aa, 8) | exact |
| 186 | 0x58c1c8 | (unique, 0x10000150, 8) = ptrsub((const, 0x0, 8), (const, 0x84c500, 8)) | (unique, 0x10000150, 8) | (const, 0x0, 8), (const, 0x84c500, 8) | inferred |
| 187 | 0x58c1c8 | (unique, 0x100003aa, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x100003aa, 8) | (unique, 0x1a5b00, 8) | inferred |
| 188 | 0x58c1cc | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000158, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000158, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 189 | 0x58c1cc | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x100003b2, 8) | exact |
| 190 | 0x58c1cc | (unique, 0x10000158, 8) = ptrsub((const, 0x0, 8), (const, 0x84c508, 8)) | (unique, 0x10000158, 8) | (const, 0x0, 8), (const, 0x84c508, 8) | inferred |
| 191 | 0x58c1cc | (unique, 0x100003b2, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x100003b2, 8) | (unique, 0x1a5b00, 8) | inferred |
| 192 | 0x58c1d0 | (register, 0x5180, 4) = float2float((register, 0x5180, 8)) | (register, 0x5180, 4) | (register, 0x5180, 8) | inferred |
| 193 | 0x58c1d8 | (unique, 0x1d00, 1) = int_less((unique, 0x100003ba, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x100003ba, 1), (const, 0x8, 1) | inferred |
| 194 | 0x58c1d8 | if ((unique, 0x1d00, 1)) goto (ram, 0x58c248, 1) |  | (ram, 0x58c248, 1), (unique, 0x1d00, 1) | inferred |
| 195 | 0x58c1d8 | (unique, 0x100003ba, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003ba, 1) | (unique, 0x4a100, 1) | inferred |
| 196 | 0x58c1e4 | (register, 0x5020, 4) = float_abs((register, 0x51a0, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4) | inferred |
| 197 | 0x58c1e8 | (register, 0x100, 1) = float_lessequal((const, 0x3a83126f, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3a83126f, 4), (register, 0x5020, 4) | inferred |
| 198 | 0x58c1ec | if ((register, 0x100, 1)) goto (ram, 0x58c20c, 1) |  | (ram, 0x58c20c, 1), (register, 0x100, 1) | inferred |
| 199 | 0x58c1f4 | (register, 0x4000, 2) = (ram, 0x32d1e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32d1e0, 8), (register, 0x4000, 8) | inferred |
| 200 | 0x58c1f8 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 201 | 0x58c200 | (register, 0x4000, 2) = (ram, 0x31a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31a550, 8), (register, 0x4000, 8) | inferred |
| 202 | 0x58c204 | (unique, 0x9f00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x9f00, 4) | (register, 0x4000, 2) | inferred |
| 203 | 0x58c204 | (unique, 0x78100, 4) = (unique, 0x7cb00, 4) - (unique, 0x9f00, 4) | (unique, 0x78100, 4) | (unique, 0x7cb00, 4), (unique, 0x9f00, 4) | exact |
| 204 | 0x58c208 | branch((ram, 0x58c230, 1)) |  | (ram, 0x58c230, 1) | inferred |
| 205 | 0x58c214 | (unique, 0x2b00, 1) = float_lessequal((register, 0x51a0, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x51a0, 4), (const, 0x0, 4) | inferred |
| 206 | 0x58c214 | if ((unique, 0x2b00, 1)) goto (ram, 0x58c224, 1) |  | (ram, 0x58c224, 1), (unique, 0x2b00, 1) | inferred |
| 207 | 0x58c218 | (register, 0x4000, 2) = (ram, 0x32d1e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32d1e0, 8), (register, 0x4000, 8) | inferred |
| 208 | 0x58c21c | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 209 | 0x58c220 | branch((ram, 0x58c230, 1)) |  | (ram, 0x58c230, 1) | inferred |
| 210 | 0x58c224 | (register, 0x4000, 2) = (ram, 0x31a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31a550, 8), (register, 0x4000, 8) | inferred |
| 211 | 0x58c22c | (unique, 0x9f00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x9f00, 4) | (register, 0x4000, 2) | inferred |
| 212 | 0x58c22c | (unique, 0x10000102, 4) = int_2comp((unique, 0x9f00, 4)) | (unique, 0x10000102, 4) | (unique, 0x9f00, 4) | inferred |
| 213 | 0x58c230 | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 214 | 0x58c230 | (register, 0x4040, 4) = phi((unique, 0x78100, 4), (unique, 0x7cb00, 4), (unique, 0x10000102, 4)) | (register, 0x4040, 4) | (unique, 0x78100, 4), (unique, 0x7cb00, 4), (unique, 0x10000102, 4) | inferred |
| 215 | 0x58c23c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 216 | 0x58c244 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 217 | 0x58c244 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 218 | 0x58c248 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 219 | 0x58c248 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 220 | 0x58c248 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 221 | 0x58c24c | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5160, 4) | inferred |
| 222 | 0x58c24c | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 223 | 0x58c24c | (register, 0x5100, 4) = subpiece((register, 0x5100, 8), (const, 0x0, 4)) | (register, 0x5100, 4) | (register, 0x5100, 8), (const, 0x0, 4) | inferred |
| 224 | 0x58c270 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 225 | 0x58c270 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 226 | 0x58c280 | (ram, 0x595bfc, 8)((register, 0x4000, 8), (const, 0x1, 2), (unique, 0x4a500, 2), (const, 0x0, 2), (register, 0x5000, 4), (register, 0x5120, 4)) |  | (ram, 0x595bfc, 8), (register, 0x4000, 8), (const, 0x1, 2), (unique... | inferred |
| 227 | 0x58c280 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x58bfcc\n0x58c00c"]
    BB1["Block 1\n0x58c010\n0x58c028"]
    BB2["Block 2\n0x58c0c8\n0x58c0e4"]
    BB3["Block 3\n0x58c02c\n0x58c040"]
    BB4["Block 4\n0x58c08c\n0x58c0a4"]
    BB5["Block 5\n0x58c0a8\n0x58c0bc"]
    BB6["Block 6\n0x58c0c0\n0x58c0c4"]
    BB7["Block 7\n0x58c044\n0x58c060"]
    BB8["Block 8\n0x58c060\n0x58c060"]
    BB9["Block 9\n0x58c064\n0x58c064"]
    BB10["Block 10\n0x58c0e8\n0x58c128"]
    BB11["Block 11\n0x58c128\n0x58c128"]
    BB12["Block 12\n0x58c12c\n0x58c130"]
    BB13["Block 13\n0x58c17c\n0x58c18c"]
    BB14["Block 14\n0x58c18c\n0x58c18c"]
    BB15["Block 15\n0x58c134\n0x58c148"]
    BB16["Block 16\n0x58c148\n0x58c148"]
    BB17["Block 17\n0x58c14c\n0x58c16c"]
    BB18["Block 18\n0x58c16c\n0x58c16c"]
    BB19["Block 19\n0x58c170\n0x58c174"]
    BB20["Block 20\n0x58c174\n0x58c174"]
    BB21["Block 21\n0x58c178\n0x58c178"]
    BB22["Block 22\n0x58c190\n0x58c1b0"]
    BB23["Block 23\n0x58c1b4\n0x58c1c0"]
    BB24["Block 24\n0x58c1c4\n0x58c1d8"]
    BB25["Block 25\n0x58c1dc\n0x58c1ec"]
    BB26["Block 26\n0x58c20c\n0x58c214"]
    BB27["Block 27\n0x58c224\n0x58c22c"]
    BB28["Block 28\n0x58c218\n0x58c220"]
    BB29["Block 29\n0x58c1f0\n0x58c208"]
    BB30["Block 30\n0x58c230\n0x58c244"]
    BB31["Block 31\n0x58c248\n0x58c280"]
    BB32["Block 32\n0x58c068\n0x58c06c"]
    BB33["Block 33\n0x58c070\n0x58c088"]
    BB34["Block 34\n0x58c0c8\n0x58c0e4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB34
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB34
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB34
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB32
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB22
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58bfcc | 0x58c00c | 0 | 2 |
| 1 | 0x58c010 | 0x58c028 | 1 | 2 |
| 2 | 0x58c0c8 | 0x58c0e4 | 1 | 0 |
| 3 | 0x58c02c | 0x58c040 | 2 | 2 |
| 4 | 0x58c08c | 0x58c0a4 | 1 | 2 |
| 5 | 0x58c0a8 | 0x58c0bc | 1 | 2 |
| 6 | 0x58c0c0 | 0x58c0c4 | 2 | 1 |
| 7 | 0x58c044 | 0x58c060 | 1 | 2 |
| 8 | 0x58c060 | 0x58c060 | 1 | 1 |
| 9 | 0x58c064 | 0x58c064 | 2 | 2 |
| 10 | 0x58c0e8 | 0x58c128 | 1 | 2 |
| 11 | 0x58c128 | 0x58c128 | 1 | 1 |
| 12 | 0x58c12c | 0x58c130 | 2 | 2 |
| 13 | 0x58c17c | 0x58c18c | 1 | 2 |
| 14 | 0x58c18c | 0x58c18c | 1 | 1 |
| 15 | 0x58c134 | 0x58c148 | 1 | 2 |
| 16 | 0x58c148 | 0x58c148 | 1 | 1 |
| 17 | 0x58c14c | 0x58c16c | 2 | 2 |
| 18 | 0x58c16c | 0x58c16c | 1 | 1 |
| 19 | 0x58c170 | 0x58c174 | 2 | 2 |
| 20 | 0x58c174 | 0x58c174 | 1 | 1 |
| 21 | 0x58c178 | 0x58c178 | 2 | 1 |
| 22 | 0x58c190 | 0x58c1b0 | 3 | 2 |
| 23 | 0x58c1b4 | 0x58c1c0 | 1 | 1 |
| 24 | 0x58c1c4 | 0x58c1d8 | 2 | 2 |
| 25 | 0x58c1dc | 0x58c1ec | 1 | 2 |
| 26 | 0x58c20c | 0x58c214 | 1 | 2 |
| 27 | 0x58c224 | 0x58c22c | 1 | 1 |
| 28 | 0x58c218 | 0x58c220 | 1 | 1 |
| 29 | 0x58c1f0 | 0x58c208 | 1 | 1 |
| 30 | 0x58c230 | 0x58c244 | 3 | 1 |
| 31 | 0x58c248 | 0x58c280 | 2 | 0 |
| 32 | 0x58c068 | 0x58c06c | 1 | 2 |
| 33 | 0x58c070 | 0x58c088 | 1 | 1 |
| 34 | 0x58c0c8 | 0x58c0e4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x58bfcc\n0x58c00f"]
    BB1["Block 1\n0x58c010\n0x58c02b"]
    BB2["Block 2\n0x58c02c\n0x58c043"]
    BB3["Block 3\n0x58c044\n0x58c067"]
    BB4["Block 4\n0x58c068\n0x58c06f"]
    BB5["Block 5\n0x58c070\n0x58c08b"]
    BB6["Block 6\n0x58c08c\n0x58c0a7"]
    BB7["Block 7\n0x58c0a8\n0x58c0bf"]
    BB8["Block 8\n0x58c0c0\n0x58c0c7"]
    BB9["Block 9\n0x58c0c8\n0x58c0e7"]
    BB10["Block 10\n0x58c0e8\n0x58c133"]
    BB11["Block 11\n0x58c134\n0x58c17b"]
    BB12["Block 12\n0x58c17c\n0x58c18f"]
    BB13["Block 13\n0x58c190\n0x58c1b3"]
    BB14["Block 14\n0x58c1b4\n0x58c1c3"]
    BB15["Block 15\n0x58c1c4\n0x58c1db"]
    BB16["Block 16\n0x58c1dc\n0x58c1ef"]
    BB17["Block 17\n0x58c1f0\n0x58c20b"]
    BB18["Block 18\n0x58c20c\n0x58c217"]
    BB19["Block 19\n0x58c218\n0x58c223"]
    BB20["Block 20\n0x58c224\n0x58c22f"]
    BB21["Block 21\n0x58c230\n0x58c247"]
    BB22["Block 22\n0x58c248\n0x58c283"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58bfcc | 0x58c00f | 17 |
| 1 | 0x58c010 | 0x58c02b | 7 |
| 2 | 0x58c02c | 0x58c043 | 6 |
| 3 | 0x58c044 | 0x58c067 | 9 |
| 4 | 0x58c068 | 0x58c06f | 2 |
| 5 | 0x58c070 | 0x58c08b | 7 |
| 6 | 0x58c08c | 0x58c0a7 | 7 |
| 7 | 0x58c0a8 | 0x58c0bf | 6 |
| 8 | 0x58c0c0 | 0x58c0c7 | 2 |
| 9 | 0x58c0c8 | 0x58c0e7 | 8 |
| 10 | 0x58c0e8 | 0x58c133 | 19 |
| 11 | 0x58c134 | 0x58c17b | 18 |
| 12 | 0x58c17c | 0x58c18f | 5 |
| 13 | 0x58c190 | 0x58c1b3 | 9 |
| 14 | 0x58c1b4 | 0x58c1c3 | 4 |
| 15 | 0x58c1c4 | 0x58c1db | 6 |
| 16 | 0x58c1dc | 0x58c1ef | 5 |
| 17 | 0x58c1f0 | 0x58c20b | 7 |
| 18 | 0x58c20c | 0x58c217 | 3 |
| 19 | 0x58c218 | 0x58c223 | 3 |
| 20 | 0x58c224 | 0x58c22f | 3 |
| 21 | 0x58c230 | 0x58c247 | 6 |
| 22 | 0x58c248 | 0x58c283 | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 12 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 25 | 29 |
| 25 | 30 |
| 24 | 31 |
| 9 | 32 |
| 32 | 33 |
| 0 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | VehicleParams | cVehicleParams * |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x588c94, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x588c94, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x32d1e0, 8) |
| call_arg | callee: (ram, 0x31a550, 8) |
| call_arg | callee: (ram, 0x32d1e0, 8) |
| call_arg | callee: (ram, 0x31a550, 8) |
| call_arg | callee: (ram, 0x595bfc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessDummyTrainEngine["ProcessDummyTrainEngine"]
    ProcessVehicle_caller["ProcessVehicle"]
    ProcessVehicle_caller --> ProcessDummyTrainEngine
    GetPad_callee["GetPad"]
    ProcessDummyTrainEngine -->|"call"| GetPad_callee
    RequestBankSlot_callee["RequestBankSlot"]
    ProcessDummyTrainEngine -->|"call"| RequestBankSlot_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessDummyTrainEngine -->|"call"| IsSoundBankLoaded_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessDummyTrainEngine -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessDummyTrainEngine -->|"call"| StopSound_callee
    RequestBankSlot_callee["RequestBankSlot"]
    ProcessDummyTrainEngine -->|"call"| RequestBankSlot_callee
    None_callee[""]
    ProcessDummyTrainEngine -->|"call"| None_callee
    AudioLog10_callee["AudioLog10"]
    ProcessDummyTrainEngine -->|"call"| AudioLog10_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessDummyTrainEngine -->|"call"| GetAccelerate_callee
    GetBrake_callee["GetBrake"]
    ProcessDummyTrainEngine -->|"call"| GetBrake_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessDummyTrainEngine -->|"call"| GetAccelerate_callee
    GetBrake_callee["GetBrake"]
    ProcessDummyTrainEngine -->|"call"| GetBrake_callee
    UpdateTrainSound_callee["UpdateTrainSound"]
    ProcessDummyTrainEngine -->|"call"| UpdateTrainSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVehicle` | `CAEVehicleAudioEntity` | `0x58b0ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x58bff8` | No | Yes | GetPad |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x58c014` | No | No |  |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x58c038` | No | Yes | IsSoundBankLoaded |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58c078` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58c080` | No | Yes | StopSound |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x58c0c0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58c12c` | No | No |  |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x58c1b8` | No | Yes | AudioLog10 |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x58c1f4` | No | Yes | GetAccelerate |
| `GetBrake` | `CPad` | `0x31a550` | `0x58c200` | No | Yes | GetBrake |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x58c218` | No | Yes | GetAccelerate |
| `GetBrake` | `CPad` | `0x31a550` | `0x58c224` | No | Yes | GetBrake |
| `UpdateTrainSound` | `CAEVehicleAudioEntity` | `0x595bfc` | `0x58c280` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877128` | — | — | INDIRECTION | No | Yes |
| `0x8ca108` | — | — | DATA | No | Yes |
| `0x58b2dc` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CAEVehicleAudioEntity::ProcessDummyTrainEngine | CAEVehicleAudioEntity | WRITE | Yes | Yes |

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
