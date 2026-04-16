# Function: `Clear`

> **Qualified Name:** `CPlayerInfo::Clear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ed634` |
| **Signature** | `void Clear(CPlayerInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerInfo` |
| **Class** | `CPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x5ed634` .. `0x5ed737` |

## Function Metadata

**Comment:**

player.cpp:109
DWARF DIE: a45c3f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Clear(CPlayerInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ed634
 * Qualified namespace: CPlayerInfo
 * Class / struct (namespace): CPlayerInfo
 * Signature: void Clear(CPlayerInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: IsCoopGameGoingOn @ 0x322b10 | CGameLogic
 * CALLEE: SetModelIsDeletable @ 0x32bac0 | CStreaming
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:109
   DWARF DIE: a45c3f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Clear(CPlayerInfo * this) */

void __thiscall CPlayerInfo::Clear(CPlayerInfo *this)

{
  bool bVar1;
  uint32 uVar2;
  CVehicle *pCVar3;
  
  pCVar3 = this->pSpecCar;
  this->pPed = (CPlayerPed *)0x0;
  this->pRemoteVehicle = (CVehicle *)0x0;
  if (pCVar3 != (CVehicle *)0x0) {
    (pCVar3->super_CPhysical).m_nPhysicalFlags =
         (CPhysicalFlags)((uint)(pCVar3->super_CPhysical).m_nPhysicalFlags & 0xfbffffff);
    this->pSpecCar = (CVehicle *)0x0;
  }
  this->PlayerState = '\0';
  this->bAfterRemoteVehicleExplosion = false;
  this->bCreateRemoteVehicleExplosion = false;
  this->bFadeAfterRemoteVehicleExplosion = false;
  this->CarDensityForCurrentZone = 0;
  this->bTaxiTimerScore = '\0';
  this->m_bTryingToExitCar = '\0';
  this->TaxiTimer = 0;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  this->RoadDensityAroundPlayer = 1.0;
  uVar2 = CTimer::m_snTimeInMilliseconds;
  this->DoesNotGetTired = false;
  this->FastReload = false;
  this->CollectablesPickedUp = 0;
  this->TotalNumCollectables = 3;
  this->Score = 0;
  this->DisplayScore = 0;
  this->vehicle_time_counter = uVar2;
  this->FireProof = false;
  memset(&this->LastTimeEnergyLost,0,0x4c);
  this->MaxHealth = 'd';
  this->MaxArmour = 'd';
  this->bGetOutOfJailFree = false;
  this->bFreeHealthCare = false;
  this->bCanDoDriveBy = true;
  this->TimeOfLastCarExplosionCaused = 0;
  this->ExplosionMultiplier = 0;
  this->HavocCaused = 0;
  CWorld::Players[CWorld::PlayerInFocus].TimeLastEaten = 0;
  bVar1 = this->m_bParachuteReferenced;
  this->CurrentChaseValue = 0.0;
  this->m_nLastBustMessageNumber = 1;
  this->m_nBustedAudioStatus = '\0';
  this->bGetOject = false;
  (this->CrossHair).bActivated = false;
  this->m_nRequireParachuteTimer = 0;
                    /* Begin: inline void StreamParachuteWeapon(CPlayerInfo * this, bool
                       bAllowParachute) */
  if ((bVar1 != false) && (CGameLogic::IsCoopGameGoingOn(), this->m_bParachuteReferenced != false))
  {
    CStreaming::SetModelIsDeletable(0x173);
    this->m_bParachuteReferenced = false;
    this->m_nRequireParachuteTimer = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ed644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5ed644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ed648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000046, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x5ed648` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5ed648` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5ed648` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5ed64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x5ed64c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5ed64c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5ed64c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5ed650` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x5ed650` | **CBRANCH** | `` | `(ram, 0x5ed664, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5ed654` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x5ed654` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5ed654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000056, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5ed658` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000020a, 4), (const, 0xfbffffff, 4)` | Bitwise AND |
| 16 | `0x5ed658` | **CAST** | `(unique, 0x1000020a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 17 | `0x5ed65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000020e, 4)` | Store value to memory address |
| 18 | `0x5ed65c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5ed65c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5ed65c` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5ed65c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000066, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5ed65c` | **CAST** | `(unique, 0x1000020e, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 23 | `0x5ed660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x5ed660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5ed660` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5ed660` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5ed664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000176, 8), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x5ed664` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5ed664` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5ed664` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5ed664` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5ed664` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5ed664` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x119, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5ed664` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x11a, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5ed664` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x11b, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5ed664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x5ed664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x5ed664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x5ed668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 40 | `0x5ed668` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5ed668` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5ed668` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5ed66c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000196, 8), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x5ed66c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5ed66c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5ed66c` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x10c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5ed66c` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x10d, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5ed66c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x5ed670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x5ed670` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5ed670` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5ed670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x104, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5ed684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 54 | `0x5ed684` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5ed684` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5ed684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5ed684` | **COPY** | `(unique, 0x10000206, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 58 | `0x5ed690` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5ed69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8), (const, 0x0, 1)` | Store value to memory address |
| 60 | `0x5ed69c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5ed69c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5ed69c` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5ed69c` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x189, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5ed69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8), (const, 0x0, 1)` | Store value to memory address |
| 65 | `0x5ed6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b6, 8), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x5ed6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c6, 8), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x5ed6a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5ed6a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5ed6a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5ed6a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5ed6a0` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5ed6a0` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0xfc, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5ed6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001be, 8), (const, 0x3, 4)` | Store value to memory address |
| 74 | `0x5ed6a0` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5ed6a0` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5ed6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ce, 8), (const, 0x0, 4)` | Store value to memory address |
| 77 | `0x5ed6a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000206, 4)` | Store value to memory address |
| 78 | `0x5ed6a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5ed6a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5ed6a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5ed6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 82 | `0x5ed6a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5ed6a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5ed6a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18a, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5ed6ac` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 86 | `0x5ed6ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5ed6ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5ed6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d6, 8), (const, 0x64, 1)` | Store value to memory address |
| 89 | `0x5ed6b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5ed6b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5ed6b8` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0x18b, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5ed6b8` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5ed6b8` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x18d, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5ed6b8` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x18e, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5ed6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001de, 8), (const, 0x64, 1)` | Store value to memory address |
| 96 | `0x5ed6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8), (const, 0x0, 1)` | Store value to memory address |
| 97 | `0x5ed6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ee, 8), (const, 0x0, 1)` | Store value to memory address |
| 98 | `0x5ed6cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 99 | `0x5ed6cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5ed6cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5ed6cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18f, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5ed6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f6, 8), (const, 0x0, 4)` | Store value to memory address |
| 103 | `0x5ed6d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5ed6d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5ed6d0` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5ed6d0` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5ed6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fe, 8), (const, 0x0, 4)` | Store value to memory address |
| 108 | `0x5ed6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 109 | `0x5ed6d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5ed6d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5ed6d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5ed6dc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 113 | `0x5ed6ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 114 | `0x5ed6ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5ed6ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5ed6ec` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5ed6ec` | **PTRADD** | `(unique, 0x10000156, 8)` | `(unique, 0x1000002e, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x5ed6ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000156, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5ed6f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 120 | `0x5ed6f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1d0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5ed6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 122 | `0x5ed6f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5ed6f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5ed6f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x184, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5ed6f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 126 | `0x5ed6f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5ed6f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5ed6f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x192, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5ed6fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 130 | `0x5ed6fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5ed6fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5ed6fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5ed700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 134 | `0x5ed700` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5ed700` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5ed700` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5ed704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012e, 8), (const, 0x0, 1)` | Store value to memory address |
| 138 | `0x5ed704` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5ed704` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5ed704` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x194, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5ed704` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5ed708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 143 | `0x5ed708` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5ed708` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5ed708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1d4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5ed70c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 147 | `0x5ed70c` | **CBRANCH** | `` | `(ram, 0x5ed72c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 148 | `0x5ed710` | **CALL** | `` | `(ram, 0x322b10, 8)` | Direct function call |
| 149 | `0x5ed710` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5ed710` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5ed714` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 152 | `0x5ed714` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1d0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5ed718` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 154 | `0x5ed718` | **CBRANCH** | `` | `(ram, 0x5ed72c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 155 | `0x5ed720` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x173, 4)` | Direct function call |
| 156 | `0x5ed720` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5ed720` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5ed724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 159 | `0x5ed724` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5ed724` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5ed724` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1d0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5ed728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 163 | `0x5ed728` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5ed728` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5ed728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1d4, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5ed72c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x5ed72c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x5ed734` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 169 | `0x5ed734` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 170 | `0x5ed734` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 393 | 459 | 66 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 135 | 158 | 23 |
| uVar2 | (unique, 0x10000206, 4) | ? | — | 84 | 461 | 377 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 18 | 398 | 380 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerInfo * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 48

## Decompiler AST

Nodes: 349 | Edges: 348

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ed634 | — |
| block_1 | BlockNode | B1 | 0x5ed654 | — |
| block_2 | BlockNode | B2 | 0x5ed664 | — |
| block_3 | BlockNode | B3 | 0x5ed710 | — |
| block_4 | BlockNode | B4 | 0x5ed71c | — |
| block_5 | BlockNode | B5 | 0x5ed72c | — |
| stmt_0 | StmtNode | load | 0x5ed644 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ed644 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xe8, 8) | — | — |
| stmt_4 | StmtNode | store | 0x5ed648 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ed648 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ed648 | 4 |
| expr_9 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x15, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ed648 | 5 |
| expr_11 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x5ed64c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ed64c | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ed64c | 8 |
| expr_17 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x18, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ed64c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ed650 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x5ed650 | 11 |
| expr_23 | ExprNode | None (ram, 0x5ed664, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5ed654 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ed654 | 13 |
| expr_27 | ExprNode | (unique, 0x10000056, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ed654 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000056, 8), (const, 0x64, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ed658 | 15 |
| expr_31 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000020a, 4), (const, 0xfbffffff, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ed658 | 16 |
| expr_33 | ExprNode | (unique, 0x1000020a, 4) (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | store | 0x5ed65c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000020e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ed65c | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ed65c | 19 |
| expr_39 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x21, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ed65c | 20 |
| expr_41 | ExprNode | (unique, 0x10000066, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ed65c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000066, 8), (const, 0x64, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ed65c | 22 |
| expr_45 | ExprNode | (unique, 0x1000020e, 4) (unique, 0x24300, 4) | — | — |
| stmt_46 | StmtNode | store | 0x5ed660 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ed660 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ed660 | 25 |
| expr_51 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x24, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ed660 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xe8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x5ed664 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000176, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ed664 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ed664 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ed664 | 30 |
| expr_61 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x27, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ed664 | 31 |
| expr_63 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ed664 | 32 |
| expr_65 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ed664 | 33 |
| expr_67 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x119, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ed664 | 34 |
| expr_69 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x11a, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ed664 | 35 |
| expr_71 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x11b, 8) | — | — |
| stmt_72 | StmtNode | store | 0x5ed664 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017e, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | store | 0x5ed664 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | store | 0x5ed664 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018e, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | store | 0x5ed668 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ed668 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ed668 | 41 |
| expr_83 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5ed668 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_86 | StmtNode | store | 0x5ed66c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000196, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5ed66c | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5ed66c | 45 |
| expr_91 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5ed66c | 46 |
| expr_93 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x10c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5ed66c | 47 |
| expr_95 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x10d, 8) | — | — |
| stmt_96 | StmtNode | store | 0x5ed66c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019e, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | store | 0x5ed670 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5ed670 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x32, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5ed670 | 51 |
| expr_103 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x32, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5ed670 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x104, 8) | — | — |
| stmt_106 | StmtNode | store | 0x5ed684 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5ed684 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5ed684 | 55 |
| expr_111 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x3b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5ed684 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5ed684 | 57 |
| expr_115 | ExprNode | (unique, 0x10000206, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5ed690 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_118 | StmtNode | store | 0x5ed69c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a6, 8), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5ed69c | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5ed69c | 61 |
| expr_123 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x50, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5ed69c | 62 |
| expr_125 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8), (const, 0x188, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5ed69c | 63 |
| expr_127 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x189, 8) | — | — |
| stmt_128 | StmtNode | store | 0x5ed69c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ae, 8), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | store | 0x5ed6a0 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b6, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | store | 0x5ed6a0 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c6, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5ed6a0 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc6, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5ed6a0 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc7, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5ed6a0 | 69 |
| expr_139 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc6, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5ed6a0 | 70 |
| expr_141 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc7, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5ed6a0 | 71 |
| expr_143 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5ed6a0 | 72 |
| expr_145 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0xfc, 8) | — | — |
| stmt_146 | StmtNode | store | 0x5ed6a0 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001be, 8), (const, 0x3, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5ed6a0 | 74 |
| expr_149 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5ed6a0 | 75 |
| expr_151 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_152 | StmtNode | store | 0x5ed6a0 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ce, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | store | 0x5ed6a4 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000206, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5ed6a4 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5ed6a4 | 79 |
| expr_159 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x54, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5ed6a4 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_162 | StmtNode | store | 0x5ed6a8 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5ed6a8 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x58, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5ed6a8 | 83 |
| expr_167 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x58, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5ed6a8 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18a, 8) | — | — |
| stmt_170 | StmtNode | call | 0x5ed6ac | 85 |
| expr_171 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x4c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5ed6ac | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5ed6ac | 87 |
| expr_175 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x5a, 4) | — | — |
| stmt_176 | StmtNode | store | 0x5ed6b8 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d6, 8), (const, 0x64, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x5ed6b8 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x64, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5ed6b8 | 90 |
| expr_181 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x64, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5ed6b8 | 91 |
| expr_183 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8), (const, 0x18b, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5ed6b8 | 92 |
| expr_185 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5ed6b8 | 93 |
| expr_187 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x18d, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5ed6b8 | 94 |
| expr_189 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x18e, 8) | — | — |
| stmt_190 | StmtNode | store | 0x5ed6b8 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001de, 8), (const, 0x64, 1) | — | — |
| stmt_192 | StmtNode | store | 0x5ed6b8 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e6, 8), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | store | 0x5ed6b8 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ee, 8), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | store | 0x5ed6cc | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5ed6cc | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x72, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5ed6cc | 100 |
| expr_201 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x72, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5ed6cc | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18f, 8) | — | — |
| stmt_204 | StmtNode | store | 0x5ed6d0 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f6, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5ed6d0 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x75, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5ed6d0 | 104 |
| expr_209 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x75, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5ed6d0 | 105 |
| expr_211 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5ed6d0 | 106 |
| expr_213 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_214 | StmtNode | store | 0x5ed6d0 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fe, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | store | 0x5ed6d4 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5ed6d4 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x78, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5ed6d4 | 110 |
| expr_221 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x78, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5ed6d4 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x17c, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5ed6dc | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_226 | StmtNode | store | 0x5ed6ec | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x5ed6ec | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x85, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5ed6ec | 115 |
| expr_231 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x85, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5ed6ec | 116 |
| expr_233 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5ed6ec | 117 |
| expr_235 | ExprNode | (unique, 0x10000156, 8) (unique, 0x1000002e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_236 | StmtNode | assignment | 0x5ed6ec | 118 |
| expr_237 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000156, 8), (const, 0x180, 8) | — | — |
| stmt_238 | StmtNode | load | 0x5ed6f0 | 119 |
| expr_239 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5ed6f0 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1d0, 8) | — | — |
| stmt_242 | StmtNode | store | 0x5ed6f4 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5ed6f4 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5ed6f4 | 123 |
| expr_247 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x8b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5ed6f4 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x184, 8) | — | — |
| stmt_250 | StmtNode | store | 0x5ed6f8 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x5ed6f8 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8e, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5ed6f8 | 127 |
| expr_255 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x8e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5ed6f8 | 128 |
| expr_257 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x192, 8) | — | — |
| stmt_258 | StmtNode | store | 0x5ed6fc | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x5ed6fc | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x92, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5ed6fc | 131 |
| expr_263 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x92, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5ed6fc | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_266 | StmtNode | store | 0x5ed700 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x5ed700 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x96, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5ed700 | 135 |
| expr_271 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x96, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5ed700 | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_274 | StmtNode | store | 0x5ed704 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012e, 8), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x5ed704 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9a, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5ed704 | 139 |
| expr_279 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x9a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5ed704 | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x194, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5ed704 | 141 |
| expr_283 | ExprNode | (unique, 0x1000012e, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | store | 0x5ed708 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5ed708 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9d, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5ed708 | 144 |
| expr_289 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x9d, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5ed708 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1d4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5ed70c | 146 |
| expr_293 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x5ed70c | 147 |
| expr_295 | ExprNode | None (ram, 0x5ed72c, 1), (unique, 0x31500, 1) | — | — |
| stmt_296 | StmtNode | call | 0x5ed710 | 148 |
| expr_297 | ExprNode | None (ram, 0x322b10, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5ed710 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5ed710 | 150 |
| expr_301 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa1, 4) | — | — |
| stmt_302 | StmtNode | load | 0x5ed714 | 151 |
| expr_303 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5ed714 | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1d0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5ed718 | 153 |
| expr_307 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x5ed718 | 154 |
| expr_309 | ExprNode | None (ram, 0x5ed72c, 1), (unique, 0x31500, 1) | — | — |
| stmt_310 | StmtNode | call | 0x5ed720 | 155 |
| expr_311 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x173, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5ed720 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa9, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5ed720 | 157 |
| expr_315 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa9, 4) | — | — |
| stmt_316 | StmtNode | store | 0x5ed724 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x5ed724 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xad, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5ed724 | 160 |
| expr_321 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xad, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5ed724 | 161 |
| expr_323 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1d0, 8) | — | — |
| stmt_324 | StmtNode | store | 0x5ed728 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5ed728 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5ed728 | 164 |
| expr_329 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xb0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5ed728 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1d4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5ed72c | 166 |
| expr_333 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5ed72c | 167 |
| expr_335 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_336 | StmtNode | return | 0x5ed734 | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5ed734 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5ed734 | 170 |
| expr_341 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ed644 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5ed644 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xe8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xe8, 8) | inferred |
| 2 | 0x5ed648 | *((unique, 0x10000046, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000046, 8), (const, 0x0, 8) | exact |
| 3 | 0x5ed648 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15, 4) | inferred |
| 4 | 0x5ed648 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x15, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x15, 4) | inferred |
| 5 | 0x5ed648 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5ed64c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 7 | 0x5ed64c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18, 4) | inferred |
| 8 | 0x5ed64c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x18, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x18, 4) | inferred |
| 9 | 0x5ed64c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 10 | 0x5ed650 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5ed650 | if ((unique, 0x31600, 1)) goto (ram, 0x5ed664, 1) |  | (ram, 0x5ed664, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x5ed654 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x5ed654 | (unique, 0x10000056, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5ed654 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000056, 8), (const, 0x64, 8) | inferred |
| 15 | 0x5ed658 | (unique, 0x24300, 4) = int_and((unique, 0x1000020a, 4), (const, 0xfbffffff, 4)) | (unique, 0x24300, 4) | (unique, 0x1000020a, 4), (const, 0xfbffffff, 4) | inferred |
| 16 | 0x5ed658 | (unique, 0x1000020a, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000020a, 4) | (unique, 0x48f00, 4) | inferred |
| 17 | 0x5ed65c | *((unique, 0xc000, 8)) = (unique, 0x1000020e, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000020e, 4) | exact |
| 18 | 0x5ed65c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21, 4) | inferred |
| 19 | 0x5ed65c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x21, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x21, 4) | inferred |
| 20 | 0x5ed65c | (unique, 0x10000066, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5ed65c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000066, 8), (const, 0x64, 8) | inferred |
| 22 | 0x5ed65c | (unique, 0x1000020e, 4) = cast((unique, 0x24300, 4)) | (unique, 0x1000020e, 4) | (unique, 0x24300, 4) | inferred |
| 23 | 0x5ed660 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 24 | 0x5ed660 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24, 4) | inferred |
| 25 | 0x5ed660 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x24, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x24, 4) | inferred |
| 26 | 0x5ed660 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xe8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xe8, 8) | inferred |
| 27 | 0x5ed664 | *((unique, 0x10000176, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000176, 8), (const, 0x0, 1) | exact |
| 28 | 0x5ed664 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27, 4) | inferred |
| 29 | 0x5ed664 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 30 | 0x5ed664 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x27, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x27, 4) | inferred |
| 31 | 0x5ed664 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 32 | 0x5ed664 | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 33 | 0x5ed664 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x119, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x119, 8) | inferred |
| 34 | 0x5ed664 | (unique, 0x10000186, 8) = ptrsub((register, 0x4000, 8), (const, 0x11a, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x11a, 8) | inferred |
| 35 | 0x5ed664 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x11b, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x11b, 8) | inferred |
| 36 | 0x5ed664 | *((unique, 0x1000017e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000017e, 8), (const, 0x0, 1) | exact |
| 37 | 0x5ed664 | *((unique, 0x10000186, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0x0, 1) | exact |
| 38 | 0x5ed664 | *((unique, 0x1000018e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000018e, 8), (const, 0x0, 1) | exact |
| 39 | 0x5ed668 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 40 | 0x5ed668 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 41 | 0x5ed668 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2b, 4) | inferred |
| 42 | 0x5ed668 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 43 | 0x5ed66c | *((unique, 0x10000196, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000196, 8), (const, 0x0, 1) | exact |
| 44 | 0x5ed66c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f, 4) | inferred |
| 45 | 0x5ed66c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2f, 4) | inferred |
| 46 | 0x5ed66c | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x10c, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x10c, 8) | inferred |
| 47 | 0x5ed66c | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x10d, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x10d, 8) | inferred |
| 48 | 0x5ed66c | *((unique, 0x1000019e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000019e, 8), (const, 0x0, 1) | exact |
| 49 | 0x5ed670 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 50 | 0x5ed670 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32, 4) | inferred |
| 51 | 0x5ed670 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x32, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x32, 4) | inferred |
| 52 | 0x5ed670 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x104, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x104, 8) | inferred |
| 53 | 0x5ed684 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 54 | 0x5ed684 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b, 4) | inferred |
| 55 | 0x5ed684 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3b, 4) | inferred |
| 56 | 0x5ed684 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 57 | 0x5ed684 | (unique, 0x10000206, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000206, 4) | (ram, 0xcdc558, 4) | inferred |
| 58 | 0x5ed690 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 59 | 0x5ed69c | *((unique, 0x100001a6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a6, 8), (const, 0x0, 1) | exact |
| 60 | 0x5ed69c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 61 | 0x5ed69c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x50, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x50, 4) | inferred |
| 62 | 0x5ed69c | (unique, 0x100001a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x188, 8)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8), (const, 0x188, 8) | inferred |
| 63 | 0x5ed69c | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x189, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x189, 8) | inferred |
| 64 | 0x5ed69c | *((unique, 0x100001ae, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ae, 8), (const, 0x0, 1) | exact |
| 65 | 0x5ed6a0 | *((unique, 0x100001b6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b6, 8), (const, 0x0, 4) | exact |
| 66 | 0x5ed6a0 | *((unique, 0x100001c6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c6, 8), (const, 0x0, 4) | exact |
| 67 | 0x5ed6a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc6, 4) | inferred |
| 68 | 0x5ed6a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc7, 4) | inferred |
| 69 | 0x5ed6a0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc6, 4) | inferred |
| 70 | 0x5ed6a0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc7, 4) | inferred |
| 71 | 0x5ed6a0 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 72 | 0x5ed6a0 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0xfc, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0xfc, 8) | inferred |
| 73 | 0x5ed6a0 | *((unique, 0x100001be, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x100001be, 8), (const, 0x3, 4) | exact |
| 74 | 0x5ed6a0 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 75 | 0x5ed6a0 | (unique, 0x100001ce, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0x100001ce, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 76 | 0x5ed6a0 | *((unique, 0x100001ce, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ce, 8), (const, 0x0, 4) | exact |
| 77 | 0x5ed6a4 | *((unique, 0xc000, 8)) = (unique, 0x10000206, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000206, 4) | exact |
| 78 | 0x5ed6a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 79 | 0x5ed6a4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x54, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x54, 4) | inferred |
| 80 | 0x5ed6a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 81 | 0x5ed6a8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 82 | 0x5ed6a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x58, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x58, 4) | inferred |
| 83 | 0x5ed6a8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x58, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x58, 4) | inferred |
| 84 | 0x5ed6a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18a, 8) | inferred |
| 85 | 0x5ed6ac | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x4c, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 86 | 0x5ed6ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a, 4) | inferred |
| 87 | 0x5ed6ac | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x5a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x5a, 4) | inferred |
| 88 | 0x5ed6b8 | *((unique, 0x100001d6, 8)) = (const, 0x64, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d6, 8), (const, 0x64, 1) | exact |
| 89 | 0x5ed6b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x64, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x64, 4) | inferred |
| 90 | 0x5ed6b8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x64, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x64, 4) | inferred |
| 91 | 0x5ed6b8 | (unique, 0x100001d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x18b, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0x18b, 8) | inferred |
| 92 | 0x5ed6b8 | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 93 | 0x5ed6b8 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x18d, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x18d, 8) | inferred |
| 94 | 0x5ed6b8 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x18e, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x18e, 8) | inferred |
| 95 | 0x5ed6b8 | *((unique, 0x100001de, 8)) = (const, 0x64, 1) |  | (const, 0x1b1, 4), (unique, 0x100001de, 8), (const, 0x64, 1) | exact |
| 96 | 0x5ed6b8 | *((unique, 0x100001e6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e6, 8), (const, 0x0, 1) | exact |
| 97 | 0x5ed6b8 | *((unique, 0x100001ee, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ee, 8), (const, 0x0, 1) | exact |
| 98 | 0x5ed6cc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 99 | 0x5ed6cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x72, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x72, 4) | inferred |
| 100 | 0x5ed6cc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x72, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x72, 4) | inferred |
| 101 | 0x5ed6cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18f, 8) | inferred |
| 102 | 0x5ed6d0 | *((unique, 0x100001f6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f6, 8), (const, 0x0, 4) | exact |
| 103 | 0x5ed6d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x75, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x75, 4) | inferred |
| 104 | 0x5ed6d0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x75, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x75, 4) | inferred |
| 105 | 0x5ed6d0 | (unique, 0x100001f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 106 | 0x5ed6d0 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 107 | 0x5ed6d0 | *((unique, 0x100001fe, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fe, 8), (const, 0x0, 4) | exact |
| 108 | 0x5ed6d4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 109 | 0x5ed6d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x78, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x78, 4) | inferred |
| 110 | 0x5ed6d4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x78, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x78, 4) | inferred |
| 111 | 0x5ed6d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x17c, 8) | inferred |
| 112 | 0x5ed6dc | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 113 | 0x5ed6ec | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 114 | 0x5ed6ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x85, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x85, 4) | inferred |
| 115 | 0x5ed6ec | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x85, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x85, 4) | inferred |
| 116 | 0x5ed6ec | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 117 | 0x5ed6ec | (unique, 0x10000156, 8) = ptradd((unique, 0x1000002e, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x10000156, 8) | (unique, 0x1000002e, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 118 | 0x5ed6ec | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x180, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000156, 8), (const, 0x180, 8) | inferred |
| 119 | 0x5ed6f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 120 | 0x5ed6f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1d0, 8) | inferred |
| 121 | 0x5ed6f4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 122 | 0x5ed6f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8b, 4) | inferred |
| 123 | 0x5ed6f4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x8b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x8b, 4) | inferred |
| 124 | 0x5ed6f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x184, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x184, 8) | inferred |
| 125 | 0x5ed6f8 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 126 | 0x5ed6f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e, 4) | inferred |
| 127 | 0x5ed6f8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x8e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x8e, 4) | inferred |
| 128 | 0x5ed6f8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x192, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x192, 8) | inferred |
| 129 | 0x5ed6fc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 130 | 0x5ed6fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x92, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x92, 4) | inferred |
| 131 | 0x5ed6fc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x92, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x92, 4) | inferred |
| 132 | 0x5ed6fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 133 | 0x5ed700 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 134 | 0x5ed700 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x96, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x96, 4) | inferred |
| 135 | 0x5ed700 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x96, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x96, 4) | inferred |
| 136 | 0x5ed700 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 137 | 0x5ed704 | *((unique, 0x1000012e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000012e, 8), (const, 0x0, 1) | exact |
| 138 | 0x5ed704 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9a, 4) | inferred |
| 139 | 0x5ed704 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x9a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x9a, 4) | inferred |
| 140 | 0x5ed704 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x194, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x194, 8) | inferred |
| 141 | 0x5ed704 | (unique, 0x1000012e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 142 | 0x5ed708 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 143 | 0x5ed708 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9d, 4) | inferred |
| 144 | 0x5ed708 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x9d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x9d, 4) | inferred |
| 145 | 0x5ed708 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1d4, 8) | inferred |
| 146 | 0x5ed70c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 147 | 0x5ed70c | if ((unique, 0x31500, 1)) goto (ram, 0x5ed72c, 1) |  | (ram, 0x5ed72c, 1), (unique, 0x31500, 1) | inferred |
| 148 | 0x5ed710 | (ram, 0x322b10, 8)() |  | (ram, 0x322b10, 8) | inferred |
| 149 | 0x5ed710 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa1, 4) | inferred |
| 150 | 0x5ed710 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa1, 4) | inferred |
| 151 | 0x5ed714 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 152 | 0x5ed714 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1d0, 8) | inferred |
| 153 | 0x5ed718 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 154 | 0x5ed718 | if ((unique, 0x31500, 1)) goto (ram, 0x5ed72c, 1) |  | (ram, 0x5ed72c, 1), (unique, 0x31500, 1) | inferred |
| 155 | 0x5ed720 | (ram, 0x32bac0, 8)((const, 0x173, 4)) |  | (ram, 0x32bac0, 8), (const, 0x173, 4) | inferred |
| 156 | 0x5ed720 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa9, 4) | inferred |
| 157 | 0x5ed720 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa9, 4) | inferred |
| 158 | 0x5ed724 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 159 | 0x5ed724 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xad, 4) | inferred |
| 160 | 0x5ed724 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xad, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xad, 4) | inferred |
| 161 | 0x5ed724 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1d0, 8) | inferred |
| 162 | 0x5ed728 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 163 | 0x5ed728 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb0, 4) | inferred |
| 164 | 0x5ed728 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb0, 4) | inferred |
| 165 | 0x5ed728 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1d4, 8) | inferred |
| 166 | 0x5ed72c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 167 | 0x5ed72c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 168 | 0x5ed734 | return  |  | (const, 0x0, 8) | inferred |
| 169 | 0x5ed734 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 170 | 0x5ed734 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5ed634\n0x5ed650"]
    BB1["Block 1\n0x5ed654\n0x5ed660"]
    BB2["Block 2\n0x5ed664\n0x5ed70c"]
    BB3["Block 3\n0x5ed710\n0x5ed718"]
    BB4["Block 4\n0x5ed71c\n0x5ed728"]
    BB5["Block 5\n0x5ed72c\n0x5ed734"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ed634 | 0x5ed650 | 0 | 2 |
| 1 | 0x5ed654 | 0x5ed660 | 1 | 1 |
| 2 | 0x5ed664 | 0x5ed70c | 2 | 2 |
| 3 | 0x5ed710 | 0x5ed718 | 1 | 2 |
| 4 | 0x5ed71c | 0x5ed728 | 1 | 1 |
| 5 | 0x5ed72c | 0x5ed734 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5ed634\n0x5ed653"]
    BB1["Block 1\n0x5ed654\n0x5ed663"]
    BB2["Block 2\n0x5ed664\n0x5ed70f"]
    BB3["Block 3\n0x5ed710\n0x5ed71b"]
    BB4["Block 4\n0x5ed71c\n0x5ed72b"]
    BB5["Block 5\n0x5ed72c\n0x5ed737"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ed634 | 0x5ed653 | 8 |
| 1 | 0x5ed654 | 0x5ed663 | 4 |
| 2 | 0x5ed664 | 0x5ed70f | 43 |
| 3 | 0x5ed710 | 0x5ed71b | 3 |
| 4 | 0x5ed71c | 0x5ed72b | 4 |
| 5 | 0x5ed72c | 0x5ed737 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000046, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000176, 8) |
| global_write | addr: (unique, 0x1000017e, 8) |
| global_write | addr: (unique, 0x10000186, 8) |
| global_write | addr: (unique, 0x1000018e, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000196, 8) |
| global_write | addr: (unique, 0x1000019e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001a6, 8) |
| global_write | addr: (unique, 0x100001ae, 8) |
| global_write | addr: (unique, 0x100001b6, 8) |
| global_write | addr: (unique, 0x100001c6, 8) |
| global_write | addr: (unique, 0x100001be, 8) |
| global_write | addr: (unique, 0x100001ce, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x100001d6, 8) |
| global_write | addr: (unique, 0x100001de, 8) |
| global_write | addr: (unique, 0x100001e6, 8) |
| global_write | addr: (unique, 0x100001ee, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001f6, 8) |
| global_write | addr: (unique, 0x100001fe, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    Clear["Clear"]
    Clear_caller["Clear"]
    Clear_caller --> Clear
    memset_callee["memset"]
    Clear -->|"call"| memset_callee
    IsCoopGameGoingOn_callee["IsCoopGameGoingOn"]
    Clear -->|"call"| IsCoopGameGoingOn_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    Clear -->|"call"| SetModelIsDeletable_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Clear` | `CPlayerInfo` | `0x32d5f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x5ed6ac` | No | Yes | memset |
| `IsCoopGameGoingOn` | `CGameLogic` | `0x322b10` | `0x5ed710` | No | Yes | IsCoopGameGoingOn |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x5ed720` | No | Yes | SetModelIsDeletable |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947ba8` | — | — | DATA | No | Yes |
| `0x32d5fc` | CPlayerInfo::Clear | CPlayerInfo | COMPUTED_CALL | Yes | Yes |
| `0x879068` | — | — | INDIRECTION | No | Yes |
| `0x8d24a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlayerInfo::Clear | CPlayerInfo | WRITE | Yes | Yes |

## Class Context: `CPlayerInfo`

```mermaid
classDiagram
    class CPlayerInfo {
        CPlayerPed * pPed
        CPlayerPedData PlayerPedData
        CVehicle * pRemoteVehicle
        CVehicle * pSpecCar
        Int32 Score
        IsRestartingAfterDeath()
        GetPos()
        BlowUpRCBuggy()
        DeletePlayerSkin()
        ArrestPlayer()
    }
    note "No inheritance relations found"
```

