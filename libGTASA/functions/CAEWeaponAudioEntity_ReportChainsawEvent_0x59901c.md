# Function: `ReportChainsawEvent`

> **Qualified Name:** `CAEWeaponAudioEntity::ReportChainsawEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59901c` |
| **Signature** | `void ReportChainsawEvent(CAEWeaponAudioEntity * this, CPhysical * pParentPhysical, tAudioEvent AudioEvent)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWeaponAudioEntity` |
| **Class** | `CAEWeaponAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 156 |
| **Body Range** | `0x59901c` .. `0x59928b` |

## Function Metadata

**Comment:**

AEWeaponAudioEntity.cpp:686
DWARF DIE: 92cfa7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReportChainsawEvent(CAEWeaponAudioEntity * this, CPhysical * pParentPhysical, tAudioEvent AudioEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59901c
 * Qualified namespace: CAEWeaponAudioEntity
 * Class / struct (namespace): CAEWeaponAudioEntity
 * Signature: void ReportChainsawEvent(CAEWeaponAudioEntity * this, CPhysical * pParentPhysical, tAudioEvent AudioEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetHoldingTask @ 0x3268e0 | CPed
 * CALLEE: AreSoundsOfThisEventPlayingForThisEntity @ 0x32cfa0 | CAESoundManager
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RegisterWithPhysicalEntity @ 0x330080 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: AreSoundsPlayingInBankSlot @ 0x323e40 | CAESoundManager
 * CALLEE: CancelSoundsInBankSlot @ 0x31b9e0 | CAESoundManager
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * TYPE: CMatrix * | CMatrix
 * TYPE: CAEWeaponAudioEntity * | CAEWeaponAudioEntity
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CPhysical * | CPhysical
 * TYPE: char | char
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAESound * | CAESound
 * TYPE: RwV3d * | RwV3d
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEWeaponAudioEntity.cpp:686
   DWARF DIE: 92cfa7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReportChainsawEvent(CAEWeaponAudioEntity * this, CPhysical *
   pParentPhysical, tAudioEvent AudioEvent) */

void __thiscall
CAEWeaponAudioEntity::ReportChainsawEvent
          (CAEWeaponAudioEntity *this,CPhysical *pParentPhysical,tAudioEvent AudioEvent)

{
  CAESound *pCVar1;
  RwV3d *pRVar2;
  char cVar3;
  Bool8 BVar4;
  Int16 IVar5;
  CPlayerPed *pCVar6;
  CTaskSimpleHoldEntity *pCVar7;
  Int8 IVar8;
  CMatrix *pCVar9;
  
                    /* Unresolved local var: float fEventVolume@[???] */
  BVar4 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x24,0x28);
  if (BVar4 == '\0') {
    IVar5 = CAESoundManager::AreSoundsPlayingInBankSlot(&AESoundManager,0x28);
    if (IVar5 != 0) {
      CAESoundManager::CancelSoundsInBankSlot(&AESoundManager,0x28,'\0');
    }
    CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x24,0x28);
    return;
  }
  pCVar6 = FindPlayerPed(-1);
  if (pCVar6 != (CPlayerPed *)0x0) {
    pCVar6 = FindPlayerPed(-1);
    pCVar7 = CPed::GetHoldingTask(&pCVar6->super_CPed);
    if (pCVar7 != (CTaskSimpleHoldEntity *)0x0) {
      return;
    }
  }
  if (AudioEvent == 0x9b) {
    if (1 < (byte)this->m_nChainsawState - 1) {
      return;
    }
    IVar8 = '\x02';
  }
  else {
    cVar3 = CAEAudioEntity::m_pAudioEventVolumes[AudioEvent];
    if (AudioEvent != 0x9a) {
      if (AudioEvent != 0x99) {
        return;
      }
      if ((byte)(this->m_nChainsawState | 4U) != 4) {
        return;
      }
      IVar5 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                        (&AESoundManager,9,&this->super_CAEAudioEntity);
      if (IVar5 == 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar9 = (pParentPhysical->super_CEntity).super_CPlaceable.m_pMat;
        pCVar1 = &(this->super_CAEAudioEntity).ScratchSound;
        pRVar2 = (RwV3d *)&(pParentPhysical->super_CEntity).super_CPlaceable.m_transform;
        if (pCVar9 != (CMatrix *)0x0) {
          pRVar2 = (RwV3d *)&pCVar9->tx;
        }
        CAESound::Initialise
                  (pCVar1,0x28,1,&this->super_CAEAudioEntity,(CVector)*pRVar2,(float)(int)cVar3,0.66
                   ,1.0,0.0,'\0',0x84,0.0,0);
        CAESound::RegisterWithPhysicalEntity(pCVar1,&pParentPhysical->super_CEntity);
        (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = 9;
        CAESoundManager::RequestNewSound(&AESoundManager,pCVar1);
      }
      this->m_nChainsawState = '\0';
      goto LAB_00599268;
    }
    if (3 < (byte)this->m_nChainsawState) {
      return;
    }
    if (this->m_nChainsawState == 2) {
      return;
    }
    IVar5 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                      (&AESoundManager,10,&this->super_CAEAudioEntity);
    if (IVar5 == 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pParentPhysical->super_CEntity).super_CPlaceable.m_pMat;
      pCVar1 = &(this->super_CAEAudioEntity).ScratchSound;
      pRVar2 = (RwV3d *)&(pParentPhysical->super_CEntity).super_CPlaceable.m_transform;
      if (pCVar9 != (CMatrix *)0x0) {
        pRVar2 = (RwV3d *)&pCVar9->tx;
      }
      CAESound::Initialise
                (pCVar1,0x28,0,&this->super_CAEAudioEntity,(CVector)*pRVar2,(float)(int)cVar3,1.25,
                 1.0,0.0,'\0',0x84,0.0,0);
      CAESound::RegisterWithPhysicalEntity(pCVar1,&pParentPhysical->super_CEntity);
      (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = 10;
      CAESoundManager::RequestNewSound(&AESoundManager,pCVar1);
    }
    IVar8 = '\x01';
  }
  this->m_nChainsawState = IVar8;
LAB_00599268:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  this->m_nLastChainsawEventTimeMs = CTimer::m_snTimeInMilliseconds;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59904c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000105, 8), (const, 0x24, 2), (const...` | Direct function call |
| 1 | `0x59904c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x59904c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x59904c` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x599054` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x599054` | **CBRANCH** | `` | `(ram, 0x599150, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x59905c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7 | `0x59905c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x59905c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x599060` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x599060` | **CBRANCH** | `` | `(ram, 0x599074, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x599068` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 12 | `0x599068` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x599068` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x59906c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3268e0, 8), (unique, 0x100002c6, 8)` | Direct function call |
| 15 | `0x59906c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x59906c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x59906c` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x599070` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x599070` | **CBRANCH** | `` | `(ram, 0x599278, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x599074` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x9b, 4)` | Integer equality comparison (==) |
| 21 | `0x599074` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x599074` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x599078` | **CBRANCH** | `` | `(ram, 0x5991a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x599084` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x9a, 4)` | Integer inequality comparison (!=) |
| 25 | `0x59908c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x59908c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x59908c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x599090` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 29 | `0x599090` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 30 | `0x599094` | **CBRANCH** | `` | `(ram, 0x5991b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x599098` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x99, 4)` | Integer inequality comparison (!=) |
| 32 | `0x59909c` | **CBRANCH** | `` | `(ram, 0x599278, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5990a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x5990a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5990a4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 36 | `0x5990a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000304, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 37 | `0x5990a8` | **CAST** | `(unique, 0x10000304, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 38 | `0x5990ac` | **CBRANCH** | `` | `(ram, 0x599278, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5990c4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x10000115, 8), (const, 0x9, 2), (unique...` | Direct function call |
| 40 | `0x5990c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5990c4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5990c4` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5990c4` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x5990cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 45 | `0x5990cc` | **CBRANCH** | `` | `(ram, 0x599148, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5990d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x5990d0` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5990d0` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5990d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000206, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5990d4` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5990d4` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5990d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000216, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5990d8` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5990d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000016d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5990e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5990e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x5990e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x5990e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002b6, 8), (unique, 0x100002be, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5990e8` | **COPY** | `(unique, 0x100002b6, 8)` | `(unique, 0x1000030d, 8)` | Direct copy/assignment of a value |
| 60 | `0x5990e8` | **COPY** | `(unique, 0x100002be, 8)` | `(unique, 0x10000315, 8)` | Direct copy/assignment of a value |
| 61 | `0x5990e8` | **CAST** | `(unique, 0x1000030d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 62 | `0x5990e8` | **CAST** | `(unique, 0x10000315, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 63 | `0x5990f0` | **LOAD** | `(unique, 0x100000e7, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 64 | `0x599124` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x28, 2), (const, 0...` | Direct function call |
| 65 | `0x599124` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x599124` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x599124` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x599124` | **CAST** | `(unique, 0x10000325, 12)` | `(unique, 0x100000e7, 12)` | Type cast without changing bit representation |
| 69 | `0x599130` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000331, 8)` | Direct function call |
| 70 | `0x599130` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x599130` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x599130` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x599134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x9, 4)` | Store value to memory address |
| 74 | `0x599134` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x599134` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x599134` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x599134` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000185, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x599134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x599144` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x1000011d, 8), (unique, 0x23700, 8)` | Direct function call |
| 80 | `0x599144` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x599144` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x599144` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x599148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 84 | `0x599148` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x599148` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x599148` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x599148` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x599148` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x59914c` | **BRANCH** | `` | `(ram, 0x599268, 1)` | Unconditional jump to target address |
| 90 | `0x59915c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x323e40, 8), (unique, 0x10000125, 8), (const, 0x28, 2)` | Direct function call |
| 91 | `0x59915c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x59915c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x59915c` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x599164` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 95 | `0x599164` | **CBRANCH** | `` | `(ram, 0x59917c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x599178` | **CALL** | `` | `(ram, 0x31b9e0, 8), (unique, 0x1000012d, 8), (const, 0x28, 2), (const...` | Direct function call |
| 97 | `0x599178` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x599178` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x599178` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x59917c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x59917c` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x59919c` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x1000010d, 8), (const, 0x24, 2), (const...` | Direct function call |
| 103 | `0x59919c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 104 | `0x59919c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x59919c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 106 | `0x59919c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x59919c` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 108 | `0x59919c` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5991a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 110 | `0x5991a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5991a4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 112 | `0x5991a4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100002ce, 1)` | Zero-extend integer to a larger bit-width |
| 113 | `0x5991a4` | **CAST** | `(unique, 0x100002ce, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 114 | `0x5991ac` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 115 | `0x5991ac` | **CBRANCH** | `` | `(ram, 0x599278, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 116 | `0x5991b0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 117 | `0x5991b4` | **BRANCH** | `` | `(ram, 0x599264, 1)` | Unconditional jump to target address |
| 118 | `0x5991b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x5991b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5991c0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 1), (unique, 0x100002cf, 1)` | Unsigned integer less-than (<) |
| 121 | `0x5991c0` | **CBRANCH** | `` | `(ram, 0x599278, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x5991c0` | **CAST** | `(unique, 0x100002cf, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 123 | `0x5991c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 124 | `0x5991c8` | **CBRANCH** | `` | `(ram, 0x599278, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x5991e0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x10000135, 8), (const, 0xa, 2), (unique...` | Direct function call |
| 126 | `0x5991e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5991e0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5991e0` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5991e0` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x5991e8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 131 | `0x5991e8` | **CBRANCH** | `` | `(ram, 0x599260, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 132 | `0x5991ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x5991ec` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5991ec` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5991ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5991f0` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5991f0` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5991f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000024e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5991f4` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5991f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001cd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5991fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x599200` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 143 | `0x599204` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x599204` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002a6, 8), (unique, 0x100002ae, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x599204` | **COPY** | `(unique, 0x100002a6, 8)` | `(unique, 0x100002d8, 8)` | Direct copy/assignment of a value |
| 146 | `0x599204` | **COPY** | `(unique, 0x100002ae, 8)` | `(unique, 0x100002e0, 8)` | Direct copy/assignment of a value |
| 147 | `0x599204` | **CAST** | `(unique, 0x100002d8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 148 | `0x599204` | **CAST** | `(unique, 0x100002e0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 149 | `0x59920c` | **LOAD** | `(unique, 0x100000f3, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 150 | `0x59923c` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x28, 2), (const, 0...` | Direct function call |
| 151 | `0x59923c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x59923c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x59923c` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x59923c` | **CAST** | `(unique, 0x100002f0, 12)` | `(unique, 0x100000f3, 12)` | Type cast without changing bit representation |
| 155 | `0x599248` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100002fc, 8)` | Direct function call |
| 156 | `0x599248` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x599248` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x599248` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x59924c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4)` | Store value to memory address |
| 160 | `0x59924c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x59924c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x59924c` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x59924c` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x100001e5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x59924c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000266, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x59925c` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x1000013d, 8), (unique, 0x23700, 8)` | Direct function call |
| 166 | `0x59925c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x59925c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x59925c` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x599260` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 170 | `0x599260` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x599260` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x599264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 173 | `0x599264` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x599264` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x599264` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x599264` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x599264` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x599264` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x599268` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x599268` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x599274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 182 | `0x599274` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x599274` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x599274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x599278` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 186 | `0x599278` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 187 | `0x599288` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 188 | `0x599288` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 189 | `0x599288` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 190 | `0x599288` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 191 | `0x599288` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 192 | `0x599288` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 193 | `0x599288` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 194 | `0x599288` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 195 | `0x599288` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 196 | `0x599288` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 197 | `0x599288` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 198 | `0x599288` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 199 | `0x599288` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 200 | `0x599288` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 201 | `0x599288` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 202 | `0x599288` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 203 | `0x599288` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 204 | `0x599288` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 205 | `0x599288` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 206 | `0x599288` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 207 | `0x599288` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT2FLOAT | P-code operation |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar9 | (register, 0x4040, 8) | ? | — | 316 | 2404 | 2088 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 133 | 2392 | 2259 |
| this | (register, 0x4000, 8) | ? | — | 2385 | 2447 | 62 |
| AudioEvent | (register, 0x4010, 4) | ? | — | 58 | 96 | 38 |
| pParentPhysical | (register, 0x4008, 8) | ? | — | 2386 | 2449 | 63 |
| cVar3 | (unique, 0x4b700, 1) | ? | — | 83 | 1045 | 962 |
| BVar4 | (register, 0x4000, 1) | ? | — | 36 | 39 | 3 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 406 | 2421 | 2015 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 224 | 2414 | 2190 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 630 | 2126 | 1496 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 632 | 2125 | 1493 |
| pRVar2 | (unique, 0x100002a6, 8) | ? | — | 630 | 2430 | 1800 |
| pRVar2 | (unique, 0x100002ae, 8) | ? | — | 630 | 2431 | 1801 |
| pRVar2 | (unique, 0x100002b6, 8) | ? | — | 632 | 2432 | 1800 |
| pRVar2 | (unique, 0x100002be, 8) | ? | — | 632 | 2433 | 1801 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 50 | 51 | 1 |
| IVar8 | (register, 0x4040, 1) | ? | — | 422 | 2118 | 1696 |
| IVar8 | (register, 0x4040, 1) | ? | — | 2118 | 2120 | 2 |
| IVar8 | (register, 0x4040, 1) | ? | — | 2118 | 2119 | 1 |
| IVar5 | (register, 0x4000, 2) | ? | — | 448 | 451 | 3 |
| IVar5 | (register, 0x4000, 2) | ? | — | 310 | 313 | 3 |
| IVar5 | (register, 0x4000, 2) | ? | — | 127 | 130 | 3 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 43 | 44 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 48 | 2434 | 2386 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEWeaponAudioEntity * | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |
| pParentPhysical | CPhysical * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (unique, 0x3b500, 8) | 0x599204 | LOAD@0x59920c |
| pRVar2 | (unique, 0x3b500, 8) | 0x5990e8 | LOAD@0x5990f0 |
| IVar8 | (register, 0x4040, 1) | 0x599264 | STORE@0x599264 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 72

## Decompiler AST

Nodes: 449 | Edges: 448

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59901c | — |
| block_1 | BlockNode | B1 | 0x599150 | — |
| block_2 | BlockNode | B2 | 0x599168 | — |
| block_3 | BlockNode | B3 | 0x59917c | — |
| block_4 | BlockNode | B4 | 0x599058 | — |
| block_5 | BlockNode | B5 | 0x599064 | — |
| block_6 | BlockNode | B6 | 0x599278 | — |
| block_7 | BlockNode | B7 | 0x599074 | — |
| block_8 | BlockNode | B8 | 0x5991a0 | — |
| block_9 | BlockNode | B9 | 0x599278 | — |
| block_10 | BlockNode | B10 | 0x5991b0 | — |
| block_11 | BlockNode | B11 | 0x59907c | — |
| block_12 | BlockNode | B12 | 0x5991b8 | — |
| block_13 | BlockNode | B13 | 0x599278 | — |
| block_14 | BlockNode | B14 | 0x5991c4 | — |
| block_15 | BlockNode | B15 | 0x599278 | — |
| block_16 | BlockNode | B16 | 0x5991cc | — |
| block_17 | BlockNode | B17 | 0x5991ec | — |
| block_18 | BlockNode | B18 | 0x599204 | — |
| block_19 | BlockNode | B19 | 0x599204 | — |
| block_20 | BlockNode | B20 | 0x599260 | — |
| block_21 | BlockNode | B21 | 0x599264 | — |
| block_22 | BlockNode | B22 | 0x599098 | — |
| block_23 | BlockNode | B23 | 0x599278 | — |
| block_24 | BlockNode | B24 | 0x5990a0 | — |
| block_25 | BlockNode | B25 | 0x599278 | — |
| block_26 | BlockNode | B26 | 0x5990b0 | — |
| block_27 | BlockNode | B27 | 0x5990d0 | — |
| block_28 | BlockNode | B28 | 0x5990e8 | — |
| block_29 | BlockNode | B29 | 0x5990e8 | — |
| block_30 | BlockNode | B30 | 0x599148 | — |
| block_31 | BlockNode | B31 | 0x599268 | — |
| stmt_0 | StmtNode | call | 0x59904c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000105, 8), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x59904c | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x59904c | 2 |
| expr_5 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x24, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x59904c | 3 |
| expr_7 | ExprNode | (unique, 0x10000105, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x599054 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x599054 | 5 |
| expr_11 | ExprNode | None (ram, 0x599150, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | call | 0x59905c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x59905c | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x59905c | 8 |
| expr_17 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x599060 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x599060 | 10 |
| expr_21 | ExprNode | None (ram, 0x599074, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x599068 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x599068 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x599068 | 13 |
| expr_27 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x30, 4) | — | — |
| stmt_28 | StmtNode | call | 0x59906c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x3268e0, 8), (unique, 0x100002c6, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x59906c | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x32, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x59906c | 16 |
| expr_33 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x59906c | 17 |
| expr_35 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x599070 | 18 |
| expr_37 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x599070 | 19 |
| expr_39 | ExprNode | None (ram, 0x599278, 1), (unique, 0x31400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x599074 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x9b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x599074 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x599074 | 22 |
| expr_45 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x599078 | 23 |
| expr_47 | ExprNode | None (ram, 0x5991a0, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x599084 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x9a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x59908c | 25 |
| expr_51 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x59908c | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | load | 0x59908c | 27 |
| expr_55 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x599090 | 28 |
| expr_57 | ExprNode | (register, 0x5100, 4) (register, 0x4040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x599090 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (unique, 0x4b700, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x599094 | 30 |
| expr_61 | ExprNode | None (ram, 0x5991b8, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x599098 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x99, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x59909c | 32 |
| expr_65 | ExprNode | None (ram, 0x599278, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x5990a0 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5990a0 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5990a4 | 35 |
| expr_71 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5990a8 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x10000304, 1), (const, 0x4, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5990a8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000304, 1) (unique, 0x59b00, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x5990ac | 38 |
| expr_77 | ExprNode | None (ram, 0x599278, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | call | 0x5990c4 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 2) (ram, 0x32cfa0, 8), (unique, 0x10000115, 8), (const, 0x... | — | — |
| stmt_80 | StmtNode | assignment | 0x5990c4 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5990c4 | 41 |
| expr_83 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x7f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5990c4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000115, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5990c4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000305, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5990cc | 44 |
| expr_89 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_90 | StmtNode | branch | 0x5990cc | 45 |
| expr_91 | ExprNode | None (ram, 0x599148, 1), (unique, 0x31300, 1) | — | — |
| stmt_92 | StmtNode | load | 0x5990d0 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5990d0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5990d0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000206, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5990d0 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000206, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5990d4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5990d4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000216, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5990d4 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000216, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5990d8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5990d8 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000016d, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5990e0 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5990e4 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x5990e8 | 57 |
| expr_115 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5990e8 | 58 |
| expr_117 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002b6, 8), (unique, 0x100002be, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5990e8 | 59 |
| expr_119 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x1000030d, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5990e8 | 60 |
| expr_121 | ExprNode | (unique, 0x100002be, 8) (unique, 0x10000315, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5990e8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5990e8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000315, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | load | 0x5990f0 | 63 |
| expr_127 | ExprNode | (unique, 0x100000e7, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_128 | StmtNode | call | 0x599124 | 64 |
| expr_129 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x28, 2), (const, 0x1,... | — | — |
| stmt_130 | StmtNode | assignment | 0x599124 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x599124 | 66 |
| expr_133 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xe0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x599124 | 67 |
| expr_135 | ExprNode | (unique, 0x1000031d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x599124 | 68 |
| expr_137 | ExprNode | (unique, 0x10000325, 12) (unique, 0x100000e7, 12) | — | — |
| stmt_138 | StmtNode | call | 0x599130 | 69 |
| expr_139 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000331, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x599130 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x599130 | 71 |
| expr_143 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xe4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x599130 | 72 |
| expr_145 | ExprNode | (unique, 0x10000331, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | store | 0x599134 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x9, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x599134 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe6, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x599134 | 75 |
| expr_151 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xe6, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x599134 | 76 |
| expr_153 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x599134 | 77 |
| expr_155 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x10000185, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x599134 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022e, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | call | 0x599144 | 79 |
| expr_159 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x1000011d, 8), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x599144 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xec, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x599144 | 81 |
| expr_163 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xec, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x599144 | 82 |
| expr_165 | ExprNode | (unique, 0x1000011d, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_166 | StmtNode | store | 0x599148 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x599148 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x599148 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x599148 | 86 |
| expr_173 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xf0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x599148 | 87 |
| expr_175 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x599148 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x59914c | 89 |
| expr_179 | ExprNode | None (ram, 0x599268, 1) | — | — |
| stmt_180 | StmtNode | call | 0x59915c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 2) (ram, 0x323e40, 8), (unique, 0x10000125, 8), (const, 0x... | — | — |
| stmt_182 | StmtNode | assignment | 0x59915c | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x59915c | 92 |
| expr_185 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1c0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x59915c | 93 |
| expr_187 | ExprNode | (unique, 0x10000125, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x599164 | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_190 | StmtNode | branch | 0x599164 | 95 |
| expr_191 | ExprNode | None (ram, 0x59917c, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | call | 0x599178 | 96 |
| expr_193 | ExprNode | None (ram, 0x31b9e0, 8), (unique, 0x1000012d, 8), (const, 0x28, 2), (const, 0... | — | — |
| stmt_194 | StmtNode | assignment | 0x599178 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1cc, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x599178 | 98 |
| expr_197 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1cc, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x599178 | 99 |
| expr_199 | ExprNode | (unique, 0x1000012d, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x59917c | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x59917c | 101 |
| expr_203 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_204 | StmtNode | call | 0x59919c | 102 |
| expr_205 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x1000010d, 8), (const, 0x24, 2), (const, 0... | — | — |
| stmt_206 | StmtNode | return | 0x59919c | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x59919c | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ea, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x59919c | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x59919c | 106 |
| expr_213 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1ea, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x59919c | 107 |
| expr_215 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x59919c | 108 |
| expr_217 | ExprNode | (unique, 0x1000010d, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_218 | StmtNode | load | 0x5991a0 | 109 |
| expr_219 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5991a0 | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5991a4 | 111 |
| expr_223 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5991a4 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 4) (unique, 0x100002ce, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x5991a4 | 113 |
| expr_227 | ExprNode | (unique, 0x100002ce, 1) (unique, 0x4a100, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5991ac | 114 |
| expr_229 | ExprNode | (unique, 0x1d00, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x5991ac | 115 |
| expr_231 | ExprNode | None (ram, 0x599278, 1), (unique, 0x1d00, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x5991b0 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 1) (const, 0x2, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x5991b4 | 117 |
| expr_235 | ExprNode | None (ram, 0x599264, 1) | — | — |
| stmt_236 | StmtNode | load | 0x5991b8 | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5991b8 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5991c0 | 120 |
| expr_241 | ExprNode | (unique, 0x1d00, 1) (const, 0x3, 1), (unique, 0x100002cf, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x5991c0 | 121 |
| expr_243 | ExprNode | None (ram, 0x599278, 1), (unique, 0x1d00, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x5991c0 | 122 |
| expr_245 | ExprNode | (unique, 0x100002cf, 1) (unique, 0x4a100, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5991c4 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x5991c8 | 124 |
| expr_249 | ExprNode | None (ram, 0x599278, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | call | 0x5991e0 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 2) (ram, 0x32cfa0, 8), (unique, 0x10000135, 8), (const, 0x... | — | — |
| stmt_252 | StmtNode | assignment | 0x5991e0 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x136, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5991e0 | 127 |
| expr_255 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x136, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5991e0 | 128 |
| expr_257 | ExprNode | (unique, 0x10000135, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5991e0 | 129 |
| expr_259 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5991e8 | 130 |
| expr_261 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_262 | StmtNode | branch | 0x5991e8 | 131 |
| expr_263 | ExprNode | None (ram, 0x599260, 1), (unique, 0x31300, 1) | — | — |
| stmt_264 | StmtNode | load | 0x5991ec | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5991ec | 133 |
| expr_267 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5991ec | 134 |
| expr_269 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5991ec | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023e, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5991f0 | 136 |
| expr_273 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5991f0 | 137 |
| expr_275 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5991f0 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000024e, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5991f4 | 139 |
| expr_279 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5991f4 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001cd, 8), (const, 0x10, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5991fc | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x599200 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x599204 | 143 |
| expr_287 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x599204 | 144 |
| expr_289 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002a6, 8), (unique, 0x100002ae, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x599204 | 145 |
| expr_291 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x100002d8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x599204 | 146 |
| expr_293 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x100002e0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x599204 | 147 |
| expr_295 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x23700, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x599204 | 148 |
| expr_297 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | load | 0x59920c | 149 |
| expr_299 | ExprNode | (unique, 0x100000f3, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_300 | StmtNode | call | 0x59923c | 150 |
| expr_301 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x28, 2), (const, 0x0,... | — | — |
| stmt_302 | StmtNode | assignment | 0x59923c | 151 |
| expr_303 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x196, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x59923c | 152 |
| expr_305 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x196, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x59923c | 153 |
| expr_307 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x59923c | 154 |
| expr_309 | ExprNode | (unique, 0x100002f0, 12) (unique, 0x100000f3, 12) | — | — |
| stmt_310 | StmtNode | call | 0x599248 | 155 |
| expr_311 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100002fc, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x599248 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19a, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x599248 | 157 |
| expr_315 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x19a, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x599248 | 158 |
| expr_317 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | store | 0x59924c | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x59924c | 160 |
| expr_321 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x59924c | 161 |
| expr_323 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x19c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x59924c | 162 |
| expr_325 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x59924c | 163 |
| expr_327 | ExprNode | (unique, 0x10000266, 8) (unique, 0x100001e5, 8), (const, 0x10, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x59924c | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000266, 8), (const, 0x18, 8) | — | — |
| stmt_330 | StmtNode | call | 0x59925c | 165 |
| expr_331 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x1000013d, 8), (unique, 0x23700, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x59925c | 166 |
| expr_333 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a2, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x59925c | 167 |
| expr_335 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1a2, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x59925c | 168 |
| expr_337 | ExprNode | (unique, 0x1000013d, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x599260 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x599260 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x599260 | 171 |
| expr_343 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_344 | StmtNode | store | 0x599264 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x599264 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x599264 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a6, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x599264 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x599264 | 176 |
| expr_353 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1a6, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x599264 | 177 |
| expr_355 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x599264 | 178 |
| expr_357 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x599268 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x599268 | 180 |
| expr_361 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_362 | StmtNode | store | 0x599274 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x599274 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf9, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x599274 | 183 |
| expr_367 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xf9, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x599274 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x599278 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x599278 | 186 |
| expr_373 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_374 | StmtNode | return | 0x599288 | 187 |
| expr_375 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x599288 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x599288 | 189 |
| expr_379 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x599288 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x599288 | 191 |
| expr_383 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_384 | StmtNode | return | 0x599288 | 192 |
| expr_385 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x599288 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x599288 | 194 |
| expr_389 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_390 | StmtNode | return | 0x599288 | 195 |
| expr_391 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x599288 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x599288 | 197 |
| expr_395 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_396 | StmtNode | return | 0x599288 | 198 |
| expr_397 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x599288 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x599288 | 200 |
| expr_401 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_402 | StmtNode | return | 0x599288 | 201 |
| expr_403 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x599288 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x599288 | 203 |
| expr_407 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_408 | StmtNode | return | 0x599288 | 204 |
| expr_409 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x599288 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x599288 | 206 |
| expr_413 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_414 | StmtNode | return | 0x599288 | 207 |
| expr_415 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59904c | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000105, 8), (const, 0x24, 2), (const, 0x28, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000105, 8), (const, 0x24, 2), (con... | inferred |
| 1 | 0x59904c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24, 4) | inferred |
| 2 | 0x59904c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x24, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x24, 4) | inferred |
| 3 | 0x59904c | (unique, 0x10000105, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000105, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 4 | 0x599054 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 5 | 0x599054 | if ((unique, 0x31500, 1)) goto (ram, 0x599150, 1) |  | (ram, 0x599150, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x59905c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 7 | 0x59905c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 8 | 0x59905c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2b, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2b, 4) | inferred |
| 9 | 0x599060 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x599060 | if ((unique, 0x31600, 1)) goto (ram, 0x599074, 1) |  | (ram, 0x599074, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x599068 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 12 | 0x599068 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 13 | 0x599068 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x30, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x30, 4) | inferred |
| 14 | 0x59906c | (register, 0x4000, 8) = (ram, 0x3268e0, 8)((unique, 0x100002c6, 8)) | (register, 0x4000, 8) | (ram, 0x3268e0, 8), (unique, 0x100002c6, 8) | inferred |
| 15 | 0x59906c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32, 4) | inferred |
| 16 | 0x59906c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x32, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x32, 4) | inferred |
| 17 | 0x59906c | (unique, 0x100002c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 18 | 0x599070 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x599070 | if ((unique, 0x31400, 1)) goto (ram, 0x599278, 1) |  | (ram, 0x599278, 1), (unique, 0x31400, 1) | inferred |
| 20 | 0x599074 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x9b, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x9b, 4) | inferred |
| 21 | 0x599074 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 22 | 0x599074 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 23 | 0x599078 | if ((register, 0x108, 1)) goto (ram, 0x5991a0, 1) |  | (ram, 0x5991a0, 1), (register, 0x108, 1) | inferred |
| 24 | 0x599084 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x9a, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x9a, 4) | inferred |
| 25 | 0x59908c | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 26 | 0x59908c | (unique, 0xe300, 8) = ptradd((ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 27 | 0x59908c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x599090 | (register, 0x5100, 4) = int2float((register, 0x4040, 4)) | (register, 0x5100, 4) | (register, 0x4040, 4) | inferred |
| 29 | 0x599090 | (register, 0x4040, 4) = int_sext((unique, 0x4b700, 1)) | (register, 0x4040, 4) | (unique, 0x4b700, 1) | inferred |
| 30 | 0x599094 | if ((register, 0x108, 1)) goto (ram, 0x5991b8, 1) |  | (ram, 0x5991b8, 1), (register, 0x108, 1) | inferred |
| 31 | 0x599098 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x99, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x99, 4) | inferred |
| 32 | 0x59909c | if ((register, 0x108, 1)) goto (ram, 0x599278, 1) |  | (ram, 0x599278, 1), (register, 0x108, 1) | inferred |
| 33 | 0x5990a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x5990a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 35 | 0x5990a4 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 36 | 0x5990a8 | (register, 0x108, 1) = int_notequal((unique, 0x10000304, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x10000304, 1), (const, 0x4, 1) | inferred |
| 37 | 0x5990a8 | (unique, 0x10000304, 1) = cast((unique, 0x59b00, 1)) | (unique, 0x10000304, 1) | (unique, 0x59b00, 1) | inferred |
| 38 | 0x5990ac | if ((register, 0x108, 1)) goto (ram, 0x599278, 1) |  | (ram, 0x599278, 1), (register, 0x108, 1) | inferred |
| 39 | 0x5990c4 | (register, 0x4000, 2) = (ram, 0x32cfa0, 8)((unique, 0x10000115, 8), (const, 0x9, 2), (unique, 0x10000305, 8)) | (register, 0x4000, 2) | (ram, 0x32cfa0, 8), (unique, 0x10000115, 8), (const, 0x9, 2), (uniq... | inferred |
| 40 | 0x5990c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7f, 4) | inferred |
| 41 | 0x5990c4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x7f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x7f, 4) | inferred |
| 42 | 0x5990c4 | (unique, 0x10000115, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000115, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 43 | 0x5990c4 | (unique, 0x10000305, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000305, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 44 | 0x5990cc | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 45 | 0x5990cc | if ((unique, 0x31300, 1)) goto (ram, 0x599148, 1) |  | (ram, 0x599148, 1), (unique, 0x31300, 1) | inferred |
| 46 | 0x5990d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x5990d0 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5990d0 | (unique, 0x10000206, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5990d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000206, 8), (const, 0x18, 8) | inferred |
| 50 | 0x5990d4 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5990d4 | (unique, 0x10000216, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5990d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000216, 8), (const, 0x8, 8) | inferred |
| 53 | 0x5990d8 | (unique, 0x1000016d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5990d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000016d, 8), (const, 0x10, 8) | inferred |
| 55 | 0x5990e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 56 | 0x5990e4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5990e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 58 | 0x5990e8 | (unique, 0x3b500, 8) = phi((unique, 0x100002b6, 8), (unique, 0x100002be, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002b6, 8), (unique, 0x100002be, 8) | inferred |
| 59 | 0x5990e8 | (unique, 0x100002b6, 8) = copy((unique, 0x1000030d, 8)) | (unique, 0x100002b6, 8) | (unique, 0x1000030d, 8) | inferred |
| 60 | 0x5990e8 | (unique, 0x100002be, 8) = copy((unique, 0x10000315, 8)) | (unique, 0x100002be, 8) | (unique, 0x10000315, 8) | inferred |
| 61 | 0x5990e8 | (unique, 0x1000030d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000030d, 8) | (unique, 0x23700, 8) | inferred |
| 62 | 0x5990e8 | (unique, 0x10000315, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000315, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x5990f0 | (unique, 0x100000e7, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000e7, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 64 | 0x599124 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x28, 2), (const, 0x1, 2), (unique, 0x1000031d, 8), (unique, 0x10000325, 12), (register, 0x5100, 4), (const, 0x3f28f5c3, 4), (const, 0x3f800000, 4), (const, 0x0, 4), (const, 0x0, 1), (const, 0x84, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x28, 2), (const,... | inferred |
| 65 | 0x599124 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe0, 4) | inferred |
| 66 | 0x599124 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe0, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe0, 4) | inferred |
| 67 | 0x599124 | (unique, 0x1000031d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000031d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 68 | 0x599124 | (unique, 0x10000325, 12) = cast((unique, 0x100000e7, 12)) | (unique, 0x10000325, 12) | (unique, 0x100000e7, 12) | inferred |
| 69 | 0x599130 | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x10000331, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000331, 8) | inferred |
| 70 | 0x599130 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe4, 4) | inferred |
| 71 | 0x599130 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe4, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe4, 4) | inferred |
| 72 | 0x599130 | (unique, 0x10000331, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000331, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 73 | 0x599134 | *((unique, 0xc000, 8)) = (const, 0x9, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x9, 4) | exact |
| 74 | 0x599134 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe6, 4) | inferred |
| 75 | 0x599134 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe6, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe6, 4) | inferred |
| 76 | 0x599134 | (unique, 0x10000185, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x599134 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x10, 8)) | (unique, 0x1000022e, 8) | (unique, 0x10000185, 8), (const, 0x10, 8) | inferred |
| 78 | 0x599134 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022e, 8), (const, 0x18, 8) | inferred |
| 79 | 0x599144 | (ram, 0x32f950, 8)((unique, 0x1000011d, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x1000011d, 8), (unique, 0x23700, 8) | inferred |
| 80 | 0x599144 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xec, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xec, 4) | inferred |
| 81 | 0x599144 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xec, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xec, 4) | inferred |
| 82 | 0x599144 | (unique, 0x1000011d, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000011d, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 83 | 0x599148 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 84 | 0x599148 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf0, 4) | inferred |
| 85 | 0x599148 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 86 | 0x599148 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xf0, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xf0, 4) | inferred |
| 87 | 0x599148 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 88 | 0x599148 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 89 | 0x59914c | branch((ram, 0x599268, 1)) |  | (ram, 0x599268, 1) | inferred |
| 90 | 0x59915c | (register, 0x4000, 2) = (ram, 0x323e40, 8)((unique, 0x10000125, 8), (const, 0x28, 2)) | (register, 0x4000, 2) | (ram, 0x323e40, 8), (unique, 0x10000125, 8), (const, 0x28, 2) | inferred |
| 91 | 0x59915c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c0, 4) | inferred |
| 92 | 0x59915c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1c0, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1c0, 4) | inferred |
| 93 | 0x59915c | (unique, 0x10000125, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000125, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 94 | 0x599164 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 95 | 0x599164 | if ((unique, 0x31500, 1)) goto (ram, 0x59917c, 1) |  | (ram, 0x59917c, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x599178 | (ram, 0x31b9e0, 8)((unique, 0x1000012d, 8), (const, 0x28, 2), (const, 0x0, 1)) |  | (ram, 0x31b9e0, 8), (unique, 0x1000012d, 8), (const, 0x28, 2), (con... | inferred |
| 97 | 0x599178 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cc, 4) | inferred |
| 98 | 0x599178 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1cc, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1cc, 4) | inferred |
| 99 | 0x599178 | (unique, 0x1000012d, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000012d, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 100 | 0x59917c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 101 | 0x59917c | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 102 | 0x59919c | (ram, 0x31a280, 8)((unique, 0x1000010d, 8), (const, 0x24, 2), (const, 0x28, 2)) |  | (ram, 0x31a280, 8), (unique, 0x1000010d, 8), (const, 0x24, 2), (con... | inferred |
| 103 | 0x59919c | return  |  | (const, 0x0, 8) | inferred |
| 104 | 0x59919c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ea, 4) | inferred |
| 105 | 0x59919c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 106 | 0x59919c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1ea, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1ea, 4) | inferred |
| 107 | 0x59919c | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 108 | 0x59919c | (unique, 0x1000010d, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000010d, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 109 | 0x5991a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 110 | 0x5991a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 111 | 0x5991a4 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 112 | 0x5991a4 | (register, 0x4040, 4) = int_zext((unique, 0x100002ce, 1)) | (register, 0x4040, 4) | (unique, 0x100002ce, 1) | inferred |
| 113 | 0x5991a4 | (unique, 0x100002ce, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002ce, 1) | (unique, 0x4a100, 1) | inferred |
| 114 | 0x5991ac | (unique, 0x1d00, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 115 | 0x5991ac | if ((unique, 0x1d00, 1)) goto (ram, 0x599278, 1) |  | (ram, 0x599278, 1), (unique, 0x1d00, 1) | inferred |
| 116 | 0x5991b0 | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 117 | 0x5991b4 | branch((ram, 0x599264, 1)) |  | (ram, 0x599264, 1) | inferred |
| 118 | 0x5991b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x5991b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 120 | 0x5991c0 | (unique, 0x1d00, 1) = int_less((const, 0x3, 1), (unique, 0x100002cf, 1)) | (unique, 0x1d00, 1) | (const, 0x3, 1), (unique, 0x100002cf, 1) | inferred |
| 121 | 0x5991c0 | if ((unique, 0x1d00, 1)) goto (ram, 0x599278, 1) |  | (ram, 0x599278, 1), (unique, 0x1d00, 1) | inferred |
| 122 | 0x5991c0 | (unique, 0x100002cf, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002cf, 1) | (unique, 0x4a100, 1) | inferred |
| 123 | 0x5991c4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 124 | 0x5991c8 | if ((register, 0x108, 1)) goto (ram, 0x599278, 1) |  | (ram, 0x599278, 1), (register, 0x108, 1) | inferred |
| 125 | 0x5991e0 | (register, 0x4000, 2) = (ram, 0x32cfa0, 8)((unique, 0x10000135, 8), (const, 0xa, 2), (unique, 0x100002d0, 8)) | (register, 0x4000, 2) | (ram, 0x32cfa0, 8), (unique, 0x10000135, 8), (const, 0xa, 2), (uniq... | inferred |
| 126 | 0x5991e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x136, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x136, 4) | inferred |
| 127 | 0x5991e0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x136, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x136, 4) | inferred |
| 128 | 0x5991e0 | (unique, 0x10000135, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000135, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 129 | 0x5991e0 | (unique, 0x100002d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002d0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 130 | 0x5991e8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 131 | 0x5991e8 | if ((unique, 0x31300, 1)) goto (ram, 0x599260, 1) |  | (ram, 0x599260, 1), (unique, 0x31300, 1) | inferred |
| 132 | 0x5991ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x5991ec | (unique, 0x100001ad, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 134 | 0x5991ec | (unique, 0x1000023e, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 135 | 0x5991ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023e, 8), (const, 0x18, 8) | inferred |
| 136 | 0x5991f0 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 137 | 0x5991f0 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 138 | 0x5991f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000024e, 8), (const, 0x8, 8) | inferred |
| 139 | 0x5991f4 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x5991f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100001cd, 8), (const, 0x10, 8) | inferred |
| 141 | 0x5991fc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 142 | 0x599200 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 143 | 0x599204 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 144 | 0x599204 | (unique, 0x3b500, 8) = phi((unique, 0x100002a6, 8), (unique, 0x100002ae, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002a6, 8), (unique, 0x100002ae, 8) | inferred |
| 145 | 0x599204 | (unique, 0x100002a6, 8) = copy((unique, 0x100002d8, 8)) | (unique, 0x100002a6, 8) | (unique, 0x100002d8, 8) | inferred |
| 146 | 0x599204 | (unique, 0x100002ae, 8) = copy((unique, 0x100002e0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x100002e0, 8) | inferred |
| 147 | 0x599204 | (unique, 0x100002d8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002d8, 8) | (unique, 0x23700, 8) | inferred |
| 148 | 0x599204 | (unique, 0x100002e0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002e0, 8) | (unique, 0x23700, 8) | inferred |
| 149 | 0x59920c | (unique, 0x100000f3, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000f3, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 150 | 0x59923c | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x28, 2), (const, 0x0, 2), (unique, 0x100002e8, 8), (unique, 0x100002f0, 12), (register, 0x5100, 4), (const, 0x3fa00000, 4), (const, 0x3f800000, 4), (const, 0x0, 4), (const, 0x0, 1), (const, 0x84, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x28, 2), (const,... | inferred |
| 151 | 0x59923c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x196, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x196, 4) | inferred |
| 152 | 0x59923c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x196, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x196, 4) | inferred |
| 153 | 0x59923c | (unique, 0x100002e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002e8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 154 | 0x59923c | (unique, 0x100002f0, 12) = cast((unique, 0x100000f3, 12)) | (unique, 0x100002f0, 12) | (unique, 0x100000f3, 12) | inferred |
| 155 | 0x599248 | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x100002fc, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100002fc, 8) | inferred |
| 156 | 0x599248 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19a, 4) | inferred |
| 157 | 0x599248 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x19a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x19a, 4) | inferred |
| 158 | 0x599248 | (unique, 0x100002fc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100002fc, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 159 | 0x59924c | *((unique, 0xc000, 8)) = (const, 0xa, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4) | exact |
| 160 | 0x59924c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19c, 4) | inferred |
| 161 | 0x59924c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x19c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x19c, 4) | inferred |
| 162 | 0x59924c | (unique, 0x100001e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x59924c | (unique, 0x10000266, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x10, 8)) | (unique, 0x10000266, 8) | (unique, 0x100001e5, 8), (const, 0x10, 8) | inferred |
| 164 | 0x59924c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000266, 8), (const, 0x18, 8) | inferred |
| 165 | 0x59925c | (ram, 0x32f950, 8)((unique, 0x1000013d, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x1000013d, 8), (unique, 0x23700, 8) | inferred |
| 166 | 0x59925c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a2, 4) | inferred |
| 167 | 0x59925c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1a2, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1a2, 4) | inferred |
| 168 | 0x59925c | (unique, 0x1000013d, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000013d, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 169 | 0x599260 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 170 | 0x599260 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 171 | 0x599260 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 172 | 0x599264 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 173 | 0x599264 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 174 | 0x599264 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a6, 4) | inferred |
| 175 | 0x599264 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 176 | 0x599264 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1a6, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1a6, 4) | inferred |
| 177 | 0x599264 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 178 | 0x599264 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 179 | 0x599268 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 180 | 0x599268 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 181 | 0x599274 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 182 | 0x599274 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf9, 4) | inferred |
| 183 | 0x599274 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xf9, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xf9, 4) | inferred |
| 184 | 0x599274 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 185 | 0x599278 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 186 | 0x599278 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 187 | 0x599288 | return  |  | (const, 0x0, 8) | inferred |
| 188 | 0x599288 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 189 | 0x599288 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 190 | 0x599288 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 191 | 0x599288 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 192 | 0x599288 | return  |  | (const, 0x0, 8) | inferred |
| 193 | 0x599288 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 194 | 0x599288 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 195 | 0x599288 | return  |  | (const, 0x0, 8) | inferred |
| 196 | 0x599288 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 197 | 0x599288 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 198 | 0x599288 | return  |  | (const, 0x0, 8) | inferred |
| 199 | 0x599288 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 200 | 0x599288 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 201 | 0x599288 | return  |  | (const, 0x0, 8) | inferred |
| 202 | 0x599288 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 203 | 0x599288 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 204 | 0x599288 | return  |  | (const, 0x0, 8) | inferred |
| 205 | 0x599288 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 206 | 0x599288 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 207 | 0x599288 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x59901c\n0x599054"]
    BB1["Block 1\n0x599150\n0x599164"]
    BB2["Block 2\n0x599168\n0x599178"]
    BB3["Block 3\n0x59917c\n0x59919c"]
    BB4["Block 4\n0x599058\n0x599060"]
    BB5["Block 5\n0x599064\n0x599070"]
    BB6["Block 6\n0x599278\n0x599288"]
    BB7["Block 7\n0x599074\n0x599078"]
    BB8["Block 8\n0x5991a0\n0x5991ac"]
    BB9["Block 9\n0x599278\n0x599288"]
    BB10["Block 10\n0x5991b0\n0x5991b4"]
    BB11["Block 11\n0x59907c\n0x599094"]
    BB12["Block 12\n0x5991b8\n0x5991c0"]
    BB13["Block 13\n0x599278\n0x599288"]
    BB14["Block 14\n0x5991c4\n0x5991c8"]
    BB15["Block 15\n0x599278\n0x599288"]
    BB16["Block 16\n0x5991cc\n0x5991e8"]
    BB17["Block 17\n0x5991ec\n0x599204"]
    BB18["Block 18\n0x599204\n0x599204"]
    BB19["Block 19\n0x599204\n0x59925c"]
    BB20["Block 20\n0x599260\n0x599260"]
    BB21["Block 21\n0x599264\n0x599264"]
    BB22["Block 22\n0x599098\n0x59909c"]
    BB23["Block 23\n0x599278\n0x599288"]
    BB24["Block 24\n0x5990a0\n0x5990ac"]
    BB25["Block 25\n0x599278\n0x599288"]
    BB26["Block 26\n0x5990b0\n0x5990cc"]
    BB27["Block 27\n0x5990d0\n0x5990e8"]
    BB28["Block 28\n0x5990e8\n0x5990e8"]
    BB29["Block 29\n0x5990e8\n0x599144"]
    BB30["Block 30\n0x599148\n0x59914c"]
    BB31["Block 31\n0x599268\n0x599288"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB25
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB25
    BB10 -->|"fallthrough"| BB21
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB22
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB25
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB25
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB31
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59901c | 0x599054 | 0 | 2 |
| 1 | 0x599150 | 0x599164 | 1 | 2 |
| 2 | 0x599168 | 0x599178 | 1 | 1 |
| 3 | 0x59917c | 0x59919c | 2 | 0 |
| 4 | 0x599058 | 0x599060 | 1 | 2 |
| 5 | 0x599064 | 0x599070 | 1 | 2 |
| 6 | 0x599278 | 0x599288 | 1 | 0 |
| 7 | 0x599074 | 0x599078 | 2 | 2 |
| 8 | 0x5991a0 | 0x5991ac | 1 | 2 |
| 9 | 0x599278 | 0x599288 | 1 | 0 |
| 10 | 0x5991b0 | 0x5991b4 | 1 | 1 |
| 11 | 0x59907c | 0x599094 | 1 | 2 |
| 12 | 0x5991b8 | 0x5991c0 | 1 | 2 |
| 13 | 0x599278 | 0x599288 | 1 | 0 |
| 14 | 0x5991c4 | 0x5991c8 | 1 | 2 |
| 15 | 0x599278 | 0x599288 | 1 | 0 |
| 16 | 0x5991cc | 0x5991e8 | 1 | 2 |
| 17 | 0x5991ec | 0x599204 | 1 | 2 |
| 18 | 0x599204 | 0x599204 | 1 | 1 |
| 19 | 0x599204 | 0x59925c | 2 | 1 |
| 20 | 0x599260 | 0x599260 | 2 | 1 |
| 21 | 0x599264 | 0x599264 | 2 | 1 |
| 22 | 0x599098 | 0x59909c | 1 | 2 |
| 23 | 0x599278 | 0x599288 | 1 | 0 |
| 24 | 0x5990a0 | 0x5990ac | 1 | 2 |
| 25 | 0x599278 | 0x599288 | 1 | 0 |
| 26 | 0x5990b0 | 0x5990cc | 1 | 2 |
| 27 | 0x5990d0 | 0x5990e8 | 1 | 2 |
| 28 | 0x5990e8 | 0x5990e8 | 1 | 1 |
| 29 | 0x5990e8 | 0x599144 | 2 | 1 |
| 30 | 0x599148 | 0x59914c | 2 | 1 |
| 31 | 0x599268 | 0x599288 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x59901c\n0x599057"]
    BB1["Block 1\n0x599058\n0x599063"]
    BB2["Block 2\n0x599064\n0x599073"]
    BB3["Block 3\n0x599074\n0x59907b"]
    BB4["Block 4\n0x59907c\n0x599097"]
    BB5["Block 5\n0x599098\n0x59909f"]
    BB6["Block 6\n0x5990a0\n0x5990af"]
    BB7["Block 7\n0x5990b0\n0x5990cf"]
    BB8["Block 8\n0x5990d0\n0x599147"]
    BB9["Block 9\n0x599148\n0x59914f"]
    BB10["Block 10\n0x599150\n0x599167"]
    BB11["Block 11\n0x599168\n0x59917b"]
    BB12["Block 12\n0x59917c\n0x59919f"]
    BB13["Block 13\n0x5991a0\n0x5991af"]
    BB14["Block 14\n0x5991b0\n0x5991b7"]
    BB15["Block 15\n0x5991b8\n0x5991c3"]
    BB16["Block 16\n0x5991c4\n0x5991cb"]
    BB17["Block 17\n0x5991cc\n0x5991eb"]
    BB18["Block 18\n0x5991ec\n0x59925f"]
    BB19["Block 19\n0x599260\n0x599263"]
    BB20["Block 20\n0x599264\n0x599267"]
    BB21["Block 21\n0x599268\n0x599277"]
    BB22["Block 22\n0x599278\n0x59928b"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB22
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB22
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB21
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB20
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59901c | 0x599057 | 15 |
| 1 | 0x599058 | 0x599063 | 3 |
| 2 | 0x599064 | 0x599073 | 4 |
| 3 | 0x599074 | 0x59907b | 2 |
| 4 | 0x59907c | 0x599097 | 7 |
| 5 | 0x599098 | 0x59909f | 2 |
| 6 | 0x5990a0 | 0x5990af | 4 |
| 7 | 0x5990b0 | 0x5990cf | 8 |
| 8 | 0x5990d0 | 0x599147 | 30 |
| 9 | 0x599148 | 0x59914f | 2 |
| 10 | 0x599150 | 0x599167 | 6 |
| 11 | 0x599168 | 0x59917b | 5 |
| 12 | 0x59917c | 0x59919f | 9 |
| 13 | 0x5991a0 | 0x5991af | 4 |
| 14 | 0x5991b0 | 0x5991b7 | 2 |
| 15 | 0x5991b8 | 0x5991c3 | 3 |
| 16 | 0x5991c4 | 0x5991cb | 2 |
| 17 | 0x5991cc | 0x5991eb | 8 |
| 18 | 0x5991ec | 0x59925f | 29 |
| 19 | 0x599260 | 0x599263 | 1 |
| 20 | 0x599264 | 0x599267 | 1 |
| 21 | 0x599268 | 0x599277 | 4 |
| 22 | 0x599278 | 0x59928b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 7 |
| 7 | 8 |
| 8 | 10 |
| 7 | 11 |
| 11 | 12 |
| 12 | 14 |
| 14 | 16 |
| 16 | 17 |
| 11 | 22 |
| 22 | 24 |
| 4 | 25 |
| 24 | 26 |
| 26 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEWeaponAudioEntity * |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | pParentPhysical | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x3268e0, 8) |
| call_arg | callee: (ram, 0x32cfa0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323e40, 8) |
| call_arg | callee: (ram, 0x31b9e0, 8) |
| call_arg | callee: (ram, 0x31a280, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32cfa0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportChainsawEvent["ReportChainsawEvent"]
    ReportChainsawEvent_caller["ReportChainsawEvent"]
    ReportChainsawEvent_caller --> ReportChainsawEvent
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ReportChainsawEvent -->|"call"| IsSoundBankLoaded_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ReportChainsawEvent -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ReportChainsawEvent -->|"call"| FindPlayerPed_callee
    GetHoldingTask_callee["GetHoldingTask"]
    ReportChainsawEvent -->|"call"| GetHoldingTask_callee
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    ReportChainsawEvent -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    Initialise_callee["Initialise"]
    ReportChainsawEvent -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    ReportChainsawEvent -->|"call"| RegisterWithPhysicalEntity_callee
    RequestNewSound_callee["RequestNewSound"]
    ReportChainsawEvent -->|"call"| RequestNewSound_callee
    AreSoundsPlayingInBankSlot_callee["AreSoundsPlayingInBankSlot"]
    ReportChainsawEvent -->|"call"| AreSoundsPlayingInBankSlot_callee
    CancelSoundsInBankSlot_callee["CancelSoundsInBankSlot"]
    ReportChainsawEvent -->|"call"| CancelSoundsInBankSlot_callee
    LoadSoundBank_callee["LoadSoundBank"]
    ReportChainsawEvent -->|"call"| LoadSoundBank_callee
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    ReportChainsawEvent -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    Initialise_callee["Initialise"]
    ReportChainsawEvent -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    ReportChainsawEvent -->|"call"| RegisterWithPhysicalEntity_callee
    RequestNewSound_callee["RequestNewSound"]
    ReportChainsawEvent -->|"call"| RequestNewSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportChainsawEvent` | `CAEWeaponAudioEntity` | `0x32b190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x59904c` | No | Yes | IsSoundBankLoaded |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x59905c` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x599068` | No | Yes | FindPlayerPed |
| `GetHoldingTask` | `CPed` | `0x3268e0` | `0x59906c` | No | Yes | GetHoldingTask |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x5990c4` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x599124` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x599130` | No | Yes | RegisterWithPhysicalEntity |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x599144` | No | Yes | RequestNewSound |
| `AreSoundsPlayingInBankSlot` | `CAESoundManager` | `0x323e40` | `0x59915c` | No | Yes | AreSoundsPlayingInBankSlot |
| `CancelSoundsInBankSlot` | `CAESoundManager` | `0x31b9e0` | `0x599178` | No | Yes | CancelSoundsInBankSlot |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x59919c` | No | Yes | LoadSoundBank |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x5991e0` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x59923c` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x599248` | No | Yes | RegisterWithPhysicalEntity |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x59925c` | No | Yes | RequestNewSound |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946978` | — | — | DATA | No | Yes |
| `0x32b19c` | CAEWeaponAudioEntity::ReportChainsawEvent | CAEWeaponAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8774a8` | — | — | INDIRECTION | No | Yes |
| `0x8cb118` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEWeaponAudioEntity::ReportChainsawEvent | CAEWeaponAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEWeaponAudioEntity`

```mermaid
classDiagram
    class CAEWeaponAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        Bool8 m_bMiniGunSpinActive
        Bool8 m_bMiniGunFireActive
        Int8 m_nLastWeaponPlaneFrequencyIndex
        Int8 m_nMiniGunState
        Initialise()
        WeaponFire()
        Terminate()
        StopFlameThrowerIdleGasLoop()
        ReportChainsawEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f8d8`
