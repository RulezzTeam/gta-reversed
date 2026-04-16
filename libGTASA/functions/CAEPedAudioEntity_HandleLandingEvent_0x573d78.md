# Function: `HandleLandingEvent`

> **Qualified Name:** `CAEPedAudioEntity::HandleLandingEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x573d78` |
| **Signature** | `void HandleLandingEvent(CAEPedAudioEntity * this, tAudioEvent AudioEvent)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedAudioEntity` |
| **Class** | `CAEPedAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x573d78` .. `0x573ef3` |

## Function Metadata

**Comment:**

AEPedAudioEntity.cpp:976
DWARF DIE: 8ad0ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void HandleLandingEvent(CAEPedAudioEntity * this, tAudioEvent AudioEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x573d78
 * Qualified namespace: CAEPedAudioEntity
 * Class / struct (namespace): CAEPedAudioEntity
 * Signature: void HandleLandingEvent(CAEPedAudioEntity * this, tAudioEvent AudioEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAudioWater @ 0x323f60 | SurfaceInfos_c
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RegisterWithPhysicalEntity @ 0x330080 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CMatrix * | CMatrix
 * TYPE: CAEPedAudioEntity * | CAEPedAudioEntity
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: RwV3d * | RwV3d
 * TYPE: CAESound * | CAESound
 * TYPE: float | float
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
/* AEPedAudioEntity.cpp:976
   DWARF DIE: 8ad0ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void HandleLandingEvent(CAEPedAudioEntity * this, tAudioEvent
   AudioEvent) */

void __thiscall
CAEPedAudioEntity::HandleLandingEvent(CAEPedAudioEntity *this,tAudioEvent AudioEvent)

{
  CAESound *this_00;
  RwV3d *pRVar1;
  bool8 bVar2;
  Bool8 BVar3;
  Int32 IVar4;
  Int16 BankSlotID;
  UInt16 BankID;
  Int16 IVar5;
  Int16 PlayTime;
  CMatrix *pCVar6;
  float Volume;
  
                    /* Unresolved local var: Int16 PlayPercentage@[???]
                       Unresolved local var: float fEventVolume@[???]
                       Unresolved local var: short BankSlotID@[???]
                       Unresolved local var: short SoundID@[???] */
  if (((byte)(this->m_pParentPed->m_nPedFlags).field_0x1 >> 1 & 1) != 0) {
    return;
  }
  Volume = (float)(int)CAEAudioEntity::m_pAudioEventVolumes[AudioEvent];
  bVar2 = SurfaceInfos_c::IsAudioWater
                    (&g_surfaceInfos,
                     (uint)(this->m_pParentPed->super_CPhysical).m_LastMaterialToHaveBeenStandingOn)
  ;
  if (bVar2 == '\0') {
    BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0,0x29);
    if (BVar3 == '\0') {
      IVar5 = 0x29;
      BankID = 0;
      goto LAB_00573ee4;
    }
    IVar5 = 6;
    PlayTime = 0;
    if (AudioEvent != 0x3a) {
      IVar5 = 0;
    }
    BankSlotID = 0x29;
  }
  else {
    BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x80,0x20);
    if (BVar3 == '\0') {
      BankID = 0x80;
      IVar5 = 0x20;
LAB_00573ee4:
      CAEAudioHardware::LoadSoundBank(&AEAudioHardware,BankID,IVar5);
      return;
    }
    IVar4 = CAEAudioUtility::GetRandomNumberInRange(0,4);
    IVar5 = (Int16)IVar4;
    BankSlotID = 0x20;
    if (Volume <= 0.0) {
      Volume = 0.0;
    }
    PlayTime = 0x32;
  }
  this_00 = &(this->super_CAEAudioEntity).ScratchSound;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pRVar1 = (RwV3d *)&(this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.
                     m_transform;
  if (pCVar6 != (CMatrix *)0x0) {
    pRVar1 = (RwV3d *)&pCVar6->tx;
  }
  CAESound::Initialise
            (this_00,BankSlotID,IVar5,&this->super_CAEAudioEntity,(CVector)*pRVar1,Volume,1.0,1.0,
             1.0,'\0',0xa0,0.0588,PlayTime);
  CAESound::RegisterWithPhysicalEntity(this_00,(CEntity *)this->m_pParentPed);
  CAESoundManager::RequestNewSound(&AESoundManager,this_00);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x573d8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x573d8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x573d94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x573d94` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x573d94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cd, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x573d98` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x573d98` | **CBRANCH** | `` | `(ram, 0x573e08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x573d98` | **INT_RIGHT** | `(unique, 0x1000008c, 1)` | `(unique, 0x100001ad, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x573d98` | **INT_AND** | `(unique, 0x1000008d, 1)` | `(unique, 0x1000008c, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x573d98` | **CAST** | `(unique, 0x100001ad, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 10 | `0x573da8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x573da8` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x573da8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000dd, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x573db0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x573db0` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x573db0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x573db8` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 17 | `0x573db8` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 18 | `0x573dbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323f60, 8), (unique, 0x100000bd, 8), (register, 0x4008, 4)` | Direct function call |
| 19 | `0x573dbc` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x573dbc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x573dbc` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x573dc4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x573dc4` | **CBRANCH** | `` | `(ram, 0x573e18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x573dd8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000009d, 8), (const, 0x80, 2), (const...` | Direct function call |
| 25 | `0x573dd8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x573dd8` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x573de0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x573de0` | **CBRANCH** | `` | `(ram, 0x573ec0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x573dec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x4, 4)` | Direct function call |
| 30 | `0x573dec` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x573dec` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x573df8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x20, 2)` | Direct copy/assignment of a value |
| 33 | `0x573dfc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 34 | `0x573dfc` | **CBRANCH** | `` | `(ram, 0x573e00, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x573dfc` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x573e00` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x573e00` | **COPY** | `(register, 0x4030, 2)` | `(const, 0x32, 2)` | Direct copy/assignment of a value |
| 38 | `0x573e04` | **BRANCH** | `` | `(ram, 0x573e48, 1)` | Unconditional jump to target address |
| 39 | `0x573e14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x573e14` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 41 | `0x573e28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100000a5, 8), (const, 0x0, 2), (const,...` | Direct function call |
| 42 | `0x573e28` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x573e28` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x573e30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 45 | `0x573e30` | **CBRANCH** | `` | `(ram, 0x573ed4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x573e34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3a, 4)` | Integer inequality comparison (!=) |
| 47 | `0x573e38` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| 48 | `0x573e3c` | **COPY** | `(register, 0x4030, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 49 | `0x573e40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x573e40` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 51 | `0x573e40` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(register, 0x4040, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x573e44` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x29, 2)` | Direct copy/assignment of a value |
| 53 | `0x573e48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x573e48` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x573e48` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x573e48` | **MULTIEQUAL** | `(unique, 0x10000078, 2)` | `(register, 0x4000, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x573e48` | **MULTIEQUAL** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (register, 0x4030, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x573e48` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x573e48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x573e4c` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x573e4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000f5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x573e58` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x573e58` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x573e58` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x573e58` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x573e58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x573e5c` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x573e5c` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x573e5c` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x573e5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000017d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x573e68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x573e6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x573e70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x573e70` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000019d, 8), (unique, 0x100001a5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x573e70` | **COPY** | `(unique, 0x1000019d, 8)` | `(unique, 0x100001ae, 8)` | Direct copy/assignment of a value |
| 76 | `0x573e70` | **COPY** | `(unique, 0x100001a5, 8)` | `(unique, 0x100001b6, 8)` | Direct copy/assignment of a value |
| 77 | `0x573e70` | **CAST** | `(unique, 0x100001ae, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 78 | `0x573e70` | **CAST** | `(unique, 0x100001b6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 79 | `0x573e78` | **LOAD** | `(unique, 0x1000008e, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 80 | `0x573e94` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4008, 2), (uni...` | Direct function call |
| 81 | `0x573e94` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x573e94` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x573e94` | **CAST** | `(unique, 0x100001c6, 12)` | `(unique, 0x1000008e, 12)` | Type cast without changing bit representation |
| 84 | `0x573e98` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x573e98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x573ea0` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100001d2, 8)` | Direct function call |
| 87 | `0x573ea0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x573ea0` | **CAST** | `(unique, 0x100001d2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 89 | `0x573ebc` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100000b5, 8), (unique, 0x23700, 8)` | Direct function call |
| 90 | `0x573ebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 91 | `0x573ebc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x573ebc` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 93 | `0x573ebc` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x573ec8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| 95 | `0x573ecc` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x20, 2)` | Direct copy/assignment of a value |
| 96 | `0x573ed0` | **BRANCH** | `` | `(ram, 0x573ee4, 1)` | Unconditional jump to target address |
| 97 | `0x573edc` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x29, 2)` | Direct copy/assignment of a value |
| 98 | `0x573ee0` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 99 | `0x573ee4` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x573ee4` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x573ee4` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x573ef0` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x100000ad, 8), (register, 0x4008, 2), (...` | Direct function call |
| 103 | `0x573ef0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 104 | `0x573ef0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x573ef0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 106 | `0x573ef0` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar3 | (register, 0x4000, 1) | ? | — | 246 | 249 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 67 | 70 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 56 | 59 | 3 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 183 | 1032 | 849 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 1030 | 1032 | 2 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 1031 | 1032 | 1 |
| IVar4 | (register, 0x4000, 4) | ? | — | 76 | 1046 | 970 |
| IVar5 | (unique, 0x3b200, 2) | ? | — | 1048 | 1103 | 55 |
| IVar5 | (unique, 0x3b200, 2) | ? | — | 1102 | 1103 | 1 |
| IVar5 | (unique, 0x10000078, 2) | ? | — | 183 | 1048 | 865 |
| IVar5 | (register, 0x4000, 2) | ? | — | 1046 | 1048 | 2 |
| IVar5 | (register, 0x4010, 2) | ? | — | 237 | 1042 | 805 |
| IVar5 | (register, 0x4010, 2) | ? | — | 1040 | 1042 | 2 |
| IVar5 | (register, 0x4010, 2) | ? | — | 1041 | 1042 | 1 |
| IVar5 | (register, 0x4040, 2) | ? | — | 1101 | 1103 | 2 |
| BankID | (register, 0x4008, 2) | ? | — | 237 | 1110 | 873 |
| BankID | (register, 0x4008, 2) | ? | — | 1108 | 1110 | 2 |
| BankID | (register, 0x4008, 2) | ? | — | 1109 | 1110 | 1 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 115 | 1141 | 1026 |
| PlayTime | (register, 0x4030, 2) | ? | — | 183 | 1107 | 924 |
| PlayTime | (register, 0x4030, 2) | ? | — | 1105 | 1107 | 2 |
| PlayTime | (register, 0x4030, 2) | ? | — | 1106 | 1107 | 1 |
| this | (register, 0x4000, 8) | ? | — | 1129 | 1161 | 32 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 42 | 256 | 214 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 344 | 1045 | 701 |
| pRVar1 | (unique, 0x1000019d, 8) | ? | — | 344 | 1156 | 812 |
| pRVar1 | (unique, 0x100001a5, 8) | ? | — | 344 | 1157 | 813 |
| this_00 | (unique, 0x23700, 8) | ? | — | 183 | 1145 | 962 |
| Volume | (register, 0x5100, 4) | ? | — | 183 | 1007 | 824 |
| Volume | (register, 0x5100, 4) | ? | — | 1007 | 1018 | 11 |
| Volume | (register, 0x5100, 4) | ? | — | 50 | 1018 | 968 |
| Volume | (register, 0x5100, 4) | ? | — | 962 | 1018 | 56 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedAudioEntity * | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| BankSlotID | (register, 0x4008, 2) | 0x573e48 | CALL@0x573e94 |
| IVar5 | (unique, 0x3b200, 2) | 0x573e40 | MULTIEQUAL@0x573e48 |
| IVar5 | (unique, 0x10000078, 2) | 0x573e48 | CALL@0x573e94 |
| IVar5 | (register, 0x4010, 2) | 0x573ee4 | CALL@0x573ef0 |
| BankID | (register, 0x4008, 2) | 0x573ee4 | CALL@0x573ef0 |
| PlayTime | (register, 0x4030, 2) | 0x573e48 | CALL@0x573e94 |
| pRVar1 | (unique, 0x3b500, 8) | 0x573e70 | LOAD@0x573e78 |
| Volume | (register, 0x5100, 4) | 0x573e48 | CALL@0x573e94 |
| Volume | (register, 0x5100, 4) | 0x573e00 | MULTIEQUAL@0x573e48 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 72

## Decompiler AST

Nodes: 232 | Edges: 231

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x573d78 | — |
| block_1 | BlockNode | B1 | 0x573e08 | — |
| block_2 | BlockNode | B2 | 0x573d9c | — |
| block_3 | BlockNode | B3 | 0x573e18 | — |
| block_4 | BlockNode | B4 | 0x573ed4 | — |
| block_5 | BlockNode | B5 | 0x573e34 | — |
| block_6 | BlockNode | B6 | 0x573e40 | — |
| block_7 | BlockNode | B7 | 0x573e40 | — |
| block_8 | BlockNode | B8 | 0x573dc8 | — |
| block_9 | BlockNode | B9 | 0x573ec0 | — |
| block_10 | BlockNode | B10 | 0x573ee4 | — |
| block_11 | BlockNode | B11 | 0x573de4 | — |
| block_12 | BlockNode | B12 | 0x573dfc | — |
| block_13 | BlockNode | B13 | 0x573e00 | — |
| block_14 | BlockNode | B14 | 0x573e48 | — |
| block_15 | BlockNode | B15 | 0x573e70 | — |
| block_16 | BlockNode | B16 | 0x573e70 | — |
| stmt_0 | StmtNode | load | 0x573d8c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x573d8c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x573d94 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x573d94 | 3 |
| expr_7 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x573d94 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cd, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x573d98 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000008d, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x573d98 | 6 |
| expr_13 | ExprNode | None (ram, 0x573e08, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x573d98 | 7 |
| expr_15 | ExprNode | (unique, 0x1000008c, 1) (unique, 0x100001ad, 1), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x573d98 | 8 |
| expr_17 | ExprNode | (unique, 0x1000008d, 1) (unique, 0x1000008c, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x573d98 | 9 |
| expr_19 | ExprNode | (unique, 0x100001ad, 1) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | load | 0x573da8 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x573da8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x573da8 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000dd, 8), (const, 0xea, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x573db0 | 13 |
| expr_27 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x573db0 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | load | 0x573db0 | 15 |
| expr_31 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x573db8 | 16 |
| expr_33 | ExprNode | (register, 0x5100, 4) (register, 0x4048, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x573db8 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 4) (unique, 0x4b700, 1) | — | — |
| stmt_36 | StmtNode | call | 0x573dbc | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x323f60, 8), (unique, 0x100000bd, 8), (register,... | — | — |
| stmt_38 | StmtNode | assignment | 0x573dbc | 19 |
| expr_39 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x573dbc | 20 |
| expr_41 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x38, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x573dbc | 21 |
| expr_43 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x573dc4 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x573dc4 | 23 |
| expr_47 | ExprNode | None (ram, 0x573e18, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | call | 0x573dd8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000009d, 8), (const, 0x... | — | — |
| stmt_50 | StmtNode | assignment | 0x573dd8 | 25 |
| expr_51 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x43, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x573dd8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000009d, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x573de0 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x573de0 | 28 |
| expr_57 | ExprNode | None (ram, 0x573ec0, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | call | 0x573dec | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x573dec | 30 |
| expr_61 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x573dec | 31 |
| expr_63 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x4c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x573df8 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 2) (const, 0x20, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x573dfc | 33 |
| expr_67 | ExprNode | (unique, 0x177b00, 1) (register, 0x5100, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x573dfc | 34 |
| expr_69 | ExprNode | None (ram, 0x573e00, 1), (unique, 0x177b00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x573dfc | 35 |
| expr_71 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x573e00 | 36 |
| expr_73 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x573e00 | 37 |
| expr_75 | ExprNode | (register, 0x4030, 2) (const, 0x32, 2) | — | — |
| stmt_76 | StmtNode | branch | 0x573e04 | 38 |
| expr_77 | ExprNode | None (ram, 0x573e48, 1) | — | — |
| stmt_78 | StmtNode | return | 0x573e14 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x573e14 | 40 |
| expr_81 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_82 | StmtNode | call | 0x573e28 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100000a5, 8), (const, 0x... | — | — |
| stmt_84 | StmtNode | assignment | 0x573e28 | 42 |
| expr_85 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xf6, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x573e28 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a5, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x573e30 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x573e30 | 45 |
| expr_91 | ExprNode | None (ram, 0x573ed4, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x573e34 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x573e38 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 2) (const, 0x6, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x573e3c | 48 |
| expr_97 | ExprNode | (register, 0x4030, 2) (const, 0x0, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x573e40 | 49 |
| expr_99 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x573e40 | 50 |
| expr_101 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x573e40 | 51 |
| expr_103 | ExprNode | (unique, 0x3b200, 2) (register, 0x4040, 2), (unique, 0x3b200, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x573e44 | 52 |
| expr_105 | ExprNode | (register, 0x4008, 2) (const, 0x29, 2) | — | — |
| stmt_106 | StmtNode | load | 0x573e48 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x573e48 | 54 |
| expr_109 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x573e48 | 55 |
| expr_111 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x573e48 | 56 |
| expr_113 | ExprNode | (unique, 0x10000078, 2) (register, 0x4000, 2), (unique, 0x3b200, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x573e48 | 57 |
| expr_115 | ExprNode | (register, 0x4030, 2) (register, 0x4030, 2), (register, 0x4030, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x573e48 | 58 |
| expr_117 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x573e48 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x573e4c | 60 |
| expr_121 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x573e4c | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f5, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | load | 0x573e58 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x573e58 | 63 |
| expr_127 | ExprNode | (unique, 0x10000105, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x573e58 | 64 |
| expr_129 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x573e58 | 65 |
| expr_131 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x573e58 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016d, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x573e5c | 67 |
| expr_135 | ExprNode | (unique, 0x10000115, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x573e5c | 68 |
| expr_137 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x573e5c | 69 |
| expr_139 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x573e5c | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000017d, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x573e68 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x573e6c | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x573e70 | 73 |
| expr_147 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x573e70 | 74 |
| expr_149 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000019d, 8), (unique, 0x100001a5, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x573e70 | 75 |
| expr_151 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x100001ae, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x573e70 | 76 |
| expr_153 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x100001b6, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x573e70 | 77 |
| expr_155 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x573e70 | 78 |
| expr_157 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | load | 0x573e78 | 79 |
| expr_159 | ExprNode | (unique, 0x1000008e, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_160 | StmtNode | call | 0x573e94 | 80 |
| expr_161 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4008, 2), (unique... | — | — |
| stmt_162 | StmtNode | assignment | 0x573e94 | 81 |
| expr_163 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xb7, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x573e94 | 82 |
| expr_165 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x573e94 | 83 |
| expr_167 | ExprNode | (unique, 0x100001c6, 12) (unique, 0x1000008e, 12) | — | — |
| stmt_168 | StmtNode | load | 0x573e98 | 84 |
| expr_169 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x573e98 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_172 | StmtNode | call | 0x573ea0 | 86 |
| expr_173 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100001d2, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x573ea0 | 87 |
| expr_175 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xbc, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x573ea0 | 88 |
| expr_177 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4008, 8) | — | — |
| stmt_178 | StmtNode | call | 0x573ebc | 89 |
| expr_179 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x100000b5, 8), (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | return | 0x573ebc | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x573ebc | 91 |
| expr_183 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xd3, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x573ebc | 92 |
| expr_185 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x573ebc | 93 |
| expr_187 | ExprNode | (unique, 0x100000b5, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x573ec8 | 94 |
| expr_189 | ExprNode | (register, 0x4008, 2) (const, 0x80, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x573ecc | 95 |
| expr_191 | ExprNode | (register, 0x4010, 2) (const, 0x20, 2) | — | — |
| stmt_192 | StmtNode | branch | 0x573ed0 | 96 |
| expr_193 | ExprNode | None (ram, 0x573ee4, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x573edc | 97 |
| expr_195 | ExprNode | (register, 0x4010, 2) (const, 0x29, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x573ee0 | 98 |
| expr_197 | ExprNode | (register, 0x4008, 2) (const, 0x0, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x573ee4 | 99 |
| expr_199 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (register, 0x4010, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x573ee4 | 100 |
| expr_201 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x573ee4 | 101 |
| expr_203 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_204 | StmtNode | call | 0x573ef0 | 102 |
| expr_205 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x100000ad, 8), (register, 0x4008, 2), (reg... | — | — |
| stmt_206 | StmtNode | return | 0x573ef0 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x573ef0 | 104 |
| expr_209 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xed, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x573ef0 | 105 |
| expr_211 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x573ef0 | 106 |
| expr_213 | ExprNode | (unique, 0x100000ad, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x573d8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x573d8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 2 | 0x573d94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x573d94 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100000cd, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 4 | 0x573d94 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cd, 8), (const, 0x1, 8) | inferred |
| 5 | 0x573d98 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000008d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000008d, 1), (const, 0x0, 1) | inferred |
| 6 | 0x573d98 | if ((unique, 0x30c00, 1)) goto (ram, 0x573e08, 1) |  | (ram, 0x573e08, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x573d98 | (unique, 0x1000008c, 1) = int_right((unique, 0x100001ad, 1), (const, 0x1, 4)) | (unique, 0x1000008c, 1) | (unique, 0x100001ad, 1), (const, 0x1, 4) | inferred |
| 8 | 0x573d98 | (unique, 0x1000008d, 1) = int_and((unique, 0x1000008c, 1), (const, 0x1, 1)) | (unique, 0x1000008d, 1) | (unique, 0x1000008c, 1), (const, 0x1, 1) | inferred |
| 9 | 0x573d98 | (unique, 0x100001ad, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001ad, 1) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x573da8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x573da8 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x573da8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000dd, 8), (const, 0xea, 8) | inferred |
| 13 | 0x573db0 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 14 | 0x573db0 | (unique, 0xe300, 8) = ptradd((ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 15 | 0x573db0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x573db8 | (register, 0x5100, 4) = int2float((register, 0x4048, 4)) | (register, 0x5100, 4) | (register, 0x4048, 4) | inferred |
| 17 | 0x573db8 | (register, 0x4048, 4) = int_sext((unique, 0x4b700, 1)) | (register, 0x4048, 4) | (unique, 0x4b700, 1) | inferred |
| 18 | 0x573dbc | (register, 0x4000, 1) = (ram, 0x323f60, 8)((unique, 0x100000bd, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x323f60, 8), (unique, 0x100000bd, 8), (register, 0x4008, 4) | inferred |
| 19 | 0x573dbc | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 20 | 0x573dbc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x38, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x38, 4) | inferred |
| 21 | 0x573dbc | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 22 | 0x573dc4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 23 | 0x573dc4 | if ((unique, 0x31500, 1)) goto (ram, 0x573e18, 1) |  | (ram, 0x573e18, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x573dd8 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000009d, 8), (const, 0x80, 2), (const, 0x20, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000009d, 8), (const, 0x80, 2), (con... | inferred |
| 25 | 0x573dd8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x43, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x43, 4) | inferred |
| 26 | 0x573dd8 | (unique, 0x1000009d, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000009d, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 27 | 0x573de0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 28 | 0x573de0 | if ((unique, 0x31500, 1)) goto (ram, 0x573ec0, 1) |  | (ram, 0x573ec0, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x573dec | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x0, 4), (const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x4, 4) | inferred |
| 30 | 0x573dec | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 31 | 0x573dec | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x4c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x4c, 4) | inferred |
| 32 | 0x573df8 | (register, 0x4008, 2) = copy((const, 0x20, 2)) | (register, 0x4008, 2) | (const, 0x20, 2) | inferred |
| 33 | 0x573dfc | (unique, 0x177b00, 1) = float_lessequal((register, 0x5100, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 34 | 0x573dfc | if ((unique, 0x177b00, 1)) goto (ram, 0x573e00, 1) |  | (ram, 0x573e00, 1), (unique, 0x177b00, 1) | inferred |
| 35 | 0x573dfc | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x573e00 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 37 | 0x573e00 | (register, 0x4030, 2) = copy((const, 0x32, 2)) | (register, 0x4030, 2) | (const, 0x32, 2) | inferred |
| 38 | 0x573e04 | branch((ram, 0x573e48, 1)) |  | (ram, 0x573e48, 1) | inferred |
| 39 | 0x573e14 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x573e14 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 41 | 0x573e28 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100000a5, 8), (const, 0x0, 2), (const, 0x29, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100000a5, 8), (const, 0x0, 2), (cons... | inferred |
| 42 | 0x573e28 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xf6, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xf6, 4) | inferred |
| 43 | 0x573e28 | (unique, 0x100000a5, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000a5, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 44 | 0x573e30 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 45 | 0x573e30 | if ((unique, 0x31500, 1)) goto (ram, 0x573ed4, 1) |  | (ram, 0x573ed4, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x573e34 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x3a, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3a, 4) | inferred |
| 47 | 0x573e38 | (register, 0x4040, 2) = copy((const, 0x6, 2)) | (register, 0x4040, 2) | (const, 0x6, 2) | inferred |
| 48 | 0x573e3c | (register, 0x4030, 2) = copy((const, 0x0, 2)) | (register, 0x4030, 2) | (const, 0x0, 2) | inferred |
| 49 | 0x573e40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 50 | 0x573e40 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 51 | 0x573e40 | (unique, 0x3b200, 2) = phi((register, 0x4040, 2), (unique, 0x3b200, 2)) | (unique, 0x3b200, 2) | (register, 0x4040, 2), (unique, 0x3b200, 2) | inferred |
| 52 | 0x573e44 | (register, 0x4008, 2) = copy((const, 0x29, 2)) | (register, 0x4008, 2) | (const, 0x29, 2) | inferred |
| 53 | 0x573e48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x573e48 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 55 | 0x573e48 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 56 | 0x573e48 | (unique, 0x10000078, 2) = phi((register, 0x4000, 2), (unique, 0x3b200, 2)) | (unique, 0x10000078, 2) | (register, 0x4000, 2), (unique, 0x3b200, 2) | inferred |
| 57 | 0x573e48 | (register, 0x4030, 2) = phi((register, 0x4030, 2), (register, 0x4030, 2)) | (register, 0x4030, 2) | (register, 0x4030, 2), (register, 0x4030, 2) | inferred |
| 58 | 0x573e48 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 59 | 0x573e48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 60 | 0x573e4c | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x573e4c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f5, 8), (const, 0x10, 8) | inferred |
| 62 | 0x573e58 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x573e58 | (unique, 0x10000105, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 64 | 0x573e58 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 65 | 0x573e58 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 66 | 0x573e58 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016d, 8), (const, 0x18, 8) | inferred |
| 67 | 0x573e5c | (unique, 0x10000115, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x573e5c | (unique, 0x1000015d, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 69 | 0x573e5c | (unique, 0x1000017d, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 70 | 0x573e5c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000017d, 8), (const, 0x8, 8) | inferred |
| 71 | 0x573e68 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 72 | 0x573e6c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 73 | 0x573e70 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 74 | 0x573e70 | (unique, 0x3b500, 8) = phi((unique, 0x1000019d, 8), (unique, 0x100001a5, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000019d, 8), (unique, 0x100001a5, 8) | inferred |
| 75 | 0x573e70 | (unique, 0x1000019d, 8) = copy((unique, 0x100001ae, 8)) | (unique, 0x1000019d, 8) | (unique, 0x100001ae, 8) | inferred |
| 76 | 0x573e70 | (unique, 0x100001a5, 8) = copy((unique, 0x100001b6, 8)) | (unique, 0x100001a5, 8) | (unique, 0x100001b6, 8) | inferred |
| 77 | 0x573e70 | (unique, 0x100001ae, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001ae, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x573e70 | (unique, 0x100001b6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001b6, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x573e78 | (unique, 0x1000008e, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000008e, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 80 | 0x573e94 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (register, 0x4008, 2), (unique, 0x10000078, 2), (unique, 0x100001be, 8), (unique, 0x100001c6, 12), (register, 0x5100, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0xa0, 2), (const, 0x3d70d845, 4), (register, 0x4030, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4008, 2), (u... | inferred |
| 81 | 0x573e94 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xb7, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xb7, 4) | inferred |
| 82 | 0x573e94 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 83 | 0x573e94 | (unique, 0x100001c6, 12) = cast((unique, 0x1000008e, 12)) | (unique, 0x100001c6, 12) | (unique, 0x1000008e, 12) | inferred |
| 84 | 0x573e98 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x573e98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 86 | 0x573ea0 | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x100001d2, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100001d2, 8) | inferred |
| 87 | 0x573ea0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xbc, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xbc, 4) | inferred |
| 88 | 0x573ea0 | (unique, 0x100001d2, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001d2, 8) | (register, 0x4008, 8) | inferred |
| 89 | 0x573ebc | (ram, 0x32f950, 8)((unique, 0x100000b5, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100000b5, 8), (unique, 0x23700, 8) | inferred |
| 90 | 0x573ebc | return  |  | (const, 0x0, 8) | inferred |
| 91 | 0x573ebc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd3, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd3, 4) | inferred |
| 92 | 0x573ebc | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 93 | 0x573ebc | (unique, 0x100000b5, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100000b5, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 94 | 0x573ec8 | (register, 0x4008, 2) = copy((const, 0x80, 2)) | (register, 0x4008, 2) | (const, 0x80, 2) | inferred |
| 95 | 0x573ecc | (register, 0x4010, 2) = copy((const, 0x20, 2)) | (register, 0x4010, 2) | (const, 0x20, 2) | inferred |
| 96 | 0x573ed0 | branch((ram, 0x573ee4, 1)) |  | (ram, 0x573ee4, 1) | inferred |
| 97 | 0x573edc | (register, 0x4010, 2) = copy((const, 0x29, 2)) | (register, 0x4010, 2) | (const, 0x29, 2) | inferred |
| 98 | 0x573ee0 | (register, 0x4008, 2) = copy((const, 0x0, 2)) | (register, 0x4008, 2) | (const, 0x0, 2) | inferred |
| 99 | 0x573ee4 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 100 | 0x573ee4 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 101 | 0x573ee4 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 102 | 0x573ef0 | (ram, 0x31a280, 8)((unique, 0x100000ad, 8), (register, 0x4008, 2), (register, 0x4010, 2)) |  | (ram, 0x31a280, 8), (unique, 0x100000ad, 8), (register, 0x4008, 2),... | inferred |
| 103 | 0x573ef0 | return  |  | (const, 0x0, 8) | inferred |
| 104 | 0x573ef0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xed, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xed, 4) | inferred |
| 105 | 0x573ef0 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 106 | 0x573ef0 | (unique, 0x100000ad, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000ad, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x573d78\n0x573d98"]
    BB1["Block 1\n0x573e08\n0x573e14"]
    BB2["Block 2\n0x573d9c\n0x573dc4"]
    BB3["Block 3\n0x573e18\n0x573e30"]
    BB4["Block 4\n0x573ed4\n0x573ee0"]
    BB5["Block 5\n0x573e34\n0x573e40"]
    BB6["Block 6\n0x573e40\n0x573e40"]
    BB7["Block 7\n0x573e40\n0x573e44"]
    BB8["Block 8\n0x573dc8\n0x573de0"]
    BB9["Block 9\n0x573ec0\n0x573ed0"]
    BB10["Block 10\n0x573ee4\n0x573ef0"]
    BB11["Block 11\n0x573de4\n0x573dfc"]
    BB12["Block 12\n0x573dfc\n0x573dfc"]
    BB13["Block 13\n0x573e00\n0x573e04"]
    BB14["Block 14\n0x573e48\n0x573e70"]
    BB15["Block 15\n0x573e70\n0x573e70"]
    BB16["Block 16\n0x573e70\n0x573ebc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x573d78 | 0x573d98 | 0 | 2 |
| 1 | 0x573e08 | 0x573e14 | 1 | 0 |
| 2 | 0x573d9c | 0x573dc4 | 1 | 2 |
| 3 | 0x573e18 | 0x573e30 | 1 | 2 |
| 4 | 0x573ed4 | 0x573ee0 | 1 | 1 |
| 5 | 0x573e34 | 0x573e40 | 1 | 2 |
| 6 | 0x573e40 | 0x573e40 | 1 | 1 |
| 7 | 0x573e40 | 0x573e44 | 2 | 1 |
| 8 | 0x573dc8 | 0x573de0 | 1 | 2 |
| 9 | 0x573ec0 | 0x573ed0 | 1 | 1 |
| 10 | 0x573ee4 | 0x573ef0 | 2 | 0 |
| 11 | 0x573de4 | 0x573dfc | 1 | 2 |
| 12 | 0x573dfc | 0x573dfc | 1 | 1 |
| 13 | 0x573e00 | 0x573e04 | 2 | 1 |
| 14 | 0x573e48 | 0x573e70 | 2 | 2 |
| 15 | 0x573e70 | 0x573e70 | 1 | 1 |
| 16 | 0x573e70 | 0x573ebc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x573d78\n0x573d9b"]
    BB1["Block 1\n0x573d9c\n0x573dc7"]
    BB2["Block 2\n0x573dc8\n0x573de3"]
    BB3["Block 3\n0x573de4\n0x573e07"]
    BB4["Block 4\n0x573e08\n0x573e17"]
    BB5["Block 5\n0x573e18\n0x573e33"]
    BB6["Block 6\n0x573e34\n0x573e47"]
    BB7["Block 7\n0x573e48\n0x573ebf"]
    BB8["Block 8\n0x573ec0\n0x573ed3"]
    BB9["Block 9\n0x573ed4\n0x573ee3"]
    BB10["Block 10\n0x573ee4\n0x573ef3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x573d78 | 0x573d9b | 9 |
| 1 | 0x573d9c | 0x573dc7 | 11 |
| 2 | 0x573dc8 | 0x573de3 | 7 |
| 3 | 0x573de4 | 0x573e07 | 9 |
| 4 | 0x573e08 | 0x573e17 | 4 |
| 5 | 0x573e18 | 0x573e33 | 7 |
| 6 | 0x573e34 | 0x573e47 | 5 |
| 7 | 0x573e48 | 0x573ebf | 30 |
| 8 | 0x573ec0 | 0x573ed3 | 5 |
| 9 | 0x573ed4 | 0x573ee3 | 4 |
| 10 | 0x573ee4 | 0x573ef3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 8 |
| 8 | 9 |
| 2 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedAudioEntity * |
| parameter | AudioEvent | typedef tAudioEvent int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323f60, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31a280, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HandleLandingEvent["HandleLandingEvent"]
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> HandleLandingEvent
    IsAudioWater_callee["IsAudioWater"]
    HandleLandingEvent -->|"call"| IsAudioWater_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    HandleLandingEvent -->|"call"| IsSoundBankLoaded_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    HandleLandingEvent -->|"call"| GetRandomNumberInRange_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    HandleLandingEvent -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    HandleLandingEvent -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    HandleLandingEvent -->|"call"| RegisterWithPhysicalEntity_callee
    RequestNewSound_callee["RequestNewSound"]
    HandleLandingEvent -->|"call"| RequestNewSound_callee
    LoadSoundBank_callee["LoadSoundBank"]
    HandleLandingEvent -->|"call"| LoadSoundBank_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x573428` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAudioWater` | `SurfaceInfos_c` | `0x323f60` | `0x573dbc` | No | Yes | IsAudioWater |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x573dd8` | No | Yes | IsSoundBankLoaded |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x573dec` | No | Yes | GetRandomNumberInRange |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x573e28` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x573e94` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x573ea0` | No | Yes | RegisterWithPhysicalEntity |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x573ebc` | No | Yes | RequestNewSound |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x573ef0` | No | Yes | LoadSoundBank |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8766e8` | — | — | INDIRECTION | No | Yes |
| `0x8c7858` | — | — | DATA | No | Yes |
| `0x5734dc` | CAEPedAudioEntity::AddAudioEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEPedAudioEntity::HandleLandingEvent | CAEPedAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEPedAudioEntity`

```mermaid
classDiagram
    class CAEPedAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        Bool8 m_bInitialised
        undefined ?
        short m_nLastSwimSplashSoundID
        UInt32 m_nLastSwimWakeTriggerTimeMs
        Initialise()
        AddAudioEvent()
        Terminate()
        TurnOnJetPack()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f628`
