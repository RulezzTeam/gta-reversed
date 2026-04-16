# Function: `AddAudioEvent`

> **Qualified Name:** `CAEVehicleAudioEntity::AddAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5886b4` |
| **Signature** | `void AddAudioEvent(CAEVehicleAudioEntity * this, tAudioEvent AudioEvent, CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 92 |
| **Body Range** | `0x5886b4` .. `0x588823` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:913
DWARF DIE: 912f3b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddAudioEvent(CAEVehicleAudioEntity * this, tAudioEvent AudioEvent, CEntity * pEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5886b4
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void AddAudioEvent(CAEVehicleAudioEntity * this, tAudioEvent AudioEvent, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RegisterWithPhysicalEntity @ 0x330080 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * TYPE: CEntity * | CEntity
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: CAESound * | CAESound
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: char | char
 * TYPE: RwV3d * | RwV3d
 * TYPE: float | float
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:913
   DWARF DIE: 912f3b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddAudioEvent(CAEVehicleAudioEntity * this, tAudioEvent
   AudioEvent, CEntity * pEntity) */

void __thiscall
CAEVehicleAudioEntity::AddAudioEvent
          (CAEVehicleAudioEntity *this,tAudioEvent AudioEvent,CEntity *pEntity)

{
  CAESound *this_00;
  RwV3d *pRVar1;
  char cVar2;
  Bool8 BVar3;
  CMatrix *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
                    /* Unresolved local var: float fEventVolume@[???]
                       Unresolved local var: float fBonnetVolume@[???] */
  BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8a,0x13);
  if ((((BVar3 != '\0') &&
       (BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x27,2),
       pEntity != (CEntity *)0x0)) && (AudioEvent == 0x5d)) && (BVar3 != '\0')) {
                    /* Begin: inline float GetFlyingMetalVolume(CAEVehicleAudioEntity * this,
                       CPhysical * pPhysical)
                       Unresolved local var: float fTurnSpeedSqr@[???]
                       Unresolved local var: float Volume@[???]
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar5 = pEntity[1].super_CPlaceable.m_transform.m_heading;
    fVar6 = *(float *)&pEntity[1].super_CPlaceable.m_pMat;
    fVar7 = *(float *)((long)&pEntity[1].super_CPlaceable.m_pMat + 4);
    cVar2 = CAEAudioEntity::m_pAudioEventVolumes[0x5d];
    fVar5 = (float)NEON_fminnm(fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7,0x3f100000);
    if (9.9999994e-11 <= fVar5 / 0.5625) {
      fVar5 = CAEAudioUtility::AudioLog10((float)(float16)ZEXT416((uint)(fVar5 / 0.5625)));
      fVar5 = fVar5 * 10.0;
    }
    else {
      fVar5 = -100.0;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (pEntity->super_CPlaceable).m_pMat;
    this_00 = &(this->super_CAEAudioEntity).ScratchSound;
    pRVar1 = (RwV3d *)&(pEntity->super_CPlaceable).m_transform;
    if (pCVar4 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar4->tx;
    }
    CAESound::Initialise
              (this_00,0x13,0xc,&this->super_CAEAudioEntity,(CVector)*pRVar1,
               fVar5 + (float)(int)cVar2,1.0,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    (this->super_CAEAudioEntity).ScratchSound.m_RollOffFactor = 0.85;
    (this->super_CAEAudioEntity).ScratchSound.m_Environment = 0x84;
    CAESound::RegisterWithPhysicalEntity(this_00,pEntity);
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
    (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = 0x5d;
    CAESoundManager::RequestNewSound(&AESoundManager,this_00);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5886e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100000b1, 8), (const, 0x8a, 2), (const...` | Direct function call |
