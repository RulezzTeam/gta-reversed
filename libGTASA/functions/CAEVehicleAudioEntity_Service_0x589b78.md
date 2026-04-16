# Function: `Service`

> **Qualified Name:** `CAEVehicleAudioEntity::Service`

| Property | Value |
| -------- | ----- |
| **Address** | `0x589b78` |
| **Signature** | `void Service(CAEVehicleAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 148 |
| **Body Range** | `0x589b78` .. `0x589dc7` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:1947
DWARF DIE: 913b4f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Service(CAEVehicleAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x589b78
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void Service(CAEVehicleAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: StopRadio @ 0x31c370 | CAudioEngine
 * CALLEE: JustWreckedVehicle @ 0x589e2c | CAEVehicleAudioEntity
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: FindVehicleOfPlayer @ 0x331480 | CAEAudioUtility
 * CALLEE: JustGotInVehicleAsDriver @ 0x58a19c | CAEVehicleAudioEntity
 * CALLEE: JustGotOutOfVehicleAsDriver @ 0x58ac60 | CAEVehicleAudioEntity
 * CALLEE: StartRadio @ 0x327290 | CAudioEngine
 * CALLEE: ProcessVehicle @ 0x58b0ec | CAEVehicleAudioEntity
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: char | char
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEntity * | CEntity
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:1947
   DWARF DIE: 913b4f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Service(CAEVehicleAudioEntity * this) */

void __thiscall CAEVehicleAudioEntity::Service(CAEVehicleAudioEntity *this)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  CPed *this_00;
  CVehicle *pCVar4;
  CEntity *pCVar5;
  CVehicle *pCVar6;
  
                    /* Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: Bool8 bNowPlayerDriven@[???]
                       Unresolved local var: Bool8 bNowPlayerAttached@[???]
                       Unresolved local var: Bool8 bNowPlayerOnlyAttached@[???]
                       Unresolved local var: Bool8 bNowWrecked@[???] */
  if (this->m_bInitialised == '\0') {
    return;
  }
  pCVar5 = (this->super_CAEAudioEntity).m_pGameEntity;
  if (((this->m_bPlayerDriven != '\0') && (s_pPlayerDriver != (CPlayerPed *)0x0)) &&
     (this->m_bPlayerDriverAboutToExit == '\0')) {
    if ((s_pPlayerDriver->super_CPed).m_nPedState == PED_ARRESTED) {
                    /* Begin: inline void PlayerAboutToExitVehicleAsDriver(CAEVehicleAudioEntity *
                       this) */
      this->m_bPlayerDriverAboutToExit = '\x01';
    }
    else {
      bVar3 = CPed::IsAlive(&s_pPlayerDriver->super_CPed);
      if ((bVar3) || (this->m_bPlayerDriverAboutToExit = '\x01', this->m_bPlayerDriven == '\0'))
      goto LAB_00589c44;
    }
                    /* Begin: inline void TurnOffRadioForVehicle(CAEVehicleAudioEntity * this) */
    cVar1 = (this->m_VehicleAudioSetting).RadioType;
    if (((cVar1 == '\0') || (cVar1 == '\x02')) || (cVar1 == '\x03')) {
      CAudioEngine::StopRadio(&AudioEngine,&this->m_VehicleAudioSetting,'\0');
    }
    s_pPlayerAttachedForRadio = (CPlayerPed *)0x0;
    s_pVehicleAudioSettingsForRadio = (tVehicleAudioSettings *)0x0;
  }
LAB_00589c44:
  bVar3 = ((byte)((this->super_CAEAudioEntity).m_pGameEntity)->m_info & 0xf8) == 0x28;
  if ((bVar3) && (this->m_bWreckedVehicle == '\0')) {
    JustWreckedVehicle(this);
  }
  this->m_bWreckedVehicle = bVar3;
  this_00 = (CPed *)pCVar5[0xf].super_CPlaceable._vptr_CPlaceable;
  if ((this_00 == (CPed *)0x0) || (bVar3 = CPed::IsPlayer(this_00), !bVar3)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  pCVar4 = CAEAudioUtility::FindVehicleOfPlayer();
  pCVar6 = (CVehicle *)(this->super_CAEAudioEntity).m_pGameEntity;
  bVar2 = !bVar3 && pCVar4 == pCVar6;
  if (bVar3) {
    if (this->m_bPlayerDriven != '\0') goto LAB_00589cd4;
    JustGotInVehicleAsDriver(this);
    if (bVar2) goto LAB_00589cd8;
LAB_00589ce8:
    if (bVar3) {
      if ((this->m_bPlayerDriven != '\0') || (this->m_bPlayerOnlyAttached != '\0'))
      goto LAB_00589da4;
      goto LAB_00589cfc;
    }
  }
  else {
    if (this->m_bPlayerDriven != '\0') {
      JustGotOutOfVehicleAsDriver(this);
    }
LAB_00589cd4:
    if (bVar3 || pCVar4 != pCVar6) goto LAB_00589ce8;
LAB_00589cd8:
    if ((this->m_bPlayerOnlyAttached != '\0') || (this->m_bPlayerDriven != '\0')) goto LAB_00589ce8;
LAB_00589cfc:
                    /* Begin: inline void TurnOnRadioForVehicle(CAEVehicleAudioEntity * this) */
    s_pVehicleAudioSettingsForRadio = &this->m_VehicleAudioSetting;
    s_pPlayerAttachedForRadio =
         (CPlayerPed *)
         (this->super_CAEAudioEntity).m_pGameEntity[0xf].super_CPlaceable._vptr_CPlaceable;
    cVar1 = (this->m_VehicleAudioSetting).RadioType;
    if ((cVar1 == '\0') || ((cVar1 == '\x02' || (cVar1 == '\x03')))) {
      CAudioEngine::StartRadio(&AudioEngine,s_pVehicleAudioSettingsForRadio);
    }
  }
  if (((!bVar3) && (pCVar4 != pCVar6)) &&
     ((this->m_bPlayerDriven != '\0' || (this->m_bPlayerOnlyAttached != '\0')))) {
                    /* Begin: inline void TurnOffRadioForVehicle(CAEVehicleAudioEntity * this) */
    cVar1 = (this->m_VehicleAudioSetting).RadioType;
    if (((cVar1 == '\0') || (cVar1 == '\x02')) || (cVar1 == '\x03')) {
      CAudioEngine::StopRadio(&AudioEngine,&this->m_VehicleAudioSetting,'\0');
    }
    s_pPlayerAttachedForRadio = (CPlayerPed *)0x0;
    s_pVehicleAudioSettingsForRadio = (tVehicleAudioSettings *)0x0;
  }
LAB_00589da4:
  this->m_bPlayerDriven = bVar3;
  this->m_bPlayerOnlyAttached = bVar2;
  ProcessVehicle(this,(CPhysical *)(this->super_CAEAudioEntity).m_pGameEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x589b90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x589b90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x589b94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x589b94` | **CBRANCH** | `` | `(ram, 0x589bd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x589b98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x589b98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x589b9c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x589b9c` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x589b9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x589ba0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x589ba0` | **CBRANCH** | `` | `(ram, 0x589c44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x589bb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcb6428, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x589bb0` | **CBRANCH** | `` | `(ram, 0x589c44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x589bb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x589bb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbb, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x589bb8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x589bb8` | **CBRANCH** | `` | `(ram, 0x589c44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x589bbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x589bbc` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(ram, 0xcb6428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x589bbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e9, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x589bc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| 21 | `0x589bc4` | **CBRANCH** | `` | `(ram, 0x589be8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x589bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 23 | `0x589bcc` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x589bcc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x589bcc` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x589bcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbb, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x589bd0` | **BRANCH** | `` | `(ram, 0x589c00, 1)` | Unconditional jump to target address |
| 28 | `0x589be4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x589be4` | **COPY** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8)` | Direct copy/assignment of a value |
| 30 | `0x589be4` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 31 | `0x589be4` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 32 | `0x589be8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (unique, 0x10000271, 8)` | Direct function call |
| 33 | `0x589be8` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x589be8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x589be8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x589be8` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(ram, 0xcb6428, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x589bec` | **CBRANCH** | `` | `(ram, 0x589c44, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 38 | `0x589bf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x589bf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x589bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 41 | `0x589bf8` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x589bf8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x589bf8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x589bf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbb, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x589bfc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 46 | `0x589bfc` | **CBRANCH** | `` | `(ram, 0x589c44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x589c00` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x589c00` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x589c00` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x589c00` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x589c00` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x589c00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000111, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x589c04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x589c08` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 55 | `0x589c08` | **CBRANCH** | `` | `(ram, 0x589c1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x589c0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 57 | `0x589c10` | **CBRANCH** | `` | `(ram, 0x589c1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x589c14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 59 | `0x589c18` | **CBRANCH** | `` | `(ram, 0x589c2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x589c28` | **CALL** | `` | `(ram, 0x31c370, 8), (unique, 0x100000a9, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 61 | `0x589c28` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x589c28` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x589c28` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x589c28` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x589c2c` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x589c3c` | **COPY** | `(ram, 0xcb6430, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 67 | `0x589c40` | **COPY** | `(ram, 0xcb6418, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 68 | `0x589c44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x589c44` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x589c44` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x589c44` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x589c44` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x589c44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000129, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x589c48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x589c48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x589c4c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000279, 1), (const, 0xf8, 1)` | Bitwise AND |
| 77 | `0x589c4c` | **CAST** | `(unique, 0x10000279, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 78 | `0x589c50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| 79 | `0x589c58` | **CBRANCH** | `` | `(ram, 0x589c6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x589c5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x589c5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x589c60` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 83 | `0x589c60` | **CBRANCH** | `` | `(ram, 0x589c6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 84 | `0x589c68` | **CALL** | `` | `(ram, 0x589e2c, 8), (register, 0x4000, 8)` | Direct function call |
| 85 | `0x589c68` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x589c68` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x589c68` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x589c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 89 | `0x589c6c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x589c6c` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x589c6c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x589c6c` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x589c6c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x589c6c` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x589c6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x589c70` | **LOAD** | `(unique, 0x1000027a, 8)` | `(const, 0x1b1, 4), (unique, 0x10000239, 8)` | Load value from memory address |
| 97 | `0x589c70` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x589c70` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x589c70` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x589c70` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000027a, 8)` | Type cast without changing bit representation |
| 101 | `0x589c74` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 102 | `0x589c74` | **CBRANCH** | `` | `(ram, 0x589c88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 103 | `0x589c78` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 104 | `0x589c78` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x589c78` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x589c78` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x589c7c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 108 | `0x589c7c` | **CBRANCH** | `` | `(ram, 0x589c88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 109 | `0x589c80` | **COPY** | `(unique, 0x100000a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 110 | `0x589c84` | **BRANCH** | `` | `(ram, 0x589c8c, 1)` | Unconditional jump to target address |
| 111 | `0x589c88` | **COPY** | `(unique, 0x1000009f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 112 | `0x589c88` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x589c88` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x589c88` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x589c8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x331480, 8)` | Direct function call |
| 116 | `0x589c8c` | **MULTIEQUAL** | `(unique, 0x1000009b, 1)` | `(unique, 0x100000a0, 1), (unique, 0x1000009f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x589c8c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x589c8c` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x589c8c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x589c8c` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x589c8c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x589c8c` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x589c90` | **LOAD** | `(unique, 0x10000282, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x589c90` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x589c90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000161, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x589c90` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x10000282, 8)` | Type cast without changing bit representation |
| 127 | `0x589c98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 128 | `0x589c98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x589c9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x40b8, 8)` | Integer equality comparison (==) |
| 130 | `0x589ca4` | **BOOL_NEGATE** | `(unique, 0x1000009c, 1)` | `(unique, 0x1000009b, 1)` | Boolean NOT (logical negation) |
| 131 | `0x589cac` | **BOOL_AND** | `(unique, 0x1000008e, 1)` | `(unique, 0x1000009c, 1), (register, 0x108, 1)` | Boolean AND |
| 132 | `0x589cb0` | **CBRANCH** | `` | `(ram, 0x589cc8, 1), (unique, 0x1000009b, 1)` | Conditional branch based on boolean condition |
| 133 | `0x589cb4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 134 | `0x589cb4` | **CBRANCH** | `` | `(ram, 0x589cd4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 135 | `0x589cbc` | **CALL** | `` | `(ram, 0x58a19c, 8), (register, 0x4000, 8)` | Direct function call |
| 136 | `0x589cbc` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x589cbc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x589cbc` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x589cc0` | **CBRANCH** | `` | `(ram, 0x589cd8, 1), (unique, 0x1000008e, 1)` | Conditional branch based on boolean condition |
| 140 | `0x589cc8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 141 | `0x589cc8` | **CBRANCH** | `` | `(ram, 0x589cd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 142 | `0x589cd0` | **CALL** | `` | `(ram, 0x58ac60, 8), (register, 0x4000, 8)` | Direct function call |
| 143 | `0x589cd0` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x589cd0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x589cd0` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x589cd4` | **CBRANCH** | `` | `(ram, 0x589ce8, 1), (unique, 0x10000091, 1)` | Conditional branch based on boolean condition |
| 147 | `0x589cd4` | **BOOL_OR** | `(unique, 0x10000091, 1)` | `(unique, 0x10000093, 1), (unique, 0x10000094, 1)` | Boolean OR |
| 148 | `0x589cd4` | **BOOL_NEGATE** | `(unique, 0x10000093, 1)` | `(unique, 0x1000009c, 1)` | Boolean NOT (logical negation) |
| 149 | `0x589cd4` | **BOOL_NEGATE** | `(unique, 0x10000094, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 150 | `0x589cd4` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x589cd4` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x589cd4` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x589cd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 154 | `0x589cd8` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x589cd8` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x589cd8` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x589cd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x589cdc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 159 | `0x589cdc` | **CBRANCH** | `` | `(ram, 0x589ce8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 160 | `0x589ce0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 161 | `0x589ce0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x589ce4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 163 | `0x589ce4` | **CBRANCH** | `` | `(ram, 0x589cfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 164 | `0x589ce8` | **CBRANCH** | `` | `(ram, 0x589d44, 1), (unique, 0x1000009b, 1)` | Conditional branch based on boolean condition |
| 165 | `0x589ce8` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x589ce8` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x589ce8` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x589cec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 169 | `0x589cec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x589cf0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 171 | `0x589cf0` | **CBRANCH** | `` | `(ram, 0x589da4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 172 | `0x589cf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 173 | `0x589cf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x589cf8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 175 | `0x589cf8` | **CBRANCH** | `` | `(ram, 0x589da4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 176 | `0x589cfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x589cfc` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x589cfc` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x589cfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000199, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x589d08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x589d0c` | **LOAD** | `(unique, 0x1000028a, 8)` | `(const, 0x1b1, 4), (unique, 0x10000251, 8)` | Load value from memory address |
| 182 | `0x589d0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x589d0c` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x589d0c` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x589d0c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000028a, 8)` | Type cast without changing bit representation |
| 186 | `0x589d20` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 187 | `0x589d20` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x589d20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c1, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x589d24` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 190 | `0x589d24` | **CBRANCH** | `` | `(ram, 0x589d38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 191 | `0x589d28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 192 | `0x589d2c` | **CBRANCH** | `` | `(ram, 0x589d38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 193 | `0x589d30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 194 | `0x589d34` | **CBRANCH** | `` | `(ram, 0x589d44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x589d40` | **CALL** | `` | `(ram, 0x327290, 8), (unique, 0x100000b1, 8), (unique, 0x23700, 8)` | Direct function call |
| 196 | `0x589d40` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(unique, 0x23700, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x589d40` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x589d40` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(register, 0x4040, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x589d40` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x589d44` | **CBRANCH** | `` | `(ram, 0x589da4, 1), (unique, 0x100000a5, 1)` | Conditional branch based on boolean condition |
| 201 | `0x589d44` | **BOOL_NEGATE** | `(unique, 0x100000a5, 1)` | `(unique, 0x1000009b, 1)` | Boolean NOT (logical negation) |
| 202 | `0x589d44` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (unique, 0x23700, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x589d44` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x589d44` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (register, 0x4040, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x589d48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x40b8, 8)` | Integer inequality comparison (!=) |
| 206 | `0x589d4c` | **CBRANCH** | `` | `(ram, 0x589da4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 207 | `0x589d50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 208 | `0x589d50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x589d54` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 210 | `0x589d54` | **CBRANCH** | `` | `(ram, 0x589d60, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 211 | `0x589d58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 212 | `0x589d58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x589d5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 214 | `0x589d5c` | **CBRANCH** | `` | `(ram, 0x589da4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 215 | `0x589d60` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 216 | `0x589d60` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x589d60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e1, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x589d64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x589d68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 220 | `0x589d68` | **CBRANCH** | `` | `(ram, 0x589d7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 221 | `0x589d6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 222 | `0x589d70` | **CBRANCH** | `` | `(ram, 0x589d7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 223 | `0x589d74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 224 | `0x589d78` | **CBRANCH** | `` | `(ram, 0x589d8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 225 | `0x589d88` | **CALL** | `` | `(ram, 0x31c370, 8), (unique, 0x100000b9, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 226 | `0x589d88` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x589d88` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x589d88` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x589d88` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x589d8c` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x589d9c` | **COPY** | `(ram, 0xcb6430, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 232 | `0x589da0` | **COPY** | `(ram, 0xcb6418, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 233 | `0x589da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000009b, 1)` | Store value to memory address |
| 234 | `0x589da4` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x589da4` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x589da4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x589da4` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x589da4` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x589da4` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x589da4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x589da8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000008e, 1)` | Store value to memory address |
| 242 | `0x589da8` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x589da8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x589da8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x589da8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x589dac` | **LOAD** | `(unique, 0x10000292, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x589dac` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x589dac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000209, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x589dac` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000292, 8)` | Type cast without changing bit representation |
| 250 | `0x589dc4` | **CALL** | `` | `(ram, 0x58b0ec, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 251 | `0x589dc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 252 | `0x589dc4` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x589dc4` | **COPY** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8)` | Direct copy/assignment of a value |
| 254 | `0x589dc4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x589dc4` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 256 | `0x589dc4` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x589dc4` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_AND | Boolean AND |
| BOOL_OR | Boolean OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x1000009b, 1) | ? | — | 203 | 1244 | 1041 |
| bVar3 | (unique, 0x1000009f, 1) | ? | — | 1234 | 1238 | 4 |
| bVar3 | (unique, 0x100000a0, 1) | ? | — | 1234 | 1239 | 5 |
| bVar3 | (register, 0x108, 1) | ? | — | 139 | 157 | 18 |
| bVar3 | (register, 0x4000, 1) | ? | — | 406 | 411 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 163 | 166 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 160 | 1398 | 1238 |
| cVar1 | (unique, 0x4ab00, 1) | ? | — | 74 | 101 | 27 |
| cVar1 | (unique, 0x4ab00, 1) | ? | — | 246 | 266 | 20 |
| cVar1 | (unique, 0x4ab00, 1) | ? | — | 301 | 328 | 27 |
| bVar2 | (unique, 0x1000008e, 1) | ? | — | 210 | 1053 | 843 |
| pCVar6 | (register, 0x40b8, 8) | ? | — | 183 | 1399 | 1216 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 172 | 284 | 112 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 38 | 1360 | 1322 |
| this | (register, 0x4000, 8) | ? | — | 154 | 1383 | 1229 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x1000009b, 1) | 0x589c8c | BOOL_NEGATE@0x589ca4, CBRANCH@0x589cb0, CBRANCH@0x589ce8, BOOL_NEGATE@0x589d44, STORE@0... |

### SSA Def-Use Graph

Nodes: 15 | Edges: 75

## Decompiler AST

Nodes: 563 | Edges: 562

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x589b78 | — |
| block_1 | BlockNode | B1 | 0x589bd4 | — |
| block_2 | BlockNode | B2 | 0x589b98 | — |
| block_3 | BlockNode | B3 | 0x589ba4 | — |
| block_4 | BlockNode | B4 | 0x589bb4 | — |
| block_5 | BlockNode | B5 | 0x589bbc | — |
| block_6 | BlockNode | B6 | 0x589be8 | — |
| block_7 | BlockNode | B7 | 0x589bf0 | — |
| block_8 | BlockNode | B8 | 0x589bc8 | — |
| block_9 | BlockNode | B9 | 0x589c00 | — |
| block_10 | BlockNode | B10 | 0x589c0c | — |
| block_11 | BlockNode | B11 | 0x589c14 | — |
| block_12 | BlockNode | B12 | 0x589c1c | — |
| block_13 | BlockNode | B13 | 0x589c2c | — |
| block_14 | BlockNode | B14 | 0x589c44 | — |
| block_15 | BlockNode | B15 | 0x589c5c | — |
| block_16 | BlockNode | B16 | 0x589c64 | — |
| block_17 | BlockNode | B17 | 0x589c6c | — |
| block_18 | BlockNode | B18 | 0x589c78 | — |
| block_19 | BlockNode | B19 | 0x589c88 | — |
| block_20 | BlockNode | B20 | 0x589c80 | — |
| block_21 | BlockNode | B21 | 0x589c8c | — |
| block_22 | BlockNode | B22 | 0x589cc8 | — |
| block_23 | BlockNode | B23 | 0x589ccc | — |
| block_24 | BlockNode | B24 | 0x589cb4 | — |
| block_25 | BlockNode | B25 | 0x589cd4 | — |
| block_26 | BlockNode | B26 | 0x589cb8 | — |
| block_27 | BlockNode | B27 | 0x589cd8 | — |
| block_28 | BlockNode | B28 | 0x589ce0 | — |
| block_29 | BlockNode | B29 | 0x589ce8 | — |
| block_30 | BlockNode | B30 | 0x589cec | — |
| block_31 | BlockNode | B31 | 0x589cf4 | — |
| block_32 | BlockNode | B32 | 0x589cfc | — |
| block_33 | BlockNode | B33 | 0x589d28 | — |
| block_34 | BlockNode | B34 | 0x589d30 | — |
| block_35 | BlockNode | B35 | 0x589d38 | — |
| block_36 | BlockNode | B36 | 0x589d44 | — |
| block_37 | BlockNode | B37 | 0x589d48 | — |
| block_38 | BlockNode | B38 | 0x589d50 | — |
| block_39 | BlockNode | B39 | 0x589d58 | — |
| block_40 | BlockNode | B40 | 0x589d60 | — |
| block_41 | BlockNode | B41 | 0x589d6c | — |
| block_42 | BlockNode | B42 | 0x589d74 | — |
| block_43 | BlockNode | B43 | 0x589d7c | — |
| block_44 | BlockNode | B44 | 0x589d8c | — |
| block_45 | BlockNode | B45 | 0x589da4 | — |
| stmt_0 | StmtNode | load | 0x589b90 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x589b90 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x589b94 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x589b94 | 3 |
| expr_7 | ExprNode | None (ram, 0x589bd4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x589b98 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x589b98 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb9, 8) | — | — |
| stmt_12 | StmtNode | load | 0x589b9c | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x589b9c | 7 |
| expr_15 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x589b9c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d1, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x589ba0 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x589ba0 | 10 |
| expr_21 | ExprNode | None (ram, 0x589c44, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x589bb0 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (ram, 0xcb6428, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x589bb0 | 12 |
| expr_25 | ExprNode | None (ram, 0x589c44, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x589bb4 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x589bb4 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbb, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x589bb8 | 15 |
| expr_31 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x589bb8 | 16 |
| expr_33 | ExprNode | None (ram, 0x589c44, 1), (unique, 0x31300, 1) | — | — |
| stmt_34 | StmtNode | load | 0x589bbc | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x589bbc | 18 |
| expr_37 | ExprNode | (unique, 0x100000e9, 8) (ram, 0xcb6428, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x589bbc | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e9, 8), (const, 0x54c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x589bc0 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3f, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x589bc4 | 21 |
| expr_43 | ExprNode | None (ram, 0x589be8, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | store | 0x589bcc | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x589bcc | 23 |
| expr_47 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x47, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x589bcc | 24 |
| expr_49 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x47, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x589bcc | 25 |
| expr_51 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x47, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x589bcc | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbb, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x589bd0 | 27 |
| expr_55 | ExprNode | None (ram, 0x589c00, 1) | — | — |
| stmt_56 | StmtNode | return | 0x589be4 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x589be4 | 29 |
| expr_59 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x589be4 | 30 |
| expr_61 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x589be4 | 31 |
| expr_63 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8) | — | — |
| stmt_64 | StmtNode | call | 0x589be8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (unique, 0x10000271, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x589be8 | 33 |
| expr_67 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x196, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x589be8 | 34 |
| expr_69 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x196, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x589be8 | 35 |
| expr_71 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x196, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x589be8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000271, 8) (ram, 0xcb6428, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x589bec | 37 |
| expr_75 | ExprNode | None (ram, 0x589c44, 1), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | load | 0x589bf0 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x589bf0 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb9, 8) | — | — |
| stmt_80 | StmtNode | store | 0x589bf8 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x589bf8 | 41 |
| expr_83 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x1a2, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x589bf8 | 42 |
| expr_85 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x1a2, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x589bf8 | 43 |
| expr_87 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x1a2, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x589bf8 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbb, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x589bfc | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x589bfc | 46 |
| expr_93 | ExprNode | None (ram, 0x589c44, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | load | 0x589c00 | 47 |
| expr_95 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x589c00 | 48 |
| expr_97 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x589c00 | 49 |
| expr_99 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x589c00 | 50 |
| expr_101 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x589c00 | 51 |
| expr_103 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x589c00 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000111, 8), (const, 0x1b, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x589c04 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x589c08 | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (unique, 0x4ab00, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x589c08 | 55 |
| expr_111 | ExprNode | None (ram, 0x589c1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x589c0c | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x2, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x589c10 | 57 |
| expr_115 | ExprNode | None (ram, 0x589c1c, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x589c14 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x3, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x589c18 | 59 |
| expr_119 | ExprNode | None (ram, 0x589c2c, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | call | 0x589c28 | 60 |
| expr_121 | ExprNode | None (ram, 0x31c370, 8), (unique, 0x100000a9, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_122 | StmtNode | assignment | 0x589c28 | 61 |
| expr_123 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x72, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x589c28 | 62 |
| expr_125 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x72, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x589c28 | 63 |
| expr_127 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x72, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x589c28 | 64 |
| expr_129 | ExprNode | (unique, 0x100000a9, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x589c2c | 65 |
| expr_131 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x589c3c | 66 |
| expr_133 | ExprNode | (ram, 0xcb6430, 8) (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x589c40 | 67 |
| expr_135 | ExprNode | (ram, 0xcb6418, 8) (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | load | 0x589c44 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x589c44 | 69 |
| expr_139 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8)... | — | — |
| stmt_140 | StmtNode | assignment | 0x589c44 | 70 |
| expr_141 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)... | — | — |
| stmt_142 | StmtNode | assignment | 0x589c44 | 71 |
| expr_143 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)... | — | — |
| stmt_144 | StmtNode | assignment | 0x589c44 | 72 |
| expr_145 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x589c44 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000129, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | load | 0x589c48 | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x589c48 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x589c4c | 76 |
| expr_153 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000279, 1), (const, 0xf8, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x589c4c | 77 |
| expr_155 | ExprNode | (unique, 0x10000279, 1) (unique, 0x4a100, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x589c50 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x28, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x589c58 | 79 |
| expr_159 | ExprNode | None (ram, 0x589c6c, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | load | 0x589c5c | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x589c5c | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x589c60 | 82 |
| expr_165 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x589c60 | 83 |
| expr_167 | ExprNode | None (ram, 0x589c6c, 1), (unique, 0x31300, 1) | — | — |
| stmt_168 | StmtNode | call | 0x589c68 | 84 |
| expr_169 | ExprNode | None (ram, 0x589e2c, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x589c68 | 85 |
| expr_171 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x9a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x589c68 | 86 |
| expr_173 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x9a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x589c68 | 87 |
| expr_175 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x9a, 4) | — | — |
| stmt_176 | StmtNode | store | 0x589c6c | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x589c6c | 89 |
| expr_179 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x9d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x589c6c | 90 |
| expr_181 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x589c6c | 91 |
| expr_183 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x9d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x589c6c | 92 |
| expr_185 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x589c6c | 93 |
| expr_187 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x9d, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x589c6c | 94 |
| expr_189 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x589c6c | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_192 | StmtNode | load | 0x589c70 | 96 |
| expr_193 | ExprNode | (unique, 0x1000027a, 8) (const, 0x1b1, 4), (unique, 0x10000239, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x589c70 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0xf, 8), (const, 0x60, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x589c70 | 98 |
| expr_197 | ExprNode | (unique, 0x10000159, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x589c70 | 99 |
| expr_199 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x589c70 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (unique, 0x1000027a, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x589c74 | 101 |
| expr_203 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x589c74 | 102 |
| expr_205 | ExprNode | None (ram, 0x589c88, 1), (unique, 0x31600, 1) | — | — |
| stmt_206 | StmtNode | call | 0x589c78 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x589c78 | 104 |
| expr_209 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0xa3, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x589c78 | 105 |
| expr_211 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xa3, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x589c78 | 106 |
| expr_213 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xa3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x589c7c | 107 |
| expr_215 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x589c7c | 108 |
| expr_217 | ExprNode | None (ram, 0x589c88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x589c80 | 109 |
| expr_219 | ExprNode | (unique, 0x100000a0, 1) (const, 0x1, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x589c84 | 110 |
| expr_221 | ExprNode | None (ram, 0x589c8c, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x589c88 | 111 |
| expr_223 | ExprNode | (unique, 0x1000009f, 1) (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x589c88 | 112 |
| expr_225 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x589c88 | 113 |
| expr_227 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x589c88 | 114 |
| expr_229 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | — | — |
| stmt_230 | StmtNode | call | 0x589c8c | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (ram, 0x331480, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x589c8c | 116 |
| expr_233 | ExprNode | (unique, 0x1000009b, 1) (unique, 0x100000a0, 1), (unique, 0x1000009f, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x589c8c | 117 |
| expr_235 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0xac, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x589c8c | 118 |
| expr_237 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x589c8c | 119 |
| expr_239 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xac, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x589c8c | 120 |
| expr_241 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x589c8c | 121 |
| expr_243 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xac, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x589c8c | 122 |
| expr_245 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | — | — |
| stmt_246 | StmtNode | load | 0x589c90 | 123 |
| expr_247 | ExprNode | (unique, 0x10000282, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x589c90 | 124 |
| expr_249 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x589c90 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000161, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x589c90 | 126 |
| expr_253 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000282, 8) | — | — |
| stmt_254 | StmtNode | load | 0x589c98 | 127 |
| expr_255 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x589c98 | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb9, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x589c9c | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x589ca4 | 130 |
| expr_261 | ExprNode | (unique, 0x1000009c, 1) (unique, 0x1000009b, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x589cac | 131 |
| expr_263 | ExprNode | (unique, 0x1000008e, 1) (unique, 0x1000009c, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x589cb0 | 132 |
| expr_265 | ExprNode | None (ram, 0x589cc8, 1), (unique, 0x1000009b, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x589cb4 | 133 |
| expr_267 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x589cb4 | 134 |
| expr_269 | ExprNode | None (ram, 0x589cd4, 1), (unique, 0x31300, 1) | — | — |
| stmt_270 | StmtNode | call | 0x589cbc | 135 |
| expr_271 | ExprNode | None (ram, 0x58a19c, 8), (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x589cbc | 136 |
| expr_273 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0xd0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x589cbc | 137 |
| expr_275 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xd0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x589cbc | 138 |
| expr_277 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xd0, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x589cc0 | 139 |
| expr_279 | ExprNode | None (ram, 0x589cd8, 1), (unique, 0x1000008e, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x589cc8 | 140 |
| expr_281 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x589cc8 | 141 |
| expr_283 | ExprNode | None (ram, 0x589cd4, 1), (unique, 0x31500, 1) | — | — |
| stmt_284 | StmtNode | call | 0x589cd0 | 142 |
| expr_285 | ExprNode | None (ram, 0x58ac60, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x589cd0 | 143 |
| expr_287 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x192, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x589cd0 | 144 |
| expr_289 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x192, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x589cd0 | 145 |
| expr_291 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x192, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x589cd4 | 146 |
| expr_293 | ExprNode | None (ram, 0x589ce8, 1), (unique, 0x10000091, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x589cd4 | 147 |
| expr_295 | ExprNode | (unique, 0x10000091, 1) (unique, 0x10000093, 1), (unique, 0x10000094, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x589cd4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000093, 1) (unique, 0x1000009c, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x589cd4 | 149 |
| expr_299 | ExprNode | (unique, 0x10000094, 1) (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x589cd4 | 150 |
| expr_301 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x589cd4 | 151 |
| expr_303 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x589cd4 | 152 |
| expr_305 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | — | — |
| stmt_306 | StmtNode | load | 0x589cd8 | 153 |
| expr_307 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x589cd8 | 154 |
| expr_309 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x589cd8 | 155 |
| expr_311 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x589cd8 | 156 |
| expr_313 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x589cd8 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xba, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x589cdc | 158 |
| expr_317 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | branch | 0x589cdc | 159 |
| expr_319 | ExprNode | None (ram, 0x589ce8, 1), (unique, 0x31300, 1) | — | — |
| stmt_320 | StmtNode | load | 0x589ce0 | 160 |
| expr_321 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x589ce0 | 161 |
| expr_323 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb9, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x589ce4 | 162 |
| expr_325 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x589ce4 | 163 |
| expr_327 | ExprNode | None (ram, 0x589cfc, 1), (unique, 0x31500, 1) | — | — |
| stmt_328 | StmtNode | branch | 0x589ce8 | 164 |
| expr_329 | ExprNode | None (ram, 0x589d44, 1), (unique, 0x1000009b, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x589ce8 | 165 |
| expr_331 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8)... | — | — |
| stmt_332 | StmtNode | assignment | 0x589ce8 | 166 |
| expr_333 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)... | — | — |
| stmt_334 | StmtNode | assignment | 0x589ce8 | 167 |
| expr_335 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)... | — | — |
| stmt_336 | StmtNode | load | 0x589cec | 168 |
| expr_337 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x589cec | 169 |
| expr_339 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb9, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x589cf0 | 170 |
| expr_341 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x589cf0 | 171 |
| expr_343 | ExprNode | None (ram, 0x589da4, 1), (unique, 0x31300, 1) | — | — |
| stmt_344 | StmtNode | load | 0x589cf4 | 172 |
| expr_345 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x589cf4 | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xba, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x589cf8 | 174 |
| expr_349 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | branch | 0x589cf8 | 175 |
| expr_351 | ExprNode | None (ram, 0x589da4, 1), (unique, 0x31300, 1) | — | — |
| stmt_352 | StmtNode | load | 0x589cfc | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x589cfc | 177 |
| expr_355 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x589cfc | 178 |
| expr_357 | ExprNode | (unique, 0x10000199, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x589cfc | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000199, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x589d08 | 180 |
| expr_361 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_362 | StmtNode | load | 0x589d0c | 181 |
| expr_363 | ExprNode | (unique, 0x1000028a, 8) (const, 0x1b1, 4), (unique, 0x10000251, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x589d0c | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x60, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x589d0c | 183 |
| expr_367 | ExprNode | (unique, 0x100001b9, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x589d0c | 184 |
| expr_369 | ExprNode | (unique, 0x10000251, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x589d0c | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (unique, 0x1000028a, 8) | — | — |
| stmt_372 | StmtNode | load | 0x589d20 | 186 |
| expr_373 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x589d20 | 187 |
| expr_375 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x589d20 | 188 |
| expr_377 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c1, 8), (const, 0x1b, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x589d24 | 189 |
| expr_379 | ExprNode | (unique, 0x31500, 1) (unique, 0x4ab00, 1), (const, 0x0, 1) | — | — |
| stmt_380 | StmtNode | branch | 0x589d24 | 190 |
| expr_381 | ExprNode | None (ram, 0x589d38, 1), (unique, 0x31500, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x589d28 | 191 |
| expr_383 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x2, 1) | — | — |
| stmt_384 | StmtNode | branch | 0x589d2c | 192 |
| expr_385 | ExprNode | None (ram, 0x589d38, 1), (register, 0x108, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x589d30 | 193 |
| expr_387 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x3, 1) | — | — |
| stmt_388 | StmtNode | branch | 0x589d34 | 194 |
| expr_389 | ExprNode | None (ram, 0x589d44, 1), (register, 0x108, 1) | — | — |
| stmt_390 | StmtNode | call | 0x589d40 | 195 |
| expr_391 | ExprNode | None (ram, 0x327290, 8), (unique, 0x100000b1, 8), (unique, 0x23700, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x589d40 | 196 |
| expr_393 | ExprNode | (ram, 0xcb6418, 8) (unique, 0x23700, 8), (const, 0x115, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x589d40 | 197 |
| expr_395 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x115, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x589d40 | 198 |
| expr_397 | ExprNode | (ram, 0xcb6430, 8) (register, 0x4040, 8), (const, 0x115, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x589d40 | 199 |
| expr_399 | ExprNode | (unique, 0x100000b1, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x589d44 | 200 |
| expr_401 | ExprNode | None (ram, 0x589da4, 1), (unique, 0x100000a5, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x589d44 | 201 |
| expr_403 | ExprNode | (unique, 0x100000a5, 1) (unique, 0x1000009b, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x589d44 | 202 |
| expr_405 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (unique, 0x23700, 8), (ram, 0xcb6418, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x589d44 | 203 |
| expr_407 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x589d44 | 204 |
| expr_409 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (register, 0x4040, 8), (ram, 0xcb6430, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x589d48 | 205 |
| expr_411 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x589d4c | 206 |
| expr_413 | ExprNode | None (ram, 0x589da4, 1), (register, 0x108, 1) | — | — |
| stmt_414 | StmtNode | load | 0x589d50 | 207 |
| expr_415 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x589d50 | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb9, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x589d54 | 209 |
| expr_419 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_420 | StmtNode | branch | 0x589d54 | 210 |
| expr_421 | ExprNode | None (ram, 0x589d60, 1), (unique, 0x31300, 1) | — | — |
| stmt_422 | StmtNode | load | 0x589d58 | 211 |
| expr_423 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x589d58 | 212 |
| expr_425 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xba, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x589d5c | 213 |
| expr_427 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_428 | StmtNode | branch | 0x589d5c | 214 |
| expr_429 | ExprNode | None (ram, 0x589da4, 1), (unique, 0x31500, 1) | — | — |
| stmt_430 | StmtNode | load | 0x589d60 | 215 |
| expr_431 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x589d60 | 216 |
| expr_433 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x589d60 | 217 |
| expr_435 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e1, 8), (const, 0x1b, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x589d64 | 218 |
| expr_437 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x589d68 | 219 |
| expr_439 | ExprNode | (unique, 0x31500, 1) (unique, 0x4ab00, 1), (const, 0x0, 1) | — | — |
| stmt_440 | StmtNode | branch | 0x589d68 | 220 |
| expr_441 | ExprNode | None (ram, 0x589d7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x589d6c | 221 |
| expr_443 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x2, 1) | — | — |
| stmt_444 | StmtNode | branch | 0x589d70 | 222 |
| expr_445 | ExprNode | None (ram, 0x589d7c, 1), (register, 0x108, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x589d74 | 223 |
| expr_447 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x3, 1) | — | — |
| stmt_448 | StmtNode | branch | 0x589d78 | 224 |
| expr_449 | ExprNode | None (ram, 0x589d8c, 1), (register, 0x108, 1) | — | — |
| stmt_450 | StmtNode | call | 0x589d88 | 225 |
| expr_451 | ExprNode | None (ram, 0x31c370, 8), (unique, 0x100000b9, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_452 | StmtNode | assignment | 0x589d88 | 226 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x589b90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x589b90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 2 | 0x589b94 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x589b94 | if ((unique, 0x31500, 1)) goto (ram, 0x589bd4, 1) |  | (ram, 0x589bd4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x589b98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x589b98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb9, 8) | inferred |
| 6 | 0x589b9c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x589b9c | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x589b9c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d1, 8), (const, 0x8, 8) | inferred |
| 9 | 0x589ba0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x589ba0 | if ((unique, 0x31500, 1)) goto (ram, 0x589c44, 1) |  | (ram, 0x589c44, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x589bb0 | (unique, 0x31600, 1) = int_notequal((ram, 0xcb6428, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcb6428, 8), (const, 0x0, 8) | inferred |
| 12 | 0x589bb0 | if ((unique, 0x31600, 1)) goto (ram, 0x589c44, 1) |  | (ram, 0x589c44, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x589bb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x589bb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbb, 8) | inferred |
| 15 | 0x589bb8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 16 | 0x589bb8 | if ((unique, 0x31300, 1)) goto (ram, 0x589c44, 1) |  | (ram, 0x589c44, 1), (unique, 0x31300, 1) | inferred |
| 17 | 0x589bbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x589bbc | (unique, 0x100000e9, 8) = ptrsub((ram, 0xcb6428, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (ram, 0xcb6428, 8), (const, 0x0, 8) | inferred |
| 19 | 0x589bbc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e9, 8), (const, 0x54c, 8) | inferred |
| 20 | 0x589bc0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3f, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3f, 4) | inferred |
| 21 | 0x589bc4 | if ((register, 0x108, 1)) goto (ram, 0x589be8, 1) |  | (ram, 0x589be8, 1), (register, 0x108, 1) | inferred |
| 22 | 0x589bcc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 23 | 0x589bcc | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x47, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x47, 4) | inferred |
| 24 | 0x589bcc | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x47, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x47, 4) | inferred |
| 25 | 0x589bcc | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x47, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x47, 4) | inferred |
| 26 | 0x589bcc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbb, 8) | inferred |
| 27 | 0x589bd0 | branch((ram, 0x589c00, 1)) |  | (ram, 0x589c00, 1) | inferred |
| 28 | 0x589be4 | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x589be4 | (ram, 0xcb6418, 8) = copy((ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8) | inferred |
| 30 | 0x589be4 | (ram, 0xcb6428, 8) = copy((ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8) | inferred |
| 31 | 0x589be4 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 32 | 0x589be8 | (register, 0x4000, 1) = (ram, 0x326350, 8)((unique, 0x10000271, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (unique, 0x10000271, 8) | inferred |
| 33 | 0x589be8 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x196, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x196, 4) | inferred |
| 34 | 0x589be8 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x196, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x196, 4) | inferred |
| 35 | 0x589be8 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x196, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x196, 4) | inferred |
| 36 | 0x589be8 | (unique, 0x10000271, 8) = ptrsub((ram, 0xcb6428, 8), (const, 0x0, 4)) | (unique, 0x10000271, 8) | (ram, 0xcb6428, 8), (const, 0x0, 4) | inferred |
| 37 | 0x589bec | if ((register, 0x4000, 1)) goto (ram, 0x589c44, 1) |  | (ram, 0x589c44, 1), (register, 0x4000, 1) | inferred |
| 38 | 0x589bf0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x589bf0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb9, 8) | inferred |
| 40 | 0x589bf8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 41 | 0x589bf8 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x1a2, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x1a2, 4) | inferred |
| 42 | 0x589bf8 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1a2, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1a2, 4) | inferred |
| 43 | 0x589bf8 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x1a2, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x1a2, 4) | inferred |
| 44 | 0x589bf8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbb, 8) | inferred |
| 45 | 0x589bfc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 46 | 0x589bfc | if ((unique, 0x31500, 1)) goto (ram, 0x589c44, 1) |  | (ram, 0x589c44, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x589c00 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x589c00 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 49 | 0x589c00 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 50 | 0x589c00 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 51 | 0x589c00 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 52 | 0x589c00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000111, 8), (const, 0x1b, 8) | inferred |
| 53 | 0x589c04 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 54 | 0x589c08 | (unique, 0x31500, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 55 | 0x589c08 | if ((unique, 0x31500, 1)) goto (ram, 0x589c1c, 1) |  | (ram, 0x589c1c, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x589c0c | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x2, 1) | inferred |
| 57 | 0x589c10 | if ((register, 0x108, 1)) goto (ram, 0x589c1c, 1) |  | (ram, 0x589c1c, 1), (register, 0x108, 1) | inferred |
| 58 | 0x589c14 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x3, 1) | inferred |
| 59 | 0x589c18 | if ((register, 0x108, 1)) goto (ram, 0x589c2c, 1) |  | (ram, 0x589c2c, 1), (register, 0x108, 1) | inferred |
| 60 | 0x589c28 | (ram, 0x31c370, 8)((unique, 0x100000a9, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x31c370, 8), (unique, 0x100000a9, 8), (unique, 0x23700, 8), ... | inferred |
| 61 | 0x589c28 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x72, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x72, 4) | inferred |
| 62 | 0x589c28 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x72, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x72, 4) | inferred |
| 63 | 0x589c28 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x72, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x72, 4) | inferred |
| 64 | 0x589c28 | (unique, 0x100000a9, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000a9, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 65 | 0x589c2c | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 66 | 0x589c3c | (ram, 0xcb6430, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6430, 8) | (const, 0x0, 8) | inferred |
| 67 | 0x589c40 | (ram, 0xcb6418, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6418, 8) | (const, 0x0, 8) | inferred |
| 68 | 0x589c44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x589c44 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0... | inferred |
| 70 | 0x589c44 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0... | inferred |
| 71 | 0x589c44 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0... | inferred |
| 72 | 0x589c44 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x589c44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000129, 8), (const, 0x8, 8) | inferred |
| 74 | 0x589c48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x589c48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 76 | 0x589c4c | (unique, 0x24300, 1) = int_and((unique, 0x10000279, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000279, 1), (const, 0xf8, 1) | inferred |
| 77 | 0x589c4c | (unique, 0x10000279, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000279, 1) | (unique, 0x4a100, 1) | inferred |
| 78 | 0x589c50 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x28, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x28, 1) | inferred |
| 79 | 0x589c58 | if ((register, 0x108, 1)) goto (ram, 0x589c6c, 1) |  | (ram, 0x589c6c, 1), (register, 0x108, 1) | inferred |
| 80 | 0x589c5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x589c5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 82 | 0x589c60 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 83 | 0x589c60 | if ((unique, 0x31300, 1)) goto (ram, 0x589c6c, 1) |  | (ram, 0x589c6c, 1), (unique, 0x31300, 1) | inferred |
| 84 | 0x589c68 | (ram, 0x589e2c, 8)((register, 0x4000, 8)) |  | (ram, 0x589e2c, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x589c68 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x9a, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x9a, 4) | inferred |
| 86 | 0x589c68 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x9a, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x9a, 4) | inferred |
| 87 | 0x589c68 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x9a, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x9a, 4) | inferred |
| 88 | 0x589c6c | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 89 | 0x589c6c | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x9d, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x9d, 4) | inferred |
| 90 | 0x589c6c | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 91 | 0x589c6c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x9d, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x9d, 4) | inferred |
| 92 | 0x589c6c | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 93 | 0x589c6c | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x9d, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x9d, 4) | inferred |
| 94 | 0x589c6c | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 95 | 0x589c6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 96 | 0x589c70 | (unique, 0x1000027a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000027a, 8) | (const, 0x1b1, 4), (unique, 0x10000239, 8) | exact |
| 97 | 0x589c70 | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 98 | 0x589c70 | (unique, 0x10000159, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 99 | 0x589c70 | (unique, 0x10000239, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 100 | 0x589c70 | (register, 0x4000, 8) = cast((unique, 0x1000027a, 8)) | (register, 0x4000, 8) | (unique, 0x1000027a, 8) | inferred |
| 101 | 0x589c74 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x589c74 | if ((unique, 0x31600, 1)) goto (ram, 0x589c88, 1) |  | (ram, 0x589c88, 1), (unique, 0x31600, 1) | inferred |
| 103 | 0x589c78 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 104 | 0x589c78 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xa3, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xa3, 4) | inferred |
| 105 | 0x589c78 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xa3, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xa3, 4) | inferred |
| 106 | 0x589c78 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xa3, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xa3, 4) | inferred |
| 107 | 0x589c7c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 108 | 0x589c7c | if ((unique, 0x30c00, 1)) goto (ram, 0x589c88, 1) |  | (ram, 0x589c88, 1), (unique, 0x30c00, 1) | inferred |
| 109 | 0x589c80 | (unique, 0x100000a0, 1) = copy((const, 0x1, 1)) | (unique, 0x100000a0, 1) | (const, 0x1, 1) | inferred |
| 110 | 0x589c84 | branch((ram, 0x589c8c, 1)) |  | (ram, 0x589c8c, 1) | inferred |
| 111 | 0x589c88 | (unique, 0x1000009f, 1) = copy((const, 0x0, 1)) | (unique, 0x1000009f, 1) | (const, 0x0, 1) | inferred |
| 112 | 0x589c88 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 113 | 0x589c88 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 114 | 0x589c88 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 115 | 0x589c8c | (register, 0x4000, 8) = (ram, 0x331480, 8)() | (register, 0x4000, 8) | (ram, 0x331480, 8) | inferred |
| 116 | 0x589c8c | (unique, 0x1000009b, 1) = phi((unique, 0x100000a0, 1), (unique, 0x1000009f, 1)) | (unique, 0x1000009b, 1) | (unique, 0x100000a0, 1), (unique, 0x1000009f, 1) | inferred |
| 117 | 0x589c8c | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xac, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xac, 4) | inferred |
| 118 | 0x589c8c | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 119 | 0x589c8c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xac, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xac, 4) | inferred |
| 120 | 0x589c8c | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 121 | 0x589c8c | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xac, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xac, 4) | inferred |
| 122 | 0x589c8c | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 123 | 0x589c90 | (unique, 0x10000282, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000282, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x589c90 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x589c90 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000161, 8), (const, 0x8, 8) | inferred |
| 126 | 0x589c90 | (register, 0x40b8, 8) = cast((unique, 0x10000282, 8)) | (register, 0x40b8, 8) | (unique, 0x10000282, 8) | inferred |
| 127 | 0x589c98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 128 | 0x589c98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb9, 8) | inferred |
| 129 | 0x589c9c | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 130 | 0x589ca4 | (unique, 0x1000009c, 1) = bool_negate((unique, 0x1000009b, 1)) | (unique, 0x1000009c, 1) | (unique, 0x1000009b, 1) | inferred |
| 131 | 0x589cac | (unique, 0x1000008e, 1) = bool_and((unique, 0x1000009c, 1), (register, 0x108, 1)) | (unique, 0x1000008e, 1) | (unique, 0x1000009c, 1), (register, 0x108, 1) | inferred |
| 132 | 0x589cb0 | if ((unique, 0x1000009b, 1)) goto (ram, 0x589cc8, 1) |  | (ram, 0x589cc8, 1), (unique, 0x1000009b, 1) | inferred |
| 133 | 0x589cb4 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 134 | 0x589cb4 | if ((unique, 0x31300, 1)) goto (ram, 0x589cd4, 1) |  | (ram, 0x589cd4, 1), (unique, 0x31300, 1) | inferred |
| 135 | 0x589cbc | (ram, 0x58a19c, 8)((register, 0x4000, 8)) |  | (ram, 0x58a19c, 8), (register, 0x4000, 8) | inferred |
| 136 | 0x589cbc | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xd0, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xd0, 4) | inferred |
| 137 | 0x589cbc | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xd0, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xd0, 4) | inferred |
| 138 | 0x589cbc | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xd0, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xd0, 4) | inferred |
| 139 | 0x589cc0 | if ((unique, 0x1000008e, 1)) goto (ram, 0x589cd8, 1) |  | (ram, 0x589cd8, 1), (unique, 0x1000008e, 1) | inferred |
| 140 | 0x589cc8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 141 | 0x589cc8 | if ((unique, 0x31500, 1)) goto (ram, 0x589cd4, 1) |  | (ram, 0x589cd4, 1), (unique, 0x31500, 1) | inferred |
| 142 | 0x589cd0 | (ram, 0x58ac60, 8)((register, 0x4000, 8)) |  | (ram, 0x58ac60, 8), (register, 0x4000, 8) | inferred |
| 143 | 0x589cd0 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x192, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x192, 4) | inferred |
| 144 | 0x589cd0 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x192, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x192, 4) | inferred |
| 145 | 0x589cd0 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x192, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x192, 4) | inferred |
| 146 | 0x589cd4 | if ((unique, 0x10000091, 1)) goto (ram, 0x589ce8, 1) |  | (ram, 0x589ce8, 1), (unique, 0x10000091, 1) | inferred |
| 147 | 0x589cd4 | (unique, 0x10000091, 1) = bool_or((unique, 0x10000093, 1), (unique, 0x10000094, 1)) | (unique, 0x10000091, 1) | (unique, 0x10000093, 1), (unique, 0x10000094, 1) | inferred |
| 148 | 0x589cd4 | (unique, 0x10000093, 1) = bool_negate((unique, 0x1000009c, 1)) | (unique, 0x10000093, 1) | (unique, 0x1000009c, 1) | inferred |
| 149 | 0x589cd4 | (unique, 0x10000094, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x10000094, 1) | (register, 0x108, 1) | inferred |
| 150 | 0x589cd4 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 151 | 0x589cd4 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 152 | 0x589cd4 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 153 | 0x589cd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 154 | 0x589cd8 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 155 | 0x589cd8 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 156 | 0x589cd8 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 157 | 0x589cd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 158 | 0x589cdc | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 159 | 0x589cdc | if ((unique, 0x31300, 1)) goto (ram, 0x589ce8, 1) |  | (ram, 0x589ce8, 1), (unique, 0x31300, 1) | inferred |
| 160 | 0x589ce0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 161 | 0x589ce0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb9, 8) | inferred |
| 162 | 0x589ce4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 163 | 0x589ce4 | if ((unique, 0x31500, 1)) goto (ram, 0x589cfc, 1) |  | (ram, 0x589cfc, 1), (unique, 0x31500, 1) | inferred |
| 164 | 0x589ce8 | if ((unique, 0x1000009b, 1)) goto (ram, 0x589d44, 1) |  | (ram, 0x589d44, 1), (unique, 0x1000009b, 1) | inferred |
| 165 | 0x589ce8 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0... | inferred |
| 166 | 0x589ce8 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0... | inferred |
| 167 | 0x589ce8 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0... | inferred |
| 168 | 0x589cec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 169 | 0x589cec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb9, 8) | inferred |
| 170 | 0x589cf0 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 171 | 0x589cf0 | if ((unique, 0x31300, 1)) goto (ram, 0x589da4, 1) |  | (ram, 0x589da4, 1), (unique, 0x31300, 1) | inferred |
| 172 | 0x589cf4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 173 | 0x589cf4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 174 | 0x589cf8 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 175 | 0x589cf8 | if ((unique, 0x31300, 1)) goto (ram, 0x589da4, 1) |  | (ram, 0x589da4, 1), (unique, 0x31300, 1) | inferred |
| 176 | 0x589cfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x589cfc | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 178 | 0x589cfc | (unique, 0x10000199, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 179 | 0x589cfc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000199, 8), (const, 0x8, 8) | inferred |
| 180 | 0x589d08 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 181 | 0x589d0c | (unique, 0x1000028a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000028a, 8) | (const, 0x1b1, 4), (unique, 0x10000251, 8) | exact |
| 182 | 0x589d0c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 183 | 0x589d0c | (unique, 0x100001b9, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 184 | 0x589d0c | (unique, 0x10000251, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 185 | 0x589d0c | (register, 0x4040, 8) = cast((unique, 0x1000028a, 8)) | (register, 0x4040, 8) | (unique, 0x1000028a, 8) | inferred |
| 186 | 0x589d20 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 187 | 0x589d20 | (unique, 0x100001c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 188 | 0x589d20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c1, 8), (const, 0x1b, 8) | inferred |
| 189 | 0x589d24 | (unique, 0x31500, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 190 | 0x589d24 | if ((unique, 0x31500, 1)) goto (ram, 0x589d38, 1) |  | (ram, 0x589d38, 1), (unique, 0x31500, 1) | inferred |
| 191 | 0x589d28 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x2, 1) | inferred |
| 192 | 0x589d2c | if ((register, 0x108, 1)) goto (ram, 0x589d38, 1) |  | (ram, 0x589d38, 1), (register, 0x108, 1) | inferred |
| 193 | 0x589d30 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x3, 1) | inferred |
| 194 | 0x589d34 | if ((register, 0x108, 1)) goto (ram, 0x589d44, 1) |  | (ram, 0x589d44, 1), (register, 0x108, 1) | inferred |
| 195 | 0x589d40 | (ram, 0x327290, 8)((unique, 0x100000b1, 8), (unique, 0x23700, 8)) |  | (ram, 0x327290, 8), (unique, 0x100000b1, 8), (unique, 0x23700, 8) | inferred |
| 196 | 0x589d40 | (ram, 0xcb6418, 8) = indirect((unique, 0x23700, 8), (const, 0x115, 4)) | (ram, 0xcb6418, 8) | (unique, 0x23700, 8), (const, 0x115, 4) | inferred |
| 197 | 0x589d40 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x115, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x115, 4) | inferred |
| 198 | 0x589d40 | (ram, 0xcb6430, 8) = indirect((register, 0x4040, 8), (const, 0x115, 4)) | (ram, 0xcb6430, 8) | (register, 0x4040, 8), (const, 0x115, 4) | inferred |
| 199 | 0x589d40 | (unique, 0x100000b1, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000b1, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 200 | 0x589d44 | if ((unique, 0x100000a5, 1)) goto (ram, 0x589da4, 1) |  | (ram, 0x589da4, 1), (unique, 0x100000a5, 1) | inferred |
| 201 | 0x589d44 | (unique, 0x100000a5, 1) = bool_negate((unique, 0x1000009b, 1)) | (unique, 0x100000a5, 1) | (unique, 0x1000009b, 1) | inferred |
| 202 | 0x589d44 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (unique, 0x23700, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (unique, 0x23700, 8), (ram, 0xcb6418, 8) | inferred |
| 203 | 0x589d44 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 204 | 0x589d44 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (register, 0x4040, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (register, 0x4040, 8), (ram, 0xcb6430, 8) | inferred |
| 205 | 0x589d48 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 206 | 0x589d4c | if ((register, 0x108, 1)) goto (ram, 0x589da4, 1) |  | (ram, 0x589da4, 1), (register, 0x108, 1) | inferred |
| 207 | 0x589d50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 208 | 0x589d50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb9, 8) | inferred |
| 209 | 0x589d54 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 210 | 0x589d54 | if ((unique, 0x31300, 1)) goto (ram, 0x589d60, 1) |  | (ram, 0x589d60, 1), (unique, 0x31300, 1) | inferred |
| 211 | 0x589d58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 212 | 0x589d58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 213 | 0x589d5c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 214 | 0x589d5c | if ((unique, 0x31500, 1)) goto (ram, 0x589da4, 1) |  | (ram, 0x589da4, 1), (unique, 0x31500, 1) | inferred |
| 215 | 0x589d60 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 216 | 0x589d60 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 217 | 0x589d60 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e1, 8), (const, 0x1b, 8) | inferred |
| 218 | 0x589d64 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 219 | 0x589d68 | (unique, 0x31500, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 220 | 0x589d68 | if ((unique, 0x31500, 1)) goto (ram, 0x589d7c, 1) |  | (ram, 0x589d7c, 1), (unique, 0x31500, 1) | inferred |
| 221 | 0x589d6c | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x2, 1) | inferred |
| 222 | 0x589d70 | if ((register, 0x108, 1)) goto (ram, 0x589d7c, 1) |  | (ram, 0x589d7c, 1), (register, 0x108, 1) | inferred |
| 223 | 0x589d74 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x3, 1) | inferred |
| 224 | 0x589d78 | if ((register, 0x108, 1)) goto (ram, 0x589d8c, 1) |  | (ram, 0x589d8c, 1), (register, 0x108, 1) | inferred |
| 225 | 0x589d88 | (ram, 0x31c370, 8)((unique, 0x100000b9, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x31c370, 8), (unique, 0x100000b9, 8), (unique, 0x23700, 8), ... | inferred |
| 226 | 0x589d88 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x155, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x155, 4) | inferred |
| 227 | 0x589d88 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x155, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x155, 4) | inferred |
| 228 | 0x589d88 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x155, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x155, 4) | inferred |
| 229 | 0x589d88 | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 230 | 0x589d8c | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 231 | 0x589d9c | (ram, 0xcb6430, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6430, 8) | (const, 0x0, 8) | inferred |
| 232 | 0x589da0 | (ram, 0xcb6418, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6418, 8) | (const, 0x0, 8) | inferred |
| 233 | 0x589da4 | *((unique, 0xbc00, 8)) = (unique, 0x1000009b, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000009b, 1) | exact |
| 234 | 0x589da4 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x164, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x164, 4) | inferred |
| 235 | 0x589da4 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0... | inferred |
| 236 | 0x589da4 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x164, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x164, 4) | inferred |
| 237 | 0x589da4 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0... | inferred |
| 238 | 0x589da4 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x164, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x164, 4) | inferred |
| 239 | 0x589da4 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0... | inferred |
| 240 | 0x589da4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb9, 8) | inferred |
| 241 | 0x589da8 | *((unique, 0xbc00, 8)) = (unique, 0x1000008e, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000008e, 1) | exact |
| 242 | 0x589da8 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x167, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x167, 4) | inferred |
| 243 | 0x589da8 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x167, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x167, 4) | inferred |
| 244 | 0x589da8 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x167, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x167, 4) | inferred |
| 245 | 0x589da8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 246 | 0x589dac | (unique, 0x10000292, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000292, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x589dac | (unique, 0x10000209, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x589dac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000209, 8), (const, 0x8, 8) | inferred |
| 249 | 0x589dac | (register, 0x4008, 8) = cast((unique, 0x10000292, 8)) | (register, 0x4008, 8) | (unique, 0x10000292, 8) | inferred |
| 250 | 0x589dc4 | (ram, 0x58b0ec, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x58b0ec, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 251 | 0x589dc4 | return  |  | (const, 0x0, 8) | inferred |
| 252 | 0x589dc4 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x180, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x180, 4) | inferred |
| 253 | 0x589dc4 | (ram, 0xcb6418, 8) = copy((ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8) | inferred |
| 254 | 0x589dc4 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x180, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x180, 4) | inferred |
| 255 | 0x589dc4 | (ram, 0xcb6428, 8) = copy((ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8) | inferred |
| 256 | 0x589dc4 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x180, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x180, 4) | inferred |
| 257 | 0x589dc4 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x589b78\n0x589b94"]
    BB1["Block 1\n0x589bd4\n0x589be4"]
    BB2["Block 2\n0x589b98\n0x589ba0"]
    BB3["Block 3\n0x589ba4\n0x589bb0"]
    BB4["Block 4\n0x589bb4\n0x589bb8"]
    BB5["Block 5\n0x589bbc\n0x589bc4"]
    BB6["Block 6\n0x589be8\n0x589bec"]
    BB7["Block 7\n0x589bf0\n0x589bfc"]
    BB8["Block 8\n0x589bc8\n0x589bd0"]
    BB9["Block 9\n0x589c00\n0x589c08"]
    BB10["Block 10\n0x589c0c\n0x589c10"]
    BB11["Block 11\n0x589c14\n0x589c18"]
    BB12["Block 12\n0x589c1c\n0x589c28"]
    BB13["Block 13\n0x589c2c\n0x589c40"]
    BB14["Block 14\n0x589c44\n0x589c58"]
    BB15["Block 15\n0x589c5c\n0x589c60"]
    BB16["Block 16\n0x589c64\n0x589c68"]
    BB17["Block 17\n0x589c6c\n0x589c74"]
    BB18["Block 18\n0x589c78\n0x589c7c"]
    BB19["Block 19\n0x589c88\n0x589c88"]
    BB20["Block 20\n0x589c80\n0x589c84"]
    BB21["Block 21\n0x589c8c\n0x589cb0"]
    BB22["Block 22\n0x589cc8\n0x589cc8"]
    BB23["Block 23\n0x589ccc\n0x589cd0"]
    BB24["Block 24\n0x589cb4\n0x589cb4"]
    BB25["Block 25\n0x589cd4\n0x589cd4"]
    BB26["Block 26\n0x589cb8\n0x589cc0"]
    BB27["Block 27\n0x589cd8\n0x589cdc"]
    BB28["Block 28\n0x589ce0\n0x589ce4"]
    BB29["Block 29\n0x589ce8\n0x589ce8"]
    BB30["Block 30\n0x589cec\n0x589cf0"]
    BB31["Block 31\n0x589cf4\n0x589cf8"]
    BB32["Block 32\n0x589cfc\n0x589d24"]
    BB33["Block 33\n0x589d28\n0x589d2c"]
    BB34["Block 34\n0x589d30\n0x589d34"]
    BB35["Block 35\n0x589d38\n0x589d40"]
    BB36["Block 36\n0x589d44\n0x589d44"]
    BB37["Block 37\n0x589d48\n0x589d4c"]
    BB38["Block 38\n0x589d50\n0x589d54"]
    BB39["Block 39\n0x589d58\n0x589d5c"]
    BB40["Block 40\n0x589d60\n0x589d68"]
    BB41["Block 41\n0x589d6c\n0x589d70"]
    BB42["Block 42\n0x589d74\n0x589d78"]
    BB43["Block 43\n0x589d7c\n0x589d88"]
    BB44["Block 44\n0x589d8c\n0x589da0"]
    BB45["Block 45\n0x589da4\n0x589dc4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB14
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB29
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB45
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB45
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB35
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB45
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB45
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB45
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x589b78 | 0x589b94 | 0 | 2 |
| 1 | 0x589bd4 | 0x589be4 | 1 | 0 |
| 2 | 0x589b98 | 0x589ba0 | 1 | 2 |
| 3 | 0x589ba4 | 0x589bb0 | 1 | 2 |
| 4 | 0x589bb4 | 0x589bb8 | 1 | 2 |
| 5 | 0x589bbc | 0x589bc4 | 1 | 2 |
| 6 | 0x589be8 | 0x589bec | 1 | 2 |
| 7 | 0x589bf0 | 0x589bfc | 1 | 2 |
| 8 | 0x589bc8 | 0x589bd0 | 1 | 1 |
| 9 | 0x589c00 | 0x589c08 | 2 | 2 |
| 10 | 0x589c0c | 0x589c10 | 1 | 2 |
| 11 | 0x589c14 | 0x589c18 | 1 | 2 |
| 12 | 0x589c1c | 0x589c28 | 3 | 1 |
| 13 | 0x589c2c | 0x589c40 | 2 | 1 |
| 14 | 0x589c44 | 0x589c58 | 6 | 2 |
| 15 | 0x589c5c | 0x589c60 | 1 | 2 |
| 16 | 0x589c64 | 0x589c68 | 1 | 1 |
| 17 | 0x589c6c | 0x589c74 | 3 | 2 |
| 18 | 0x589c78 | 0x589c7c | 1 | 2 |
| 19 | 0x589c88 | 0x589c88 | 2 | 1 |
| 20 | 0x589c80 | 0x589c84 | 1 | 1 |
| 21 | 0x589c8c | 0x589cb0 | 2 | 2 |
| 22 | 0x589cc8 | 0x589cc8 | 1 | 2 |
| 23 | 0x589ccc | 0x589cd0 | 1 | 1 |
| 24 | 0x589cb4 | 0x589cb4 | 1 | 2 |
| 25 | 0x589cd4 | 0x589cd4 | 3 | 2 |
| 26 | 0x589cb8 | 0x589cc0 | 1 | 2 |
| 27 | 0x589cd8 | 0x589cdc | 2 | 2 |
| 28 | 0x589ce0 | 0x589ce4 | 1 | 2 |
| 29 | 0x589ce8 | 0x589ce8 | 4 | 2 |
| 30 | 0x589cec | 0x589cf0 | 1 | 2 |
| 31 | 0x589cf4 | 0x589cf8 | 1 | 2 |
| 32 | 0x589cfc | 0x589d24 | 2 | 2 |
| 33 | 0x589d28 | 0x589d2c | 1 | 2 |
| 34 | 0x589d30 | 0x589d34 | 1 | 2 |
| 35 | 0x589d38 | 0x589d40 | 3 | 1 |
| 36 | 0x589d44 | 0x589d44 | 3 | 2 |
| 37 | 0x589d48 | 0x589d4c | 1 | 2 |
| 38 | 0x589d50 | 0x589d54 | 1 | 2 |
| 39 | 0x589d58 | 0x589d5c | 1 | 2 |
| 40 | 0x589d60 | 0x589d68 | 2 | 2 |
| 41 | 0x589d6c | 0x589d70 | 1 | 2 |
| 42 | 0x589d74 | 0x589d78 | 1 | 2 |
| 43 | 0x589d7c | 0x589d88 | 3 | 1 |
| 44 | 0x589d8c | 0x589da0 | 2 | 1 |
| 45 | 0x589da4 | 0x589dc4 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 47 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x589b78\n0x589b97"]
    BB1["Block 1\n0x589b98\n0x589ba3"]
    BB2["Block 2\n0x589ba4\n0x589bb3"]
    BB3["Block 3\n0x589bb4\n0x589bbb"]
    BB4["Block 4\n0x589bbc\n0x589bc7"]
    BB5["Block 5\n0x589bc8\n0x589bd3"]
    BB6["Block 6\n0x589bd4\n0x589be7"]
    BB7["Block 7\n0x589be8\n0x589bef"]
    BB8["Block 8\n0x589bf0\n0x589bff"]
    BB9["Block 9\n0x589c00\n0x589c0b"]
    BB10["Block 10\n0x589c0c\n0x589c13"]
    BB11["Block 11\n0x589c14\n0x589c1b"]
    BB12["Block 12\n0x589c1c\n0x589c2b"]
    BB13["Block 13\n0x589c2c\n0x589c43"]
    BB14["Block 14\n0x589c44\n0x589c5b"]
    BB15["Block 15\n0x589c5c\n0x589c63"]
    BB16["Block 16\n0x589c64\n0x589c6b"]
    BB17["Block 17\n0x589c6c\n0x589c77"]
    BB18["Block 18\n0x589c78\n0x589c7f"]
    BB19["Block 19\n0x589c80\n0x589c87"]
    BB20["Block 20\n0x589c88\n0x589c8b"]
    BB21["Block 21\n0x589c8c\n0x589cb3"]
    BB22["Block 22\n0x589cb4\n0x589cb7"]
    BB23["Block 23\n0x589cb8\n0x589cc3"]
    BB24["Block 24\n0x589cc4\n0x589cc7"]
    BB25["Block 25\n0x589cc8\n0x589ccb"]
    BB26["Block 26\n0x589ccc\n0x589cd3"]
    BB27["Block 27\n0x589cd4\n0x589cd7"]
    BB28["Block 28\n0x589cd8\n0x589cdf"]
    BB29["Block 29\n0x589ce0\n0x589ce7"]
    BB30["Block 30\n0x589ce8\n0x589ceb"]
    BB31["Block 31\n0x589cec\n0x589cf3"]
    BB32["Block 32\n0x589cf4\n0x589cfb"]
    BB33["Block 33\n0x589cfc\n0x589d27"]
    BB34["Block 34\n0x589d28\n0x589d2f"]
    BB35["Block 35\n0x589d30\n0x589d37"]
    BB36["Block 36\n0x589d38\n0x589d43"]
    BB37["Block 37\n0x589d44\n0x589d47"]
    BB38["Block 38\n0x589d48\n0x589d4f"]
    BB39["Block 39\n0x589d50\n0x589d57"]
    BB40["Block 40\n0x589d58\n0x589d5f"]
    BB41["Block 41\n0x589d60\n0x589d6b"]
    BB42["Block 42\n0x589d6c\n0x589d73"]
    BB43["Block 43\n0x589d74\n0x589d7b"]
    BB44["Block 44\n0x589d7c\n0x589d8b"]
    BB45["Block 45\n0x589d8c\n0x589da3"]
    BB46["Block 46\n0x589da4\n0x589dc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB30
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB37
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB46
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB46
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB46
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB46
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB46
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x589b78 | 0x589b97 | 8 |
| 1 | 0x589b98 | 0x589ba3 | 3 |
| 2 | 0x589ba4 | 0x589bb3 | 4 |
| 3 | 0x589bb4 | 0x589bbb | 2 |
| 4 | 0x589bbc | 0x589bc7 | 3 |
| 5 | 0x589bc8 | 0x589bd3 | 3 |
| 6 | 0x589bd4 | 0x589be7 | 5 |
| 7 | 0x589be8 | 0x589bef | 2 |
| 8 | 0x589bf0 | 0x589bff | 4 |
| 9 | 0x589c00 | 0x589c0b | 3 |
| 10 | 0x589c0c | 0x589c13 | 2 |
| 11 | 0x589c14 | 0x589c1b | 2 |
| 12 | 0x589c1c | 0x589c2b | 4 |
| 13 | 0x589c2c | 0x589c43 | 6 |
| 14 | 0x589c44 | 0x589c5b | 6 |
| 15 | 0x589c5c | 0x589c63 | 2 |
| 16 | 0x589c64 | 0x589c6b | 2 |
| 17 | 0x589c6c | 0x589c77 | 3 |
| 18 | 0x589c78 | 0x589c7f | 2 |
| 19 | 0x589c80 | 0x589c87 | 2 |
| 20 | 0x589c88 | 0x589c8b | 1 |
| 21 | 0x589c8c | 0x589cb3 | 10 |
| 22 | 0x589cb4 | 0x589cb7 | 1 |
| 23 | 0x589cb8 | 0x589cc3 | 3 |
| 24 | 0x589cc4 | 0x589cc7 | 1 |
| 25 | 0x589cc8 | 0x589ccb | 1 |
| 26 | 0x589ccc | 0x589cd3 | 2 |
| 27 | 0x589cd4 | 0x589cd7 | 1 |
| 28 | 0x589cd8 | 0x589cdf | 2 |
| 29 | 0x589ce0 | 0x589ce7 | 2 |
| 30 | 0x589ce8 | 0x589ceb | 1 |
| 31 | 0x589cec | 0x589cf3 | 2 |
| 32 | 0x589cf4 | 0x589cfb | 2 |
| 33 | 0x589cfc | 0x589d27 | 11 |
| 34 | 0x589d28 | 0x589d2f | 2 |
| 35 | 0x589d30 | 0x589d37 | 2 |
| 36 | 0x589d38 | 0x589d43 | 3 |
| 37 | 0x589d44 | 0x589d47 | 1 |
| 38 | 0x589d48 | 0x589d4f | 2 |
| 39 | 0x589d50 | 0x589d57 | 2 |
| 40 | 0x589d58 | 0x589d5f | 2 |
| 41 | 0x589d60 | 0x589d6b | 3 |
| 42 | 0x589d6c | 0x589d73 | 2 |
| 43 | 0x589d74 | 0x589d7b | 2 |
| 44 | 0x589d7c | 0x589d8b | 4 |
| 45 | 0x589d8c | 0x589da3 | 6 |
| 46 | 0x589da4 | 0x589dc7 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 9 | 13 |
| 2 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 17 | 19 |
| 18 | 20 |
| 17 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 21 | 25 |
| 24 | 26 |
| 21 | 27 |
| 27 | 28 |
| 21 | 29 |
| 29 | 30 |
| 30 | 31 |
| 21 | 32 |
| 32 | 33 |
| 33 | 34 |
| 32 | 35 |
| 21 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 41 | 42 |
| 40 | 43 |
| 40 | 44 |
| 21 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x326350, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31c370, 8) |
| call_arg | callee: (ram, 0x589e2c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x331480, 8) |
| call_arg | callee: (ram, 0x58a19c, 8) |
| call_arg | callee: (ram, 0x58ac60, 8) |
| call_arg | callee: (ram, 0x327290, 8) |
| call_arg | callee: (ram, 0x31c370, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x58b0ec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Service["Service"]
    Service_caller["Service"]
    Service_caller --> Service
    IsAlive_callee["IsAlive"]
    Service -->|"call"| IsAlive_callee
    StopRadio_callee["StopRadio"]
    Service -->|"call"| StopRadio_callee
    JustWreckedVehicle_callee["JustWreckedVehicle"]
    Service -->|"call"| JustWreckedVehicle_callee
    IsPlayer_callee["IsPlayer"]
    Service -->|"call"| IsPlayer_callee
    FindVehicleOfPlayer_callee["FindVehicleOfPlayer"]
    Service -->|"call"| FindVehicleOfPlayer_callee
    JustGotInVehicleAsDriver_callee["JustGotInVehicleAsDriver"]
    Service -->|"call"| JustGotInVehicleAsDriver_callee
    JustGotOutOfVehicleAsDriver_callee["JustGotOutOfVehicleAsDriver"]
    Service -->|"call"| JustGotOutOfVehicleAsDriver_callee
    StartRadio_callee["StartRadio"]
    Service -->|"call"| StartRadio_callee
    StopRadio_callee["StopRadio"]
    Service -->|"call"| StopRadio_callee
    ProcessVehicle_callee["ProcessVehicle"]
    Service -->|"call"| ProcessVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEVehicleAudioEntity` | `0x31d310` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x589be8` | No | Yes | IsAlive |
| `StopRadio` | `CAudioEngine` | `0x31c370` | `0x589c28` | No | Yes | StopRadio |
| `JustWreckedVehicle` | `CAEVehicleAudioEntity` | `0x589e2c` | `0x589c68` | No | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x589c78` | No | Yes | IsPlayer |
| `FindVehicleOfPlayer` | `CAEAudioUtility` | `0x331480` | `0x589c8c` | No | Yes | FindVehicleOfPlayer |
| `JustGotInVehicleAsDriver` | `CAEVehicleAudioEntity` | `0x58a19c` | `0x589cbc` | No | No |  |
| `JustGotOutOfVehicleAsDriver` | `CAEVehicleAudioEntity` | `0x58ac60` | `0x589cd0` | No | No |  |
| `StartRadio` | `CAudioEngine` | `0x327290` | `0x589d40` | No | Yes | StartRadio |
| `StopRadio` | `CAudioEngine` | `0x31c370` | `0x589d88` | No | Yes | StopRadio |
| `ProcessVehicle` | `CAEVehicleAudioEntity` | `0x58b0ec` | `0x589dc4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fa38` | — | — | DATA | No | Yes |
| `0x31d31c` | CAEVehicleAudioEntity::Service | CAEVehicleAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8770c0` | — | — | INDIRECTION | No | Yes |
| `0x8c9f20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEVehicleAudioEntity::Service | CAEVehicleAudioEntity | WRITE | Yes | Yes |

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
