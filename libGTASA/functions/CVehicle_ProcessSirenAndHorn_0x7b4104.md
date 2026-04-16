# Function: `ProcessSirenAndHorn`

> **Qualified Name:** `CVehicle::ProcessSirenAndHorn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b4104` |
| **Signature** | `void ProcessSirenAndHorn(CVehicle * this, bool bHornAvailable)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x7b4104` .. `0x7b4233` |

## Function Metadata

**Comment:**

Vehicle.cpp:10253
DWARF DIE: 11cfd38
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessSirenAndHorn(CVehicle * this, bool bHornAvailable)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b4104
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void ProcessSirenAndHorn(CVehicle * this, bool bHornAvailable)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetHorn @ 0x328220 | CPad
 * CALLEE: HornJustDown @ 0x327970 | CPad
 * TYPE: bool | bool
 * TYPE: CWidget * | CWidget
 * TYPE: /DWARF/Vehicle.h/CVehicle/CVehicleFlags
pack()
Structure CVehicleFlags {
   0   UInt8:1(0)   1   bIs | /DWARF/Vehicle.h/CVehicle/CVehicleFlags
pack()
Structure CVehicleFlags {
   0   UInt8:1(0)   1   bIsLawEnforcer   ""
   0   UInt8:1(1)   1   bIsAmbulanceOnDuty   ""
   0   UInt8:1(2)   1   bIsFireTruckOnDuty   ""
   0   UInt8:1(3)   1   bIsLocked   ""
   0   UInt8:1(4)   1   bEngineOn   ""
   0   UInt8:1(5)   1   bIsHandbrakeOn   ""
   0   UInt8:1(6)   1   bLightsOn   ""
   0   UInt8:1(7)   1   bFreebies   ""
   1   UInt8:1(0)   1   bIsVan   ""
   1   UInt8:1(1)   1   bIsBus   ""
   1   UInt8:1(2)   1   bIsBig   ""
   1   UInt8:1(3)   1   bLowVehicle   ""
   1   UInt8:1(4)   1   bComedyControls   ""
   1   UInt8:1(5)   1   bWarnedPeds   ""
   1   UInt8:1(6)   1   bCraneMessageDone   ""
   1   UInt8:1(7)   1   bTakeLessDamage   ""
   2   UInt8:1(0)   1   bIsDamaged   ""
   2   UInt8:1(1)   1   bHasBeenOwnedByPlayer   ""
   2   UInt8:1(2)   1   bFadeOut   ""
   2   UInt8:1(3)   1   bIsBeingCarJacked   ""
   2   UInt8:1(4)   1   bCreateRoadBlockPeds   ""
   2   UInt8:1(5)   1   bCanBeDamaged   ""
   2   UInt8:1(6)   1   bOccupantsHaveBeenGenerated   ""
   2   UInt8:1(7)   1   bGunSwitchedOff   ""
   3   UInt8:1(0)   1   bVehicleColProcessed   ""
   3   UInt8:1(1)   1   bIsCarParkVehicle   ""
   3   UInt8:1(2)   1   bHasAlreadyBeenRecorded   ""
   3   UInt8:1(3)   1   bPartOfConvoy   ""
   3   UInt8:1(4)   1   bHeliMinimumTilt   ""
   3   UInt8:1(5)   1   bAudioChangingGear   ""
   3   UInt8:1(6)   1   bIsDrowning   ""
   3   UInt8:1(7)   1   bTyresDontBurst   ""
   4   UInt8:1(0)   1   bCreatedAsPoliceVehicle   ""
   4   UInt8:1(1)   1   bRestingOnPhysical   ""
   4   UInt8:1(2)   1   bParking   ""
   4   UInt8:1(3)   1   bCanPark   ""
   4   UInt8:1(4)   1   bFireGun   ""
   4   UInt8:1(5)   1   bDriverLastFrame   ""
   4   UInt8:1(6)   1   bNeverUseSmallerRemovalRange   ""
   4   UInt8:1(7)   1   bIsRCVehicle   ""
   5   UInt8:1(0)   1   bAlwaysSkidMarks   ""
   5   UInt8:1(1)   1   bEngineBroken   ""
   5   UInt8:1(2)   1   bVehicleCanBeTargetted   ""
   5   UInt8:1(3)   1   bPartOfAttackWave   ""
   5   UInt8:1(4)   1   bWinchCanPickMeUp   ""
   5   UInt8:1(5)   1   bImpounded   ""
   5   UInt8:1(6)   1   bVehicleCanBeTargettedByHS   ""
   5   UInt8:1(7)   1   bSirenOrAlarm   ""
   6   UInt8:1(0)   1   bHasGangLeaningOn   ""
   6   UInt8:1(1)   1   bGangMembersForRoadBlock   ""
   6   UInt8:1(2)   1   bDoesProvideCover   ""
   6   UInt8:1(3)   1   bMadDriver   ""
   6   UInt8:1(4)   1   bUpgradedStereo   ""
   6   UInt8:1(5)   1   bConsideredByPlayer   ""
   6   UInt8:1(6)   1   bPetrolTankIsWeakPoint   ""
   6   UInt8:1(7)   1   bDisableParticles   ""
   7   UInt8:1(0)   1   bHasBeenResprayed   ""
   7   UInt8:1(1)   1   bUseCarCheats   ""
   7   UInt8:1(2)   1   bDontSetColourWhenRemapping   ""
}
Length: 8 Alignment: 1
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:10253
   DWARF DIE: 11cfd38
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessSirenAndHorn(CVehicle * this, bool bHornAvailable) */

void __thiscall CVehicle::ProcessSirenAndHorn(CVehicle *this,bool bHornAvailable)

{
  short sVar1;
  uint uVar2;
  CWidget *pCVar3;
  bool bVar4;
  CVehicleFlags CVar5;
  
                    /* Begin: inline Bool8 UsesSiren(CVehicle * this) */
  sVar1 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  uVar2 = (int)sVar1 - 0x197;
  if ((((uVar2 < 0x1b) && ((1 << (ulong)(uVar2 & 0x1f) & 0x4910201U) != 0)) ||
      ((uVar2 = (int)sVar1 - 0x254, uVar2 < 6 && (uVar2 != 4)))) ||
     (((int)sVar1 - 0x1eaU < 0x27 &&
      ((1L << ((ulong)((int)sVar1 - 0x1eaU) & 0x3f) & 0x4200000001U) != 0)))) {
    this->m_cHorn = 0;
    pCVar3 = CTouchInterface::m_pWidgets[7];
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CWidget * pWidgetHorn@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
    if (CTouchInterface::m_pWidgets[7] != (CWidget *)0x0) {
      if ((0.2 < CTouchInterface::m_pWidgets[7]->m_fTapHoldTime) &&
         (-1 < (char)(this->m_nVehicleFlags).field_0x5)) {
        this->m_cHorn = 1;
      }
      bVar4 = CPad::HornJustDown(Pads);
      if (bVar4) {
                    /* Begin: inline float GetTapHoldTime(CWidget * this) */
        if (pCVar3->m_fTapHoldTime <= 0.2) {
          CVar5 = (CVehicleFlags)((ulong)this->m_nVehicleFlags ^ 0x800000000000);
        }
        else {
          CVar5 = (CVehicleFlags)((ulong)this->m_nVehicleFlags & 0xffff7fffffffffff);
        }
        this->m_nVehicleFlags = CVar5;
      }
    }
  }
  else {
                    /* Begin: inline bool IsAlarmActivated(CVehicle * this) */
    if ((bHornAvailable) &&
       (((this->CarAlarmState == 0 || (this->CarAlarmState == 0xffff)) ||
        (((byte)(this->super_CPhysical).super_CEntity.m_info & 0xf8) == 0x28)))) {
      bVar4 = CPad::GetHorn(Pads,true);
      this->m_cHorn = (uint)bVar4;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b4118` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x7b4118` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b4118` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7b4118` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000dc, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b411c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x197, 4)` | Integer subtraction |
| 5 | `0x7b411c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x7b4124` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x78c00, 4), (const, 0x1b, 4)` | Unsigned integer less-than (<) |
| 7 | `0x7b4124` | **CBRANCH** | `` | `(ram, 0x7b41a4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7b4128` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x254, 4)` | Integer subtraction |
| 9 | `0x7b4130` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 10 | `0x7b4130` | **CBRANCH** | `` | `(ram, 0x7b413c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7b4134` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 12 | `0x7b4138` | **CBRANCH** | `` | `(ram, 0x7b41bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7b413c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1ea, 4)` | Integer subtraction |
| 14 | `0x7b413c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x7b413c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 16 | `0x7b4144` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x27, 4)` | Unsigned integer less-than (<) |
| 17 | `0x7b4144` | **CBRANCH** | `` | `(ram, 0x7b4160, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7b414c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 19 | `0x7b414c` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 20 | `0x7b4158` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4200000001, 8)` | Bitwise AND |
| 21 | `0x7b415c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x7b415c` | **CBRANCH** | `` | `(ram, 0x7b41bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7b4160` | **CBRANCH** | `` | `(ram, 0x7b4224, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7b4164` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x7b4164` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x59c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7b4168` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 27 | `0x7b4168` | **CBRANCH** | `` | `(ram, 0x7b4188, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7b4170` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 29 | `0x7b4174` | **CBRANCH** | `` | `(ram, 0x7b4188, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7b4178` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x7b4178` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7b4178` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7b4178` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ec, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7b417c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000013d, 1), (const, 0xf8, 1)` | Bitwise AND |
| 35 | `0x7b417c` | **CAST** | `(unique, 0x1000013d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 36 | `0x7b4180` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| 37 | `0x7b4184` | **CBRANCH** | `` | `(ram, 0x7b4224, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7b4194` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328220, 8), (unique, 0x1000005c, 8), (const, 0x1, 1)` | Direct function call |
| 39 | `0x7b4194` | **INDIRECT** | `(ram, 0x9d2048, 8)` | `(ram, 0x9d2048, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7b4194` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xcc29e0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7b419c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 42 | `0x7b419c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x7b419c` | **INDIRECT** | `(ram, 0x9d2048, 8)` | `(ram, 0x9d2048, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7b419c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7b41a0` | **BRANCH** | `` | `(ram, 0x7b4224, 1)` | Unconditional jump to target address |
| 46 | `0x7b41a8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 47 | `0x7b41a8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x7b41a8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 49 | `0x7b41b4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x4910201, 4)` | Bitwise AND |
| 50 | `0x7b41b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x7b41b8` | **CBRANCH** | `` | `(ram, 0x7b4128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x7b41bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x7b41bc` | **INDIRECT** | `(ram, 0x9d2048, 8)` | `(ram, 0x9d2048, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7b41bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7b41bc` | **COPY** | `(unique, 0x10000114, 8)` | `(ram, 0x9d2048, 8)` | Direct copy/assignment of a value |
| 56 | `0x7b41cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x7b41cc` | **CBRANCH** | `` | `(ram, 0x7b4224, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7b41d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x7b41d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9d2048, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7b41e0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 61 | `0x7b41e0` | **CBRANCH** | `` | `(ram, 0x7b41f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7b41e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x7b41e4` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7b41e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ac, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7b41e8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000011c, 1)` | Signed integer less-than (<) |
| 66 | `0x7b41e8` | **CBRANCH** | `` | `(ram, 0x7b41f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7b41e8` | **CAST** | `(unique, 0x1000011c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 68 | `0x7b41f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 69 | `0x7b41f0` | **INDIRECT** | `(ram, 0x9d2048, 8)` | `(ram, 0x9d2048, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7b41f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7b41f4` | **MULTIEQUAL** | `(ram, 0x9d2048, 8)` | `(ram, 0x9d2048, 8), (ram, 0x9d2048, 8), (ram, 0x9d2048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7b41fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327970, 8), (unique, 0x10000064, 8)` | Direct function call |
| 73 | `0x7b41fc` | **INDIRECT** | `(ram, 0x9d2048, 8)` | `(ram, 0x9d2048, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7b41fc` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0xcc29e0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7b4200` | **CBRANCH** | `` | `(ram, 0x7b4224, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 76 | `0x7b4204` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x7b4204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000114, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7b4208` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x7b4208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7b4210` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| 81 | `0x7b4210` | **CBRANCH** | `` | `(ram, 0x7b421c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7b4214` | **INT_AND** | `(unique, 0x10000135, 8)` | `(unique, 0x1000012d, 8), (const, 0xffff7fffffffffff, 8)` | Bitwise AND |
| 83 | `0x7b4214` | **CAST** | `(unique, 0x1000012d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 84 | `0x7b4214` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000135, 8)` | Type cast without changing bit representation |
| 85 | `0x7b4218` | **BRANCH** | `` | `(ram, 0x7b4220, 1)` | Unconditional jump to target address |
| 86 | `0x7b421c` | **INT_XOR** | `(unique, 0x10000125, 8)` | `(unique, 0x1000011d, 8), (const, 0x800000000000, 8)` | Bitwise exclusive OR |
| 87 | `0x7b421c` | **CAST** | `(unique, 0x1000011d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 88 | `0x7b421c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000125, 8)` | Type cast without changing bit representation |
| 89 | `0x7b4220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 90 | `0x7b4220` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x7b4220` | **INDIRECT** | `(ram, 0x9d2048, 8)` | `(ram, 0x9d2048, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7b4220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7b4224` | **MULTIEQUAL** | `(ram, 0x9d2048, 8)` | `(ram, 0x9d2048, 8), (ram, 0x9d2048, 8), (ram, 0x9d2048, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7b4230` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 95 | `0x7b4230` | **COPY** | `(ram, 0x9d2048, 8)` | `(ram, 0x9d2048, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_XOR | Bitwise exclusive OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bHornAvailable | (register, 0x4008, 1) | ? | — | 95 | 95 | 0 |
| bVar4 | (register, 0x4000, 1) | ? | — | 215 | 220 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 136 | 435 | 299 |
| pCVar3 | (unique, 0x10000114, 8) | ? | — | 608 | 618 | 10 |
| CVar5 | (register, 0x4040, 8) | ? | — | 247 | 440 | 193 |
| CVar5 | (register, 0x4040, 8) | ? | — | 440 | 623 | 183 |
| CVar5 | (register, 0x4040, 8) | ? | — | 440 | 621 | 181 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 25 | 250 | 225 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 40 | 60 | 20 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 23 | 423 | 400 |
| this | (register, 0x4000, 8) | ? | — | 597 | 610 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bHornAvailable | bool | 1 |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CVar5 | (register, 0x4040, 8) | 0x7b4220 | STORE@0x7b4220 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 31

## Decompiler AST

Nodes: 214 | Edges: 213

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b4104 | — |
| block_1 | BlockNode | B1 | 0x7b41a4 | — |
| block_2 | BlockNode | B2 | 0x7b4128 | — |
| block_3 | BlockNode | B3 | 0x7b4134 | — |
| block_4 | BlockNode | B4 | 0x7b413c | — |
| block_5 | BlockNode | B5 | 0x7b4148 | — |
| block_6 | BlockNode | B6 | 0x7b41bc | — |
| block_7 | BlockNode | B7 | 0x7b41d0 | — |
| block_8 | BlockNode | B8 | 0x7b41e4 | — |
| block_9 | BlockNode | B9 | 0x7b41ec | — |
| block_10 | BlockNode | B10 | 0x7b41f4 | — |
| block_11 | BlockNode | B11 | 0x7b4204 | — |
| block_12 | BlockNode | B12 | 0x7b421c | — |
| block_13 | BlockNode | B13 | 0x7b4214 | — |
| block_14 | BlockNode | B14 | 0x7b4220 | — |
| block_15 | BlockNode | B15 | 0x7b4160 | — |
| block_16 | BlockNode | B16 | 0x7b4164 | — |
| block_17 | BlockNode | B17 | 0x7b416c | — |
| block_18 | BlockNode | B18 | 0x7b4178 | — |
| block_19 | BlockNode | B19 | 0x7b4188 | — |
| block_20 | BlockNode | B20 | 0x7b4224 | — |
| stmt_0 | StmtNode | load | 0x7b4118 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b4118 | 1 |
| expr_3 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b4118 | 2 |
| expr_5 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b4118 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000dc, 8), (const, 0x32, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b411c | 4 |
| expr_9 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x197, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b411c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b4124 | 6 |
| expr_13 | ExprNode | (unique, 0x2000, 1) (unique, 0x78c00, 4), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7b4124 | 7 |
| expr_15 | ExprNode | None (ram, 0x7b41a4, 1), (unique, 0x2000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b4128 | 8 |
| expr_17 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x254, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b4130 | 9 |
| expr_19 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x6, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x7b4130 | 10 |
| expr_21 | ExprNode | None (ram, 0x7b413c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b4134 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x7b4138 | 12 |
| expr_25 | ExprNode | None (ram, 0x7b41bc, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b413c | 13 |
| expr_27 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1ea, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b413c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b413c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b4144 | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x27, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x7b4144 | 17 |
| expr_35 | ExprNode | None (ram, 0x7b4160, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b414c | 18 |
| expr_37 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b414c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b4158 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x4200000001, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b415c | 21 |
| expr_43 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x7b415c | 22 |
| expr_45 | ExprNode | None (ram, 0x7b41bc, 1), (unique, 0x31400, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x7b4160 | 23 |
| expr_47 | ExprNode | None (ram, 0x7b4224, 1), (register, 0x4008, 1) | — | — |
| stmt_48 | StmtNode | load | 0x7b4164 | 24 |
| expr_49 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b4164 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x59c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b4168 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_54 | StmtNode | branch | 0x7b4168 | 27 |
| expr_55 | ExprNode | None (ram, 0x7b4188, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b4170 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_58 | StmtNode | branch | 0x7b4174 | 29 |
| expr_59 | ExprNode | None (ram, 0x7b4188, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x7b4178 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b4178 | 31 |
| expr_63 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b4178 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b4178 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ec, 8), (const, 0x5a, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b417c | 34 |
| expr_69 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000013d, 1), (const, 0xf8, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b417c | 35 |
| expr_71 | ExprNode | (unique, 0x1000013d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b4180 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x28, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x7b4184 | 37 |
| expr_75 | ExprNode | None (ram, 0x7b4224, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | call | 0x7b4194 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (ram, 0x328220, 8), (unique, 0x1000005c, 8), (const, 0x... | — | — |
| stmt_78 | StmtNode | assignment | 0x7b4194 | 39 |
| expr_79 | ExprNode | (ram, 0x9d2048, 8) (ram, 0x9d2048, 8), (const, 0x88, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b4194 | 40 |
| expr_81 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xcc29e0, 8) | — | — |
| stmt_82 | StmtNode | store | 0x7b419c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b419c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b419c | 43 |
| expr_87 | ExprNode | (ram, 0x9d2048, 8) (ram, 0x9d2048, 8), (const, 0x8c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b419c | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6a4, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x7b41a0 | 45 |
| expr_91 | ExprNode | None (ram, 0x7b4224, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b41a8 | 46 |
| expr_93 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b41a8 | 47 |
| expr_95 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b41a8 | 48 |
| expr_97 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b41b4 | 49 |
| expr_99 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x4910201, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b41b8 | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x7b41b8 | 51 |
| expr_103 | ExprNode | None (ram, 0x7b4128, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | store | 0x7b41bc | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b41bc | 53 |
| expr_107 | ExprNode | (ram, 0x9d2048, 8) (ram, 0x9d2048, 8), (const, 0xa4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b41bc | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6a4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b41bc | 55 |
| expr_111 | ExprNode | (unique, 0x10000114, 8) (ram, 0x9d2048, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b41cc | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2048, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x7b41cc | 57 |
| expr_115 | ExprNode | None (ram, 0x7b4224, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | load | 0x7b41d4 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b41d4 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (ram, 0x9d2048, 8), (const, 0x50, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b41e0 | 60 |
| expr_121 | ExprNode | (unique, 0x2b00, 1) (const, 0x3e4ccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x7b41e0 | 61 |
| expr_123 | ExprNode | None (ram, 0x7b41f4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_124 | StmtNode | load | 0x7b41e4 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b41e4 | 63 |
| expr_127 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b41e4 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ac, 8), (const, 0x5, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b41e8 | 65 |
| expr_131 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000011c, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x7b41e8 | 66 |
| expr_133 | ExprNode | None (ram, 0x7b41f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b41e8 | 67 |
| expr_135 | ExprNode | (unique, 0x1000011c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_136 | StmtNode | store | 0x7b41f0 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b41f0 | 69 |
| expr_139 | ExprNode | (ram, 0x9d2048, 8) (ram, 0x9d2048, 8), (const, 0xd2, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b41f0 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6a4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b41f4 | 71 |
| expr_143 | ExprNode | (ram, 0x9d2048, 8) (ram, 0x9d2048, 8), (ram, 0x9d2048, 8), (ram, 0x9d2048, 8) | — | — |
| stmt_144 | StmtNode | call | 0x7b41fc | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (ram, 0x327970, 8), (unique, 0x10000064, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b41fc | 73 |
| expr_147 | ExprNode | (ram, 0x9d2048, 8) (ram, 0x9d2048, 8), (const, 0xd7, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b41fc | 74 |
| expr_149 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0xcc29e0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x7b4200 | 75 |
| expr_151 | ExprNode | None (ram, 0x7b4224, 1), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | load | 0x7b4204 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b4204 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000114, 8), (const, 0x50, 8) | — | — |
| stmt_156 | StmtNode | load | 0x7b4208 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b4208 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b4210 | 80 |
| expr_161 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x7b4210 | 81 |
| expr_163 | ExprNode | None (ram, 0x7b421c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b4214 | 82 |
| expr_165 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000012d, 8), (const, 0xffff7fffffffffff, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b4214 | 83 |
| expr_167 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4040, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b4214 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (unique, 0x10000135, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x7b4218 | 85 |
| expr_171 | ExprNode | None (ram, 0x7b4220, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b421c | 86 |
| expr_173 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000011d, 8), (const, 0x800000000000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b421c | 87 |
| expr_175 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4040, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b421c | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (unique, 0x10000125, 8) | — | — |
| stmt_178 | StmtNode | store | 0x7b4220 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b4220 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b4220 | 91 |
| expr_183 | ExprNode | (ram, 0x9d2048, 8) (ram, 0x9d2048, 8), (const, 0xf7, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7b4220 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b4224 | 93 |
| expr_187 | ExprNode | (ram, 0x9d2048, 8) (ram, 0x9d2048, 8), (ram, 0x9d2048, 8), (ram, 0x9d2048, 8)... | — | — |
| stmt_188 | StmtNode | return | 0x7b4230 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b4230 | 95 |
| expr_191 | ExprNode | (ram, 0x9d2048, 8) (ram, 0x9d2048, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b4118 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x7b4118 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7b4118 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7b4118 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000dc, 8), (const, 0x32, 8) | inferred |
| 4 | 0x7b411c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x197, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x197, 4) | exact |
| 5 | 0x7b411c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 6 | 0x7b4124 | (unique, 0x2000, 1) = int_less((unique, 0x78c00, 4), (const, 0x1b, 4)) | (unique, 0x2000, 1) | (unique, 0x78c00, 4), (const, 0x1b, 4) | inferred |
| 7 | 0x7b4124 | if ((unique, 0x2000, 1)) goto (ram, 0x7b41a4, 1) |  | (ram, 0x7b41a4, 1), (unique, 0x2000, 1) | inferred |
| 8 | 0x7b4128 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x254, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x254, 4) | exact |
| 9 | 0x7b4130 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 10 | 0x7b4130 | if ((unique, 0x1d00, 1)) goto (ram, 0x7b413c, 1) |  | (ram, 0x7b413c, 1), (unique, 0x1d00, 1) | inferred |
| 11 | 0x7b4134 | (register, 0x108, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 12 | 0x7b4138 | if ((register, 0x108, 1)) goto (ram, 0x7b41bc, 1) |  | (ram, 0x7b41bc, 1), (register, 0x108, 1) | inferred |
| 13 | 0x7b413c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1ea, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1ea, 4) | exact |
| 14 | 0x7b413c | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 15 | 0x7b413c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 16 | 0x7b4144 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x27, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x27, 4) | inferred |
| 17 | 0x7b4144 | if ((unique, 0x1d00, 1)) goto (ram, 0x7b4160, 1) |  | (ram, 0x7b4160, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x7b414c | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 19 | 0x7b414c | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 20 | 0x7b4158 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x4200000001, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4200000001, 8) | inferred |
| 21 | 0x7b415c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7b415c | if ((unique, 0x31400, 1)) goto (ram, 0x7b41bc, 1) |  | (ram, 0x7b41bc, 1), (unique, 0x31400, 1) | inferred |
| 23 | 0x7b4160 | if ((register, 0x4008, 1)) goto (ram, 0x7b4224, 1) |  | (ram, 0x7b4224, 1), (register, 0x4008, 1) | inferred |
| 24 | 0x7b4164 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x7b4164 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x59c, 8) | inferred |
| 26 | 0x7b4168 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 27 | 0x7b4168 | if ((unique, 0x31500, 1)) goto (ram, 0x7b4188, 1) |  | (ram, 0x7b4188, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x7b4170 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 29 | 0x7b4174 | if ((register, 0x108, 1)) goto (ram, 0x7b4188, 1) |  | (ram, 0x7b4188, 1), (register, 0x108, 1) | inferred |
| 30 | 0x7b4178 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x7b4178 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7b4178 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7b4178 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ec, 8), (const, 0x5a, 8) | inferred |
| 34 | 0x7b417c | (unique, 0x24300, 1) = int_and((unique, 0x1000013d, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x1000013d, 1), (const, 0xf8, 1) | inferred |
| 35 | 0x7b417c | (unique, 0x1000013d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000013d, 1) | (unique, 0x4a100, 1) | inferred |
| 36 | 0x7b4180 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x28, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x28, 1) | inferred |
| 37 | 0x7b4184 | if ((register, 0x108, 1)) goto (ram, 0x7b4224, 1) |  | (ram, 0x7b4224, 1), (register, 0x108, 1) | inferred |
| 38 | 0x7b4194 | (register, 0x4000, 1) = (ram, 0x328220, 8)((unique, 0x1000005c, 8), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x328220, 8), (unique, 0x1000005c, 8), (const, 0x1, 1) | inferred |
| 39 | 0x7b4194 | (ram, 0x9d2048, 8) = indirect((ram, 0x9d2048, 8), (const, 0x88, 4)) | (ram, 0x9d2048, 8) | (ram, 0x9d2048, 8), (const, 0x88, 4) | inferred |
| 40 | 0x7b4194 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xcc29e0, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xcc29e0, 8) | inferred |
| 41 | 0x7b419c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 42 | 0x7b419c | (register, 0x4040, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4040, 4) | (register, 0x4000, 1) | inferred |
| 43 | 0x7b419c | (ram, 0x9d2048, 8) = indirect((ram, 0x9d2048, 8), (const, 0x8c, 4)) | (ram, 0x9d2048, 8) | (ram, 0x9d2048, 8), (const, 0x8c, 4) | inferred |
| 44 | 0x7b419c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6a4, 8) | inferred |
| 45 | 0x7b41a0 | branch((ram, 0x7b4224, 1)) |  | (ram, 0x7b4224, 1) | inferred |
| 46 | 0x7b41a8 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 47 | 0x7b41a8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 48 | 0x7b41a8 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 49 | 0x7b41b4 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x4910201, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x4910201, 4) | inferred |
| 50 | 0x7b41b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 51 | 0x7b41b8 | if ((unique, 0x31500, 1)) goto (ram, 0x7b4128, 1) |  | (ram, 0x7b4128, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x7b41bc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 53 | 0x7b41bc | (ram, 0x9d2048, 8) = indirect((ram, 0x9d2048, 8), (const, 0xa4, 4)) | (ram, 0x9d2048, 8) | (ram, 0x9d2048, 8), (const, 0xa4, 4) | inferred |
| 54 | 0x7b41bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6a4, 8) | inferred |
| 55 | 0x7b41bc | (unique, 0x10000114, 8) = copy((ram, 0x9d2048, 8)) | (unique, 0x10000114, 8) | (ram, 0x9d2048, 8) | inferred |
| 56 | 0x7b41cc | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2048, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7b41cc | if ((unique, 0x31600, 1)) goto (ram, 0x7b4224, 1) |  | (ram, 0x7b4224, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x7b41d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x7b41d4 | (unique, 0xc000, 8) = ptrsub((ram, 0x9d2048, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (ram, 0x9d2048, 8), (const, 0x50, 8) | inferred |
| 60 | 0x7b41e0 | (unique, 0x2b00, 1) = float_less((const, 0x3e4ccccd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3e4ccccd, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x7b41e0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7b41f4, 1) |  | (ram, 0x7b41f4, 1), (unique, 0x2b00, 1) | inferred |
| 62 | 0x7b41e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x7b41e4 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 64 | 0x7b41e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ac, 8), (const, 0x5, 8) | inferred |
| 65 | 0x7b41e8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000011c, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000011c, 1) | inferred |
| 66 | 0x7b41e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b41f4, 1) |  | (ram, 0x7b41f4, 1), (unique, 0x30c00, 1) | inferred |
| 67 | 0x7b41e8 | (unique, 0x1000011c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000011c, 1) | (unique, 0x4a100, 1) | inferred |
| 68 | 0x7b41f0 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 69 | 0x7b41f0 | (ram, 0x9d2048, 8) = indirect((ram, 0x9d2048, 8), (const, 0xd2, 4)) | (ram, 0x9d2048, 8) | (ram, 0x9d2048, 8), (const, 0xd2, 4) | inferred |
| 70 | 0x7b41f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6a4, 8) | inferred |
| 71 | 0x7b41f4 | (ram, 0x9d2048, 8) = phi((ram, 0x9d2048, 8), (ram, 0x9d2048, 8), (ram, 0x9d2048, 8)) | (ram, 0x9d2048, 8) | (ram, 0x9d2048, 8), (ram, 0x9d2048, 8), (ram, 0x9d2048, 8) | inferred |
| 72 | 0x7b41fc | (register, 0x4000, 1) = (ram, 0x327970, 8)((unique, 0x10000064, 8)) | (register, 0x4000, 1) | (ram, 0x327970, 8), (unique, 0x10000064, 8) | inferred |
| 73 | 0x7b41fc | (ram, 0x9d2048, 8) = indirect((ram, 0x9d2048, 8), (const, 0xd7, 4)) | (ram, 0x9d2048, 8) | (ram, 0x9d2048, 8), (const, 0xd7, 4) | inferred |
| 74 | 0x7b41fc | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0xcc29e0, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0xcc29e0, 8) | inferred |
| 75 | 0x7b4200 | if ((register, 0x4000, 1)) goto (ram, 0x7b4224, 1) |  | (ram, 0x7b4224, 1), (register, 0x4000, 1) | inferred |
| 76 | 0x7b4204 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x7b4204 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (unique, 0x10000114, 8), (const, 0x50, 8) | inferred |
| 78 | 0x7b4208 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x7b4208 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 80 | 0x7b4210 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 81 | 0x7b4210 | if ((unique, 0x2b00, 1)) goto (ram, 0x7b421c, 1) |  | (ram, 0x7b421c, 1), (unique, 0x2b00, 1) | inferred |
| 82 | 0x7b4214 | (unique, 0x10000135, 8) = int_and((unique, 0x1000012d, 8), (const, 0xffff7fffffffffff, 8)) | (unique, 0x10000135, 8) | (unique, 0x1000012d, 8), (const, 0xffff7fffffffffff, 8) | inferred |
| 83 | 0x7b4214 | (unique, 0x1000012d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000012d, 8) | (register, 0x4040, 8) | inferred |
| 84 | 0x7b4214 | (register, 0x4040, 8) = cast((unique, 0x10000135, 8)) | (register, 0x4040, 8) | (unique, 0x10000135, 8) | inferred |
| 85 | 0x7b4218 | branch((ram, 0x7b4220, 1)) |  | (ram, 0x7b4220, 1) | inferred |
| 86 | 0x7b421c | (unique, 0x10000125, 8) = int_xor((unique, 0x1000011d, 8), (const, 0x800000000000, 8)) | (unique, 0x10000125, 8) | (unique, 0x1000011d, 8), (const, 0x800000000000, 8) | inferred |
| 87 | 0x7b421c | (unique, 0x1000011d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000011d, 8) | (register, 0x4040, 8) | inferred |
| 88 | 0x7b421c | (register, 0x4040, 8) = cast((unique, 0x10000125, 8)) | (register, 0x4040, 8) | (unique, 0x10000125, 8) | inferred |
| 89 | 0x7b4220 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 90 | 0x7b4220 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 91 | 0x7b4220 | (ram, 0x9d2048, 8) = indirect((ram, 0x9d2048, 8), (const, 0xf7, 4)) | (ram, 0x9d2048, 8) | (ram, 0x9d2048, 8), (const, 0xf7, 4) | inferred |
| 92 | 0x7b4220 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 93 | 0x7b4224 | (ram, 0x9d2048, 8) = phi((ram, 0x9d2048, 8), (ram, 0x9d2048, 8), (ram, 0x9d2048, 8), (ram, 0x9d2048, 8), (ram, 0x9d2048, 8), (ram, 0x9d2048, 8)) | (ram, 0x9d2048, 8) | (ram, 0x9d2048, 8), (ram, 0x9d2048, 8), (ram, 0x9d2048, 8), (ram, 0... | inferred |
| 94 | 0x7b4230 | return  |  | (const, 0x0, 8) | inferred |
| 95 | 0x7b4230 | (ram, 0x9d2048, 8) = copy((ram, 0x9d2048, 8)) | (ram, 0x9d2048, 8) | (ram, 0x9d2048, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x7b4104\n0x7b4124"]
    BB1["Block 1\n0x7b41a4\n0x7b41b8"]
    BB2["Block 2\n0x7b4128\n0x7b4130"]
    BB3["Block 3\n0x7b4134\n0x7b4138"]
    BB4["Block 4\n0x7b413c\n0x7b4144"]
    BB5["Block 5\n0x7b4148\n0x7b415c"]
    BB6["Block 6\n0x7b41bc\n0x7b41cc"]
    BB7["Block 7\n0x7b41d0\n0x7b41e0"]
    BB8["Block 8\n0x7b41e4\n0x7b41e8"]
    BB9["Block 9\n0x7b41ec\n0x7b41f0"]
    BB10["Block 10\n0x7b41f4\n0x7b4200"]
    BB11["Block 11\n0x7b4204\n0x7b4210"]
    BB12["Block 12\n0x7b421c\n0x7b421c"]
    BB13["Block 13\n0x7b4214\n0x7b4218"]
    BB14["Block 14\n0x7b4220\n0x7b4220"]
    BB15["Block 15\n0x7b4160\n0x7b4160"]
    BB16["Block 16\n0x7b4164\n0x7b4168"]
    BB17["Block 17\n0x7b416c\n0x7b4174"]
    BB18["Block 18\n0x7b4178\n0x7b4184"]
    BB19["Block 19\n0x7b4188\n0x7b41a0"]
    BB20["Block 20\n0x7b4224\n0x7b4230"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b4104 | 0x7b4124 | 0 | 2 |
| 1 | 0x7b41a4 | 0x7b41b8 | 1 | 2 |
| 2 | 0x7b4128 | 0x7b4130 | 2 | 2 |
| 3 | 0x7b4134 | 0x7b4138 | 1 | 2 |
| 4 | 0x7b413c | 0x7b4144 | 2 | 2 |
| 5 | 0x7b4148 | 0x7b415c | 1 | 2 |
| 6 | 0x7b41bc | 0x7b41cc | 3 | 2 |
| 7 | 0x7b41d0 | 0x7b41e0 | 1 | 2 |
| 8 | 0x7b41e4 | 0x7b41e8 | 1 | 2 |
| 9 | 0x7b41ec | 0x7b41f0 | 1 | 1 |
| 10 | 0x7b41f4 | 0x7b4200 | 3 | 2 |
| 11 | 0x7b4204 | 0x7b4210 | 1 | 2 |
| 12 | 0x7b421c | 0x7b421c | 1 | 1 |
| 13 | 0x7b4214 | 0x7b4218 | 1 | 1 |
| 14 | 0x7b4220 | 0x7b4220 | 2 | 1 |
| 15 | 0x7b4160 | 0x7b4160 | 2 | 2 |
| 16 | 0x7b4164 | 0x7b4168 | 1 | 2 |
| 17 | 0x7b416c | 0x7b4174 | 1 | 2 |
| 18 | 0x7b4178 | 0x7b4184 | 1 | 2 |
| 19 | 0x7b4188 | 0x7b41a0 | 3 | 1 |
| 20 | 0x7b4224 | 0x7b4230 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x7b4104\n0x7b4127"]
    BB1["Block 1\n0x7b4128\n0x7b4133"]
    BB2["Block 2\n0x7b4134\n0x7b413b"]
    BB3["Block 3\n0x7b413c\n0x7b4147"]
    BB4["Block 4\n0x7b4148\n0x7b415f"]
    BB5["Block 5\n0x7b4160\n0x7b4163"]
    BB6["Block 6\n0x7b4164\n0x7b416b"]
    BB7["Block 7\n0x7b416c\n0x7b4177"]
    BB8["Block 8\n0x7b4178\n0x7b4187"]
    BB9["Block 9\n0x7b4188\n0x7b41a3"]
    BB10["Block 10\n0x7b41a4\n0x7b41bb"]
    BB11["Block 11\n0x7b41bc\n0x7b41cf"]
    BB12["Block 12\n0x7b41d0\n0x7b41e3"]
    BB13["Block 13\n0x7b41e4\n0x7b41eb"]
    BB14["Block 14\n0x7b41ec\n0x7b41f3"]
    BB15["Block 15\n0x7b41f4\n0x7b4203"]
    BB16["Block 16\n0x7b4204\n0x7b4213"]
    BB17["Block 17\n0x7b4214\n0x7b421b"]
    BB18["Block 18\n0x7b421c\n0x7b421f"]
    BB19["Block 19\n0x7b4220\n0x7b4223"]
    BB20["Block 20\n0x7b4224\n0x7b4233"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB20
    BB10 -->|"CONDITIONAL JUMP"| BB1
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b4104 | 0x7b4127 | 9 |
| 1 | 0x7b4128 | 0x7b4133 | 3 |
| 2 | 0x7b4134 | 0x7b413b | 2 |
| 3 | 0x7b413c | 0x7b4147 | 3 |
| 4 | 0x7b4148 | 0x7b415f | 6 |
| 5 | 0x7b4160 | 0x7b4163 | 1 |
| 6 | 0x7b4164 | 0x7b416b | 2 |
| 7 | 0x7b416c | 0x7b4177 | 3 |
| 8 | 0x7b4178 | 0x7b4187 | 4 |
| 9 | 0x7b4188 | 0x7b41a3 | 7 |
| 10 | 0x7b41a4 | 0x7b41bb | 6 |
| 11 | 0x7b41bc | 0x7b41cf | 5 |
| 12 | 0x7b41d0 | 0x7b41e3 | 5 |
| 13 | 0x7b41e4 | 0x7b41eb | 2 |
| 14 | 0x7b41ec | 0x7b41f3 | 2 |
| 15 | 0x7b41f4 | 0x7b4203 | 4 |
| 16 | 0x7b4204 | 0x7b4213 | 4 |
| 17 | 0x7b4214 | 0x7b421b | 2 |
| 18 | 0x7b421c | 0x7b421f | 1 |
| 19 | 0x7b4220 | 0x7b4223 | 1 |
| 20 | 0x7b4224 | 0x7b4233 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 4 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bHornAvailable | bool |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328220, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327970, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessSirenAndHorn["ProcessSirenAndHorn"]
    ProcessSirenAndHorn_caller["ProcessSirenAndHorn"]
    ProcessSirenAndHorn_caller --> ProcessSirenAndHorn
    GetHorn_callee["GetHorn"]
    ProcessSirenAndHorn -->|"call"| GetHorn_callee
    HornJustDown_callee["HornJustDown"]
    ProcessSirenAndHorn -->|"call"| HornJustDown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessSirenAndHorn` | `CVehicle` | `0x31dbb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetHorn` | `CPad` | `0x328220` | `0x7b4194` | No | Yes | GetHorn |
| `HornJustDown` | `CPad` | `0x327970` | `0x7b41fc` | No | Yes | HornJustDown |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fe88` | — | — | DATA | No | Yes |
| `0x31dbbc` | CVehicle::ProcessSirenAndHorn | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885c50` | — | — | INDIRECTION | No | Yes |
| `0x907b20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CVehicle::ProcessSirenAndHorn | CVehicle | WRITE | Yes | Yes |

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