| 1 | `0x5886e4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5886e4` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5886ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x5886ec` | **CBRANCH** | `` | `(ram, 0x588768, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x588700` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100000b9, 8), (const, 0x27, 2), (const...` | Direct function call |
| 6 | `0x588700` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x588700` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x588704` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x588704` | **CBRANCH** | `` | `(ram, 0x588768, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x588708` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x5d, 4)` | Integer equality comparison (==) |
| 11 | `0x58870c` | **CBRANCH** | `` | `(ram, 0x588768, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x588714` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x588714` | **CBRANCH** | `` | `(ram, 0x588768, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x588720` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15 | `0x588720` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000219, 8)` | Load value from memory address |
| 16 | `0x588720` | **PTRADD** | `(unique, 0x100000c9, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x588720` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x588720` | **PTRADD** | `(unique, 0x100000e1, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x588720` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x588720` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x100000d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x588720` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000e9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x588720` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000179, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x588720` | **CAST** | `(unique, 0x10000219, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 24 | `0x588724` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x588724` | **PTRADD** | `(unique, 0x100000f9, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x588724` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x588724` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x10000101, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x588724` | **INT_ADD** | `(unique, 0x10000229, 8)` | `(unique, 0x10000221, 8), (const, 0x4, 8)` | Integer addition |
| 29 | `0x588724` | **CAST** | `(unique, 0x10000221, 8)` | `(unique, 0x10000191, 8)` | Type cast without changing bit representation |
| 30 | `0x588724` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000229, 8)` | Type cast without changing bit representation |
| 31 | `0x588730` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 32 | `0x588734` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 33 | `0x588734` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 34 | `0x58873c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x5d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x58873c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x588740` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 37 | `0x588740` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 38 | `0x588748` | **CALLOTHER** | `(unique, 0x10000231, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f100000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 39 | `0x588748` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000231, 4)` | Type cast without changing bit representation |
| 40 | `0x58874c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f100000, 4)` | Floating-point division |
| 41 | `0x58874c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000235, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x58874c` | **CAST** | `(unique, 0x10000235, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 43 | `0x588750` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x2edbe6fe, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 44 | `0x588754` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 45 | `0x588754` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 46 | `0x588758` | **CBRANCH** | `` | `(ram, 0x58877c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 47 | `0x588760` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 48 | `0x588764` | **BRANCH** | `` | `(ram, 0x588788, 1)` | Unconditional jump to target address |
| 49 | `0x588768` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x588778` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x588778` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 52 | `0x58877c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 53 | `0x58877c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000239, 16)` | P-code operation |
| 54 | `0x58877c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x58877c` | **CAST** | `(unique, 0x10000239, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 56 | `0x588784` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 57 | `0x588788` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x588788` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x588788` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x588788` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x588788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000111, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x58878c` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x58878c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000121, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x588790` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x588790` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000131, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x588798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x58879c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x5887a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5887a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000209, 8), (unique, 0x10000211, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5887a0` | **COPY** | `(unique, 0x10000209, 8)` | `(unique, 0x10000249, 8)` | Direct copy/assignment of a value |
| 71 | `0x5887a0` | **COPY** | `(unique, 0x10000211, 8)` | `(unique, 0x10000251, 8)` | Direct copy/assignment of a value |
| 72 | `0x5887a0` | **CAST** | `(unique, 0x10000249, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 73 | `0x5887a0` | **CAST** | `(unique, 0x10000251, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 74 | `0x5887a8` | **LOAD** | `(unique, 0x1000009d, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 75 | `0x5887ac` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5100, 4)` | Floating-point addition |
| 76 | `0x5887d8` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x13, 2), (const, 0...` | Direct function call |
| 77 | `0x5887d8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5887d8` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x5887d8` | **CAST** | `(unique, 0x10000261, 12)` | `(unique, 0x1000009d, 12)` | Type cast without changing bit representation |
| 80 | `0x5887f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f59999a, 4)` | Store value to memory address |
| 81 | `0x5887f0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5887f0` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5887f0` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x10000149, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5887f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b9, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5887f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x84, 2)` | Store value to memory address |
| 86 | `0x5887f4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5887f4` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5887f4` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x10000159, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5887f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001c9, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5887f8` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (register, 0x4010, 8)` | Direct function call |
| 91 | `0x5887f8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x588808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5d, 4)` | Store value to memory address |
| 93 | `0x588808` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x588808` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x588808` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x10000169, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x588808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x588820` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100000c1, 8), (unique, 0x23700, 8)` | Direct function call |
| 98 | `0x588820` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 99 | `0x588820` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x588820` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 101 | `0x588820` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| FLOAT2FLOAT | P-code operation |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4010, 8) | ? | — | 44 | 1017 | 973 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 51 | 51 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1019 | 1056 | 37 |
| this_00 | (unique, 0x23700, 8) | ? | — | 232 | 1035 | 803 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 143 | 1021 | 878 |
| BVar3 | (register, 0x4000, 1) | ? | — | 32 | 35 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 43 | 60 | 17 |
| cVar2 | (unique, 0x4ab00, 1) | ? | — | 100 | 499 | 399 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 345 | 933 | 588 |
| pRVar1 | (unique, 0x10000209, 8) | ? | — | 345 | 1046 | 701 |
| pRVar1 | (unique, 0x10000211, 8) | ? | — | 345 | 1047 | 702 |
| fVar7 | (register, 0x5040, 4) | ? | — | 78 | 102 | 24 |
| fVar6 | (register, 0x5020, 4) | ? | — | 72 | 86 | 14 |
| fVar5 | (register, 0x5000, 4) | ? | — | 66 | 91 | 25 |
| fVar5 | (register, 0x5000, 4) | ? | — | 110 | 1051 | 941 |
| fVar5 | (register, 0x5000, 4) | ? | — | 277 | 283 | 6 |
| fVar5 | (register, 0x5060, 4) | ? | — | 202 | 688 | 486 |
| fVar5 | (register, 0x5060, 4) | ? | — | 136 | 688 | 552 |
| fVar5 | (register, 0x5060, 4) | ? | — | 283 | 688 | 405 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x5887a0 | LOAD@0x5887a8 |
| fVar5 | (register, 0x5060, 4) | 0x588788 | FLOAT_ADD@0x5887ac |

### SSA Def-Use Graph

Nodes: 19 | Edges: 51

## Decompiler AST

Nodes: 216 | Edges: 215

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5886b4 | — |
| block_1 | BlockNode | B1 | 0x5886f0 | — |
| block_2 | BlockNode | B2 | 0x588708 | — |
| block_3 | BlockNode | B3 | 0x588710 | — |
| block_4 | BlockNode | B4 | 0x588718 | — |
| block_5 | BlockNode | B5 | 0x58877c | — |
| block_6 | BlockNode | B6 | 0x58875c | — |
| block_7 | BlockNode | B7 | 0x588788 | — |
| block_8 | BlockNode | B8 | 0x5887a0 | — |
| block_9 | BlockNode | B9 | 0x5887a0 | — |
| block_10 | BlockNode | B10 | 0x588768 | — |
| stmt_0 | StmtNode | call | 0x5886e4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100000b1, 8), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x5886e4 | 1 |
| expr_3 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x20, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5886e4 | 2 |
| expr_5 | ExprNode | (unique, 0x100000b1, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5886ec | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x5886ec | 4 |
| expr_9 | ExprNode | None (ram, 0x588768, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | call | 0x588700 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100000b9, 8), (const, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x588700 | 6 |
| expr_13 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x588700 | 7 |
| expr_15 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x588704 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x588704 | 9 |
| expr_19 | ExprNode | None (ram, 0x588768, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x588708 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x5d, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x58870c | 11 |
| expr_23 | ExprNode | None (ram, 0x588768, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x588714 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x588714 | 13 |
| expr_27 | ExprNode | None (ram, 0x588768, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | load | 0x588720 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_30 | StmtNode | load | 0x588720 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000219, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x588720 | 16 |
| expr_33 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x588720 | 17 |
| expr_35 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x588720 | 18 |
| expr_37 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x588720 | 19 |
| expr_39 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x588720 | 20 |
| expr_41 | ExprNode | (unique, 0x10000179, 8) (unique, 0x100000d1, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x588720 | 21 |
| expr_43 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000e9, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x588720 | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000179, 8), (const, 0xc, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x588720 | 23 |
| expr_47 | ExprNode | (unique, 0x10000219, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_48 | StmtNode | load | 0x588724 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x588724 | 25 |
| expr_51 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x588724 | 26 |
| expr_53 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x588724 | 27 |
| expr_55 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000101, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x588724 | 28 |
| expr_57 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000221, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x588724 | 29 |
| expr_59 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000191, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x588724 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000229, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x588730 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x588734 | 32 |
| expr_65 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x588734 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x58873c | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x5d, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | load | 0x58873c | 35 |
| expr_71 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x588740 | 36 |
| expr_73 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x588740 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_76 | StmtNode | call | 0x588748 | 38 |
| expr_77 | ExprNode | (unique, 0x10000231, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_78 | StmtNode | assignment | 0x588748 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (unique, 0x10000231, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x58874c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f100000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x58874c | 41 |
| expr_83 | ExprNode | (register, 0x5000, 16) (unique, 0x10000235, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x58874c | 42 |
| expr_85 | ExprNode | (unique, 0x10000235, 4) (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x588750 | 43 |
| expr_87 | ExprNode | (register, 0x100, 1) (const, 0x2edbe6fe, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x588754 | 44 |
| expr_89 | ExprNode | (register, 0x5100, 4) (register, 0x4040, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x588754 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x588758 | 46 |
| expr_93 | ExprNode | None (ram, 0x58877c, 1), (register, 0x100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x588760 | 47 |
| expr_95 | ExprNode | (register, 0x5060, 4) (const, 0xc2c80000, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x588764 | 48 |
| expr_97 | ExprNode | None (ram, 0x588788, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x588768 | 49 |
| expr_99 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)... | — | — |
| stmt_100 | StmtNode | return | 0x588778 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x588778 | 51 |
| expr_103 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_104 | StmtNode | call | 0x58877c | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x58877c | 53 |
| expr_107 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000239, 16) | — | — |
| stmt_108 | StmtNode | assignment | 0x58877c | 54 |
| expr_109 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x115, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x58877c | 55 |
| expr_111 | ExprNode | (unique, 0x10000239, 16) (register, 0x5000, 16) | — | — |
| stmt_112 | StmtNode | assignment | 0x588784 | 56 |
| expr_113 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_114 | StmtNode | load | 0x588788 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x588788 | 58 |
| expr_117 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x588788 | 59 |
| expr_119 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x588788 | 60 |
| expr_121 | ExprNode | (unique, 0x10000111, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x588788 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000111, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x58878c | 62 |
| expr_125 | ExprNode | (unique, 0x10000121, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x58878c | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000121, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x588790 | 64 |
| expr_129 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x588790 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000131, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x588798 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x58879c | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x5887a0 | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5887a0 | 69 |
| expr_139 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000209, 8), (unique, 0x10000211, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5887a0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000249, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5887a0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000251, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5887a0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000249, 8) (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5887a0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000251, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | load | 0x5887a8 | 74 |
| expr_149 | ExprNode | (unique, 0x1000009d, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5887ac | 75 |
| expr_151 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5100, 4) | — | — |
| stmt_152 | StmtNode | call | 0x5887d8 | 76 |
| expr_153 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x13, 2), (const, 0xc,... | — | — |
| stmt_154 | StmtNode | assignment | 0x5887d8 | 77 |
| expr_155 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xe8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5887d8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000259, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5887d8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000261, 12) (unique, 0x1000009d, 12) | — | — |
| stmt_160 | StmtNode | store | 0x5887f0 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f59999a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5887f0 | 81 |
| expr_163 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xf1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5887f0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5887f0 | 83 |
| expr_167 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x10000149, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5887f0 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b9, 8), (const, 0x24, 8) | — | — |
| stmt_170 | StmtNode | store | 0x5887f4 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x84, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x5887f4 | 86 |
| expr_173 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xf4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5887f4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5887f4 | 88 |
| expr_177 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x10000159, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5887f4 | 89 |
| expr_179 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001c9, 8), (const, 0x62, 8) | — | — |
| stmt_180 | StmtNode | call | 0x5887f8 | 90 |
| expr_181 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5887f8 | 91 |
| expr_183 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xf6, 4) | — | — |
| stmt_184 | StmtNode | store | 0x588808 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x588808 | 93 |
| expr_187 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xfc, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x588808 | 94 |
| expr_189 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x588808 | 95 |
| expr_191 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x10000169, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x588808 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d9, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | call | 0x588820 | 97 |
| expr_195 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x100000c1, 8), (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | return | 0x588820 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x588820 | 99 |
| expr_199 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x112, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x588820 | 100 |
| expr_201 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x588820 | 101 |
| expr_203 | ExprNode | (unique, 0x100000c1, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5886e4 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100000b1, 8), (const, 0x8a, 2), (const, 0x13, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100000b1, 8), (const, 0x8a, 2), (con... | inferred |
| 1 | 0x5886e4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x20, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x20, 4) | inferred |
| 2 | 0x5886e4 | (unique, 0x100000b1, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000b1, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 3 | 0x5886ec | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 4 | 0x5886ec | if ((unique, 0x31500, 1)) goto (ram, 0x588768, 1) |  | (ram, 0x588768, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x588700 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100000b9, 8), (const, 0x27, 2), (const, 0x2, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100000b9, 8), (const, 0x27, 2), (con... | inferred |
| 6 | 0x588700 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2b, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2b, 4) | inferred |
| 7 | 0x588700 | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 8 | 0x588704 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x588704 | if ((unique, 0x31600, 1)) goto (ram, 0x588768, 1) |  | (ram, 0x588768, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x588708 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x5d, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x5d, 4) | inferred |
| 11 | 0x58870c | if ((register, 0x108, 1)) goto (ram, 0x588768, 1) |  | (ram, 0x588768, 1), (register, 0x108, 1) | inferred |
| 12 | 0x588714 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 13 | 0x588714 | if ((unique, 0x31500, 1)) goto (ram, 0x588768, 1) |  | (ram, 0x588768, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x588720 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 15 | 0x588720 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000219, 8) | exact |
| 16 | 0x588720 | (unique, 0x100000c9, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100000c9, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 17 | 0x588720 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 18 | 0x588720 | (unique, 0x100000e1, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100000e1, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 19 | 0x588720 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 20 | 0x588720 | (unique, 0x10000179, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x8, 8)) | (unique, 0x10000179, 8) | (unique, 0x100000d1, 8), (const, 0x8, 8) | inferred |
| 21 | 0x588720 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000e9, 8), (const, 0x18, 8) | inferred |
| 22 | 0x588720 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000179, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x10000179, 8), (const, 0xc, 8) | inferred |
| 23 | 0x588720 | (unique, 0x10000219, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000219, 8) | (unique, 0x1a2300, 8) | inferred |
| 24 | 0x588724 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x588724 | (unique, 0x100000f9, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100000f9, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 26 | 0x588724 | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 27 | 0x588724 | (unique, 0x10000191, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x18, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000101, 8), (const, 0x18, 8) | inferred |
| 28 | 0x588724 | (unique, 0x10000229, 8) = (unique, 0x10000221, 8) + (const, 0x4, 8) | (unique, 0x10000229, 8) | (unique, 0x10000221, 8), (const, 0x4, 8) | exact |
| 29 | 0x588724 | (unique, 0x10000221, 8) = cast((unique, 0x10000191, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000191, 8) | inferred |
| 30 | 0x588724 | (unique, 0xc000, 8) = cast((unique, 0x10000229, 8)) | (unique, 0xc000, 8) | (unique, 0x10000229, 8) | inferred |
| 31 | 0x588730 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x588734 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x588734 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 34 | 0x58873c | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x5d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x5d, 8), (const, 0x1, 8) | inferred |
| 35 | 0x58873c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x588740 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 37 | 0x588740 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 38 | 0x588748 | (unique, 0x10000231, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f100000, 4)) | (unique, 0x10000231, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f100000, 4) | inferred |
| 39 | 0x588748 | (register, 0x5000, 4) = cast((unique, 0x10000231, 4)) | (register, 0x5000, 4) | (unique, 0x10000231, 4) | inferred |
| 40 | 0x58874c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3f100000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f100000, 4) | inferred |
| 41 | 0x58874c | (register, 0x5000, 16) = int_zext((unique, 0x10000235, 4)) | (register, 0x5000, 16) | (unique, 0x10000235, 4) | inferred |
| 42 | 0x58874c | (unique, 0x10000235, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000235, 4) | (register, 0x5000, 4) | inferred |
| 43 | 0x588750 | (register, 0x100, 1) = float_lessequal((const, 0x2edbe6fe, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x2edbe6fe, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x588754 | (register, 0x5100, 4) = int2float((register, 0x4040, 4)) | (register, 0x5100, 4) | (register, 0x4040, 4) | inferred |
| 45 | 0x588754 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 46 | 0x588758 | if ((register, 0x100, 1)) goto (ram, 0x58877c, 1) |  | (ram, 0x58877c, 1), (register, 0x100, 1) | inferred |
| 47 | 0x588760 | (register, 0x5060, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5060, 4) | (const, 0xc2c80000, 4) | inferred |
| 48 | 0x588764 | branch((ram, 0x588788, 1)) |  | (ram, 0x588788, 1) | inferred |
| 49 | 0x588768 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 50 | 0x588778 | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x588778 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 52 | 0x58877c | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 53 | 0x58877c | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000239, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000239, 16) | inferred |
| 54 | 0x58877c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x115, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x115, 4) | inferred |
| 55 | 0x58877c | (unique, 0x10000239, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000239, 16) | (register, 0x5000, 16) | inferred |
| 56 | 0x588784 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 57 | 0x588788 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x588788 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 59 | 0x588788 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 60 | 0x588788 | (unique, 0x10000111, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 61 | 0x588788 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000111, 8), (const, 0x18, 8) | inferred |
| 62 | 0x58878c | (unique, 0x10000121, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 63 | 0x58878c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000121, 8), (const, 0x8, 8) | inferred |
| 64 | 0x588790 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x588790 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000131, 8), (const, 0x10, 8) | inferred |
| 66 | 0x588798 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 67 | 0x58879c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5887a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 69 | 0x5887a0 | (unique, 0x3b500, 8) = phi((unique, 0x10000209, 8), (unique, 0x10000211, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000209, 8), (unique, 0x10000211, 8) | inferred |
| 70 | 0x5887a0 | (unique, 0x10000209, 8) = copy((unique, 0x10000249, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000249, 8) | inferred |
| 71 | 0x5887a0 | (unique, 0x10000211, 8) = copy((unique, 0x10000251, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000251, 8) | inferred |
| 72 | 0x5887a0 | (unique, 0x10000249, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000249, 8) | (unique, 0x23700, 8) | inferred |
| 73 | 0x5887a0 | (unique, 0x10000251, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000251, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x5887a8 | (unique, 0x1000009d, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000009d, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 75 | 0x5887ac | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5100, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5100, 4) | inferred |
| 76 | 0x5887d8 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x13, 2), (const, 0xc, 2), (unique, 0x10000259, 8), (unique, 0x10000261, 12), (register, 0x5060, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x13, 2), (const,... | inferred |
| 77 | 0x5887d8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe8, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe8, 4) | inferred |
| 78 | 0x5887d8 | (unique, 0x10000259, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000259, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 79 | 0x5887d8 | (unique, 0x10000261, 12) = cast((unique, 0x1000009d, 12)) | (unique, 0x10000261, 12) | (unique, 0x1000009d, 12) | inferred |
| 80 | 0x5887f0 | *((unique, 0xc000, 8)) = (const, 0x3f59999a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f59999a, 4) | exact |
| 81 | 0x5887f0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xf1, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xf1, 4) | inferred |
| 82 | 0x5887f0 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5887f0 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x10, 8)) | (unique, 0x100001b9, 8) | (unique, 0x10000149, 8), (const, 0x10, 8) | inferred |
| 84 | 0x5887f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b9, 8), (const, 0x24, 8) | inferred |
| 85 | 0x5887f4 | *((unique, 0xbe00, 8)) = (const, 0x84, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x84, 2) | exact |
| 86 | 0x5887f4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xf4, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xf4, 4) | inferred |
| 87 | 0x5887f4 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5887f4 | (unique, 0x100001c9, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x10, 8)) | (unique, 0x100001c9, 8) | (unique, 0x10000159, 8), (const, 0x10, 8) | inferred |
| 89 | 0x5887f4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001c9, 8), (const, 0x62, 8) | inferred |
| 90 | 0x5887f8 | (ram, 0x330080, 8)((unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 91 | 0x5887f8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xf6, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xf6, 4) | inferred |
| 92 | 0x588808 | *((unique, 0xc000, 8)) = (const, 0x5d, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5d, 4) | exact |
| 93 | 0x588808 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xfc, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xfc, 4) | inferred |
| 94 | 0x588808 | (unique, 0x10000169, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x588808 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x10, 8)) | (unique, 0x100001d9, 8) | (unique, 0x10000169, 8), (const, 0x10, 8) | inferred |
| 96 | 0x588808 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d9, 8), (const, 0x18, 8) | inferred |
| 97 | 0x588820 | (ram, 0x32f950, 8)((unique, 0x100000c1, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100000c1, 8), (unique, 0x23700, 8) | inferred |
| 98 | 0x588820 | return  |  | (const, 0x0, 8) | inferred |
| 99 | 0x588820 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x112, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x112, 4) | inferred |
| 100 | 0x588820 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 101 | 0x588820 | (unique, 0x100000c1, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100000c1, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5886b4\n0x5886ec"]
    BB1["Block 1\n0x5886f0\n0x588704"]
    BB2["Block 2\n0x588708\n0x58870c"]
    BB3["Block 3\n0x588710\n0x588714"]
    BB4["Block 4\n0x588718\n0x588758"]
    BB5["Block 5\n0x58877c\n0x588784"]
    BB6["Block 6\n0x58875c\n0x588764"]
    BB7["Block 7\n0x588788\n0x5887a0"]
    BB8["Block 8\n0x5887a0\n0x5887a0"]
    BB9["Block 9\n0x5887a0\n0x588820"]
    BB10["Block 10\n0x588768\n0x588778"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5886b4 | 0x5886ec | 0 | 2 |
| 1 | 0x5886f0 | 0x588704 | 1 | 2 |
| 2 | 0x588708 | 0x58870c | 1 | 2 |
| 3 | 0x588710 | 0x588714 | 1 | 2 |
| 4 | 0x588718 | 0x588758 | 1 | 2 |
| 5 | 0x58877c | 0x588784 | 1 | 1 |
| 6 | 0x58875c | 0x588764 | 1 | 1 |
| 7 | 0x588788 | 0x5887a0 | 2 | 2 |
| 8 | 0x5887a0 | 0x5887a0 | 1 | 1 |
| 9 | 0x5887a0 | 0x588820 | 2 | 0 |
| 10 | 0x588768 | 0x588778 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5886b4\n0x5886ef"]
    BB1["Block 1\n0x5886f0\n0x588707"]
    BB2["Block 2\n0x588708\n0x58870f"]
    BB3["Block 3\n0x588710\n0x588717"]
    BB4["Block 4\n0x588718\n0x58875b"]
    BB5["Block 5\n0x58875c\n0x588767"]
    BB6["Block 6\n0x588768\n0x58877b"]
    BB7["Block 7\n0x58877c\n0x588787"]
    BB8["Block 8\n0x588788\n0x588823"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5886b4 | 0x5886ef | 15 |
| 1 | 0x5886f0 | 0x588707 | 6 |
| 2 | 0x588708 | 0x58870f | 2 |
| 3 | 0x588710 | 0x588717 | 2 |
| 4 | 0x588718 | 0x58875b | 17 |
| 5 | 0x58875c | 0x588767 | 3 |
| 6 | 0x588768 | 0x58877b | 5 |
| 7 | 0x58877c | 0x588787 | 3 |
| 8 | 0x588788 | 0x588823 | 39 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddAudioEvent["AddAudioEvent"]
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> AddAudioEvent
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    None_callee[""]
    AddAudioEvent -->|"call"| None_callee
    AudioLog10_callee["AudioLog10"]
    AddAudioEvent -->|"call"| AudioLog10_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    AddAudioEvent -->|"call"| RegisterWithPhysicalEntity_callee
    RequestNewSound_callee["RequestNewSound"]
    AddAudioEvent -->|"call"| RequestNewSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x3239a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5886e4` | No | Yes | IsSoundBankLoaded |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x588700` | No | Yes | IsSoundBankLoaded |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x588748` | No | No |  |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x58877c` | No | Yes | AudioLog10 |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5887d8` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x5887f8` | No | Yes | RegisterWithPhysicalEntity |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x588820` | No | Yes | RequestNewSound |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942d80` | — | — | DATA | No | Yes |
| `0x3239ac` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x877030` | — | — | INDIRECTION | No | Yes |
| `0x8c9cf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | WRITE | Yes | Yes |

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
