# Function: `ProcessAircraft`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessAircraft`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58f2c0` |
| **Signature** | `void ProcessAircraft(CAEVehicleAudioEntity * this, cVehicleParams * vp)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 168 |
| **Body Range** | `0x58f2c0` .. `0x58f55f` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:5835
DWARF DIE: 918daf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessAircraft(CAEVehicleAudioEntity * this, cVehicleParams * vp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58f2c0
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessAircraft(CAEVehicleAudioEntity * this, cVehicleParams * vp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: ProcessPlayerJet @ 0x591fe4 | CAEVehicleAudioEntity
 * CALLEE: JustWreckedVehicle @ 0x589e2c | CAEVehicleAudioEntity
 * CALLEE: ProcessPlayerSeaPlane @ 0x594358 | CAEVehicleAudioEntity
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ProcessGenericJet @ 0x59493c | CAEVehicleAudioEntity
 * CALLEE: ProcessDummySeaPlane @ 0x594778 | CAEVehicleAudioEntity
 * CALLEE: ProcessPlayerProp @ 0x59230c | CAEVehicleAudioEntity
 * CALLEE: ProcessPlayerHeli @ 0x593574 | CAEVehicleAudioEntity
 * CALLEE: ProcessAIProp @ 0x592a9c | CAEVehicleAudioEntity
 * CALLEE: ProcessAIHeli @ 0x593a10 | CAEVehicleAudioEntity
 * CALLEE: ProcessDummyProp @ 0x592ec4 | CAEVehicleAudioEntity
 * CALLEE: ProcessDummyHeli @ 0x593f48 | CAEVehicleAudioEntity
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: CVehicle * | CVehicle
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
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
/* AEVehicleAudioEntity.cpp:5835
   DWARF DIE: 918daf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessAircraft(CAEVehicleAudioEntity * this, cVehicleParams * vp)
    */

void __thiscall
CAEVehicleAudioEntity::ProcessAircraft(CAEVehicleAudioEntity *this,cVehicleParams *vp)

{
  int iVar1;
  char cVar2;
  short sVar3;
  bool bVar4;
  Bool8 BVar5;
  CVehicle *pCVar6;
  undefined4 uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  int iVar12;
  
                    /* Unresolved local var: Bool8 bIsJet@[???] */
  BVar5 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8a,0x13);
  if (BVar5 != '\0') {
    pCVar6 = vp->pVehicle;
    sVar3 = (pCVar6->super_CPhysical).super_CEntity.m_nModelIndex;
    bVar4 = true;
    if (((1 < (int)sVar3 - 0x207U) && (sVar3 != 0x241)) && (sVar3 != 0x250)) {
      bVar4 = false;
    }
    cVar2 = (this->m_VehicleAudioSetting).VehicleAudioType;
    if (cVar2 == '\x04') {
      if (this->m_bWreckedVehicle == '\0') {
        if ((s_HelicoptorsDisabled != '\0') || (this->m_bHelicoptorDisabled != '\0')) {
          JustWreckedVehicle(this);
          return;
        }
        if (this->m_bPlayerDriven != '\0') {
          ProcessPlayerHeli(this,vp);
          return;
        }
        if (((byte)(pCVar6->super_CPhysical).super_CEntity.m_info & 0xf8) == 0x18) {
          ProcessAIHeli(this,vp);
          return;
        }
        ProcessDummyHeli(this,vp);
        return;
      }
    }
    else if (cVar2 == '\x06') {
      if (this->m_bWreckedVehicle == '\0') {
        if (this->m_bPlayerDriven != '\0') {
          ProcessPlayerSeaPlane(this,vp);
          return;
        }
        ProcessDummySeaPlane(this,vp);
        return;
      }
    }
    else if ((cVar2 == '\x05') && (this->m_bWreckedVehicle == '\0')) {
      if (this->m_bPlayerDriven != '\0') {
        if (bVar4) {
          ProcessPlayerJet(this,vp);
          return;
        }
        ProcessPlayerProp(this,vp);
        return;
      }
      if (bVar4) {
                    /* Begin: inline void ProcessDummyJet(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp)
                       Unresolved local var: float fMaxDrive@[???]
                       Unresolved local var: float fSpinNorm@[???]
                       Unresolved local var: float fSpinNorm2@[???] */
        uVar7 = pCVar6->m_fGasPedal;
        uVar11 = pCVar6->m_fBrakePedal;
        iVar8 = (int)((float)uVar7 * 255.0);
        iVar12 = (int)((float)uVar11 * 255.0);
        iVar1 = iVar8;
        if (iVar8 <= iVar12) {
          iVar1 = iVar12;
        }
        cVar2 = (pCVar6->AutoPilot).RecordingNumber;
        fVar9 = (float)NEON_fminnm((float)iVar1 / 255.0,0x3f800000);
        fVar10 = 0.7;
        if (0.0 <= fVar9) {
          fVar10 = fVar9 * 0.3 + 0.7;
        }
        if (cVar2 < '\0') {
          fVar10 = *(float *)((long)&pCVar6[1].pHandling + 4) / 0.34;
        }
        fVar9 = (float)NEON_fminnm(fVar10,0x3f800000);
        fVar10 = 0.0;
        if (0.2 <= fVar9) {
          fVar10 = (fVar9 + -0.2) / 0.8;
        }
        ProcessGenericJet(this,-1 < cVar2 | (byte)((ulong)pCVar6->m_nVehicleFlags >> 4) & 1,vp,
                          fVar10,(float)(int)(short)iVar8 / 255.0,(float)(int)(short)iVar12 / 255.0,
                          0.0,1.0);
        return;
      }
      if ((((byte)(pCVar6->super_CPhysical).super_CEntity.m_info & 0xf8) != 0x18) &&
         ((pCVar6->AutoPilot).RecordingNumber < '\0')) {
        ProcessDummyProp(this,vp);
        return;
      }
      ProcessAIProp(this,vp);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58f2e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100000f2, 8), (const, 0x8a, 2), (const...` | Direct function call |
