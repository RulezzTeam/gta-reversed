# Function: `SetModelIndex`

> **Qualified Name:** `CVehicle::SetModelIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a6630` |
| **Signature** | `void SetModelIndex(CVehicle * this, uint32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x7a6630` .. `0x7a6777` |

## Function Metadata

**Comment:**

Vehicle.cpp:1195
DWARF DIE: 11bc2e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetModelIndex(CVehicle * this, uint32 index)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a6630
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetModelIndex(CVehicle * this, uint32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetModelIndex @ 0x331070 | CEntity
 * CALLEE: GetCustomCarPlateText @ 0x325290 | CVehicleModelInfo
 * CALLEE: CreatePlateTexture @ 0x322760 | CCustomCarPlateMgr
 * CALLEE: SetCustomCarPlateText @ 0x32dc10 | CVehicleModelInfo
 * CALLEE: GetMaximumNumberOfPassengersFromNumberOfDoors @ 0x31f420 | CVehicleModelInfo
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: RwTexture * | RwTexture
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:1195
   DWARF DIE: 11bc2e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetModelIndex(CVehicle * this, uint32 index) */

void __thiscall CVehicle::SetModelIndex(CVehicle *this,uint32 index)

{
  short sVar1;
  uint uVar2;
  int32 iVar3;
  char *PlateText;
  RwTexture *pRVar4;
  UInt8 UVar5;
  CVehicleFlags CVar6;
  CVehicleModelInfo *this_00;
  
                    /* Unresolved local var: CVehicleModelInfo * pModelInfo@[???] */
  CEntity::SetModelIndex((CEntity *)this,index);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  this_00 = (CVehicleModelInfo *)CModelInfo::ms_modelInfoPtrs[(int)index];
                    /* Begin: inline bool8 CustomCarPlate_TextureCreate(CVehicle * this,
                       CVehicleModelInfo * pModelInfo) */
  this->pCustomPlateTexture = (RwTexture *)0x0;
  if (this_00->pCustomPlateMaterial != (RpMaterial *)0x0) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: char * pPlateText@[???] */
    PlateText = CVehicleModelInfo::GetCustomCarPlateText(this_00);
    if (PlateText == (char *)0x0) {
                    /* Begin: lexical_block_1_1_1
                       Unresolved local var: RwTexture * pTex@[???] */
      pRVar4 = this_00->pCustomPlateMaterial->texture;
      pRVar4->refCount = pRVar4->refCount + 1;
      this->pCustomPlateTexture = pRVar4;
    }
    else {
                    /* Begin: lexical_block_1_1_0
                       Unresolved local var: RwTexture * pTex@[???] */
      pRVar4 = CCustomCarPlateMgr::CreatePlateTexture(PlateText,this_00->nCarplateDesign);
      this->pCustomPlateTexture = pRVar4;
      CVehicleModelInfo::SetCustomCarPlateText(this_00,(char *)0x0);
                    /* Begin: inline void SetCustomCarPlateDesign(CVehicleModelInfo * this, uint8
                       carplateDesign) */
      this_00->nCarplateDesign = 0xff;
    }
  }
                    /* Begin: inline void GetComponentsUsed(int8 * comp1, int8 * comp2) */
  this->m_comp1 = CVehicleModelInfo::ms_compsUsed[0];
  this->m_comp2 = CVehicleModelInfo::ms_compsUsed[1];
  iVar3 = CVehicleModelInfo::GetMaximumNumberOfPassengersFromNumberOfDoors(index);
  this->m_nMaxPassengers = (uint8)iVar3;
  sVar1 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  uVar2 = (int)sVar1 - 0x1b9;
  if (((uVar2 < 0x3d) && ((1L << ((ulong)uVar2 & 0x3f) & 0x1000000001800001U) != 0)) ||
     (sVar1 == 0x234)) {
    CVar6 = (CVehicleFlags)((ulong)this->m_nVehicleFlags | 0x8000000000);
  }
  else {
    CVar6 = (CVehicleFlags)((ulong)this->m_nVehicleFlags & 0xffffff7fffffffff);
  }
  this->m_nVehicleFlags = CVar6;
  if (sVar1 < 0x201) {
    if (sVar1 != 0x1dc) {
      if (sVar1 != 0x1ff) {
        return;
      }
      UVar5 = '\x02';
      goto LAB_007a6758;
    }
  }
  else {
    if ((sVar1 == 0x240) || (sVar1 == 0x208)) {
      UVar5 = '\x03';
      goto LAB_007a6758;
    }
    if (sVar1 != 0x201) {
      return;
    }
  }
  UVar5 = '\x01';
LAB_007a6758:
  this->m_SelectedWeapon = UVar5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a6648` | **CALL** | `` | `(ram, 0x331070, 8), (unique, 0x10000116, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x7a6648` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7a6648` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7a6648` | **CAST** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x7a6654` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000011e, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x7a6654` | **LOAD** | `(unique, 0x10000122, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x7a6654` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7a6654` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000055, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7a6654` | **CAST** | `(unique, 0x1000011e, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 9 | `0x7a6654` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000122, 8)` | Type cast without changing bit representation |
| 10 | `0x7a6658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x7a6658` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7a6658` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7a6658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7a665c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x7a665c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7a6660` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x7a6660` | **CBRANCH** | `` | `(ram, 0x7a66ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7a6668` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325290, 8), (register, 0x40a8, 8)` | Direct function call |
| 19 | `0x7a6668` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7a6668` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7a666c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x7a666c` | **CBRANCH** | `` | `(ram, 0x7a6694, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7a6670` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x7a6670` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x61, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7a6674` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322760, 8), (register, 0x4000, 8), (unique, 0x4a100, 1)` | Direct function call |
| 26 | `0x7a6674` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7a6674` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7a6678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 29 | `0x7a6678` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7a6678` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7a6678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7a6684` | **CALL** | `` | `(ram, 0x32dc10, 8), (register, 0x40a8, 8), (const, 0x0, 8)` | Direct function call |
| 33 | `0x7a6684` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7a6684` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7a668c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 36 | `0x7a668c` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7a668c` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7a668c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x61, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7a6690` | **BRANCH** | `` | `(ram, 0x7a66ac, 1)` | Unconditional jump to target address |
| 40 | `0x7a6694` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x7a6694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7a6698` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 43 | `0x7a6698` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7a669c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x7a669c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7a66a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 47 | `0x7a66a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 48 | `0x7a66a4` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7a66a4` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7a66a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7a66a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 52 | `0x7a66a8` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7a66a8` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7a66a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7a66ac` | **MULTIEQUAL** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7a66ac` | **MULTIEQUAL** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x7a66bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (ram, 0xc8daa8, 1)` | Store value to memory address |
| 58 | `0x7a66bc` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7a66bc` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7a66bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x578, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7a66c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (ram, 0xc8daa9, 1)` | Store value to memory address |
| 62 | `0x7a66c4` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7a66c4` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7a66c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x579, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7a66c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f420, 8), (register, 0x4008, 4)` | Direct function call |
| 66 | `0x7a66c8` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7a66c8` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7a66cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 69 | `0x7a66cc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x7a66cc` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7a66cc` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7a66cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7a66d0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 74 | `0x7a66d0` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7a66d0` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7a66d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000fd, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7a66d4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1b9, 4)` | Integer subtraction |
| 78 | `0x7a66d4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 79 | `0x7a66d4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 80 | `0x7a66dc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3d, 4)` | Unsigned integer less-than (<) |
| 81 | `0x7a66dc` | **CBRANCH** | `` | `(ram, 0x7a66fc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7a66e4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 83 | `0x7a66e4` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 84 | `0x7a66f4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1000000001800001, 8)` | Bitwise AND |
| 85 | `0x7a66f8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x7a66f8` | **CBRANCH** | `` | `(ram, 0x7a6704, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7a66fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x234, 4)` | Integer equality comparison (==) |
| 88 | `0x7a6700` | **CBRANCH** | `` | `(ram, 0x7a676c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x7a6704` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x7a6704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7a6708` | **INT_OR** | `(unique, 0x10000132, 8)` | `(unique, 0x1000012a, 8), (const, 0x8000000000, 8)` | Bitwise OR |
| 92 | `0x7a6708` | **CAST** | `(unique, 0x1000012a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 93 | `0x7a6708` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 94 | `0x7a670c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7a6710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 96 | `0x7a6710` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7a6710` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7a6710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7a6714` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4bb00, 2), (const, 0x201, 2)` | Signed integer less-than (<) |
| 100 | `0x7a6714` | **CBRANCH** | `` | `(ram, 0x7a6734, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x7a6718` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x240, 2)` | Integer equality comparison (==) |
| 102 | `0x7a671c` | **CBRANCH** | `` | `(ram, 0x7a674c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x7a6720` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x208, 2)` | Integer equality comparison (==) |
| 104 | `0x7a6724` | **CBRANCH** | `` | `(ram, 0x7a674c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x7a6728` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x201, 2)` | Integer inequality comparison (!=) |
| 106 | `0x7a672c` | **CBRANCH** | `` | `(ram, 0x7a6754, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x7a6734` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1dc, 2)` | Integer inequality comparison (!=) |
| 108 | `0x7a6738` | **CBRANCH** | `` | `(ram, 0x7a6754, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x7a673c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1ff, 2)` | Integer inequality comparison (!=) |
| 110 | `0x7a6740` | **CBRANCH** | `` | `(ram, 0x7a675c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x7a6744` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 112 | `0x7a6748` | **BRANCH** | `` | `(ram, 0x7a6758, 1)` | Unconditional jump to target address |
| 113 | `0x7a674c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 114 | `0x7a6750` | **BRANCH** | `` | `(ram, 0x7a6758, 1)` | Unconditional jump to target address |
| 115 | `0x7a6754` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 116 | `0x7a6758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 117 | `0x7a6758` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x7a6758` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7a6758` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7a6758` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a3, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7a675c` | **COPY** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1)` | Direct copy/assignment of a value |
| 122 | `0x7a675c` | **COPY** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1)` | Direct copy/assignment of a value |
| 123 | `0x7a6768` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 124 | `0x7a6768` | **COPY** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1)` | Direct copy/assignment of a value |
| 125 | `0x7a6768` | **COPY** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1)` | Direct copy/assignment of a value |
| 126 | `0x7a6768` | **COPY** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1)` | Direct copy/assignment of a value |
| 127 | `0x7a6768` | **COPY** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1)` | Direct copy/assignment of a value |
| 128 | `0x7a6768` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 129 | `0x7a6768` | **COPY** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1)` | Direct copy/assignment of a value |
| 130 | `0x7a6768` | **COPY** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1)` | Direct copy/assignment of a value |
| 131 | `0x7a6768` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 132 | `0x7a676c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x7a676c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7a6770` | **INT_AND** | `(unique, 0x10000142, 8)` | `(unique, 0x1000013a, 8), (const, 0xffffff7fffffffff, 8)` | Bitwise AND |
| 135 | `0x7a6770` | **CAST** | `(unique, 0x1000013a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 136 | `0x7a6770` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000142, 8)` | Type cast without changing bit representation |
| 137 | `0x7a6774` | **BRANCH** | `` | `(ram, 0x7a670c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4008, 4) | ? | — | 25 | 630 | 605 |
| this | (register, 0x4000, 8) | ? | — | 596 | 629 | 33 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 88 | 101 | 13 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 86 | 431 | 345 |
| UVar5 | (register, 0x4040, 1) | ? | — | 198 | 557 | 359 |
| UVar5 | (register, 0x4040, 1) | ? | — | 554 | 557 | 3 |
| UVar5 | (register, 0x4040, 1) | ? | — | 555 | 557 | 2 |
| UVar5 | (register, 0x4040, 1) | ? | — | 556 | 557 | 1 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 50 | 52 | 2 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 235 | 604 | 369 |
| PlateText | (register, 0x4000, 8) | ? | — | 43 | 50 | 7 |
| iVar3 | (register, 0x4000, 4) | ? | — | 81 | 304 | 223 |
| this_00 | (register, 0x40a8, 8) | ? | — | 43 | 631 | 588 |
| CVar6 | (register, 0x4048, 8) | ? | — | 140 | 475 | 335 |
| CVar6 | (register, 0x4048, 8) | ? | — | 475 | 633 | 158 |
| CVar6 | (register, 0x4048, 8) | ? | — | 475 | 635 | 160 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef uint32 dword | 1 |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar5 | (register, 0x4040, 1) | 0x7a6758 | STORE@0x7a6758 |
| CVar6 | (register, 0x4048, 8) | 0x7a670c | STORE@0x7a6710 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 58

## Decompiler AST

Nodes: 298 | Edges: 297

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a6630 | — |
| block_1 | BlockNode | B1 | 0x7a6664 | — |
| block_2 | BlockNode | B2 | 0x7a6694 | — |
| block_3 | BlockNode | B3 | 0x7a6670 | — |
| block_4 | BlockNode | B4 | 0x7a66ac | — |
| block_5 | BlockNode | B5 | 0x7a66e0 | — |
| block_6 | BlockNode | B6 | 0x7a66fc | — |
| block_7 | BlockNode | B7 | 0x7a6704 | — |
| block_8 | BlockNode | B8 | 0x7a676c | — |
| block_9 | BlockNode | B9 | 0x7a670c | — |
| block_10 | BlockNode | B10 | 0x7a6734 | — |
| block_11 | BlockNode | B11 | 0x7a673c | — |
| block_12 | BlockNode | B12 | 0x7a675c | — |
| block_13 | BlockNode | B13 | 0x7a6744 | — |
| block_14 | BlockNode | B14 | 0x7a6718 | — |
| block_15 | BlockNode | B15 | 0x7a6720 | — |
| block_16 | BlockNode | B16 | 0x7a674c | — |
| block_17 | BlockNode | B17 | 0x7a6728 | — |
| block_18 | BlockNode | B18 | 0x7a675c | — |
| block_19 | BlockNode | B19 | 0x7a6754 | — |
| block_20 | BlockNode | B20 | 0x7a6758 | — |
| stmt_0 | StmtNode | call | 0x7a6648 | 0 |
| expr_1 | ExprNode | None (ram, 0x331070, 8), (unique, 0x10000116, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a6648 | 1 |
| expr_3 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0x19, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a6648 | 2 |
| expr_5 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a6648 | 3 |
| expr_7 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a6654 | 4 |
| expr_9 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000011e, 4) | — | — |
| stmt_10 | StmtNode | load | 0x7a6654 | 5 |
| expr_11 | ExprNode | (unique, 0x10000122, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a6654 | 6 |
| expr_13 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a6654 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000055, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_16 | StmtNode | assignment | 0x7a6654 | 8 |
| expr_17 | ExprNode | (unique, 0x1000011e, 4) (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a6654 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000122, 8) | — | — |
| stmt_20 | StmtNode | store | 0x7a6658 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a6658 | 11 |
| expr_23 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0x24, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a6658 | 12 |
| expr_25 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0x24, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a6658 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x728, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7a665c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a665c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x50, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a6660 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x7a6660 | 17 |
| expr_35 | ExprNode | None (ram, 0x7a66ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x7a6668 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x325290, 8), (register, 0x40a8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a6668 | 19 |
| expr_39 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0x2b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a6668 | 20 |
| expr_41 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0x2b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a666c | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x7a666c | 22 |
| expr_45 | ExprNode | None (ram, 0x7a6694, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x7a6670 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a6670 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x61, 8) | — | — |
| stmt_50 | StmtNode | call | 0x7a6674 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x322760, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_52 | StmtNode | assignment | 0x7a6674 | 26 |
| expr_53 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0x32, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a6674 | 27 |
| expr_55 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0x32, 4) | — | — |
| stmt_56 | StmtNode | store | 0x7a6678 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a6678 | 29 |
| expr_59 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0x34, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a6678 | 30 |
| expr_61 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0x34, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a6678 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x728, 8) | — | — |
| stmt_64 | StmtNode | call | 0x7a6684 | 32 |
| expr_65 | ExprNode | None (ram, 0x32dc10, 8), (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a6684 | 33 |
| expr_67 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0x38, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a6684 | 34 |
| expr_69 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0x38, 4) | — | — |
| stmt_70 | StmtNode | store | 0x7a668c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a668c | 36 |
| expr_73 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0x3e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a668c | 37 |
| expr_75 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0x3e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a668c | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x61, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x7a6690 | 39 |
| expr_79 | ExprNode | None (ram, 0x7a66ac, 1) | — | — |
| stmt_80 | StmtNode | load | 0x7a6694 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a6694 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x50, 8) | — | — |
| stmt_84 | StmtNode | load | 0x7a6698 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a6698 | 43 |
| expr_87 | ExprNode | (unique, 0x10000095, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x7a669c | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a669c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a66a0 | 46 |
| expr_93 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | store | 0x7a66a4 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a66a4 | 48 |
| expr_97 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0xf7, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a66a4 | 49 |
| expr_99 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0xf7, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a66a4 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_102 | StmtNode | store | 0x7a66a8 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a66a8 | 52 |
| expr_105 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0xf9, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a66a8 | 53 |
| expr_107 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0xf9, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a66a8 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x728, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a66ac | 55 |
| expr_111 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a66ac | 56 |
| expr_113 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1) | — | — |
| stmt_114 | StmtNode | store | 0x7a66bc | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (ram, 0xc8daa8, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a66bc | 58 |
| expr_117 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0x49, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a66bc | 59 |
| expr_119 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0x49, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a66bc | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x578, 8) | — | — |
| stmt_122 | StmtNode | store | 0x7a66c4 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (ram, 0xc8daa9, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a66c4 | 62 |
| expr_125 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0x4f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a66c4 | 63 |
| expr_127 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0x4f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a66c4 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x579, 8) | — | — |
| stmt_130 | StmtNode | call | 0x7a66c8 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (ram, 0x31f420, 8), (register, 0x4008, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a66c8 | 66 |
| expr_133 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0x51, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a66c8 | 67 |
| expr_135 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0x51, 4) | — | — |
| stmt_136 | StmtNode | store | 0x7a66cc | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a66cc | 69 |
| expr_139 | ExprNode | (unique, 0x74700, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a66cc | 70 |
| expr_141 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0x54, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a66cc | 71 |
| expr_143 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0x54, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a66cc | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ec, 8) | — | — |
| stmt_146 | StmtNode | load | 0x7a66d0 | 73 |
| expr_147 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a66d0 | 74 |
| expr_149 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a66d0 | 75 |
| expr_151 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a66d0 | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000fd, 8), (const, 0x32, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a66d4 | 77 |
| expr_155 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1b9, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a66d4 | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a66d4 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a66dc | 80 |
| expr_161 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3d, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x7a66dc | 81 |
| expr_163 | ExprNode | None (ram, 0x7a66fc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a66e4 | 82 |
| expr_165 | ExprNode | (unique, 0x4f500, 8) (register, 0x4048, 8), (const, 0x3f, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a66e4 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a66f4 | 84 |
| expr_169 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1000000001800001, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7a66f8 | 85 |
| expr_171 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x7a66f8 | 86 |
| expr_173 | ExprNode | None (ram, 0x7a6704, 1), (unique, 0x31400, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7a66fc | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x234, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x7a6700 | 88 |
| expr_177 | ExprNode | None (ram, 0x7a676c, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | load | 0x7a6704 | 89 |
| expr_179 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a6704 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7a6708 | 91 |
| expr_183 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000012a, 8), (const, 0x8000000000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7a6708 | 92 |
| expr_185 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4048, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a6708 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (unique, 0x10000132, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a670c | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_190 | StmtNode | store | 0x7a6710 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a6710 | 96 |
| expr_193 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0x8c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a6710 | 97 |
| expr_195 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0x8c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7a6710 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a6714 | 99 |
| expr_199 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4bb00, 2), (const, 0x201, 2) | — | — |
| stmt_200 | StmtNode | branch | 0x7a6714 | 100 |
| expr_201 | ExprNode | None (ram, 0x7a6734, 1), (unique, 0x2b00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7a6718 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x240, 2) | — | — |
| stmt_204 | StmtNode | branch | 0x7a671c | 102 |
| expr_205 | ExprNode | None (ram, 0x7a674c, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7a6720 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x208, 2) | — | — |
| stmt_208 | StmtNode | branch | 0x7a6724 | 104 |
| expr_209 | ExprNode | None (ram, 0x7a674c, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a6728 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x201, 2) | — | — |
| stmt_212 | StmtNode | branch | 0x7a672c | 106 |
| expr_213 | ExprNode | None (ram, 0x7a6754, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x7a6734 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1dc, 2) | — | — |
| stmt_216 | StmtNode | branch | 0x7a6738 | 108 |
| expr_217 | ExprNode | None (ram, 0x7a6754, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x7a673c | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1ff, 2) | — | — |
| stmt_220 | StmtNode | branch | 0x7a6740 | 110 |
| expr_221 | ExprNode | None (ram, 0x7a675c, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x7a6744 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 1) (const, 0x2, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x7a6748 | 112 |
| expr_225 | ExprNode | None (ram, 0x7a6758, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7a674c | 113 |
| expr_227 | ExprNode | (register, 0x4040, 1) (const, 0x3, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x7a6750 | 114 |
| expr_229 | ExprNode | None (ram, 0x7a6758, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x7a6754 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_232 | StmtNode | store | 0x7a6758 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x7a6758 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1), (register... | — | — |
| stmt_236 | StmtNode | assignment | 0x7a6758 | 118 |
| expr_237 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0xc6, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7a6758 | 119 |
| expr_239 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0xc6, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7a6758 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a3, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7a675c | 121 |
| expr_243 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x7a675c | 122 |
| expr_245 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1) | — | — |
| stmt_246 | StmtNode | return | 0x7a6768 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7a6768 | 124 |
| expr_249 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x7a6768 | 125 |
| expr_251 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x7a6768 | 126 |
| expr_253 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x7a6768 | 127 |
| expr_255 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1) | — | — |
| stmt_256 | StmtNode | return | 0x7a6768 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7a6768 | 129 |
| expr_259 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7a6768 | 130 |
| expr_261 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1) | — | — |
| stmt_262 | StmtNode | return | 0x7a6768 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | load | 0x7a676c | 132 |
| expr_265 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7a676c | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7a6770 | 134 |
| expr_269 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000013a, 8), (const, 0xffffff7fffffffff, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7a6770 | 135 |
| expr_271 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4048, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7a6770 | 136 |
| expr_273 | ExprNode | (register, 0x4048, 8) (unique, 0x10000142, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x7a6774 | 137 |
| expr_275 | ExprNode | None (ram, 0x7a670c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a6648 | (ram, 0x331070, 8)((unique, 0x10000116, 8), (register, 0x4008, 4)) |  | (ram, 0x331070, 8), (unique, 0x10000116, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x7a6648 | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0x19, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0x19, 4) | inferred |
| 2 | 0x7a6648 | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0x19, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0x19, 4) | inferred |
| 3 | 0x7a6648 | (unique, 0x10000116, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x7a6654 | (unique, 0xb700, 8) = int_sext((unique, 0x1000011e, 4)) | (unique, 0xb700, 8) | (unique, 0x1000011e, 4) | inferred |
| 5 | 0x7a6654 | (unique, 0x10000122, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000122, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x7a6654 | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 7 | 0x7a6654 | (unique, 0xe300, 8) = ptradd((unique, 0x10000055, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000055, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 8 | 0x7a6654 | (unique, 0x1000011e, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000011e, 4) | (register, 0x4008, 4) | inferred |
| 9 | 0x7a6654 | (register, 0x40a8, 8) = cast((unique, 0x10000122, 8)) | (register, 0x40a8, 8) | (unique, 0x10000122, 8) | inferred |
| 10 | 0x7a6658 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 11 | 0x7a6658 | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0x24, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0x24, 4) | inferred |
| 12 | 0x7a6658 | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0x24, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0x24, 4) | inferred |
| 13 | 0x7a6658 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x728, 8) | inferred |
| 14 | 0x7a665c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x7a665c | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x50, 8) | inferred |
| 16 | 0x7a6660 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7a6660 | if ((unique, 0x31600, 1)) goto (ram, 0x7a66ac, 1) |  | (ram, 0x7a66ac, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x7a6668 | (register, 0x4000, 8) = (ram, 0x325290, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x325290, 8), (register, 0x40a8, 8) | inferred |
| 19 | 0x7a6668 | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0x2b, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0x2b, 4) | inferred |
| 20 | 0x7a6668 | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0x2b, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0x2b, 4) | inferred |
| 21 | 0x7a666c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7a666c | if ((unique, 0x31600, 1)) goto (ram, 0x7a6694, 1) |  | (ram, 0x7a6694, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x7a6670 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x7a6670 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x61, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x61, 8) | inferred |
| 25 | 0x7a6674 | (register, 0x4000, 8) = (ram, 0x322760, 8)((register, 0x4000, 8), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x322760, 8), (register, 0x4000, 8), (unique, 0x4a100, 1) | inferred |
| 26 | 0x7a6674 | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0x32, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0x32, 4) | inferred |
| 27 | 0x7a6674 | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0x32, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0x32, 4) | inferred |
| 28 | 0x7a6678 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 29 | 0x7a6678 | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0x34, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0x34, 4) | inferred |
| 30 | 0x7a6678 | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0x34, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0x34, 4) | inferred |
| 31 | 0x7a6678 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x728, 8) | inferred |
| 32 | 0x7a6684 | (ram, 0x32dc10, 8)((register, 0x40a8, 8), (const, 0x0, 8)) |  | (ram, 0x32dc10, 8), (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7a6684 | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0x38, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0x38, 4) | inferred |
| 34 | 0x7a6684 | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0x38, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0x38, 4) | inferred |
| 35 | 0x7a668c | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 36 | 0x7a668c | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0x3e, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0x3e, 4) | inferred |
| 37 | 0x7a668c | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0x3e, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0x3e, 4) | inferred |
| 38 | 0x7a668c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x61, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x61, 8) | inferred |
| 39 | 0x7a6690 | branch((ram, 0x7a66ac, 1)) |  | (ram, 0x7a66ac, 1) | inferred |
| 40 | 0x7a6694 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x7a6694 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x50, 8) | inferred |
| 42 | 0x7a6698 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 43 | 0x7a6698 | (unique, 0x10000095, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7a669c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x7a669c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 46 | 0x7a66a0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 47 | 0x7a66a4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 48 | 0x7a66a4 | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0xf7, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0xf7, 4) | inferred |
| 49 | 0x7a66a4 | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0xf7, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0xf7, 4) | inferred |
| 50 | 0x7a66a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 51 | 0x7a66a8 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 52 | 0x7a66a8 | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0xf9, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0xf9, 4) | inferred |
| 53 | 0x7a66a8 | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0xf9, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0xf9, 4) | inferred |
| 54 | 0x7a66a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x728, 8) | inferred |
| 55 | 0x7a66ac | (ram, 0xc8daa8, 1) = phi((ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1) | inferred |
| 56 | 0x7a66ac | (ram, 0xc8daa9, 1) = phi((ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1) | inferred |
| 57 | 0x7a66bc | *((unique, 0xbc00, 8)) = (ram, 0xc8daa8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (ram, 0xc8daa8, 1) | exact |
| 58 | 0x7a66bc | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0x49, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0x49, 4) | inferred |
| 59 | 0x7a66bc | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0x49, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0x49, 4) | inferred |
| 60 | 0x7a66bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x578, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x578, 8) | inferred |
| 61 | 0x7a66c4 | *((unique, 0xbc00, 8)) = (ram, 0xc8daa9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (ram, 0xc8daa9, 1) | exact |
| 62 | 0x7a66c4 | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0x4f, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0x4f, 4) | inferred |
| 63 | 0x7a66c4 | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0x4f, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0x4f, 4) | inferred |
| 64 | 0x7a66c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x579, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x579, 8) | inferred |
| 65 | 0x7a66c8 | (register, 0x4000, 4) = (ram, 0x31f420, 8)((register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x31f420, 8), (register, 0x4008, 4) | inferred |
| 66 | 0x7a66c8 | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0x51, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0x51, 4) | inferred |
| 67 | 0x7a66c8 | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0x51, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0x51, 4) | inferred |
| 68 | 0x7a66cc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 69 | 0x7a66cc | (unique, 0x74700, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 70 | 0x7a66cc | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0x54, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0x54, 4) | inferred |
| 71 | 0x7a66cc | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0x54, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0x54, 4) | inferred |
| 72 | 0x7a66cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ec, 8) | inferred |
| 73 | 0x7a66d0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 74 | 0x7a66d0 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7a66d0 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7a66d0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000fd, 8), (const, 0x32, 8) | inferred |
| 77 | 0x7a66d4 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1b9, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1b9, 4) | exact |
| 78 | 0x7a66d4 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 79 | 0x7a66d4 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 80 | 0x7a66dc | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3d, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3d, 4) | inferred |
| 81 | 0x7a66dc | if ((unique, 0x1d00, 1)) goto (ram, 0x7a66fc, 1) |  | (ram, 0x7a66fc, 1), (unique, 0x1d00, 1) | inferred |
| 82 | 0x7a66e4 | (unique, 0x4f500, 8) = int_and((register, 0x4048, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4048, 8), (const, 0x3f, 8) | inferred |
| 83 | 0x7a66e4 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 84 | 0x7a66f4 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x1000000001800001, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1000000001800001, 8) | inferred |
| 85 | 0x7a66f8 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7a66f8 | if ((unique, 0x31400, 1)) goto (ram, 0x7a6704, 1) |  | (ram, 0x7a6704, 1), (unique, 0x31400, 1) | inferred |
| 87 | 0x7a66fc | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x234, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x234, 4) | inferred |
| 88 | 0x7a6700 | if ((register, 0x108, 1)) goto (ram, 0x7a676c, 1) |  | (ram, 0x7a676c, 1), (register, 0x108, 1) | inferred |
| 89 | 0x7a6704 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x7a6704 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 91 | 0x7a6708 | (unique, 0x10000132, 8) = int_or((unique, 0x1000012a, 8), (const, 0x8000000000, 8)) | (unique, 0x10000132, 8) | (unique, 0x1000012a, 8), (const, 0x8000000000, 8) | inferred |
| 92 | 0x7a6708 | (unique, 0x1000012a, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000012a, 8) | (register, 0x4048, 8) | inferred |
| 93 | 0x7a6708 | (register, 0x4048, 8) = cast((unique, 0x10000132, 8)) | (register, 0x4048, 8) | (unique, 0x10000132, 8) | inferred |
| 94 | 0x7a670c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 95 | 0x7a6710 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 96 | 0x7a6710 | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0x8c, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0x8c, 4) | inferred |
| 97 | 0x7a6710 | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0x8c, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0x8c, 4) | inferred |
| 98 | 0x7a6710 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 99 | 0x7a6714 | (unique, 0x2b00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x201, 2)) | (unique, 0x2b00, 1) | (unique, 0x4bb00, 2), (const, 0x201, 2) | inferred |
| 100 | 0x7a6714 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a6734, 1) |  | (ram, 0x7a6734, 1), (unique, 0x2b00, 1) | inferred |
| 101 | 0x7a6718 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x240, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x240, 2) | inferred |
| 102 | 0x7a671c | if ((register, 0x108, 1)) goto (ram, 0x7a674c, 1) |  | (ram, 0x7a674c, 1), (register, 0x108, 1) | inferred |
| 103 | 0x7a6720 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x208, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x208, 2) | inferred |
| 104 | 0x7a6724 | if ((register, 0x108, 1)) goto (ram, 0x7a674c, 1) |  | (ram, 0x7a674c, 1), (register, 0x108, 1) | inferred |
| 105 | 0x7a6728 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x201, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x201, 2) | inferred |
| 106 | 0x7a672c | if ((register, 0x108, 1)) goto (ram, 0x7a6754, 1) |  | (ram, 0x7a6754, 1), (register, 0x108, 1) | inferred |
| 107 | 0x7a6734 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1dc, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1dc, 2) | inferred |
| 108 | 0x7a6738 | if ((register, 0x108, 1)) goto (ram, 0x7a6754, 1) |  | (ram, 0x7a6754, 1), (register, 0x108, 1) | inferred |
| 109 | 0x7a673c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1ff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1ff, 2) | inferred |
| 110 | 0x7a6740 | if ((register, 0x108, 1)) goto (ram, 0x7a675c, 1) |  | (ram, 0x7a675c, 1), (register, 0x108, 1) | inferred |
| 111 | 0x7a6744 | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 112 | 0x7a6748 | branch((ram, 0x7a6758, 1)) |  | (ram, 0x7a6758, 1) | inferred |
| 113 | 0x7a674c | (register, 0x4040, 1) = copy((const, 0x3, 1)) | (register, 0x4040, 1) | (const, 0x3, 1) | inferred |
| 114 | 0x7a6750 | branch((ram, 0x7a6758, 1)) |  | (ram, 0x7a6758, 1) | inferred |
| 115 | 0x7a6754 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 116 | 0x7a6758 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 117 | 0x7a6758 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 118 | 0x7a6758 | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0xc6, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0xc6, 4) | inferred |
| 119 | 0x7a6758 | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0xc6, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0xc6, 4) | inferred |
| 120 | 0x7a6758 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a3, 8) | inferred |
| 121 | 0x7a675c | (ram, 0xc8daa8, 1) = copy((ram, 0xc8daa8, 1)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1) | inferred |
| 122 | 0x7a675c | (ram, 0xc8daa9, 1) = copy((ram, 0xc8daa9, 1)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1) | inferred |
| 123 | 0x7a6768 | return  |  | (const, 0x0, 8) | inferred |
| 124 | 0x7a6768 | (ram, 0xc8daa8, 1) = copy((ram, 0xc8daa8, 1)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1) | inferred |
| 125 | 0x7a6768 | (ram, 0xc8daa9, 1) = copy((ram, 0xc8daa9, 1)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1) | inferred |
| 126 | 0x7a6768 | (ram, 0xc8daa8, 1) = copy((ram, 0xc8daa8, 1)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1) | inferred |
| 127 | 0x7a6768 | (ram, 0xc8daa9, 1) = copy((ram, 0xc8daa9, 1)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1) | inferred |
| 128 | 0x7a6768 | return  |  | (const, 0x0, 8) | inferred |
| 129 | 0x7a6768 | (ram, 0xc8daa8, 1) = copy((ram, 0xc8daa8, 1)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1) | inferred |
| 130 | 0x7a6768 | (ram, 0xc8daa9, 1) = copy((ram, 0xc8daa9, 1)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1) | inferred |
| 131 | 0x7a6768 | return  |  | (const, 0x0, 8) | inferred |
| 132 | 0x7a676c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x7a676c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 134 | 0x7a6770 | (unique, 0x10000142, 8) = int_and((unique, 0x1000013a, 8), (const, 0xffffff7fffffffff, 8)) | (unique, 0x10000142, 8) | (unique, 0x1000013a, 8), (const, 0xffffff7fffffffff, 8) | inferred |
| 135 | 0x7a6770 | (unique, 0x1000013a, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000013a, 8) | (register, 0x4048, 8) | inferred |
| 136 | 0x7a6770 | (register, 0x4048, 8) = cast((unique, 0x10000142, 8)) | (register, 0x4048, 8) | (unique, 0x10000142, 8) | inferred |
| 137 | 0x7a6774 | branch((ram, 0x7a670c, 1)) |  | (ram, 0x7a670c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x7a6630\n0x7a6660"]
    BB1["Block 1\n0x7a6664\n0x7a666c"]
    BB2["Block 2\n0x7a6694\n0x7a66a8"]
    BB3["Block 3\n0x7a6670\n0x7a6690"]
    BB4["Block 4\n0x7a66ac\n0x7a66dc"]
    BB5["Block 5\n0x7a66e0\n0x7a66f8"]
    BB6["Block 6\n0x7a66fc\n0x7a6700"]
    BB7["Block 7\n0x7a6704\n0x7a6708"]
    BB8["Block 8\n0x7a676c\n0x7a6774"]
    BB9["Block 9\n0x7a670c\n0x7a6714"]
    BB10["Block 10\n0x7a6734\n0x7a6738"]
    BB11["Block 11\n0x7a673c\n0x7a6740"]
    BB12["Block 12\n0x7a675c\n0x7a6768"]
    BB13["Block 13\n0x7a6744\n0x7a6748"]
    BB14["Block 14\n0x7a6718\n0x7a671c"]
    BB15["Block 15\n0x7a6720\n0x7a6724"]
    BB16["Block 16\n0x7a674c\n0x7a6750"]
    BB17["Block 17\n0x7a6728\n0x7a672c"]
    BB18["Block 18\n0x7a675c\n0x7a6768"]
    BB19["Block 19\n0x7a6754\n0x7a6754"]
    BB20["Block 20\n0x7a6758\n0x7a6768"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB18
    BB13 -->|"fallthrough"| BB20
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a6630 | 0x7a6660 | 0 | 2 |
| 1 | 0x7a6664 | 0x7a666c | 1 | 2 |
| 2 | 0x7a6694 | 0x7a66a8 | 1 | 1 |
| 3 | 0x7a6670 | 0x7a6690 | 1 | 1 |
| 4 | 0x7a66ac | 0x7a66dc | 3 | 2 |
| 5 | 0x7a66e0 | 0x7a66f8 | 1 | 2 |
| 6 | 0x7a66fc | 0x7a6700 | 2 | 2 |
| 7 | 0x7a6704 | 0x7a6708 | 2 | 1 |
| 8 | 0x7a676c | 0x7a6774 | 1 | 1 |
| 9 | 0x7a670c | 0x7a6714 | 2 | 2 |
| 10 | 0x7a6734 | 0x7a6738 | 1 | 2 |
| 11 | 0x7a673c | 0x7a6740 | 1 | 2 |
| 12 | 0x7a675c | 0x7a6768 | 1 | 0 |
| 13 | 0x7a6744 | 0x7a6748 | 1 | 1 |
| 14 | 0x7a6718 | 0x7a671c | 1 | 2 |
| 15 | 0x7a6720 | 0x7a6724 | 1 | 2 |
| 16 | 0x7a674c | 0x7a6750 | 2 | 1 |
| 17 | 0x7a6728 | 0x7a672c | 1 | 2 |
| 18 | 0x7a675c | 0x7a6768 | 1 | 0 |
| 19 | 0x7a6754 | 0x7a6754 | 2 | 1 |
| 20 | 0x7a6758 | 0x7a6768 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x7a6630\n0x7a6663"]
    BB1["Block 1\n0x7a6664\n0x7a666f"]
    BB2["Block 2\n0x7a6670\n0x7a6693"]
    BB3["Block 3\n0x7a6694\n0x7a66ab"]
    BB4["Block 4\n0x7a66ac\n0x7a66df"]
    BB5["Block 5\n0x7a66e0\n0x7a66fb"]
    BB6["Block 6\n0x7a66fc\n0x7a6703"]
    BB7["Block 7\n0x7a6704\n0x7a670b"]
    BB8["Block 8\n0x7a670c\n0x7a6717"]
    BB9["Block 9\n0x7a6718\n0x7a671f"]
    BB10["Block 10\n0x7a6720\n0x7a6727"]
    BB11["Block 11\n0x7a6728\n0x7a672f"]
    BB12["Block 12\n0x7a6730\n0x7a6733"]
    BB13["Block 13\n0x7a6734\n0x7a673b"]
    BB14["Block 14\n0x7a673c\n0x7a6743"]
    BB15["Block 15\n0x7a6744\n0x7a674b"]
    BB16["Block 16\n0x7a674c\n0x7a6753"]
    BB17["Block 17\n0x7a6754\n0x7a6757"]
    BB18["Block 18\n0x7a6758\n0x7a675b"]
    BB19["Block 19\n0x7a675c\n0x7a676b"]
    BB20["Block 20\n0x7a676c\n0x7a6777"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB19
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB20 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a6630 | 0x7a6663 | 13 |
| 1 | 0x7a6664 | 0x7a666f | 3 |
| 2 | 0x7a6670 | 0x7a6693 | 9 |
| 3 | 0x7a6694 | 0x7a66ab | 6 |
| 4 | 0x7a66ac | 0x7a66df | 13 |
| 5 | 0x7a66e0 | 0x7a66fb | 7 |
| 6 | 0x7a66fc | 0x7a6703 | 2 |
| 7 | 0x7a6704 | 0x7a670b | 2 |
| 8 | 0x7a670c | 0x7a6717 | 3 |
| 9 | 0x7a6718 | 0x7a671f | 2 |
| 10 | 0x7a6720 | 0x7a6727 | 2 |
| 11 | 0x7a6728 | 0x7a672f | 2 |
| 12 | 0x7a6730 | 0x7a6733 | 1 |
| 13 | 0x7a6734 | 0x7a673b | 2 |
| 14 | 0x7a673c | 0x7a6743 | 2 |
| 15 | 0x7a6744 | 0x7a674b | 2 |
| 16 | 0x7a674c | 0x7a6753 | 2 |
| 17 | 0x7a6754 | 0x7a6757 | 1 |
| 18 | 0x7a6758 | 0x7a675b | 1 |
| 19 | 0x7a675c | 0x7a676b | 4 |
| 20 | 0x7a676c | 0x7a6777 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 6 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 13 |
| 9 | 14 |
| 14 | 15 |
| 14 | 16 |
| 15 | 17 |
| 9 | 18 |
| 9 | 19 |
| 9 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef uint32 dword |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331070, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325290, 8) |
| call_arg | callee: (ram, 0x322760, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32dc10, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31f420, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetModelIndex["SetModelIndex"]
    SetModelIndex_caller["SetModelIndex"]
    SetModelIndex_caller --> SetModelIndex
    SetModelIndex_callee["SetModelIndex"]
    SetModelIndex -->|"call"| SetModelIndex_callee
    GetCustomCarPlateText_callee["GetCustomCarPlateText"]
    SetModelIndex -->|"call"| GetCustomCarPlateText_callee
    CreatePlateTexture_callee["CreatePlateTexture"]
    SetModelIndex -->|"call"| CreatePlateTexture_callee
    SetCustomCarPlateText_callee["SetCustomCarPlateText"]
    SetModelIndex -->|"call"| SetCustomCarPlateText_callee
    GetMaximumNumberOfPassengersFromNumberOfDoors_callee["GetMaximumNumberOfPassengersFromNumberOfDoors"]
    SetModelIndex -->|"call"| GetMaximumNumberOfPassengersFromNumberOfDoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetModelIndex` | `CVehicle` | `0x326130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetModelIndex` | `CEntity` | `0x331070` | `0x7a6648` | No | Yes | SetModelIndex |
| `GetCustomCarPlateText` | `CVehicleModelInfo` | `0x325290` | `0x7a6668` | No | Yes | GetCustomCarPlateText |
| `CreatePlateTexture` | `CCustomCarPlateMgr` | `0x322760` | `0x7a6674` | No | Yes | CreatePlateTexture |
| `SetCustomCarPlateText` | `CVehicleModelInfo` | `0x32dc10` | `0x7a6684` | No | Yes | SetCustomCarPlateText |
| `GetMaximumNumberOfPassengersFromNumberOfDoors` | `CVehicleModelInfo` | `0x31f420` | `0x7a66c8` | No | Yes | GetMaximumNumberOfPassengersFromNumberOfDoors |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944148` | — | — | DATA | No | Yes |
| `0x32613c` | CVehicle::SetModelIndex | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885820` | — | — | INDIRECTION | No | Yes |
| `0x9068f8` | — | — | DATA | No | Yes |
| `0x93d2b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CVehicle::SetModelIndex | CVehicle | WRITE | Yes | Yes |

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