| 1 | `0x58f2e4` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x58f2e4` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x58f2ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x58f2ec` | **CBRANCH** | `` | `(ram, 0x58f398, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x58f2f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x58f2f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x58f2f4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x58f2f4` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x58f2f4` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x58f2f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001c6, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x58f2f8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x207, 4)` | Integer subtraction |
| 12 | `0x58f2f8` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x58f2fc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 14 | `0x58f300` | **COPY** | `(unique, 0x100000e1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 15 | `0x58f304` | **CBRANCH** | `` | `(ram, 0x58f31c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 16 | `0x58f308` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x241, 4)` | Integer inequality comparison (!=) |
| 17 | `0x58f30c` | **CBRANCH** | `` | `(ram, 0x58f31c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x58f310` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x250, 2)` | Integer inequality comparison (!=) |
| 19 | `0x58f314` | **CBRANCH** | `` | `(ram, 0x58f31c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x58f318` | **COPY** | `(unique, 0x100000e0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x58f31c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 22 | `0x58f31c` | **MULTIEQUAL** | `(unique, 0x100000dd, 1)` | `(unique, 0x100000e1, 1), (unique, 0x100000e1, 1), (unique, 0x100000e1...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x58f31c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x58f31c` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x58f320` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 26 | `0x58f324` | **CBRANCH** | `` | `(ram, 0x58f360, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x58f328` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 28 | `0x58f32c` | **CBRANCH** | `` | `(ram, 0x58f390, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x58f330` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 30 | `0x58f334` | **CBRANCH** | `` | `(ram, 0x58f398, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x58f338` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x58f338` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x58f33c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 34 | `0x58f33c` | **CBRANCH** | `` | `(ram, 0x58f398, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 35 | `0x58f340` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x58f340` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x58f344` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x58f344` | **CBRANCH** | `` | `(ram, 0x58f3c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x58f348` | **CBRANCH** | `` | `(ram, 0x58f4c0, 1), (unique, 0x100000dd, 1)` | Conditional branch based on boolean condition |
| 40 | `0x58f35c` | **CALL** | `` | `(ram, 0x591fe4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 41 | `0x58f35c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x58f35c` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x58f35c` | **COPY** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1)` | Direct copy/assignment of a value |
| 44 | `0x58f360` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x58f360` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x58f364` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 47 | `0x58f364` | **CBRANCH** | `` | `(ram, 0x58f398, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 48 | `0x58f374` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcb6422, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x58f374` | **CBRANCH** | `` | `(ram, 0x58f380, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 50 | `0x58f378` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x58f378` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd1, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x58f37c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x58f37c` | **CBRANCH** | `` | `(ram, 0x58f4d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x58f38c` | **CALL** | `` | `(ram, 0x589e2c, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x58f38c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x58f38c` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x58f38c` | **COPY** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1)` | Direct copy/assignment of a value |
| 58 | `0x58f390` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x58f390` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x58f394` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 61 | `0x58f394` | **CBRANCH** | `` | `(ram, 0x58f3a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x58f3a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x58f3a0` | **COPY** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1)` | Direct copy/assignment of a value |
| 64 | `0x58f3a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x58f3a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x58f3a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 67 | `0x58f3a8` | **CBRANCH** | `` | `(ram, 0x58f4ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x58f3bc` | **CALL** | `` | `(ram, 0x594358, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 69 | `0x58f3bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 70 | `0x58f3bc` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x58f3bc` | **COPY** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1)` | Direct copy/assignment of a value |
| 72 | `0x58f3c0` | **CBRANCH** | `` | `(ram, 0x58f4f0, 1), (unique, 0x100000dd, 1)` | Conditional branch based on boolean condition |
| 73 | `0x58f3c4` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4040, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x58f3c4` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4040, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x58f3c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000222, 8)` | Load value from memory address |
| 76 | `0x58f3c4` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8)` | Load value from memory address |
| 77 | `0x58f3d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000244, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 78 | `0x58f3d4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x10000248, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 79 | `0x58f3d4` | **CAST** | `(unique, 0x10000244, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 80 | `0x58f3d4` | **CAST** | `(unique, 0x10000248, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 81 | `0x58f3dc` | **TRUNC** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 82 | `0x58f3dc` | **TRUNC** | `(register, 0x5024, 4)` | `(register, 0x5024, 4)` | P-code operation |
| 83 | `0x58f3f8` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| 84 | `0x58f3fc` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Signed integer less-than-or-equal (<=) |
| 85 | `0x58f3fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 86 | `0x58f3fc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000232, 4), (unique, 0x10000236, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x58f3fc` | **COPY** | `(unique, 0x10000232, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 88 | `0x58f3fc` | **COPY** | `(unique, 0x10000236, 4)` | `(register, 0x5024, 4)` | Direct copy/assignment of a value |
| 89 | `0x58f400` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x3b200, 4)` | P-code operation |
| 90 | `0x58f404` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x58f404` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x58f404` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000015a, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x58f40c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 94 | `0x58f410` | **CALLOTHER** | `(unique, 0x1000024c, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 95 | `0x58f410` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| 96 | `0x58f414` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 97 | `0x58f414` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f333333, 4)` | Floating-point addition |
| 98 | `0x58f418` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 99 | `0x58f41c` | **CBRANCH** | `` | `(ram, 0x58f420, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 100 | `0x58f41c` | **COPY** | `(unique, 0x1000023a, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 101 | `0x58f41c` | **COPY** | `(unique, 0x1000023e, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 102 | `0x58f420` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 103 | `0x58f420` | **CBRANCH** | `` | `(ram, 0x58f434, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x58f420` | **MULTIEQUAL** | `(unique, 0x1000009b, 4)` | `(unique, 0x1000023a, 4), (unique, 0x1000023e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x58f428` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x58f428` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x58f428` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x58f428` | **INT_ADD** | `(unique, 0x10000258, 8)` | `(unique, 0x10000250, 8), (const, 0x4, 8)` | Integer addition |
| 109 | `0x58f428` | **CAST** | `(unique, 0x10000250, 8)` | `(unique, 0x10000172, 8)` | Type cast without changing bit representation |
| 110 | `0x58f428` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000258, 8)` | Type cast without changing bit representation |
| 111 | `0x58f430` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3eae147b, 4)` | Floating-point division |
| 112 | `0x58f434` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000009b, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x58f43c` | **CALLOTHER** | `(unique, 0x10000260, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 114 | `0x58f43c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| 115 | `0x58f440` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 116 | `0x58f444` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 117 | `0x58f448` | **CBRANCH** | `` | `(ram, 0x58f464, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 118 | `0x58f45c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 119 | `0x58f460` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f4ccccd, 4)` | Floating-point division |
| 120 | `0x58f464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x58f464` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x58f464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x58f46c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xff, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 124 | `0x58f470` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 125 | `0x58f470` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x58f474` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 127 | `0x58f474` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x5024, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x58f47c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 129 | `0x58f480` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 130 | `0x58f484` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(unique, 0x10000264, 8), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 131 | `0x58f484` | **INT_AND** | `(unique, 0x100000d4, 1)` | `(unique, 0x100000ce, 1), (const, 0x1, 1)` | Bitwise AND |
| 132 | `0x58f484` | **CAST** | `(unique, 0x10000264, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 133 | `0x58f48c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 134 | `0x58f490` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 135 | `0x58f494` | **INT_OR** | `(register, 0x4008, 1)` | `(register, 0x107, 1), (unique, 0x100000d4, 1)` | Bitwise OR |
| 136 | `0x58f4a8` | **CALL** | `` | `(ram, 0x59493c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 137 | `0x58f4a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 138 | `0x58f4a8` | **SUBPIECE** | `(unique, 0x100000ce, 1)` | `(unique, 0x82400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 139 | `0x58f4a8` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x58f4a8` | **COPY** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1)` | Direct copy/assignment of a value |
| 141 | `0x58f4bc` | **CALL** | `` | `(ram, 0x594778, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 142 | `0x58f4bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 143 | `0x58f4bc` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x58f4bc` | **COPY** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1)` | Direct copy/assignment of a value |
| 145 | `0x58f4d0` | **CALL** | `` | `(ram, 0x59230c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 146 | `0x58f4d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 147 | `0x58f4d0` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x58f4d0` | **COPY** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1)` | Direct copy/assignment of a value |
| 149 | `0x58f4d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 150 | `0x58f4d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x58f4d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 152 | `0x58f4d8` | **CBRANCH** | `` | `(ram, 0x58f51c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 153 | `0x58f4ec` | **CALL** | `` | `(ram, 0x593574, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 154 | `0x58f4ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 155 | `0x58f4ec` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x58f4ec` | **COPY** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1)` | Direct copy/assignment of a value |
| 157 | `0x58f4f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 158 | `0x58f4f0` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x58f4f0` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x58f4f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001de, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x58f4f4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000243, 1), (const, 0xf8, 1)` | Bitwise AND |
| 162 | `0x58f4f4` | **CAST** | `(unique, 0x10000243, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 163 | `0x58f4f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x18, 1)` | Integer inequality comparison (!=) |
| 164 | `0x58f4fc` | **CBRANCH** | `` | `(ram, 0x58f508, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x58f500` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 166 | `0x58f500` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x58f500` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a2, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x58f504` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 169 | `0x58f504` | **CBRANCH** | `` | `(ram, 0x58f540, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x58f518` | **CALL** | `` | `(ram, 0x592a9c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 171 | `0x58f518` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 172 | `0x58f518` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x58f518` | **COPY** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1)` | Direct copy/assignment of a value |
| 174 | `0x58f51c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 175 | `0x58f51c` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x58f51c` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x58f51c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f6, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x58f528` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000242, 1), (const, 0xf8, 1)` | Bitwise AND |
| 179 | `0x58f528` | **CAST** | `(unique, 0x10000242, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 180 | `0x58f52c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x18, 1)` | Integer equality comparison (==) |
| 181 | `0x58f530` | **CBRANCH** | `` | `(ram, 0x58f554, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 182 | `0x58f53c` | **CALL** | `` | `(ram, 0x593a10, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 183 | `0x58f53c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 184 | `0x58f53c` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x58f53c` | **COPY** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1)` | Direct copy/assignment of a value |
| 186 | `0x58f550` | **CALL** | `` | `(ram, 0x592ec4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 187 | `0x58f550` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 188 | `0x58f550` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x58f550` | **COPY** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1)` | Direct copy/assignment of a value |
| 190 | `0x58f55c` | **CALL** | `` | `(ram, 0x593f48, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 191 | `0x58f55c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 192 | `0x58f55c` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x58f55c` | **COPY** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| FLOAT_MULT | Floating-point multiplication |
| CAST | Type cast without changing bit representation |
| TRUNC | P-code operation |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar8 | (register, 0x5020, 4) | ? | — | 179 | 1622 | 1443 |
| fVar9 | (register, 0x5020, 4) | ? | — | 242 | 1630 | 1388 |
| fVar9 | (register, 0x5020, 4) | ? | — | 335 | 1633 | 1298 |
| fVar10 | (unique, 0x1000009b, 4) | ? | — | 1417 | 1422 | 5 |
| fVar10 | (unique, 0x1000023a, 4) | ? | — | 1422 | 1624 | 202 |
| fVar10 | (unique, 0x1000023e, 4) | ? | — | 1422 | 1625 | 203 |
| fVar10 | (register, 0x5000, 4) | ? | — | 420 | 1023 | 603 |
| fVar10 | (register, 0x5000, 4) | ? | — | 302 | 1023 | 721 |
| fVar10 | (register, 0x5000, 4) | ? | — | 340 | 1023 | 683 |
| fVar10 | (register, 0x5020, 4) | ? | — | 300 | 1417 | 1117 |
| fVar10 | (register, 0x5020, 4) | ? | — | 288 | 1417 | 1129 |
| uVar11 | (register, 0x5024, 4) | ? | — | 1621 | 1629 | 8 |
| bVar4 | (unique, 0x100000dd, 1) | ? | — | 124 | 1523 | 1399 |
| bVar4 | (unique, 0x100000e0, 1) | ? | — | 1523 | 1526 | 3 |
| bVar4 | (unique, 0x100000e1, 1) | ? | — | 1523 | 1527 | 4 |
| BVar5 | (register, 0x4000, 1) | ? | — | 27 | 30 | 3 |
| vp | (register, 0x4008, 8) | ? | — | 140 | 1573 | 1433 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 33 | 1618 | 1585 |
| uVar7 | (register, 0x5020, 4) | ? | — | 1620 | 1628 | 8 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 223 | 690 | 467 |
| iVar1 | (unique, 0x10000232, 4) | ? | — | 690 | 1622 | 932 |
| iVar1 | (unique, 0x10000236, 4) | ? | — | 690 | 1623 | 933 |
| cVar2 | (unique, 0x4ab00, 1) | ? | — | 77 | 106 | 29 |
| cVar2 | (unique, 0x4ab00, 1) | ? | — | 229 | 357 | 128 |
| sVar3 | (unique, 0x4bb00, 2) | ? | — | 35 | 931 | 896 |
| this | (register, 0x4000, 8) | ? | — | 140 | 1591 | 1451 |
| iVar12 | (register, 0x5024, 4) | ? | — | 180 | 1623 | 1443 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vp | cVehicleParams * | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar10 | (unique, 0x1000009b, 4) | 0x58f420 | MULTIEQUAL@0x58f434 |
| fVar10 | (register, 0x5000, 4) | 0x58f464 | CALL@0x58f4a8 |
| fVar10 | (register, 0x5020, 4) | 0x58f434 | CALLOTHER@0x58f43c |
| bVar4 | (unique, 0x100000dd, 1) | 0x58f31c | CBRANCH@0x58f348, CBRANCH@0x58f3c0 |
| iVar1 | (unique, 0x3b200, 4) | 0x58f3fc | INT2FLOAT@0x58f400 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 101

## Decompiler AST

Nodes: 430 | Edges: 429

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58f2c0 | — |
| block_1 | BlockNode | B1 | 0x58f2f0 | — |
| block_2 | BlockNode | B2 | 0x58f308 | — |
| block_3 | BlockNode | B3 | 0x58f310 | — |
| block_4 | BlockNode | B4 | 0x58f318 | — |
| block_5 | BlockNode | B5 | 0x58f31c | — |
| block_6 | BlockNode | B6 | 0x58f360 | — |
| block_7 | BlockNode | B7 | 0x58f368 | — |
| block_8 | BlockNode | B8 | 0x58f378 | — |
| block_9 | BlockNode | B9 | 0x58f380 | — |
| block_10 | BlockNode | B10 | 0x58f4d4 | — |
| block_11 | BlockNode | B11 | 0x58f4dc | — |
| block_12 | BlockNode | B12 | 0x58f51c | — |
| block_13 | BlockNode | B13 | 0x58f554 | — |
| block_14 | BlockNode | B14 | 0x58f534 | — |
| block_15 | BlockNode | B15 | 0x58f328 | — |
| block_16 | BlockNode | B16 | 0x58f390 | — |
| block_17 | BlockNode | B17 | 0x58f3a4 | — |
| block_18 | BlockNode | B18 | 0x58f4ac | — |
| block_19 | BlockNode | B19 | 0x58f3ac | — |
| block_20 | BlockNode | B20 | 0x58f330 | — |
| block_21 | BlockNode | B21 | 0x58f338 | — |
| block_22 | BlockNode | B22 | 0x58f340 | — |
| block_23 | BlockNode | B23 | 0x58f348 | — |
| block_24 | BlockNode | B24 | 0x58f4c0 | — |
| block_25 | BlockNode | B25 | 0x58f34c | — |
| block_26 | BlockNode | B26 | 0x58f3c0 | — |
| block_27 | BlockNode | B27 | 0x58f4f0 | — |
| block_28 | BlockNode | B28 | 0x58f500 | — |
| block_29 | BlockNode | B29 | 0x58f540 | — |
| block_30 | BlockNode | B30 | 0x58f508 | — |
| block_31 | BlockNode | B31 | 0x58f3c4 | — |
| block_32 | BlockNode | B32 | 0x58f3fc | — |
| block_33 | BlockNode | B33 | 0x58f3fc | — |
| block_34 | BlockNode | B34 | 0x58f41c | — |
| block_35 | BlockNode | B35 | 0x58f420 | — |
| block_36 | BlockNode | B36 | 0x58f424 | — |
| block_37 | BlockNode | B37 | 0x58f434 | — |
| block_38 | BlockNode | B38 | 0x58f44c | — |
| block_39 | BlockNode | B39 | 0x58f464 | — |
| block_40 | BlockNode | B40 | 0x58f398 | — |
| stmt_0 | StmtNode | call | 0x58f2e4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100000f2, 8), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x58f2e4 | 1 |
| expr_3 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1), (const, 0x1b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x58f2e4 | 2 |
| expr_5 | ExprNode | (unique, 0x100000f2, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x58f2ec | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x58f2ec | 4 |
| expr_9 | ExprNode | None (ram, 0x58f398, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x58f2f0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x58f2f0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x58f2f4 | 7 |
| expr_15 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x58f2f4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000102, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x58f2f4 | 9 |
| expr_19 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x58f2f4 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001c6, 8), (const, 0x32, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x58f2f8 | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x207, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x58f2f8 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x58f2fc | 13 |
| expr_27 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x58f300 | 14 |
| expr_29 | ExprNode | (unique, 0x100000e1, 1) (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x58f304 | 15 |
| expr_31 | ExprNode | None (ram, 0x58f31c, 1), (register, 0x105, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x58f308 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (const, 0x241, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x58f30c | 17 |
| expr_35 | ExprNode | None (ram, 0x58f31c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x58f310 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x250, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x58f314 | 19 |
| expr_39 | ExprNode | None (ram, 0x58f31c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x58f318 | 20 |
| expr_41 | ExprNode | (unique, 0x100000e0, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | load | 0x58f31c | 21 |
| expr_43 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x58f31c | 22 |
| expr_45 | ExprNode | (unique, 0x100000dd, 1) (unique, 0x100000e1, 1), (unique, 0x100000e1, 1), (un... | — | — |
| stmt_46 | StmtNode | assignment | 0x58f31c | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x58f31c | 24 |
| expr_49 | ExprNode | (unique, 0x1000011a, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x58f320 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x4, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x58f324 | 26 |
| expr_53 | ExprNode | None (ram, 0x58f360, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x58f328 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x6, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x58f32c | 28 |
| expr_57 | ExprNode | None (ram, 0x58f390, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x58f330 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x5, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x58f334 | 30 |
| expr_61 | ExprNode | None (ram, 0x58f398, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x58f338 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x58f338 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x58f33c | 33 |
| expr_67 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x58f33c | 34 |
| expr_69 | ExprNode | None (ram, 0x58f398, 1), (unique, 0x31300, 1) | — | — |
| stmt_70 | StmtNode | load | 0x58f340 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x58f340 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb9, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x58f344 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x58f344 | 38 |
| expr_77 | ExprNode | None (ram, 0x58f3c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x58f348 | 39 |
| expr_79 | ExprNode | None (ram, 0x58f4c0, 1), (unique, 0x100000dd, 1) | — | — |
| stmt_80 | StmtNode | call | 0x58f35c | 40 |
| expr_81 | ExprNode | None (ram, 0x591fe4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | return | 0x58f35c | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x58f35c | 42 |
| expr_85 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1), (const, 0x8c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x58f35c | 43 |
| expr_87 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1) | — | — |
| stmt_88 | StmtNode | load | 0x58f360 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x58f360 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x58f364 | 46 |
| expr_93 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x58f364 | 47 |
| expr_95 | ExprNode | None (ram, 0x58f398, 1), (unique, 0x31300, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x58f374 | 48 |
| expr_97 | ExprNode | (unique, 0x31300, 1) (ram, 0xcb6422, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x58f374 | 49 |
| expr_99 | ExprNode | None (ram, 0x58f380, 1), (unique, 0x31300, 1) | — | — |
| stmt_100 | StmtNode | load | 0x58f378 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x58f378 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x58f37c | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x58f37c | 53 |
| expr_107 | ExprNode | None (ram, 0x58f4d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | call | 0x58f38c | 54 |
| expr_109 | ExprNode | None (ram, 0x589e2c, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | return | 0x58f38c | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x58f38c | 56 |
| expr_113 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1), (const, 0x23b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x58f38c | 57 |
| expr_115 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1) | — | — |
| stmt_116 | StmtNode | load | 0x58f390 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x58f390 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x58f394 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x58f394 | 61 |
| expr_123 | ExprNode | None (ram, 0x58f3a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | return | 0x58f3a0 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x58f3a0 | 63 |
| expr_127 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1) | — | — |
| stmt_128 | StmtNode | load | 0x58f3a4 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x58f3a4 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb9, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x58f3a8 | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x58f3a8 | 67 |
| expr_135 | ExprNode | None (ram, 0x58f4ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | call | 0x58f3bc | 68 |
| expr_137 | ExprNode | None (ram, 0x594358, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_138 | StmtNode | return | 0x58f3bc | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x58f3bc | 70 |
| expr_141 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1), (const, 0x208, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x58f3bc | 71 |
| expr_143 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x58f3c0 | 72 |
| expr_145 | ExprNode | None (ram, 0x58f4f0, 1), (unique, 0x100000dd, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x58f3c4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000222, 8) (register, 0x4040, 8), (const, 0x608, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x58f3c4 | 74 |
| expr_149 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4040, 8), (const, 0x60c, 8) | — | — |
| stmt_150 | StmtNode | load | 0x58f3c4 | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000222, 8) | — | — |
| stmt_152 | StmtNode | load | 0x58f3c4 | 76 |
| expr_153 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x1000022a, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x58f3d4 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (unique, 0x10000244, 4), (const, 0x437f0000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x58f3d4 | 78 |
| expr_157 | ExprNode | (register, 0x5024, 4) (unique, 0x10000248, 4), (const, 0x437f0000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x58f3d4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000244, 4) (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x58f3d4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000248, 4) (register, 0x5024, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x58f3dc | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x58f3dc | 82 |
| expr_165 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x58f3f8 | 83 |
| expr_167 | ExprNode | (register, 0x5080, 4) (const, 0x3f333333, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x58f3fc | 84 |
| expr_169 | ExprNode | (unique, 0x4100, 1) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x58f3fc | 85 |
| expr_171 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x58f3fc | 86 |
| expr_173 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000232, 4), (unique, 0x10000236, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x58f3fc | 87 |
| expr_175 | ExprNode | (unique, 0x10000232, 4) (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x58f3fc | 88 |
| expr_177 | ExprNode | (unique, 0x10000236, 4) (register, 0x5024, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x58f400 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (unique, 0x3b200, 4) | — | — |
| stmt_180 | StmtNode | load | 0x58f404 | 90 |
| expr_181 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x58f404 | 91 |
| expr_183 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x58f404 | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000015a, 8), (const, 0xa0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x58f40c | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_188 | StmtNode | call | 0x58f410 | 94 |
| expr_189 | ExprNode | (unique, 0x1000024c, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f... | — | — |
| stmt_190 | StmtNode | assignment | 0x58f410 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (unique, 0x1000024c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x58f414 | 96 |
| expr_193 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x58f414 | 97 |
| expr_195 | ExprNode | (register, 0x5060, 4) (unique, 0x176400, 4), (const, 0x3f333333, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x58f418 | 98 |
| expr_197 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x58f41c | 99 |
| expr_199 | ExprNode | None (ram, 0x58f420, 1), (register, 0x100, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x58f41c | 100 |
| expr_201 | ExprNode | (unique, 0x1000023a, 4) (register, 0x5080, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x58f41c | 101 |
| expr_203 | ExprNode | (unique, 0x1000023e, 4) (register, 0x5060, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x58f420 | 102 |
| expr_205 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4ab00, 1), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x58f420 | 103 |
| expr_207 | ExprNode | None (ram, 0x58f434, 1), (unique, 0x30c00, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x58f420 | 104 |
| expr_209 | ExprNode | (unique, 0x1000009b, 4) (unique, 0x1000023a, 4), (unique, 0x1000023e, 4) | — | — |
| stmt_210 | StmtNode | load | 0x58f428 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x58f428 | 106 |
| expr_213 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_214 | StmtNode | assignment | 0x58f428 | 107 |
| expr_215 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0x4a8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x58f428 | 108 |
| expr_217 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000250, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x58f428 | 109 |
| expr_219 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000172, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x58f428 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000258, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x58f430 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3eae147b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x58f434 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (unique, 0x1000009b, 4), (register, 0x5020, 4) | — | — |
| stmt_226 | StmtNode | call | 0x58f43c | 113 |
| expr_227 | ExprNode | (unique, 0x10000260, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f... | — | — |
| stmt_228 | StmtNode | assignment | 0x58f43c | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (unique, 0x10000260, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x58f440 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x58f444 | 116 |
| expr_233 | ExprNode | (register, 0x100, 1) (const, 0x3e4ccccd, 4), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x58f448 | 117 |
| expr_235 | ExprNode | None (ram, 0x58f464, 1), (register, 0x100, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x58f45c | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0xbe4ccccd, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x58f460 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_240 | StmtNode | load | 0x58f464 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x58f464 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x58f464 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x58f46c | 123 |
| expr_247 | ExprNode | (register, 0x107, 1) (const, 0xff, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x58f470 | 124 |
| expr_249 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x7c800, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x58f470 | 125 |
| expr_251 | ExprNode | (unique, 0x7c800, 2) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x58f474 | 126 |
| expr_253 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x7c800, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x58f474 | 127 |
| expr_255 | ExprNode | (unique, 0x7c800, 2) (register, 0x5024, 4), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x58f47c | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x58f480 | 129 |
| expr_259 | ExprNode | (register, 0x5060, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x58f484 | 130 |
| expr_261 | ExprNode | (unique, 0x82400, 8) (unique, 0x10000264, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x58f484 | 131 |
| expr_263 | ExprNode | (unique, 0x100000d4, 1) (unique, 0x100000ce, 1), (const, 0x1, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x58f484 | 132 |
| expr_265 | ExprNode | (unique, 0x10000264, 8) (register, 0x4040, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x58f48c | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x58f490 | 134 |
| expr_269 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x437f0000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x58f494 | 135 |
| expr_271 | ExprNode | (register, 0x4008, 1) (register, 0x107, 1), (unique, 0x100000d4, 1) | — | — |
| stmt_272 | StmtNode | call | 0x58f4a8 | 136 |
| expr_273 | ExprNode | None (ram, 0x59493c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_274 | StmtNode | return | 0x58f4a8 | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x58f4a8 | 138 |
| expr_277 | ExprNode | (unique, 0x100000ce, 1) (unique, 0x82400, 8), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x58f4a8 | 139 |
| expr_279 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1), (const, 0x1a4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x58f4a8 | 140 |
| expr_281 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1) | — | — |
| stmt_282 | StmtNode | call | 0x58f4bc | 141 |
| expr_283 | ExprNode | None (ram, 0x594778, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_284 | StmtNode | return | 0x58f4bc | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x58f4bc | 143 |
| expr_287 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1), (const, 0x219, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x58f4bc | 144 |
| expr_289 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1) | — | — |
| stmt_290 | StmtNode | call | 0x58f4d0 | 145 |
| expr_291 | ExprNode | None (ram, 0x59230c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_292 | StmtNode | return | 0x58f4d0 | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x58f4d0 | 147 |
| expr_295 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1), (const, 0x9d, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x58f4d0 | 148 |
| expr_297 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1) | — | — |
| stmt_298 | StmtNode | load | 0x58f4d4 | 149 |
| expr_299 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x58f4d4 | 150 |
| expr_301 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb9, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x58f4d8 | 151 |
| expr_303 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | branch | 0x58f4d8 | 152 |
| expr_305 | ExprNode | None (ram, 0x58f51c, 1), (unique, 0x31500, 1) | — | — |
| stmt_306 | StmtNode | call | 0x58f4ec | 153 |
| expr_307 | ExprNode | None (ram, 0x593574, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_308 | StmtNode | return | 0x58f4ec | 154 |
| expr_309 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x58f4ec | 155 |
| expr_311 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1), (const, 0x251, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x58f4ec | 156 |
| expr_313 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1) | — | — |
| stmt_314 | StmtNode | load | 0x58f4f0 | 157 |
| expr_315 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x58f4f0 | 158 |
| expr_317 | ExprNode | (unique, 0x10000192, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x58f4f0 | 159 |
| expr_319 | ExprNode | (unique, 0x100001de, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x58f4f0 | 160 |
| expr_321 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001de, 8), (const, 0x5a, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x58f4f4 | 161 |
| expr_323 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000243, 1), (const, 0xf8, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x58f4f4 | 162 |
| expr_325 | ExprNode | (unique, 0x10000243, 1) (unique, 0x4a100, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x58f4f8 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x18, 1) | — | — |
| stmt_328 | StmtNode | branch | 0x58f4fc | 164 |
| expr_329 | ExprNode | None (ram, 0x58f508, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | load | 0x58f500 | 165 |
| expr_331 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x58f500 | 166 |
| expr_333 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x58f500 | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a2, 8), (const, 0xa0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x58f504 | 168 |
| expr_337 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4ab00, 1), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x58f504 | 169 |
| expr_339 | ExprNode | None (ram, 0x58f540, 1), (unique, 0x30c00, 1) | — | — |
| stmt_340 | StmtNode | call | 0x58f518 | 170 |
| expr_341 | ExprNode | None (ram, 0x592a9c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_342 | StmtNode | return | 0x58f518 | 171 |
| expr_343 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x58f518 | 172 |
| expr_345 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1), (const, 0x1cd, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x58f518 | 173 |
| expr_347 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1) | — | — |
| stmt_348 | StmtNode | load | 0x58f51c | 174 |
| expr_349 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x58f51c | 175 |
| expr_351 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x58f51c | 176 |
| expr_353 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x58f51c | 177 |
| expr_355 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f6, 8), (const, 0x5a, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x58f528 | 178 |
| expr_357 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000242, 1), (const, 0xf8, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x58f528 | 179 |
| expr_359 | ExprNode | (unique, 0x10000242, 1) (unique, 0x4a100, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x58f52c | 180 |
| expr_361 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x18, 1) | — | — |
| stmt_362 | StmtNode | branch | 0x58f530 | 181 |
| expr_363 | ExprNode | None (ram, 0x58f554, 1), (register, 0x108, 1) | — | — |
| stmt_364 | StmtNode | call | 0x58f53c | 182 |
| expr_365 | ExprNode | None (ram, 0x593a10, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_366 | StmtNode | return | 0x58f53c | 183 |
| expr_367 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x58f53c | 184 |
| expr_369 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1), (const, 0x273, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x58f53c | 185 |
| expr_371 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1) | — | — |
| stmt_372 | StmtNode | call | 0x58f550 | 186 |
| expr_373 | ExprNode | None (ram, 0x592ec4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_374 | StmtNode | return | 0x58f550 | 187 |
| expr_375 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x58f550 | 188 |
| expr_377 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1), (const, 0x1de, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x58f550 | 189 |
| expr_379 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1) | — | — |
| stmt_380 | StmtNode | call | 0x58f55c | 190 |
| expr_381 | ExprNode | None (ram, 0x593f48, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_382 | StmtNode | return | 0x58f55c | 191 |
| expr_383 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x58f55c | 192 |
| expr_385 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1), (const, 0x282, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x58f55c | 193 |
| expr_387 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58f2e4 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100000f2, 8), (const, 0x8a, 2), (const, 0x13, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100000f2, 8), (const, 0x8a, 2), (con... | inferred |
| 1 | 0x58f2e4 | (ram, 0xcb6422, 1) = indirect((ram, 0xcb6422, 1), (const, 0x1b, 4)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1), (const, 0x1b, 4) | inferred |
| 2 | 0x58f2e4 | (unique, 0x100000f2, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000f2, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 3 | 0x58f2ec | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 4 | 0x58f2ec | if ((unique, 0x31500, 1)) goto (ram, 0x58f398, 1) |  | (ram, 0x58f398, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x58f2f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x58f2f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 7 | 0x58f2f4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x58f2f4 | (unique, 0x10000102, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x58f2f4 | (unique, 0x100001c6, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 10 | 0x58f2f4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001c6, 8), (const, 0x32, 8) | inferred |
| 11 | 0x58f2f8 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x207, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x207, 4) | exact |
| 12 | 0x58f2f8 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 13 | 0x58f2fc | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 14 | 0x58f300 | (unique, 0x100000e1, 1) = copy((const, 0x1, 1)) | (unique, 0x100000e1, 1) | (const, 0x1, 1) | inferred |
| 15 | 0x58f304 | if ((register, 0x105, 1)) goto (ram, 0x58f31c, 1) |  | (ram, 0x58f31c, 1), (register, 0x105, 1) | inferred |
| 16 | 0x58f308 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (const, 0x241, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0x241, 4) | inferred |
| 17 | 0x58f30c | if ((register, 0x108, 1)) goto (ram, 0x58f31c, 1) |  | (ram, 0x58f31c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x58f310 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x250, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x250, 2) | inferred |
| 19 | 0x58f314 | if ((register, 0x108, 1)) goto (ram, 0x58f31c, 1) |  | (ram, 0x58f31c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x58f318 | (unique, 0x100000e0, 1) = copy((const, 0x0, 1)) | (unique, 0x100000e0, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x58f31c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 22 | 0x58f31c | (unique, 0x100000dd, 1) = phi((unique, 0x100000e1, 1), (unique, 0x100000e1, 1), (unique, 0x100000e1, 1), (unique, 0x100000e0, 1)) | (unique, 0x100000dd, 1) | (unique, 0x100000e1, 1), (unique, 0x100000e1, 1), (unique, 0x100000... | inferred |
| 23 | 0x58f31c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 24 | 0x58f31c | (unique, 0x1000011a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 25 | 0x58f320 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x4, 1) | inferred |
| 26 | 0x58f324 | if ((register, 0x108, 1)) goto (ram, 0x58f360, 1) |  | (ram, 0x58f360, 1), (register, 0x108, 1) | inferred |
| 27 | 0x58f328 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x6, 1) | inferred |
| 28 | 0x58f32c | if ((register, 0x108, 1)) goto (ram, 0x58f390, 1) |  | (ram, 0x58f390, 1), (register, 0x108, 1) | inferred |
| 29 | 0x58f330 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x5, 1) | inferred |
| 30 | 0x58f334 | if ((register, 0x108, 1)) goto (ram, 0x58f398, 1) |  | (ram, 0x58f398, 1), (register, 0x108, 1) | inferred |
| 31 | 0x58f338 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x58f338 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 33 | 0x58f33c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 34 | 0x58f33c | if ((unique, 0x31300, 1)) goto (ram, 0x58f398, 1) |  | (ram, 0x58f398, 1), (unique, 0x31300, 1) | inferred |
| 35 | 0x58f340 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x58f340 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb9, 8) | inferred |
| 37 | 0x58f344 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 38 | 0x58f344 | if ((unique, 0x31500, 1)) goto (ram, 0x58f3c0, 1) |  | (ram, 0x58f3c0, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x58f348 | if ((unique, 0x100000dd, 1)) goto (ram, 0x58f4c0, 1) |  | (ram, 0x58f4c0, 1), (unique, 0x100000dd, 1) | inferred |
| 40 | 0x58f35c | (ram, 0x591fe4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x591fe4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 41 | 0x58f35c | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x58f35c | (ram, 0xcb6422, 1) = indirect((ram, 0xcb6422, 1), (const, 0x8c, 4)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1), (const, 0x8c, 4) | inferred |
| 43 | 0x58f35c | (ram, 0xcb6422, 1) = copy((ram, 0xcb6422, 1)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1) | inferred |
| 44 | 0x58f360 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x58f360 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 46 | 0x58f364 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 47 | 0x58f364 | if ((unique, 0x31300, 1)) goto (ram, 0x58f398, 1) |  | (ram, 0x58f398, 1), (unique, 0x31300, 1) | inferred |
| 48 | 0x58f374 | (unique, 0x31300, 1) = int_notequal((ram, 0xcb6422, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcb6422, 1), (const, 0x0, 1) | inferred |
| 49 | 0x58f374 | if ((unique, 0x31300, 1)) goto (ram, 0x58f380, 1) |  | (ram, 0x58f380, 1), (unique, 0x31300, 1) | inferred |
| 50 | 0x58f378 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x58f378 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd1, 8) | inferred |
| 52 | 0x58f37c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 53 | 0x58f37c | if ((unique, 0x31500, 1)) goto (ram, 0x58f4d4, 1) |  | (ram, 0x58f4d4, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x58f38c | (ram, 0x589e2c, 8)((register, 0x4000, 8)) |  | (ram, 0x589e2c, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x58f38c | return  |  | (const, 0x0, 8) | inferred |
| 56 | 0x58f38c | (ram, 0xcb6422, 1) = indirect((ram, 0xcb6422, 1), (const, 0x23b, 4)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1), (const, 0x23b, 4) | inferred |
| 57 | 0x58f38c | (ram, 0xcb6422, 1) = copy((ram, 0xcb6422, 1)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1) | inferred |
| 58 | 0x58f390 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x58f390 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 60 | 0x58f394 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 61 | 0x58f394 | if ((unique, 0x31500, 1)) goto (ram, 0x58f3a4, 1) |  | (ram, 0x58f3a4, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x58f3a0 | return  |  | (const, 0x0, 8) | inferred |
| 63 | 0x58f3a0 | (ram, 0xcb6422, 1) = copy((ram, 0xcb6422, 1)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1) | inferred |
| 64 | 0x58f3a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x58f3a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb9, 8) | inferred |
| 66 | 0x58f3a8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 67 | 0x58f3a8 | if ((unique, 0x31500, 1)) goto (ram, 0x58f4ac, 1) |  | (ram, 0x58f4ac, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x58f3bc | (ram, 0x594358, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x594358, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 69 | 0x58f3bc | return  |  | (const, 0x0, 8) | inferred |
| 70 | 0x58f3bc | (ram, 0xcb6422, 1) = indirect((ram, 0xcb6422, 1), (const, 0x208, 4)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1), (const, 0x208, 4) | inferred |
| 71 | 0x58f3bc | (ram, 0xcb6422, 1) = copy((ram, 0xcb6422, 1)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1) | inferred |
| 72 | 0x58f3c0 | if ((unique, 0x100000dd, 1)) goto (ram, 0x58f4f0, 1) |  | (ram, 0x58f4f0, 1), (unique, 0x100000dd, 1) | inferred |
| 73 | 0x58f3c4 | (unique, 0x10000222, 8) = ptrsub((register, 0x4040, 8), (const, 0x608, 8)) | (unique, 0x10000222, 8) | (register, 0x4040, 8), (const, 0x608, 8) | inferred |
| 74 | 0x58f3c4 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4040, 8), (const, 0x60c, 8)) | (unique, 0x1000022a, 8) | (register, 0x4040, 8), (const, 0x60c, 8) | inferred |
| 75 | 0x58f3c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000222, 8) | exact |
| 76 | 0x58f3c4 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000022a, 8) | exact |
| 77 | 0x58f3d4 | (register, 0x5020, 4) = float_mult((unique, 0x10000244, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (unique, 0x10000244, 4), (const, 0x437f0000, 4) | inferred |
| 78 | 0x58f3d4 | (register, 0x5024, 4) = float_mult((unique, 0x10000248, 4), (const, 0x437f0000, 4)) | (register, 0x5024, 4) | (unique, 0x10000248, 4), (const, 0x437f0000, 4) | inferred |
| 79 | 0x58f3d4 | (unique, 0x10000244, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000244, 4) | (register, 0x5020, 4) | inferred |
| 80 | 0x58f3d4 | (unique, 0x10000248, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000248, 4) | (register, 0x5024, 4) | inferred |
| 81 | 0x58f3dc | (register, 0x5020, 4) = trunc((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 82 | 0x58f3dc | (register, 0x5024, 4) = trunc((register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4) | inferred |
| 83 | 0x58f3f8 | (register, 0x5080, 4) = copy((const, 0x3f333333, 4)) | (register, 0x5080, 4) | (const, 0x3f333333, 4) | inferred |
| 84 | 0x58f3fc | (unique, 0x4100, 1) = int_slessequal((register, 0x5020, 4), (register, 0x5024, 4)) | (unique, 0x4100, 1) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 85 | 0x58f3fc | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 86 | 0x58f3fc | (unique, 0x3b200, 4) = phi((unique, 0x10000232, 4), (unique, 0x10000236, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000232, 4), (unique, 0x10000236, 4) | inferred |
| 87 | 0x58f3fc | (unique, 0x10000232, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000232, 4) | (register, 0x5020, 4) | inferred |
| 88 | 0x58f3fc | (unique, 0x10000236, 4) = copy((register, 0x5024, 4)) | (unique, 0x10000236, 4) | (register, 0x5024, 4) | inferred |
| 89 | 0x58f400 | (register, 0x5020, 4) = int2float((unique, 0x3b200, 4)) | (register, 0x5020, 4) | (unique, 0x3b200, 4) | inferred |
| 90 | 0x58f404 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x58f404 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 92 | 0x58f404 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000015a, 8), (const, 0xa0, 8) | inferred |
| 93 | 0x58f40c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 94 | 0x58f410 | (unique, 0x1000024c, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x1000024c, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 95 | 0x58f410 | (register, 0x5020, 4) = cast((unique, 0x1000024c, 4)) | (register, 0x5020, 4) | (unique, 0x1000024c, 4) | inferred |
| 96 | 0x58f414 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3e99999a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3e99999a, 4) | inferred |
| 97 | 0x58f414 | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0x3f333333, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0x3f333333, 4) | inferred |
| 98 | 0x58f418 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 99 | 0x58f41c | if ((register, 0x100, 1)) goto (ram, 0x58f420, 1) |  | (ram, 0x58f420, 1), (register, 0x100, 1) | inferred |
| 100 | 0x58f41c | (unique, 0x1000023a, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000023a, 4) | (register, 0x5080, 4) | inferred |
| 101 | 0x58f41c | (unique, 0x1000023e, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000023e, 4) | (register, 0x5060, 4) | inferred |
| 102 | 0x58f420 | (unique, 0x30c00, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 103 | 0x58f420 | if ((unique, 0x30c00, 1)) goto (ram, 0x58f434, 1) |  | (ram, 0x58f434, 1), (unique, 0x30c00, 1) | inferred |
| 104 | 0x58f420 | (unique, 0x1000009b, 4) = phi((unique, 0x1000023a, 4), (unique, 0x1000023e, 4)) | (unique, 0x1000009b, 4) | (unique, 0x1000023a, 4), (unique, 0x1000023e, 4) | inferred |
| 105 | 0x58f428 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x58f428 | (unique, 0x1000016a, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000016a, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 107 | 0x58f428 | (unique, 0x10000172, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x4a8, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0x4a8, 8) | inferred |
| 108 | 0x58f428 | (unique, 0x10000258, 8) = (unique, 0x10000250, 8) + (const, 0x4, 8) | (unique, 0x10000258, 8) | (unique, 0x10000250, 8), (const, 0x4, 8) | exact |
| 109 | 0x58f428 | (unique, 0x10000250, 8) = cast((unique, 0x10000172, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000172, 8) | inferred |
| 110 | 0x58f428 | (unique, 0xc000, 8) = cast((unique, 0x10000258, 8)) | (unique, 0xc000, 8) | (unique, 0x10000258, 8) | inferred |
| 111 | 0x58f430 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x3eae147b, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3eae147b, 4) | inferred |
| 112 | 0x58f434 | (register, 0x5020, 4) = phi((unique, 0x1000009b, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x1000009b, 4), (register, 0x5020, 4) | inferred |
| 113 | 0x58f43c | (unique, 0x10000260, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x10000260, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 114 | 0x58f43c | (register, 0x5020, 4) = cast((unique, 0x10000260, 4)) | (register, 0x5020, 4) | (unique, 0x10000260, 4) | inferred |
| 115 | 0x58f440 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 116 | 0x58f444 | (register, 0x100, 1) = float_lessequal((const, 0x3e4ccccd, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3e4ccccd, 4), (register, 0x5020, 4) | inferred |
| 117 | 0x58f448 | if ((register, 0x100, 1)) goto (ram, 0x58f464, 1) |  | (ram, 0x58f464, 1), (register, 0x100, 1) | inferred |
| 118 | 0x58f45c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xbe4ccccd, 4) | inferred |
| 119 | 0x58f460 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | inferred |
| 120 | 0x58f464 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x58f464 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x58f464 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 123 | 0x58f46c | (register, 0x107, 1) = int_sless((const, 0xff, 1), (unique, 0x4ab00, 1)) | (register, 0x107, 1) | (const, 0xff, 1), (unique, 0x4ab00, 1) | inferred |
| 124 | 0x58f470 | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 125 | 0x58f470 | (unique, 0x7c800, 2) = subpiece((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 126 | 0x58f474 | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 127 | 0x58f474 | (unique, 0x7c800, 2) = subpiece((register, 0x5024, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x5024, 4), (const, 0x0, 4) | inferred |
| 128 | 0x58f47c | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 129 | 0x58f480 | (register, 0x5060, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5060, 4) | (unique, 0x7cb00, 4) | inferred |
| 130 | 0x58f484 | (unique, 0x82400, 8) = int_right((unique, 0x10000264, 8), (const, 0x4, 8)) | (unique, 0x82400, 8) | (unique, 0x10000264, 8), (const, 0x4, 8) | inferred |
| 131 | 0x58f484 | (unique, 0x100000d4, 1) = int_and((unique, 0x100000ce, 1), (const, 0x1, 1)) | (unique, 0x100000d4, 1) | (unique, 0x100000ce, 1), (const, 0x1, 1) | inferred |
| 132 | 0x58f484 | (unique, 0x10000264, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000264, 8) | (register, 0x4040, 8) | inferred |
| 133 | 0x58f48c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 134 | 0x58f490 | (register, 0x5040, 4) = float_div((register, 0x5060, 4), (const, 0x437f0000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x437f0000, 4) | inferred |
| 135 | 0x58f494 | (register, 0x4008, 1) = int_or((register, 0x107, 1), (unique, 0x100000d4, 1)) | (register, 0x4008, 1) | (register, 0x107, 1), (unique, 0x100000d4, 1) | inferred |
| 136 | 0x58f4a8 | (ram, 0x59493c, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x59493c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 137 | 0x58f4a8 | return  |  | (const, 0x0, 8) | inferred |
| 138 | 0x58f4a8 | (unique, 0x100000ce, 1) = subpiece((unique, 0x82400, 8), (const, 0x0, 4)) | (unique, 0x100000ce, 1) | (unique, 0x82400, 8), (const, 0x0, 4) | inferred |
| 139 | 0x58f4a8 | (ram, 0xcb6422, 1) = indirect((ram, 0xcb6422, 1), (const, 0x1a4, 4)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1), (const, 0x1a4, 4) | inferred |
| 140 | 0x58f4a8 | (ram, 0xcb6422, 1) = copy((ram, 0xcb6422, 1)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1) | inferred |
| 141 | 0x58f4bc | (ram, 0x594778, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x594778, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 142 | 0x58f4bc | return  |  | (const, 0x0, 8) | inferred |
| 143 | 0x58f4bc | (ram, 0xcb6422, 1) = indirect((ram, 0xcb6422, 1), (const, 0x219, 4)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1), (const, 0x219, 4) | inferred |
| 144 | 0x58f4bc | (ram, 0xcb6422, 1) = copy((ram, 0xcb6422, 1)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1) | inferred |
| 145 | 0x58f4d0 | (ram, 0x59230c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x59230c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 146 | 0x58f4d0 | return  |  | (const, 0x0, 8) | inferred |
| 147 | 0x58f4d0 | (ram, 0xcb6422, 1) = indirect((ram, 0xcb6422, 1), (const, 0x9d, 4)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1), (const, 0x9d, 4) | inferred |
| 148 | 0x58f4d0 | (ram, 0xcb6422, 1) = copy((ram, 0xcb6422, 1)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1) | inferred |
| 149 | 0x58f4d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 150 | 0x58f4d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb9, 8) | inferred |
| 151 | 0x58f4d8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 152 | 0x58f4d8 | if ((unique, 0x31500, 1)) goto (ram, 0x58f51c, 1) |  | (ram, 0x58f51c, 1), (unique, 0x31500, 1) | inferred |
| 153 | 0x58f4ec | (ram, 0x593574, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x593574, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 154 | 0x58f4ec | return  |  | (const, 0x0, 8) | inferred |
| 155 | 0x58f4ec | (ram, 0xcb6422, 1) = indirect((ram, 0xcb6422, 1), (const, 0x251, 4)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1), (const, 0x251, 4) | inferred |
| 156 | 0x58f4ec | (ram, 0xcb6422, 1) = copy((ram, 0xcb6422, 1)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1) | inferred |
| 157 | 0x58f4f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 158 | 0x58f4f0 | (unique, 0x10000192, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 159 | 0x58f4f0 | (unique, 0x100001de, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 160 | 0x58f4f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001de, 8), (const, 0x5a, 8) | inferred |
| 161 | 0x58f4f4 | (unique, 0x24300, 1) = int_and((unique, 0x10000243, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000243, 1), (const, 0xf8, 1) | inferred |
| 162 | 0x58f4f4 | (unique, 0x10000243, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000243, 1) | (unique, 0x4a100, 1) | inferred |
| 163 | 0x58f4f8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x18, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x18, 1) | inferred |
| 164 | 0x58f4fc | if ((register, 0x108, 1)) goto (ram, 0x58f508, 1) |  | (ram, 0x58f508, 1), (register, 0x108, 1) | inferred |
| 165 | 0x58f500 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 166 | 0x58f500 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 167 | 0x58f500 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a2, 8), (const, 0xa0, 8) | inferred |
| 168 | 0x58f504 | (unique, 0x30c00, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 169 | 0x58f504 | if ((unique, 0x30c00, 1)) goto (ram, 0x58f540, 1) |  | (ram, 0x58f540, 1), (unique, 0x30c00, 1) | inferred |
| 170 | 0x58f518 | (ram, 0x592a9c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x592a9c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 171 | 0x58f518 | return  |  | (const, 0x0, 8) | inferred |
| 172 | 0x58f518 | (ram, 0xcb6422, 1) = indirect((ram, 0xcb6422, 1), (const, 0x1cd, 4)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1), (const, 0x1cd, 4) | inferred |
| 173 | 0x58f518 | (ram, 0xcb6422, 1) = copy((ram, 0xcb6422, 1)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1) | inferred |
| 174 | 0x58f51c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 175 | 0x58f51c | (unique, 0x100001b2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 176 | 0x58f51c | (unique, 0x100001f6, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 177 | 0x58f51c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f6, 8), (const, 0x5a, 8) | inferred |
| 178 | 0x58f528 | (unique, 0x24300, 1) = int_and((unique, 0x10000242, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000242, 1), (const, 0xf8, 1) | inferred |
| 179 | 0x58f528 | (unique, 0x10000242, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000242, 1) | (unique, 0x4a100, 1) | inferred |
| 180 | 0x58f52c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x18, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x18, 1) | inferred |
| 181 | 0x58f530 | if ((register, 0x108, 1)) goto (ram, 0x58f554, 1) |  | (ram, 0x58f554, 1), (register, 0x108, 1) | inferred |
| 182 | 0x58f53c | (ram, 0x593a10, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x593a10, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 183 | 0x58f53c | return  |  | (const, 0x0, 8) | inferred |
| 184 | 0x58f53c | (ram, 0xcb6422, 1) = indirect((ram, 0xcb6422, 1), (const, 0x273, 4)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1), (const, 0x273, 4) | inferred |
| 185 | 0x58f53c | (ram, 0xcb6422, 1) = copy((ram, 0xcb6422, 1)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1) | inferred |
| 186 | 0x58f550 | (ram, 0x592ec4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x592ec4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 187 | 0x58f550 | return  |  | (const, 0x0, 8) | inferred |
| 188 | 0x58f550 | (ram, 0xcb6422, 1) = indirect((ram, 0xcb6422, 1), (const, 0x1de, 4)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1), (const, 0x1de, 4) | inferred |
| 189 | 0x58f550 | (ram, 0xcb6422, 1) = copy((ram, 0xcb6422, 1)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1) | inferred |
| 190 | 0x58f55c | (ram, 0x593f48, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x593f48, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 191 | 0x58f55c | return  |  | (const, 0x0, 8) | inferred |
| 192 | 0x58f55c | (ram, 0xcb6422, 1) = indirect((ram, 0xcb6422, 1), (const, 0x282, 4)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1), (const, 0x282, 4) | inferred |
| 193 | 0x58f55c | (ram, 0xcb6422, 1) = copy((ram, 0xcb6422, 1)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x58f2c0\n0x58f2ec"]
    BB1["Block 1\n0x58f2f0\n0x58f304"]
    BB2["Block 2\n0x58f308\n0x58f30c"]
    BB3["Block 3\n0x58f310\n0x58f314"]
    BB4["Block 4\n0x58f318\n0x58f318"]
    BB5["Block 5\n0x58f31c\n0x58f324"]
    BB6["Block 6\n0x58f360\n0x58f364"]
    BB7["Block 7\n0x58f368\n0x58f374"]
    BB8["Block 8\n0x58f378\n0x58f37c"]
    BB9["Block 9\n0x58f380\n0x58f38c"]
    BB10["Block 10\n0x58f4d4\n0x58f4d8"]
    BB11["Block 11\n0x58f4dc\n0x58f4ec"]
    BB12["Block 12\n0x58f51c\n0x58f530"]
    BB13["Block 13\n0x58f554\n0x58f55c"]
    BB14["Block 14\n0x58f534\n0x58f53c"]
    BB15["Block 15\n0x58f328\n0x58f32c"]
    BB16["Block 16\n0x58f390\n0x58f394"]
    BB17["Block 17\n0x58f3a4\n0x58f3a8"]
    BB18["Block 18\n0x58f4ac\n0x58f4bc"]
    BB19["Block 19\n0x58f3ac\n0x58f3bc"]
    BB20["Block 20\n0x58f330\n0x58f334"]
    BB21["Block 21\n0x58f338\n0x58f33c"]
    BB22["Block 22\n0x58f340\n0x58f344"]
    BB23["Block 23\n0x58f348\n0x58f348"]
    BB24["Block 24\n0x58f4c0\n0x58f4d0"]
    BB25["Block 25\n0x58f34c\n0x58f35c"]
    BB26["Block 26\n0x58f3c0\n0x58f3c0"]
    BB27["Block 27\n0x58f4f0\n0x58f4fc"]
    BB28["Block 28\n0x58f500\n0x58f504"]
    BB29["Block 29\n0x58f540\n0x58f550"]
    BB30["Block 30\n0x58f508\n0x58f518"]
    BB31["Block 31\n0x58f3c4\n0x58f3fc"]
    BB32["Block 32\n0x58f3fc\n0x58f3fc"]
    BB33["Block 33\n0x58f3fc\n0x58f41c"]
    BB34["Block 34\n0x58f41c\n0x58f41c"]
    BB35["Block 35\n0x58f420\n0x58f420"]
    BB36["Block 36\n0x58f424\n0x58f430"]
    BB37["Block 37\n0x58f434\n0x58f448"]
    BB38["Block 38\n0x58f44c\n0x58f460"]
    BB39["Block 39\n0x58f464\n0x58f4a8"]
    BB40["Block 40\n0x58f398\n0x58f3a0"]
    BB0 -->|"branch false"| BB40
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB40
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB40
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB40
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB40
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB31
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58f2c0 | 0x58f2ec | 0 | 2 |
| 1 | 0x58f2f0 | 0x58f304 | 1 | 2 |
| 2 | 0x58f308 | 0x58f30c | 1 | 2 |
| 3 | 0x58f310 | 0x58f314 | 1 | 2 |
| 4 | 0x58f318 | 0x58f318 | 1 | 1 |
| 5 | 0x58f31c | 0x58f324 | 4 | 2 |
| 6 | 0x58f360 | 0x58f364 | 1 | 2 |
| 7 | 0x58f368 | 0x58f374 | 1 | 2 |
| 8 | 0x58f378 | 0x58f37c | 1 | 2 |
| 9 | 0x58f380 | 0x58f38c | 2 | 0 |
| 10 | 0x58f4d4 | 0x58f4d8 | 1 | 2 |
| 11 | 0x58f4dc | 0x58f4ec | 1 | 0 |
| 12 | 0x58f51c | 0x58f530 | 1 | 2 |
| 13 | 0x58f554 | 0x58f55c | 1 | 0 |
| 14 | 0x58f534 | 0x58f53c | 1 | 0 |
| 15 | 0x58f328 | 0x58f32c | 1 | 2 |
| 16 | 0x58f390 | 0x58f394 | 1 | 2 |
| 17 | 0x58f3a4 | 0x58f3a8 | 1 | 2 |
| 18 | 0x58f4ac | 0x58f4bc | 1 | 0 |
| 19 | 0x58f3ac | 0x58f3bc | 1 | 0 |
| 20 | 0x58f330 | 0x58f334 | 1 | 2 |
| 21 | 0x58f338 | 0x58f33c | 1 | 2 |
| 22 | 0x58f340 | 0x58f344 | 1 | 2 |
| 23 | 0x58f348 | 0x58f348 | 1 | 2 |
| 24 | 0x58f4c0 | 0x58f4d0 | 1 | 0 |
| 25 | 0x58f34c | 0x58f35c | 1 | 0 |
| 26 | 0x58f3c0 | 0x58f3c0 | 1 | 2 |
| 27 | 0x58f4f0 | 0x58f4fc | 1 | 2 |
| 28 | 0x58f500 | 0x58f504 | 1 | 2 |
| 29 | 0x58f540 | 0x58f550 | 1 | 0 |
| 30 | 0x58f508 | 0x58f518 | 2 | 0 |
| 31 | 0x58f3c4 | 0x58f3fc | 1 | 2 |
| 32 | 0x58f3fc | 0x58f3fc | 1 | 1 |
| 33 | 0x58f3fc | 0x58f41c | 2 | 2 |
| 34 | 0x58f41c | 0x58f41c | 1 | 1 |
| 35 | 0x58f420 | 0x58f420 | 2 | 2 |
| 36 | 0x58f424 | 0x58f430 | 1 | 1 |
| 37 | 0x58f434 | 0x58f448 | 2 | 2 |
| 38 | 0x58f44c | 0x58f460 | 1 | 1 |
| 39 | 0x58f464 | 0x58f4a8 | 2 | 0 |
| 40 | 0x58f398 | 0x58f3a0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x58f2c0\n0x58f2ef"]
    BB1["Block 1\n0x58f2f0\n0x58f307"]
    BB2["Block 2\n0x58f308\n0x58f30f"]
    BB3["Block 3\n0x58f310\n0x58f317"]
    BB4["Block 4\n0x58f318\n0x58f31b"]
    BB5["Block 5\n0x58f31c\n0x58f327"]
    BB6["Block 6\n0x58f328\n0x58f32f"]
    BB7["Block 7\n0x58f330\n0x58f337"]
    BB8["Block 8\n0x58f338\n0x58f33f"]
    BB9["Block 9\n0x58f340\n0x58f347"]
    BB10["Block 10\n0x58f348\n0x58f34b"]
    BB11["Block 11\n0x58f34c\n0x58f35f"]
    BB12["Block 12\n0x58f360\n0x58f367"]
    BB13["Block 13\n0x58f368\n0x58f377"]
    BB14["Block 14\n0x58f378\n0x58f37f"]
    BB15["Block 15\n0x58f380\n0x58f38f"]
    BB16["Block 16\n0x58f390\n0x58f397"]
    BB17["Block 17\n0x58f398\n0x58f3a3"]
    BB18["Block 18\n0x58f3a4\n0x58f3ab"]
    BB19["Block 19\n0x58f3ac\n0x58f3bf"]
    BB20["Block 20\n0x58f3c0\n0x58f3c3"]
    BB21["Block 21\n0x58f3c4\n0x58f423"]
    BB22["Block 22\n0x58f424\n0x58f433"]
    BB23["Block 23\n0x58f434\n0x58f44b"]
    BB24["Block 24\n0x58f44c\n0x58f463"]
    BB25["Block 25\n0x58f464\n0x58f4ab"]
    BB26["Block 26\n0x58f4ac\n0x58f4bf"]
    BB27["Block 27\n0x58f4c0\n0x58f4d3"]
    BB28["Block 28\n0x58f4d4\n0x58f4db"]
    BB29["Block 29\n0x58f4dc\n0x58f4ef"]
    BB30["Block 30\n0x58f4f0\n0x58f4ff"]
    BB31["Block 31\n0x58f500\n0x58f507"]
    BB32["Block 32\n0x58f508\n0x58f51b"]
    BB33["Block 33\n0x58f51c\n0x58f533"]
    BB34["Block 34\n0x58f534\n0x58f53f"]
    BB35["Block 35\n0x58f540\n0x58f553"]
    BB36["Block 36\n0x58f554\n0x58f55f"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB27
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB28
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"CONDITIONAL JUMP"| BB26
    BB18 -->|"FALL THROUGH"| BB19
    BB20 -->|"CONDITIONAL JUMP"| BB30
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58f2c0 | 0x58f2ef | 12 |
| 1 | 0x58f2f0 | 0x58f307 | 6 |
| 2 | 0x58f308 | 0x58f30f | 2 |
| 3 | 0x58f310 | 0x58f317 | 2 |
| 4 | 0x58f318 | 0x58f31b | 1 |
| 5 | 0x58f31c | 0x58f327 | 3 |
| 6 | 0x58f328 | 0x58f32f | 2 |
| 7 | 0x58f330 | 0x58f337 | 2 |
| 8 | 0x58f338 | 0x58f33f | 2 |
| 9 | 0x58f340 | 0x58f347 | 2 |
| 10 | 0x58f348 | 0x58f34b | 1 |
| 11 | 0x58f34c | 0x58f35f | 5 |
| 12 | 0x58f360 | 0x58f367 | 2 |
| 13 | 0x58f368 | 0x58f377 | 4 |
| 14 | 0x58f378 | 0x58f37f | 2 |
| 15 | 0x58f380 | 0x58f38f | 4 |
| 16 | 0x58f390 | 0x58f397 | 2 |
| 17 | 0x58f398 | 0x58f3a3 | 3 |
| 18 | 0x58f3a4 | 0x58f3ab | 2 |
| 19 | 0x58f3ac | 0x58f3bf | 5 |
| 20 | 0x58f3c0 | 0x58f3c3 | 1 |
| 21 | 0x58f3c4 | 0x58f423 | 24 |
| 22 | 0x58f424 | 0x58f433 | 4 |
| 23 | 0x58f434 | 0x58f44b | 6 |
| 24 | 0x58f44c | 0x58f463 | 6 |
| 25 | 0x58f464 | 0x58f4ab | 18 |
| 26 | 0x58f4ac | 0x58f4bf | 5 |
| 27 | 0x58f4c0 | 0x58f4d3 | 5 |
| 28 | 0x58f4d4 | 0x58f4db | 2 |
| 29 | 0x58f4dc | 0x58f4ef | 5 |
| 30 | 0x58f4f0 | 0x58f4ff | 4 |
| 31 | 0x58f500 | 0x58f507 | 2 |
| 32 | 0x58f508 | 0x58f51b | 5 |
| 33 | 0x58f51c | 0x58f533 | 6 |
| 34 | 0x58f534 | 0x58f53f | 3 |
| 35 | 0x58f540 | 0x58f553 | 5 |
| 36 | 0x58f554 | 0x58f55f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 5 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 15 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 22 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 26 | 31 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 0 | 40 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vp | cVehicleParams * |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x591fe4, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x589e2c, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x594358, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x59493c, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x594778, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x59230c, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x593574, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x592a9c, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x593a10, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x592ec4, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x593f48, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessAircraft["ProcessAircraft"]
    ProcessVehicle_caller["ProcessVehicle"]
    ProcessVehicle_caller --> ProcessAircraft
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessAircraft -->|"call"| IsSoundBankLoaded_callee
    ProcessPlayerJet_callee["ProcessPlayerJet"]
    ProcessAircraft -->|"call"| ProcessPlayerJet_callee
    JustWreckedVehicle_callee["JustWreckedVehicle"]
    ProcessAircraft -->|"call"| JustWreckedVehicle_callee
    ProcessPlayerSeaPlane_callee["ProcessPlayerSeaPlane"]
    ProcessAircraft -->|"call"| ProcessPlayerSeaPlane_callee
    None_callee[""]
    ProcessAircraft -->|"call"| None_callee
    None_callee[""]
    ProcessAircraft -->|"call"| None_callee
    ProcessGenericJet_callee["ProcessGenericJet"]
    ProcessAircraft -->|"call"| ProcessGenericJet_callee
    ProcessDummySeaPlane_callee["ProcessDummySeaPlane"]
    ProcessAircraft -->|"call"| ProcessDummySeaPlane_callee
    ProcessPlayerProp_callee["ProcessPlayerProp"]
    ProcessAircraft -->|"call"| ProcessPlayerProp_callee
    ProcessPlayerHeli_callee["ProcessPlayerHeli"]
    ProcessAircraft -->|"call"| ProcessPlayerHeli_callee
    ProcessAIProp_callee["ProcessAIProp"]
    ProcessAircraft -->|"call"| ProcessAIProp_callee
    ProcessAIHeli_callee["ProcessAIHeli"]
    ProcessAircraft -->|"call"| ProcessAIHeli_callee
    ProcessDummyProp_callee["ProcessDummyProp"]
    ProcessAircraft -->|"call"| ProcessDummyProp_callee
    ProcessDummyHeli_callee["ProcessDummyHeli"]
    ProcessAircraft -->|"call"| ProcessDummyHeli_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVehicle` | `CAEVehicleAudioEntity` | `0x58b0ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x58f2e4` | No | Yes | IsSoundBankLoaded |
| `ProcessPlayerJet` | `CAEVehicleAudioEntity` | `0x591fe4` | `0x58f35c` | No | No |  |
| `JustWreckedVehicle` | `CAEVehicleAudioEntity` | `0x589e2c` | `0x58f38c` | No | No |  |
| `ProcessPlayerSeaPlane` | `CAEVehicleAudioEntity` | `0x594358` | `0x58f3bc` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58f410` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58f43c` | No | No |  |
| `ProcessGenericJet` | `CAEVehicleAudioEntity` | `0x59493c` | `0x58f4a8` | No | No |  |
| `ProcessDummySeaPlane` | `CAEVehicleAudioEntity` | `0x594778` | `0x58f4bc` | No | No |  |
| `ProcessPlayerProp` | `CAEVehicleAudioEntity` | `0x59230c` | `0x58f4d0` | No | No |  |
| `ProcessPlayerHeli` | `CAEVehicleAudioEntity` | `0x593574` | `0x58f4ec` | No | No |  |
| `ProcessAIProp` | `CAEVehicleAudioEntity` | `0x592a9c` | `0x58f518` | No | No |  |
| `ProcessAIHeli` | `CAEVehicleAudioEntity` | `0x593a10` | `0x58f53c` | No | No |  |
| `ProcessDummyProp` | `CAEVehicleAudioEntity` | `0x592ec4` | `0x58f550` | No | No |  |
| `ProcessDummyHeli` | `CAEVehicleAudioEntity` | `0x593f48` | `0x58f55c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877188` | — | — | INDIRECTION | No | Yes |
| `0x8ca310` | — | — | DATA | No | Yes |
| `0x58b480` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b4ac` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b274` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEVehicleAudioEntity::ProcessAircraft | CAEVehicleAudioEntity | WRITE | Yes | Yes |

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
