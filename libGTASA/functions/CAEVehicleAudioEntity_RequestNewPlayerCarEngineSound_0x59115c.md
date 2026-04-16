# Function: `RequestNewPlayerCarEngineSound`

> **Qualified Name:** `CAEVehicleAudioEntity::RequestNewPlayerCarEngineSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59115c` |
| **Signature** | `Int16 RequestNewPlayerCarEngineSound(CAEVehicleAudioEntity * this, Int16 SoundType, float Frequency, float VehicleRelativeVolume)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 229 |
| **Body Range** | `0x59115c` .. `0x5914ef` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:3366
DWARF DIE: 919eb2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int16 RequestNewPlayerCarEngineSound(CAEVehicleAudioEntity * this, Int16 SoundType, float Frequency, float VehicleRelativeVolume)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59115c
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: Int16 RequestNewPlayerCarEngineSound(CAEVehicleAudioEntity * this, Int16 SoundType, float Frequency, float VehicleRelativeVolume)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: short | short
 * TYPE: CEntity * | CEntity
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAESound * | CAESound
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: RwV3d * | RwV3d
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: /DWARF/AESoundManager.h/CAESound
pack()
Structure CAESound {
   0   Int16   2   m_BankSlotID   ""
   | /DWARF/AESoundManager.h/CAESound
pack()
Structure CAESound {
   0   Int16   2   m_BankSlotID   ""
   2   Int16   2   m_SoundID   ""
   8   CAEAudioEntity *   8   m_pAudioEntity   ""
   16   CEntity *   8   m_pPhysicalEntity   ""
   24   tAudioEvent   4   m_AudioEvent   ""
   28   float   4   m_ClientVariable   ""
   32   float   4   m_EmittedVolume   ""
   36   float   4   m_RollOffFactor   ""
   40   float   4   m_RelativeFrequency   ""
   44   float   4   m_FrequencyVariance   ""
   48   CVector   12   m_Position   ""
   60   CVector   12   m_PositionLastFrame   ""
   72   UInt32   4   m_FramePositionLastUpdated   ""
   76   UInt32   4   m_TimePositionUpdated   ""
   80   UInt32   4   m_TimeLastPositionUpdated   ""
   84   float   4   m_fDistanceFromCamera   ""
   88   float   4   m_fDistanceFromCameraLastFrame   ""
   92   float   4   m_Doppler   ""
   96   UInt8   1   m_FrameDelay   ""
   98   UInt16   2   m_Environment   ""
   100   Bool16   2   m_bCurrentlyInUse   ""
   102   Bool16   2   m_bAudioHardwareAware   ""
   104   Int16   2   m_nPlayTime   ""
   106   Bool16   2   m_bPhysicallyPlaying   ""
   108   float   4   m_ListenerVolume   ""
   112   float   4   m_RelativePlaybackFrequency   ""
   116   Bool16   2   m_bRequestedStopped   ""
   120   float   4   m_fHeadroom   ""
   124   Int16   2   m_nLength   ""
}
Length: 128 Alignment: 8
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: undefined2 | undefined2
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:3366
   DWARF DIE: 919eb2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int16 RequestNewPlayerCarEngineSound(CAEVehicleAudioEntity * this,
   Int16 SoundType, float Frequency, float VehicleRelativeVolume) */

Int16 __thiscall
CAEVehicleAudioEntity::RequestNewPlayerCarEngineSound
          (CAEVehicleAudioEntity *this,Int16 SoundType,float Frequency,float VehicleRelativeVolume)

{
  CAESound **ppCVar1;
  CSimpleTransform *pCVar2;
  RwV3d *pRVar3;
  short sVar4;
  int iVar5;
  RwReal RVar6;
  uint32 uVar7;
  Bool8 BVar8;
  CAESound *pCVar9;
  UInt16 BankID;
  Int16 IVar10;
  short sVar11;
  Int16 SoundID;
  CEntity *pCVar12;
  CMatrix *pCVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  float fVar16;
  float fVar17;
  CVector Position;
  CAESound CStack_d0;
  
                    /* Unresolved local var: float Volume@[???]
                       Unresolved local var: CAESound LocalSound@[???]
                       Unresolved local var: float ACRestartRatio@[???]
                       Unresolved local var: float ACStartPercent@[???]
                       Unresolved local var: float ACStopPercent@[???] */
  CStack_d0.m_pPhysicalEntity = (CEntity *)0x0;
  sVar11 = this->m_DummySlot;
  IVar10 = -1;
  if (sVar11 == -1) goto LAB_005913bc;
  iVar5 = (int)SoundType;
  if (iVar5 - 3U < 3) {
    BankID = this->m_PlayerEngineBank;
    sVar11 = 0x28;
LAB_005911dc:
    BVar8 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,BankID,sVar11);
    if (BVar8 == '\0') {
      IVar10 = -1;
      goto LAB_005913bc;
    }
  }
  else if (iVar5 - 1U < 2) {
    BankID = this->m_DummyEngineBank;
    goto LAB_005911dc;
  }
  fVar17 = this->m_fEventVolume;
  ppCVar1 = &this->m_EngineSounds[SoundType].SoundPtr;
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
  if (((SoundType != 5) &&
      (pCVar9 = this->m_EngineSounds[SoundType].SoundPtr, pCVar9 != (CAESound *)0x0)) &&
     ((ushort)SoundType < 0xc)) {
    sVar11 = pCVar9->m_nLength;
    CAESound::SetIndividualEnvironment(pCVar9,4,0);
    CAESound::StopSound(*ppCVar1);
    *ppCVar1 = (CAESound *)0x0;
    if (SoundType == 4) {
      sVar4 = this->m_ACPlayPositionThisFrame;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      this->m_ACPlayPositionWhenStopped = sVar4;
      uVar7 = CTimer::m_snTimeInMilliseconds;
      this->m_ACPlayPositionThisFrame = -1;
      this->m_ACPlayPositionLastFrame = -1;
      this->m_TimeACStopped = uVar7;
      if (sVar11 < 1) {
        IVar10 = 0;
      }
      else {
        fVar16 = (float)NEON_fminnm((float)(int)sVar4 / (float)(int)sVar11,0x3f800000);
        IVar10 = 0;
        if (0.0 <= fVar16) {
          IVar10 = (Int16)(int)(fVar16 * 100.0);
        }
      }
      this->m_ACPlayPercentWhenStopped = IVar10;
    }
  }
  if (iVar5 - 1U < 5) {
    fVar17 = fVar17 + VehicleRelativeVolume;
    CStack_d0.m_EmittedVolume = fVar17;
    CStack_d0.m_RelativeFrequency = Frequency;
    switch(iVar5) {
    case 1:
      pCVar12 = (this->super_CAEAudioEntity).m_pGameEntity;
      IVar10 = this->m_DummySlot;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar13 = (pCVar12->super_CPlaceable).m_pMat;
      pCVar2 = &(pCVar12->super_CPlaceable).m_transform;
      if (pCVar13 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar13->tx;
      }
      fVar17 = (pCVar2->m_translate).super_RwV3d.x;
      uVar14 = SUB42(fVar17,0);
      uVar15 = (undefined2)((uint)fVar17 >> 0x10);
      fVar17 = (pCVar2->m_translate).super_RwV3d.y;
      fVar16 = (pCVar2->m_translate).super_RwV3d.z;
      SoundID = 0;
      goto LAB_00591370;
    case 2:
      pCVar12 = (this->super_CAEAudioEntity).m_pGameEntity;
      IVar10 = this->m_DummySlot;
      break;
    case 3:
      pCVar12 = (this->super_CAEAudioEntity).m_pGameEntity;
      IVar10 = 0x28;
      break;
    case 4:
      pCVar12 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar13 = (pCVar12->super_CPlaceable).m_pMat;
      pRVar3 = (RwV3d *)&(pCVar12->super_CPlaceable).m_transform;
      if (pCVar13 != (CMatrix *)0x0) {
        pRVar3 = (RwV3d *)&pCVar13->tx;
      }
      CAESound::Initialise
                (&CStack_d0,0x28,0,&this->super_CAEAudioEntity,(CVector)*pRVar3,0.0,1.0,1.0,1.0,'\0'
                 ,0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
      CStack_d0.m_Environment = 0x24;
      CStack_d0.m_RollOffFactor = 2.0;
      this->m_FramesAgoACLooped = 0;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (CTimer::m_snTimeInMilliseconds < this->m_TimeACStopped + 1000) {
        fVar17 = (float)NEON_fminnm((float)(CTimer::m_snTimeInMilliseconds - this->m_TimeACStopped),
                                    0x447a0000);
        fVar17 = (float)(int)this->m_ACPlayPercentWhenStopped -
                 (float)(int)this->m_ACPlayPercentWhenStopped * (fVar17 / 1000.0);
        if ((80.0 <= fVar17) || (0.0 <= fVar17)) {
          if (80.0 <= fVar17) {
            CStack_d0.m_nPlayTime = 0x50;
          }
          else {
            CStack_d0.m_nPlayTime = (Int16)(int)fVar17;
            if (fVar17 <= 10.0) goto LAB_005913a4;
          }
          this->m_FramesAgoACLooped = 0xb;
        }
        else {
                    /* Begin: inline void SetPlayTime(CAESound * this, Int16 pp) */
          CStack_d0.m_nPlayTime = 0;
        }
      }
      goto LAB_005913a4;
    case 5:
      pCVar12 = (this->super_CAEAudioEntity).m_pGameEntity;
      IVar10 = 0x28;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar13 = (pCVar12->super_CPlaceable).m_pMat;
      SoundID = 2;
      goto LAB_00591354;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar13 = (pCVar12->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
    SoundID = 1;
LAB_00591354:
    pCVar2 = &(pCVar12->super_CPlaceable).m_transform;
    if (pCVar13 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar13->tx;
    }
    RVar6 = (pCVar2->m_translate).super_RwV3d.x;
    uVar14 = SUB42(RVar6,0);
    uVar15 = (undefined2)((uint)RVar6 >> 0x10);
    fVar17 = (pCVar2->m_translate).super_RwV3d.y;
    fVar16 = (pCVar2->m_translate).super_RwV3d.z;
LAB_00591370:
    Position.super_RwV3d.x._2_2_ = uVar15;
    Position.super_RwV3d.x._0_2_ = uVar14;
    Position.super_RwV3d.y = fVar17;
    Position.super_RwV3d.z = fVar16;
    CAESound::Initialise
              (&CStack_d0,IVar10,SoundID,&this->super_CAEAudioEntity,Position,0.0,1.0,1.0,1.0,'\0',0
               ,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
    CStack_d0.m_Environment = 4;
    CStack_d0.m_RollOffFactor = 2.0;
  }
LAB_005913a4:
  pCVar9 = CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
  IVar10 = 0;
  *ppCVar1 = pCVar9;
LAB_005913bc:
  CAESound::~CAESound(&CStack_d0);
  return IVar10;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59115c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59115c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x59115c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x59115c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x591180` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x591184` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x591184` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x591188` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 8 | `0x591194` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 9 | `0x59119c` | **CBRANCH** | `` | `(ram, 0x5913bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5911a0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 11 | `0x5911a4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x7cb00, 4), (const, 0x3, 4)` | Integer subtraction |
| 12 | `0x5911a8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 13 | `0x5911ac` | **CBRANCH** | `` | `(ram, 0x5911c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5911b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x5911b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5911bc` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x28, 2)` | Direct copy/assignment of a value |
| 17 | `0x5911c0` | **BRANCH** | `` | `(ram, 0x5911dc, 1)` | Unconditional jump to target address |
| 18 | `0x5911c4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Integer subtraction |
| 19 | `0x5911cc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 20 | `0x5911cc` | **CBRANCH** | `` | `(ram, 0x5911e8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5911d4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 22 | `0x5911d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5911dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100001d6, 8), (register, 0x4008, 2), (...` | Direct function call |
| 24 | `0x5911dc` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5911dc` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5911dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5911dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5911dc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5911dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5911dc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5911dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5911dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5911dc` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5911e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 35 | `0x5911e4` | **CBRANCH** | `` | `(ram, 0x591294, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5911e8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x5911e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5911e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5911e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5911e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5911e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5911e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5911e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5911e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5911f0` | **INT_SEXT** | `(unique, 0x10000246, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x5911f0` | **INT_SEXT** | `(unique, 0x1000024e, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 47 | `0x5911f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x5, 2)` | Integer inequality comparison (!=) |
| 48 | `0x5911f8` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5911f8` | **PTRADD** | `(unique, 0x1000040e, 8)` | `(unique, 0x1000025e, 8), (unique, 0x10000246, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x5911f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000040e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5911fc` | **CBRANCH** | `` | `(ram, 0x5912a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x591200` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x591200` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x591200` | **PTRADD** | `(unique, 0x1000041e, 8)` | `(unique, 0x10000276, 8), (unique, 0x1000024e, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x591200` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000041e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x591204` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x591204` | **CBRANCH** | `` | `(ram, 0x5912a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x591210` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000596, 2), (const, 0xc, 2)` | Unsigned integer less-than (<) |
| 59 | `0x591210` | **CBRANCH** | `` | `(ram, 0x5912a4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x591210` | **CAST** | `(unique, 0x10000596, 2)` | `(register, 0x4008, 2)` | Type cast without changing bit representation |
| 61 | `0x591214` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 62 | `0x591214` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x591220` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 64 | `0x591220` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x591220` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x591220` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x591220` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x591220` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x591220` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x591220` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x591224` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 72 | `0x591228` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 73 | `0x591228` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x591228` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x591228` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x591228` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x591228` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x591228` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x591228` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x59122c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 81 | `0x591230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 82 | `0x591230` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x591234` | **CBRANCH** | `` | `(ram, 0x5912a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x591238` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 85 | `0x591238` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x591248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 87 | `0x591248` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x591248` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x591248` | **COPY** | `(unique, 0x10000528, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 90 | `0x591254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000510, 8), (const, 0xffff, 2)` | Store value to memory address |
| 91 | `0x591254` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x591254` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x591254` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x591254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000518, 8), (const, 0xffff, 2)` | Store value to memory address |
| 95 | `0x591258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000528, 4)` | Store value to memory address |
| 96 | `0x591258` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x591258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x59125c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 99 | `0x59125c` | **CBRANCH** | `` | `(ram, 0x59129c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 100 | `0x591264` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 101 | `0x59126c` | **INT2FLOAT** | `(unique, 0x100000eb, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 102 | `0x59126c` | **INT_SEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 103 | `0x591270` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 104 | `0x591278` | **FLOAT_DIV** | `(unique, 0x100000ef, 4)` | `(register, 0x5060, 4), (unique, 0x100000eb, 4)` | Floating-point division |
| 105 | `0x59127c` | **CALLOTHER** | `(unique, 0x10000598, 4)` | `(const, 0xa9, 4), (unique, 0x100000ef, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 106 | `0x59127c` | **CAST** | `(unique, 0x100000f3, 4)` | `(unique, 0x10000598, 4)` | Type cast without changing bit representation |
| 107 | `0x591280` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100000f3, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 108 | `0x591284` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 109 | `0x591284` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x591288` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (unique, 0x100000f3, 4)` | Floating-point less-than-or-equal |
| 111 | `0x59128c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 112 | `0x59128c` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 113 | `0x59128c` | **COPY** | `(unique, 0x1000058a, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 114 | `0x59128c` | **COPY** | `(unique, 0x1000058c, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 115 | `0x591294` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 116 | `0x591298` | **BRANCH** | `` | `(ram, 0x5913bc, 1)` | Unconditional jump to target address |
| 117 | `0x59129c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 118 | `0x59129c` | **COPY** | `(unique, 0x10000588, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 119 | `0x5912a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 120 | `0x5912a0` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x10000588, 2), (unique, 0x1000058a, 2), (unique, 0x1000058c...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5912a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5912a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5912a4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Integer subtraction |
| 124 | `0x5912a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5912a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5912a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x5912a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x5912a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x5912a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5912a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x5912ac` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 132 | `0x5912ac` | **CBRANCH** | `` | `(ram, 0x5913a4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 133 | `0x5912ac` | **COPY** | `(unique, 0x1000055c, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 134 | `0x5912bc` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point addition |
| 135 | `0x5912c4` | **BRANCHIND** | `` | `(unique, 0x7cb00, 4)` | Indirect (computed) branch; target from register/memory |
| 136 | `0x5912c4` | **COPY** | `(unique, 0x1000058e, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 137 | `0x5912c4` | **COPY** | `(unique, 0x10000592, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 138 | `0x5912c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x5912c8` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5912c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5912cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 142 | `0x5912cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5912d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x5912d8` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5912d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ce, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5912dc` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5912dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5912e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5912ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 150 | `0x5912f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x5912f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000054c, 8), (unique, 0x10000554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x5912f0` | **COPY** | `(unique, 0x1000054c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 153 | `0x5912f0` | **COPY** | `(unique, 0x10000554, 8)` | `(unique, 0x100005d0, 8)` | Direct copy/assignment of a value |
| 154 | `0x5912f0` | **CAST** | `(unique, 0x100005d0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 155 | `0x5912f4` | **LOAD** | `(unique, 0x100000f7, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e0, 8)` | Load value from memory address |
| 156 | `0x5912f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 157 | `0x5912f4` | **SUBPIECE** | `(register, 0x5000, 2)` | `(unique, 0x100000f7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x5912f4` | **SUBPIECE** | `(register, 0x5002, 2)` | `(unique, 0x10000520, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 159 | `0x5912f4` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5912f4` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5912f4` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(unique, 0x100002f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5912f4` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0x100002fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5912f4` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(unique, 0x10000446, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5912f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000044e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5912f4` | **INT_RIGHT** | `(unique, 0x10000520, 4)` | `(unique, 0x100005d8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 166 | `0x5912f4` | **CAST** | `(unique, 0x100005d8, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| 167 | `0x5912f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x5912f8` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5912f8` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5912f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000045e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5912fc` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 172 | `0x591300` | **BRANCH** | `` | `(ram, 0x591370, 1)` | Unconditional jump to target address |
| 173 | `0x591304` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x591304` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x591304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x591310` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x28, 2)` | Direct copy/assignment of a value |
| 177 | `0x591314` | **BRANCH** | `` | `(ram, 0x591348, 1)` | Unconditional jump to target address |
| 178 | `0x591318` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x591318` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x591318` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x591324` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x28, 2)` | Direct copy/assignment of a value |
| 182 | `0x591328` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x591328` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x591328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x59132c` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x59132c` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000034e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x591330` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 188 | `0x591334` | **BRANCH** | `` | `(ram, 0x591354, 1)` | Unconditional jump to target address |
| 189 | `0x591338` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x591338` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x591338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000035e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x59133c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 193 | `0x59133c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x591348` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x591348` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x591348` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x591348` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x591348` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000376, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x591350` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 200 | `0x591354` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x591354` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x591354` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x591354` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x591354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x591358` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 206 | `0x59135c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 207 | `0x59135c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000053c, 8), (unique, 0x10000544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x59135c` | **COPY** | `(unique, 0x1000053c, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 209 | `0x59135c` | **COPY** | `(unique, 0x10000544, 8)` | `(unique, 0x100005c4, 8)` | Direct copy/assignment of a value |
| 210 | `0x59135c` | **CAST** | `(unique, 0x100005c4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 211 | `0x591360` | **LOAD** | `(unique, 0x100000fb, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f8, 8)` | Load value from memory address |
| 212 | `0x591360` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 213 | `0x591360` | **SUBPIECE** | `(register, 0x5000, 2)` | `(unique, 0x100000fb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 214 | `0x591360` | **SUBPIECE** | `(register, 0x5002, 2)` | `(unique, 0x10000524, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 215 | `0x591360` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x591360` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x591360` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(unique, 0x1000038e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x591360` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(unique, 0x10000396, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x591360` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x1000049e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x591360` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x591360` | **INT_RIGHT** | `(unique, 0x10000524, 4)` | `(unique, 0x100005cc, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 222 | `0x591360` | **CAST** | `(unique, 0x100005cc, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| 223 | `0x591364` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 224 | `0x591364` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x591364` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x591364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x591370` | **MULTIEQUAL** | `(register, 0x5000, 2)` | `(register, 0x5000, 2), (register, 0x5000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x591370` | **MULTIEQUAL** | `(register, 0x5002, 2)` | `(register, 0x5002, 2), (register, 0x5002, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x591370` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x591370` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x591370` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x591370` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x591388` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4008, 2), (regis...` | Direct function call |
| 234 | `0x591388` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 235 | `0x591388` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 236 | `0x591388` | **PIECE** | `(register, 0x5000, 4)` | `(register, 0x5002, 2), (register, 0x5000, 2)` | Concatenate two values into a larger one |
| 237 | `0x591388` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x591388` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x591388` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x591388` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 241 | `0x591388` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 242 | `0x591388` | **COPY** | `(register, 0x5002, 2)` | `(register, 0x5002, 2)` | Direct copy/assignment of a value |
| 243 | `0x591388` | **COPY** | `(register, 0x5000, 2)` | `(register, 0x5000, 2)` | Direct copy/assignment of a value |
| 244 | `0x591388` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 245 | `0x59139c` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 246 | `0x5913a0` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 247 | `0x5913a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x5913a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000055c, 4), (unique, 0x1000058e, 4), (unique, 0x1000058e...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x5913a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x5913a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10000592, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x5913a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x5913a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x5913a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x5913b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x100001de, 8), (register, 0x8, 8)` | Direct function call |
| 255 | `0x5913b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5913b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5913b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5913b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5913b0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5913b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5913b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5913b0` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x5913b4` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 264 | `0x5913b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8)` | Store value to memory address |
| 265 | `0x5913b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5913bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x5913bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x5913bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x5913bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x5913bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x5913bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x5913bc` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (register, 0x40a8, 2), (register, 0x40a8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x5913bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x5913c0` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x8, 8)` | Direct function call |
| 275 | `0x5913c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5913c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5913c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5913c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5913c0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5913c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5913c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5913e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 283 | `0x5913e4` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x40a8, 2)` | Direct copy/assignment of a value |
| 284 | `0x5913e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 285 | `0x5913e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 286 | `0x5913e8` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x5913e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5913f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 289 | `0x5913f8` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x5913f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x5913fc` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x5913fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x591408` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x59140c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 295 | `0x591410` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 296 | `0x591410` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000052c, 8), (unique, 0x10000534, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x591410` | **COPY** | `(unique, 0x1000052c, 8)` | `(unique, 0x1000059c, 8)` | Direct copy/assignment of a value |
| 298 | `0x591410` | **COPY** | `(unique, 0x10000534, 8)` | `(unique, 0x100005a4, 8)` | Direct copy/assignment of a value |
| 299 | `0x591410` | **CAST** | `(unique, 0x1000059c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 300 | `0x591410` | **CAST** | `(unique, 0x100005a4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 301 | `0x591418` | **LOAD** | `(unique, 0x100001af, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 302 | `0x591438` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x28, 2), (const, 0x0...` | Direct function call |
| 303 | `0x591438` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x591438` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x591438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x591438` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 307 | `0x591438` | **CAST** | `(unique, 0x100005b4, 12)` | `(unique, 0x100001af, 12)` | Type cast without changing bit representation |
| 308 | `0x59144c` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x24, 2)` | Direct copy/assignment of a value |
| 309 | `0x591450` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 310 | `0x591454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 311 | `0x591454` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x591454` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x59145c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 314 | `0x59145c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x591464` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x3e8, 4)` | Integer addition |
| 316 | `0x591470` | **INT_LESS** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 317 | `0x591470` | **CBRANCH** | `` | `(ram, 0x5913a4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 318 | `0x591474` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 319 | `0x59147c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 320 | `0x59147c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x591488` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 322 | `0x591488` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 323 | `0x591494` | **CALLOTHER** | `(unique, 0x100005c0, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (const, 0x447a0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 324 | `0x591494` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x100005c0, 4)` | Type cast without changing bit representation |
| 325 | `0x591498` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 326 | `0x59149c` | **INT2FLOAT** | `(unique, 0x1000010f, 4)` | `(unique, 0x1000007b, 4)` | P-code operation |
| 327 | `0x59149c` | **INT_SEXT** | `(unique, 0x1000007b, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 328 | `0x5914a0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x1000010f, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 329 | `0x5914a0` | **FLOAT_SUB** | `(unique, 0x10000113, 4)` | `(unique, 0x1000010f, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 330 | `0x5914a4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42a00000, 4), (unique, 0x10000113, 4)` | Floating-point less-than-or-equal |
| 331 | `0x5914a8` | **CBRANCH** | `` | `(ram, 0x5914bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 332 | `0x5914ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (unique, 0x10000113, 4)` | Floating-point less-than-or-equal |
| 333 | `0x5914b0` | **CBRANCH** | `` | `(ram, 0x5914bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 334 | `0x5914b4` | **COPY** | `(stack, 0xffffffffffffff98, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 335 | `0x5914b8` | **BRANCH** | `` | `(ram, 0x5913a4, 1)` | Unconditional jump to target address |
| 336 | `0x5914bc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42a00000, 4), (unique, 0x10000113, 4)` | Floating-point less-than-or-equal |
| 337 | `0x5914c0` | **CBRANCH** | `` | `(ram, 0x5914dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 338 | `0x5914c8` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x10000113, 4)` | P-code operation |
| 339 | `0x5914d0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 340 | `0x5914d4` | **CBRANCH** | `` | `(ram, 0x5913a4, 1), (unique, 0x100001bf, 1)` | Conditional branch based on boolean condition |
| 341 | `0x5914d4` | **FLOAT_LESSEQUAL** | `(unique, 0x100001bf, 1)` | `(unique, 0x10000113, 4), (const, 0x41200000, 4)` | Floating-point less-than-or-equal |
| 342 | `0x5914e0` | **COPY** | `(stack, 0xffffffffffffff98, 2)` | `(const, 0x50, 2)` | Direct copy/assignment of a value |
| 343 | `0x5914e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x5914e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xb, 2)` | Store value to memory address |
| 345 | `0x5914e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5914e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x5914ec` | **BRANCH** | `` | `(ram, 0x5913a4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar10 | (unique, 0x4a500, 2) | ? | — | 783 | 2237 | 1454 |
| IVar10 | (unique, 0x4a500, 2) | ? | — | 772 | 2239 | 1467 |
| IVar10 | (unique, 0x10000588, 2) | ? | — | 2514 | 2697 | 183 |
| IVar10 | (unique, 0x1000058a, 2) | ? | — | 2514 | 2698 | 184 |
| IVar10 | (unique, 0x1000058c, 2) | ? | — | 2514 | 2699 | 185 |
| IVar10 | (register, 0x4008, 2) | ? | — | 477 | 2237 | 1760 |
| IVar10 | (register, 0x4008, 2) | ? | — | 2237 | 2238 | 1 |
| IVar10 | (register, 0x4008, 2) | ? | — | 2238 | 2242 | 4 |
| IVar10 | (register, 0x4008, 2) | ? | — | 2238 | 2239 | 1 |
| IVar10 | (register, 0x4008, 2) | ? | — | 2239 | 2241 | 2 |
| IVar10 | (register, 0x4040, 2) | ? | — | 263 | 2514 | 2251 |
| IVar10 | (register, 0x40a8, 2) | ? | — | 1251 | 2524 | 1273 |
| IVar10 | (register, 0x40a8, 2) | ? | — | 2521 | 2524 | 3 |
| IVar10 | (register, 0x40a8, 2) | ? | — | 2522 | 2524 | 2 |
| IVar10 | (register, 0x40a8, 2) | ? | — | 2523 | 2524 | 1 |
| sVar11 | (unique, 0x4a500, 2) | ? | — | 39 | 2207 | 2168 |
| sVar11 | (unique, 0x4bb00, 2) | ? | — | 148 | 1458 | 1310 |
| sVar11 | (register, 0x4010, 2) | ? | — | 86 | 2207 | 2121 |
| sVar11 | (register, 0x4010, 2) | ? | — | 2205 | 2207 | 2 |
| SoundID | (register, 0x4010, 2) | ? | — | 477 | 2520 | 2043 |
| SoundID | (register, 0x4010, 2) | ? | — | 2520 | 2540 | 20 |
| SoundID | (register, 0x4010, 2) | ? | — | 2519 | 2520 | 1 |
| SoundID | (register, 0x4010, 2) | ? | — | 2540 | 2544 | 4 |
| SoundID | (register, 0x4010, 2) | ? | — | 2540 | 2543 | 3 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 2316 | 2612 | 296 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 393 | 2610 | 2217 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1407 | 2617 | 1210 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 750 | 1407 | 657 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 770 | 1407 | 637 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 490 | 2629 | 2139 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 781 | 2598 | 1817 |
| uVar7 | (unique, 0x10000528, 4) | ? | — | 200 | 2679 | 2479 |
| BVar8 | (register, 0x4000, 1) | ? | — | 86 | 89 | 3 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 129 | 2587 | 2458 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 312 | 316 | 4 |
| BankID | (unique, 0x4a500, 2) | ? | — | 79 | 2200 | 2121 |
| BankID | (unique, 0x4a500, 2) | ? | — | 388 | 2200 | 1812 |
| BankID | (register, 0x4008, 2) | ? | — | 86 | 2200 | 2114 |
| pRVar3 | (unique, 0x3b500, 8) | ? | — | 1044 | 2317 | 1273 |
| pRVar3 | (unique, 0x1000052c, 8) | ? | — | 1044 | 2680 | 1636 |
| pRVar3 | (unique, 0x10000534, 8) | ? | — | 1044 | 2681 | 1637 |
| sVar4 | (unique, 0x4a500, 2) | ? | — | 175 | 205 | 30 |
| iVar5 | (unique, 0x7cb00, 4) | ? | — | 62 | 371 | 309 |
| RVar6 | (unique, 0x100000fb, 4) | ? | — | 434 | 2710 | 2276 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 37 | 2334 | 2297 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2324 | 2334 | 10 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2325 | 2334 | 9 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2325 | 2326 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2326 | 2332 | 6 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2327 | 2332 | 5 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2328 | 2331 | 3 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2329 | 2331 | 2 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2329 | 2333 | 4 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2330 | 2333 | 3 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2330 | 2330 | 0 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2327 | 2331 | 4 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 156 | 2637 | 2481 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1046 | 2623 | 1577 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1048 | 2604 | 1556 |
| pCVar2 | (unique, 0x1000053c, 8) | ? | — | 1046 | 2682 | 1636 |
| pCVar2 | (unique, 0x10000544, 8) | ? | — | 1046 | 2683 | 1637 |
| pCVar2 | (unique, 0x1000054c, 8) | ? | — | 1048 | 2684 | 1636 |
| pCVar2 | (unique, 0x10000554, 8) | ? | — | 1048 | 2685 | 1637 |
| SoundType | (register, 0x4008, 2) | ? | — | 62 | 2702 | 2640 |
| VehicleRelativeVolume | (register, 0x5020, 4) | ? | — | 293 | 293 | 0 |
| Frequency | (register, 0x5000, 4) | ? | — | 2701 | 2701 | 0 |
| fVar16 | (unique, 0x100000f3, 4) | ? | — | 234 | 2703 | 2469 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1719 | 2675 | 956 |
| fVar16 | (register, 0x5040, 4) | ? | — | 446 | 1719 | 1273 |
| fVar16 | (register, 0x5040, 4) | ? | — | 846 | 1719 | 873 |
| fVar17 | (unique, 0x100000f7, 4) | ? | — | 834 | 2712 | 1878 |
| fVar17 | (unique, 0x10000113, 4) | ? | — | 665 | 2323 | 1658 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1650 | 2676 | 1026 |
| fVar17 | (register, 0x5020, 4) | ? | — | 440 | 1650 | 1210 |
| fVar17 | (register, 0x5020, 4) | ? | — | 840 | 1650 | 810 |
| fVar17 | (register, 0x5060, 4) | ? | — | 654 | 2708 | 2054 |
| fVar17 | (register, 0x5120, 4) | ? | — | 293 | 2700 | 2407 |
| fVar17 | (register, 0x5140, 4) | ? | — | 92 | 293 | 201 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 424 | 2619 | 2195 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 402 | 1431 | 1029 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 760 | 1431 | 671 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 499 | 2631 | 2132 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 792 | 2600 | 1808 |
| this | (register, 0x4000, 8) | ? | — | 2571 | 2713 | 142 |
| uVar14 | (register, 0x5000, 2) | ? | — | 1566 | 2678 | 1112 |
| uVar14 | (register, 0x5000, 2) | ? | — | 1538 | 1566 | 28 |
| uVar14 | (register, 0x5000, 2) | ? | — | 1536 | 1566 | 30 |
| Position | (VARIABLE, 0x0, 12) | ? | — | 477 | 876 | 399 |
| uVar15 | (register, 0x5002, 2) | ? | — | 1579 | 2677 | 1098 |
| uVar15 | (register, 0x5002, 2) | ? | — | 1539 | 1579 | 40 |
| uVar15 | (register, 0x5002, 2) | ? | — | 1537 | 1579 | 42 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SoundType | typedef Int16 sword | 1 |
| VehicleRelativeVolume | float | 1 |
| Frequency | float | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar10 | (register, 0x4008, 2) | 0x591370 | CALL@0x591388 |
| IVar10 | (register, 0x4008, 2) | 0x591354 | MULTIEQUAL@0x591370 |
| IVar10 | (register, 0x4008, 2) | 0x591348 | MULTIEQUAL@0x591354 |
| IVar10 | (register, 0x4040, 2) | 0x5912a0 | STORE@0x5912a0 |
| IVar10 | (register, 0x40a8, 2) | 0x5913bc | COPY@0x5913e4 |
| sVar11 | (register, 0x4010, 2) | 0x5911dc | CALL@0x5911dc |
| SoundID | (register, 0x4010, 2) | 0x591370 | CALL@0x591388 |
| SoundID | (register, 0x4010, 2) | 0x591354 | MULTIEQUAL@0x591370 |
| pCVar12 | (register, 0x4040, 8) | 0x591354 | PTRSUB@0x59132c |
| pCVar12 | (register, 0x4040, 8) | 0x591348 | PTRSUB@0x591348, MULTIEQUAL@0x591354 |
| BankID | (register, 0x4008, 2) | 0x5911dc | CALL@0x5911dc |
| pRVar3 | (unique, 0x3b500, 8) | 0x591410 | LOAD@0x591418 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x5911e8 | INDIRECT@0x591220, MULTIEQUAL@0x5912a4, MULTIEQUAL@0x5912a4, MULTIEQUAL@0x5912a4 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x5912a4 | INDIRECT@0x591438, INDIRECT@0x591388, MULTIEQUAL@0x5913a4 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x5913a4 | INDIRECT@0x5913b0 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x5913bc | INDIRECT@0x5913c0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x59135c | PTRSUB@0x591360, PTRSUB@0x591360, PTRSUB@0x591364 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5912f0 | PTRSUB@0x5912f4, PTRSUB@0x5912f4, PTRSUB@0x5912f8 |
| fVar16 | (register, 0x5040, 4) | 0x591370 | COPY@0x591388 |
| fVar17 | (register, 0x5020, 4) | 0x591370 | COPY@0x591388 |
| pCVar13 | (register, 0x4048, 8) | 0x591354 | PTRSUB@0x591354, INT_NOTEQUAL@0x591358 |
| uVar14 | (register, 0x5000, 2) | 0x591370 | COPY@0x591388 |
| uVar15 | (register, 0x5002, 2) | 0x591370 | COPY@0x591388 |

### SSA Def-Use Graph

Nodes: 91 | Edges: 246

## Decompiler AST

Nodes: 738 | Edges: 737

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59115c | — |
| block_1 | BlockNode | B1 | 0x5911a0 | — |
| block_2 | BlockNode | B2 | 0x5911c4 | — |
| block_3 | BlockNode | B3 | 0x5911d0 | — |
| block_4 | BlockNode | B4 | 0x5911b0 | — |
| block_5 | BlockNode | B5 | 0x5911dc | — |
| block_6 | BlockNode | B6 | 0x591294 | — |
| block_7 | BlockNode | B7 | 0x5911e8 | — |
| block_8 | BlockNode | B8 | 0x591200 | — |
| block_9 | BlockNode | B9 | 0x591208 | — |
| block_10 | BlockNode | B10 | 0x591214 | — |
| block_11 | BlockNode | B11 | 0x591238 | — |
| block_12 | BlockNode | B12 | 0x59129c | — |
| block_13 | BlockNode | B13 | 0x591260 | — |
| block_14 | BlockNode | B14 | 0x59128c | — |
| block_15 | BlockNode | B15 | 0x5912a0 | — |
| block_16 | BlockNode | B16 | 0x5912a4 | — |
| block_17 | BlockNode | B17 | 0x5912b0 | — |
| block_18 | BlockNode | B18 | 0x591318 | — |
| block_19 | BlockNode | B19 | 0x5913e8 | — |
| block_20 | BlockNode | B20 | 0x591410 | — |
| block_21 | BlockNode | B21 | 0x591410 | — |
| block_22 | BlockNode | B22 | 0x591474 | — |
| block_23 | BlockNode | B23 | 0x5914ac | — |
| block_24 | BlockNode | B24 | 0x5914b4 | — |
| block_25 | BlockNode | B25 | 0x5914bc | — |
| block_26 | BlockNode | B26 | 0x5914dc | — |
| block_27 | BlockNode | B27 | 0x5914c4 | — |
| block_28 | BlockNode | B28 | 0x5914e4 | — |
| block_29 | BlockNode | B29 | 0x591304 | — |
| block_30 | BlockNode | B30 | 0x591338 | — |
| block_31 | BlockNode | B31 | 0x591348 | — |
| block_32 | BlockNode | B32 | 0x591354 | — |
| block_33 | BlockNode | B33 | 0x59135c | — |
| block_34 | BlockNode | B34 | 0x59135c | — |
| block_35 | BlockNode | B35 | 0x5912c8 | — |
| block_36 | BlockNode | B36 | 0x5912f0 | — |
| block_37 | BlockNode | B37 | 0x5912f0 | — |
| block_38 | BlockNode | B38 | 0x591370 | — |
| block_39 | BlockNode | B39 | 0x5913a4 | — |
| block_40 | BlockNode | B40 | 0x5913bc | — |
| stmt_0 | StmtNode | assignment | 0x59115c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59115c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59115c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x59115c | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x591180 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff40, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x591184 | 5 |
| expr_11 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x591184 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x591188 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 2) (const, 0xffff, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x591194 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x59119c | 9 |
| expr_19 | ExprNode | None (ram, 0x5913bc, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5911a0 | 10 |
| expr_21 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4008, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x5911a4 | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (unique, 0x7cb00, 4), (const, 0x3, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5911a8 | 12 |
| expr_25 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5911ac | 13 |
| expr_27 | ExprNode | None (ram, 0x5911c4, 1), (register, 0x105, 1) | — | — |
| stmt_28 | StmtNode | load | 0x5911b4 | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5911b4 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf2, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5911bc | 16 |
| expr_33 | ExprNode | (register, 0x4010, 2) (const, 0x28, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x5911c0 | 17 |
| expr_35 | ExprNode | None (ram, 0x5911dc, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5911c4 | 18 |
| expr_37 | ExprNode | (unique, 0x78c00, 4) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5911cc | 19 |
| expr_39 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x5911cc | 20 |
| expr_41 | ExprNode | None (ram, 0x5911e8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_42 | StmtNode | load | 0x5911d4 | 21 |
| expr_43 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5911d4 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_46 | StmtNode | call | 0x5911dc | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100001d6, 8), (register,... | — | — |
| stmt_48 | StmtNode | assignment | 0x5911dc | 24 |
| expr_49 | ExprNode | (register, 0x4008, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x5911dc | 25 |
| expr_51 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (unique, 0x4a500, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x5911dc | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x56, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5911dc | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x56, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5911dc | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x56, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5911dc | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x56, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5911dc | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x56, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5911dc | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0x56, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5911dc | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5911dc | 33 |
| expr_67 | ExprNode | (unique, 0x100001d6, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5911e4 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x5911e4 | 35 |
| expr_71 | ExprNode | None (ram, 0x591294, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | load | 0x5911e8 | 36 |
| expr_73 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5911e8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x5911e8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x5911e8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x5911e8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x5911e8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x5911e8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x5911e8 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5911e8 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xec, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5911f0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000246, 8) (register, 0x4008, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x5911f0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4008, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x5911f4 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x5, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x5911f8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5911f8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x1000025e, 8), (unique, 0x10000246, 8), (co... | — | — |
| stmt_100 | StmtNode | assignment | 0x5911f8 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000040e, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x5911fc | 51 |
| expr_103 | ExprNode | None (ram, 0x5912a4, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | load | 0x591200 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x591200 | 53 |
| expr_107 | ExprNode | (unique, 0x10000276, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x591200 | 54 |
| expr_109 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x10000276, 8), (unique, 0x1000024e, 8), (co... | — | — |
| stmt_110 | StmtNode | assignment | 0x591200 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000041e, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x591204 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x591204 | 57 |
| expr_115 | ExprNode | None (ram, 0x5912a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x591210 | 58 |
| expr_117 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000596, 2), (const, 0xc, 2) | — | — |
| stmt_118 | StmtNode | branch | 0x591210 | 59 |
| expr_119 | ExprNode | None (ram, 0x5912a4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x591210 | 60 |
| expr_121 | ExprNode | (unique, 0x10000596, 2) (register, 0x4008, 2) | — | — |
| stmt_122 | StmtNode | load | 0x591214 | 61 |
| expr_123 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x591214 | 62 |
| expr_125 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_126 | StmtNode | call | 0x591220 | 63 |
| expr_127 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x591220 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x9a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x591220 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x9a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x591220 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x9a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x591220 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x9a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x591220 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x9a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x591220 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0x9a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x591220 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9a, 4) | — | — |
| stmt_142 | StmtNode | load | 0x591224 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | call | 0x591228 | 72 |
| expr_145 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x591228 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x9e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x591228 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x9e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x591228 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x9e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x591228 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x9e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x591228 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x9e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x591228 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0x9e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x591228 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x59122c | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x4, 2) | — | — |
| stmt_162 | StmtNode | store | 0x591230 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x591230 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xab, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x591234 | 83 |
| expr_167 | ExprNode | None (ram, 0x5912a4, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | load | 0x591238 | 84 |
| expr_169 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x591238 | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_172 | StmtNode | store | 0x591248 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x591248 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb7, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x591248 | 88 |
| expr_177 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x591248 | 89 |
| expr_179 | ExprNode | (unique, 0x10000528, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_180 | StmtNode | store | 0x591254 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000510, 8), (const, 0xffff, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x591254 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc6, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x591254 | 92 |
| expr_185 | ExprNode | (unique, 0x10000510, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x591254 | 93 |
| expr_187 | ExprNode | (unique, 0x10000518, 8) (register, 0x4000, 8), (const, 0x1be, 8) | — | — |
| stmt_188 | StmtNode | store | 0x591254 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000518, 8), (const, 0xffff, 2) | — | — |
| stmt_190 | StmtNode | store | 0x591258 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000528, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x591258 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x591258 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x59125c | 98 |
| expr_197 | ExprNode | (unique, 0x2400, 1) (unique, 0x4bb00, 2), (const, 0x1, 2) | — | — |
| stmt_198 | StmtNode | branch | 0x59125c | 99 |
| expr_199 | ExprNode | None (ram, 0x59129c, 1), (unique, 0x2400, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x591264 | 100 |
| expr_201 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x4a500, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x59126c | 101 |
| expr_203 | ExprNode | (unique, 0x100000eb, 4) (register, 0x40a0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x59126c | 102 |
| expr_205 | ExprNode | (register, 0x40a0, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x591270 | 103 |
| expr_207 | ExprNode | (register, 0x5060, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x591278 | 104 |
| expr_209 | ExprNode | (unique, 0x100000ef, 4) (register, 0x5060, 4), (unique, 0x100000eb, 4) | — | — |
| stmt_210 | StmtNode | call | 0x59127c | 105 |
| expr_211 | ExprNode | (unique, 0x10000598, 4) (const, 0xa9, 4), (unique, 0x100000ef, 4), (const, 0x... | — | — |
| stmt_212 | StmtNode | assignment | 0x59127c | 106 |
| expr_213 | ExprNode | (unique, 0x100000f3, 4) (unique, 0x10000598, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x591280 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (unique, 0x100000f3, 4), (const, 0x42c80000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x591284 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x591284 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x591288 | 110 |
| expr_221 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (unique, 0x100000f3, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x59128c | 111 |
| expr_223 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x59128c | 112 |
| expr_225 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x59128c | 113 |
| expr_227 | ExprNode | (unique, 0x1000058a, 2) (unique, 0x3b200, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x59128c | 114 |
| expr_229 | ExprNode | (unique, 0x1000058c, 2) (register, 0x4040, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x591294 | 115 |
| expr_231 | ExprNode | (register, 0x40a8, 2) (const, 0xffff, 2) | — | — |
| stmt_232 | StmtNode | branch | 0x591298 | 116 |
| expr_233 | ExprNode | None (ram, 0x5913bc, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x59129c | 117 |
| expr_235 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x59129c | 118 |
| expr_237 | ExprNode | (unique, 0x10000588, 2) (register, 0x4040, 2) | — | — |
| stmt_238 | StmtNode | store | 0x5912a0 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x5912a0 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 2) (unique, 0x10000588, 2), (unique, 0x1000058a, 2), (uniq... | — | — |
| stmt_242 | StmtNode | assignment | 0x5912a0 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x107, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5912a0 | 122 |
| expr_245 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c2, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5912a4 | 123 |
| expr_247 | ExprNode | (unique, 0x78c00, 4) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5912a4 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x5912a4 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x5912a4 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x5912a4 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x5912a4 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x5912a4 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x5912a4 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_262 | StmtNode | assignment | 0x5912ac | 131 |
| expr_263 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x5, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x5912ac | 132 |
| expr_265 | ExprNode | None (ram, 0x5913a4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x5912ac | 133 |
| expr_267 | ExprNode | (unique, 0x1000055c, 4) (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5912bc | 134 |
| expr_269 | ExprNode | (register, 0x5120, 4) (register, 0x5140, 4), (register, 0x5020, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x5912c4 | 135 |
| expr_271 | ExprNode | None (unique, 0x7cb00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5912c4 | 136 |
| expr_273 | ExprNode | (unique, 0x1000058e, 4) (register, 0x5120, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5912c4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000592, 4) (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | load | 0x5912c8 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5912c8 | 139 |
| expr_279 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5912c8 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b6, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | load | 0x5912cc | 141 |
| expr_283 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5912cc | 142 |
| expr_285 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_286 | StmtNode | load | 0x5912d8 | 143 |
| expr_287 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5912d8 | 144 |
| expr_289 | ExprNode | (unique, 0x100002ce, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5912d8 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ce, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5912dc | 146 |
| expr_293 | ExprNode | (unique, 0x100002de, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5912dc | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002de, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5912e8 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5912ec | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x5912f0 | 150 |
| expr_301 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x5912f0 | 151 |
| expr_303 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000054c, 8), (unique, 0x10000554, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5912f0 | 152 |
| expr_305 | ExprNode | (unique, 0x1000054c, 8) (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5912f0 | 153 |
| expr_307 | ExprNode | (unique, 0x10000554, 8) (unique, 0x100005d0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5912f0 | 154 |
| expr_309 | ExprNode | (unique, 0x100005d0, 8) (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | load | 0x5912f4 | 155 |
| expr_311 | ExprNode | (unique, 0x100000f7, 4) (const, 0x1b1, 4), (unique, 0x100004e0, 8) | — | — |
| stmt_312 | StmtNode | load | 0x5912f4 | 156 |
| expr_313 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5912f4 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 2) (unique, 0x100000f7, 4), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5912f4 | 158 |
| expr_317 | ExprNode | (register, 0x5002, 2) (unique, 0x10000520, 4), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5912f4 | 159 |
| expr_319 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5912f4 | 160 |
| expr_321 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5912f4 | 161 |
| expr_323 | ExprNode | (unique, 0x10000446, 8) (unique, 0x100002f6, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5912f4 | 162 |
| expr_325 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x100002fe, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5912f4 | 163 |
| expr_327 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x10000446, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5912f4 | 164 |
| expr_329 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000044e, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5912f4 | 165 |
| expr_331 | ExprNode | (unique, 0x10000520, 4) (unique, 0x100005d8, 4), (const, 0x10, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5912f4 | 166 |
| expr_333 | ExprNode | (unique, 0x100005d8, 4) (unique, 0x100000f7, 4) | — | — |
| stmt_334 | StmtNode | load | 0x5912f8 | 167 |
| expr_335 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5912f8 | 168 |
| expr_337 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5912f8 | 169 |
| expr_339 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x1000030e, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5912f8 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000045e, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5912fc | 171 |
| expr_343 | ExprNode | (register, 0x4010, 2) (const, 0x0, 2) | — | — |
| stmt_344 | StmtNode | branch | 0x591300 | 172 |
| expr_345 | ExprNode | None (ram, 0x591370, 1) | — | — |
| stmt_346 | StmtNode | load | 0x591304 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x591304 | 174 |
| expr_349 | ExprNode | (unique, 0x1000031e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x591304 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031e, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x591310 | 176 |
| expr_353 | ExprNode | (register, 0x4008, 2) (const, 0x28, 2) | — | — |
| stmt_354 | StmtNode | branch | 0x591314 | 177 |
| expr_355 | ExprNode | None (ram, 0x591348, 1) | — | — |
| stmt_356 | StmtNode | load | 0x591318 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x591318 | 179 |
| expr_359 | ExprNode | (unique, 0x1000032e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x591318 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032e, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x591324 | 181 |
| expr_363 | ExprNode | (register, 0x4008, 2) (const, 0x28, 2) | — | — |
| stmt_364 | StmtNode | load | 0x591328 | 182 |
| expr_365 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x591328 | 183 |
| expr_367 | ExprNode | (unique, 0x1000033e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x591328 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033e, 8), (const, 0x18, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x59132c | 185 |
| expr_371 | ExprNode | (unique, 0x1000034e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x59132c | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (unique, 0x1000034e, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x591330 | 187 |
| expr_375 | ExprNode | (register, 0x4010, 2) (const, 0x2, 2) | — | — |
| stmt_376 | StmtNode | branch | 0x591334 | 188 |
| expr_377 | ExprNode | None (ram, 0x591354, 1) | — | — |
| stmt_378 | StmtNode | load | 0x591338 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x591338 | 190 |
| expr_381 | ExprNode | (unique, 0x1000035e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x591338 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000035e, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | load | 0x59133c | 192 |
| expr_385 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x59133c | 193 |
| expr_387 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_388 | StmtNode | load | 0x591348 | 194 |
| expr_389 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x591348 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x591348 | 196 |
| expr_393 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (unique, 0x4a500, 2) | — | — |
| stmt_394 | StmtNode | assignment | 0x591348 | 197 |
| expr_395 | ExprNode | (unique, 0x10000376, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x591348 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000376, 8), (const, 0x18, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x591350 | 199 |
| expr_399 | ExprNode | (register, 0x4010, 2) (const, 0x1, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x591354 | 200 |
| expr_401 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x591354 | 201 |
| expr_403 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_404 | StmtNode | assignment | 0x591354 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x591354 | 203 |
| expr_407 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (register, 0x4010, 2) | — | — |
| stmt_408 | StmtNode | assignment | 0x591354 | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x591358 | 205 |
| expr_411 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x59135c | 206 |
| expr_413 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x59135c | 207 |
| expr_415 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000053c, 8), (unique, 0x10000544, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x59135c | 208 |
| expr_417 | ExprNode | (unique, 0x1000053c, 8) (register, 0x4040, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x59135c | 209 |
| expr_419 | ExprNode | (unique, 0x10000544, 8) (unique, 0x100005c4, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x59135c | 210 |
| expr_421 | ExprNode | (unique, 0x100005c4, 8) (unique, 0x23700, 8) | — | — |
| stmt_422 | StmtNode | load | 0x591360 | 211 |
| expr_423 | ExprNode | (unique, 0x100000fb, 4) (const, 0x1b1, 4), (unique, 0x100004f8, 8) | — | — |
| stmt_424 | StmtNode | load | 0x591360 | 212 |
| expr_425 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x591360 | 213 |
| expr_427 | ExprNode | (register, 0x5000, 2) (unique, 0x100000fb, 4), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x591360 | 214 |
| expr_429 | ExprNode | (register, 0x5002, 2) (unique, 0x10000524, 4), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x591360 | 215 |
| expr_431 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x591360 | 216 |
| expr_433 | ExprNode | (unique, 0x10000396, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x591360 | 217 |
| expr_435 | ExprNode | (unique, 0x1000049e, 8) (unique, 0x1000038e, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x591360 | 218 |
| expr_437 | ExprNode | (unique, 0x100004a6, 8) (unique, 0x10000396, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x591360 | 219 |
| expr_439 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x1000049e, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x591360 | 220 |
| expr_441 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004a6, 8), (const, 0x4, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x591360 | 221 |
| expr_443 | ExprNode | (unique, 0x10000524, 4) (unique, 0x100005cc, 4), (const, 0x10, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x591360 | 222 |
| expr_445 | ExprNode | (unique, 0x100005cc, 4) (unique, 0x100000fb, 4) | — | — |
| stmt_446 | StmtNode | load | 0x591364 | 223 |
| expr_447 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x591364 | 224 |
| expr_449 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x591364 | 225 |
| expr_451 | ExprNode | (unique, 0x100004b6, 8) (unique, 0x100003a6, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x591364 | 226 |
| expr_453 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004b6, 8), (const, 0x8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x591370 | 227 |
| expr_455 | ExprNode | (register, 0x5000, 2) (register, 0x5000, 2), (register, 0x5000, 2) | — | — |
| stmt_456 | StmtNode | assignment | 0x591370 | 228 |
| expr_457 | ExprNode | (register, 0x5002, 2) (register, 0x5002, 2), (register, 0x5002, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59115c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 1 | 0x59115c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 2 | 0x59115c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 3 | 0x59115c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 4 | 0x591180 | (stack, 0xffffffffffffff40, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff40, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x591184 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x591184 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 7 | 0x591188 | (register, 0x40a8, 2) = copy((const, 0xffff, 2)) | (register, 0x40a8, 2) | (const, 0xffff, 2) | inferred |
| 8 | 0x591194 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 9 | 0x59119c | if ((register, 0x108, 1)) goto (ram, 0x5913bc, 1) |  | (ram, 0x5913bc, 1), (register, 0x108, 1) | inferred |
| 10 | 0x5911a0 | (unique, 0x7cb00, 4) = int_sext((register, 0x4008, 2)) | (unique, 0x7cb00, 4) | (register, 0x4008, 2) | inferred |
| 11 | 0x5911a4 | (unique, 0x78c00, 4) = (unique, 0x7cb00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x7cb00, 4), (const, 0x3, 4) | exact |
| 12 | 0x5911a8 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 13 | 0x5911ac | if ((register, 0x105, 1)) goto (ram, 0x5911c4, 1) |  | (ram, 0x5911c4, 1), (register, 0x105, 1) | inferred |
| 14 | 0x5911b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x5911b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf2, 8) | inferred |
| 16 | 0x5911bc | (register, 0x4010, 2) = copy((const, 0x28, 2)) | (register, 0x4010, 2) | (const, 0x28, 2) | inferred |
| 17 | 0x5911c0 | branch((ram, 0x5911dc, 1)) |  | (ram, 0x5911dc, 1) | inferred |
| 18 | 0x5911c4 | (unique, 0x78c00, 4) = (unique, 0x7cb00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x7cb00, 4), (const, 0x1, 4) | exact |
| 19 | 0x5911cc | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 20 | 0x5911cc | if ((unique, 0x1d00, 1)) goto (ram, 0x5911e8, 1) |  | (ram, 0x5911e8, 1), (unique, 0x1d00, 1) | inferred |
| 21 | 0x5911d4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 22 | 0x5911d4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 23 | 0x5911dc | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100001d6, 8), (register, 0x4008, 2), (register, 0x4010, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100001d6, 8), (register, 0x4008, 2),... | inferred |
| 24 | 0x5911dc | (register, 0x4008, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x4008, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 25 | 0x5911dc | (register, 0x4010, 2) = phi((register, 0x4010, 2), (unique, 0x4a500, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (unique, 0x4a500, 2) | inferred |
| 26 | 0x5911dc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x56, 4) | inferred |
| 27 | 0x5911dc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x56, 4) | inferred |
| 28 | 0x5911dc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x56, 4) | inferred |
| 29 | 0x5911dc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x56, 4) | inferred |
| 30 | 0x5911dc | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x56, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x56, 4) | inferred |
| 31 | 0x5911dc | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x56, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x56, 4) | inferred |
| 32 | 0x5911dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56, 4) | inferred |
| 33 | 0x5911dc | (unique, 0x100001d6, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100001d6, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 34 | 0x5911e4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 35 | 0x5911e4 | if ((unique, 0x31500, 1)) goto (ram, 0x591294, 1) |  | (ram, 0x591294, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x5911e8 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x5911e8 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 38 | 0x5911e8 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 39 | 0x5911e8 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 40 | 0x5911e8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 41 | 0x5911e8 | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2) | inferred |
| 42 | 0x5911e8 | (stack, 0xffffffffffffff98, 2) = phi((stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2) | inferred |
| 43 | 0x5911e8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 44 | 0x5911e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xec, 8) | inferred |
| 45 | 0x5911f0 | (unique, 0x10000246, 8) = int_sext((register, 0x4008, 2)) | (unique, 0x10000246, 8) | (register, 0x4008, 2) | inferred |
| 46 | 0x5911f0 | (unique, 0x1000024e, 8) = int_sext((register, 0x4008, 2)) | (unique, 0x1000024e, 8) | (register, 0x4008, 2) | inferred |
| 47 | 0x5911f4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 2), (const, 0x5, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x5, 2) | inferred |
| 48 | 0x5911f8 | (unique, 0x1000025e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 49 | 0x5911f8 | (unique, 0x1000040e, 8) = ptradd((unique, 0x1000025e, 8), (unique, 0x10000246, 8), (const, 0x10, 8)) | (unique, 0x1000040e, 8) | (unique, 0x1000025e, 8), (unique, 0x10000246, 8), (const, 0x10, 8) | inferred |
| 50 | 0x5911f8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000040e, 8), (const, 0x8, 8) | inferred |
| 51 | 0x5911fc | if ((register, 0x108, 1)) goto (ram, 0x5912a4, 1) |  | (ram, 0x5912a4, 1), (register, 0x108, 1) | inferred |
| 52 | 0x591200 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x591200 | (unique, 0x10000276, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000276, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 54 | 0x591200 | (unique, 0x1000041e, 8) = ptradd((unique, 0x10000276, 8), (unique, 0x1000024e, 8), (const, 0x10, 8)) | (unique, 0x1000041e, 8) | (unique, 0x10000276, 8), (unique, 0x1000024e, 8), (const, 0x10, 8) | inferred |
| 55 | 0x591200 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000041e, 8), (const, 0x8, 8) | inferred |
| 56 | 0x591204 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x591204 | if ((unique, 0x31600, 1)) goto (ram, 0x5912a4, 1) |  | (ram, 0x5912a4, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x591210 | (unique, 0x1d00, 1) = int_less((unique, 0x10000596, 2), (const, 0xc, 2)) | (unique, 0x1d00, 1) | (unique, 0x10000596, 2), (const, 0xc, 2) | inferred |
| 59 | 0x591210 | if ((unique, 0x1d00, 1)) goto (ram, 0x5912a4, 1) |  | (ram, 0x5912a4, 1), (unique, 0x1d00, 1) | inferred |
| 60 | 0x591210 | (unique, 0x10000596, 2) = cast((register, 0x4008, 2)) | (unique, 0x10000596, 2) | (register, 0x4008, 2) | inferred |
| 61 | 0x591214 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 62 | 0x591214 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 63 | 0x591220 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 64 | 0x591220 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x9a, 4) | inferred |
| 65 | 0x591220 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x9a, 4) | inferred |
| 66 | 0x591220 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x9a, 4) | inferred |
| 67 | 0x591220 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x9a, 4) | inferred |
| 68 | 0x591220 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x9a, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x9a, 4) | inferred |
| 69 | 0x591220 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x9a, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x9a, 4) | inferred |
| 70 | 0x591220 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9a, 4) | inferred |
| 71 | 0x591224 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 72 | 0x591228 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x591228 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x9e, 4) | inferred |
| 74 | 0x591228 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x9e, 4) | inferred |
| 75 | 0x591228 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x9e, 4) | inferred |
| 76 | 0x591228 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x9e, 4) | inferred |
| 77 | 0x591228 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x9e, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x9e, 4) | inferred |
| 78 | 0x591228 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x9e, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x9e, 4) | inferred |
| 79 | 0x591228 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9e, 4) | inferred |
| 80 | 0x59122c | (register, 0x108, 1) = int_equal((register, 0x4008, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x4, 2) | inferred |
| 81 | 0x591230 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 82 | 0x591230 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xab, 4) | inferred |
| 83 | 0x591234 | if ((register, 0x108, 1)) goto (ram, 0x5912a4, 1) |  | (ram, 0x5912a4, 1), (register, 0x108, 1) | inferred |
| 84 | 0x591238 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 85 | 0x591238 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 86 | 0x591248 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 87 | 0x591248 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb7, 4) | inferred |
| 88 | 0x591248 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 89 | 0x591248 | (unique, 0x10000528, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000528, 4) | (ram, 0xcdc558, 4) | inferred |
| 90 | 0x591254 | *((unique, 0x10000510, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000510, 8), (const, 0xffff, 2) | exact |
| 91 | 0x591254 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc6, 4) | inferred |
| 92 | 0x591254 | (unique, 0x10000510, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0x10000510, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 93 | 0x591254 | (unique, 0x10000518, 8) = ptrsub((register, 0x4000, 8), (const, 0x1be, 8)) | (unique, 0x10000518, 8) | (register, 0x4000, 8), (const, 0x1be, 8) | inferred |
| 94 | 0x591254 | *((unique, 0x10000518, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000518, 8), (const, 0xffff, 2) | exact |
| 95 | 0x591258 | *((unique, 0xc000, 8)) = (unique, 0x10000528, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000528, 4) | exact |
| 96 | 0x591258 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc8, 4) | inferred |
| 97 | 0x591258 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 98 | 0x59125c | (unique, 0x2400, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 99 | 0x59125c | if ((unique, 0x2400, 1)) goto (ram, 0x59129c, 1) |  | (ram, 0x59129c, 1), (unique, 0x2400, 1) | inferred |
| 100 | 0x591264 | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 101 | 0x59126c | (unique, 0x100000eb, 4) = int2float((register, 0x40a0, 4)) | (unique, 0x100000eb, 4) | (register, 0x40a0, 4) | inferred |
| 102 | 0x59126c | (register, 0x40a0, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40a0, 4) | (unique, 0x4bb00, 2) | inferred |
| 103 | 0x591270 | (register, 0x5060, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5060, 4) | (unique, 0x7cb00, 4) | inferred |
| 104 | 0x591278 | (unique, 0x100000ef, 4) = float_div((register, 0x5060, 4), (unique, 0x100000eb, 4)) | (unique, 0x100000ef, 4) | (register, 0x5060, 4), (unique, 0x100000eb, 4) | inferred |
| 105 | 0x59127c | (unique, 0x10000598, 4) = (const, 0xa9, 4)((unique, 0x100000ef, 4), (const, 0x3f800000, 4)) | (unique, 0x10000598, 4) | (const, 0xa9, 4), (unique, 0x100000ef, 4), (const, 0x3f800000, 4) | inferred |
| 106 | 0x59127c | (unique, 0x100000f3, 4) = cast((unique, 0x10000598, 4)) | (unique, 0x100000f3, 4) | (unique, 0x10000598, 4) | inferred |
| 107 | 0x591280 | (register, 0x5020, 4) = float_mult((unique, 0x100000f3, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (unique, 0x100000f3, 4), (const, 0x42c80000, 4) | inferred |
| 108 | 0x591284 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 109 | 0x591284 | (register, 0x4040, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4040, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 110 | 0x591288 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (unique, 0x100000f3, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (unique, 0x100000f3, 4) | inferred |
| 111 | 0x59128c | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 112 | 0x59128c | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 113 | 0x59128c | (unique, 0x1000058a, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x1000058a, 2) | (unique, 0x3b200, 2) | inferred |
| 114 | 0x59128c | (unique, 0x1000058c, 2) = copy((register, 0x4040, 2)) | (unique, 0x1000058c, 2) | (register, 0x4040, 2) | inferred |
| 115 | 0x591294 | (register, 0x40a8, 2) = copy((const, 0xffff, 2)) | (register, 0x40a8, 2) | (const, 0xffff, 2) | inferred |
| 116 | 0x591298 | branch((ram, 0x5913bc, 1)) |  | (ram, 0x5913bc, 1) | inferred |
| 117 | 0x59129c | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 118 | 0x59129c | (unique, 0x10000588, 2) = copy((register, 0x4040, 2)) | (unique, 0x10000588, 2) | (register, 0x4040, 2) | inferred |
| 119 | 0x5912a0 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 120 | 0x5912a0 | (register, 0x4040, 2) = phi((unique, 0x10000588, 2), (unique, 0x1000058a, 2), (unique, 0x1000058c, 2)) | (register, 0x4040, 2) | (unique, 0x10000588, 2), (unique, 0x1000058a, 2), (unique, 0x100005... | inferred |
| 121 | 0x5912a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x107, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x107, 4) | inferred |
| 122 | 0x5912a0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c2, 8) | inferred |
| 123 | 0x5912a4 | (unique, 0x78c00, 4) = (unique, 0x7cb00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x7cb00, 4), (const, 0x1, 4) | exact |
| 124 | 0x5912a4 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 125 | 0x5912a4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 126 | 0x5912a4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 127 | 0x5912a4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 128 | 0x5912a4 | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (st... | inferred |
| 129 | 0x5912a4 | (stack, 0xffffffffffffff98, 2) = phi((stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (st... | inferred |
| 130 | 0x5912a4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 131 | 0x5912ac | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x5, 4) | inferred |
| 132 | 0x5912ac | if ((unique, 0x1d00, 1)) goto (ram, 0x5913a4, 1) |  | (ram, 0x5913a4, 1), (unique, 0x1d00, 1) | inferred |
| 133 | 0x5912ac | (unique, 0x1000055c, 4) = copy((stack, 0xffffffffffffff50, 4)) | (unique, 0x1000055c, 4) | (stack, 0xffffffffffffff50, 4) | inferred |
| 134 | 0x5912bc | (register, 0x5120, 4) = float_add((register, 0x5140, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 135 | 0x5912c4 | goto *((unique, 0x7cb00, 4)) |  | (unique, 0x7cb00, 4) | inferred |
| 136 | 0x5912c4 | (unique, 0x1000058e, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000058e, 4) | (register, 0x5120, 4) | inferred |
| 137 | 0x5912c4 | (unique, 0x10000592, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000592, 4) | (register, 0x5000, 4) | inferred |
| 138 | 0x5912c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x5912c8 | (unique, 0x100002b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x5912c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b6, 8), (const, 0x8, 8) | inferred |
| 141 | 0x5912cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 142 | 0x5912cc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 143 | 0x5912d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x5912d8 | (unique, 0x100002ce, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 145 | 0x5912d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ce, 8), (const, 0x18, 8) | inferred |
| 146 | 0x5912dc | (unique, 0x100002de, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 147 | 0x5912dc | (unique, 0x23700, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002de, 8), (const, 0x8, 8) | inferred |
| 148 | 0x5912e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 149 | 0x5912ec | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5912f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 151 | 0x5912f0 | (unique, 0x3b500, 8) = phi((unique, 0x1000054c, 8), (unique, 0x10000554, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000054c, 8), (unique, 0x10000554, 8) | inferred |
| 152 | 0x5912f0 | (unique, 0x1000054c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000054c, 8) | (unique, 0x23700, 8) | inferred |
| 153 | 0x5912f0 | (unique, 0x10000554, 8) = copy((unique, 0x100005d0, 8)) | (unique, 0x10000554, 8) | (unique, 0x100005d0, 8) | inferred |
| 154 | 0x5912f0 | (unique, 0x100005d0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005d0, 8) | (unique, 0x23700, 8) | inferred |
| 155 | 0x5912f4 | (unique, 0x100000f7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000f7, 4) | (const, 0x1b1, 4), (unique, 0x100004e0, 8) | exact |
| 156 | 0x5912f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 157 | 0x5912f4 | (register, 0x5000, 2) = subpiece((unique, 0x100000f7, 4), (const, 0x0, 4)) | (register, 0x5000, 2) | (unique, 0x100000f7, 4), (const, 0x0, 4) | inferred |
| 158 | 0x5912f4 | (register, 0x5002, 2) = subpiece((unique, 0x10000520, 4), (const, 0x0, 4)) | (register, 0x5002, 2) | (unique, 0x10000520, 4), (const, 0x0, 4) | inferred |
| 159 | 0x5912f4 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 160 | 0x5912f4 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 161 | 0x5912f4 | (unique, 0x10000446, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x0, 8)) | (unique, 0x10000446, 8) | (unique, 0x100002f6, 8), (const, 0x0, 8) | inferred |
| 162 | 0x5912f4 | (unique, 0x1000044e, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (unique, 0x100002fe, 8), (const, 0x0, 8) | inferred |
| 163 | 0x5912f4 | (unique, 0x100004e0, 8) = ptrsub((unique, 0x10000446, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (unique, 0x10000446, 8), (const, 0x0, 8) | inferred |
| 164 | 0x5912f4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000044e, 8), (const, 0x4, 8) | inferred |
| 165 | 0x5912f4 | (unique, 0x10000520, 4) = int_right((unique, 0x100005d8, 4), (const, 0x10, 4)) | (unique, 0x10000520, 4) | (unique, 0x100005d8, 4), (const, 0x10, 4) | inferred |
| 166 | 0x5912f4 | (unique, 0x100005d8, 4) = cast((unique, 0x100000f7, 4)) | (unique, 0x100005d8, 4) | (unique, 0x100000f7, 4) | inferred |
| 167 | 0x5912f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x5912f8 | (unique, 0x1000030e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 169 | 0x5912f8 | (unique, 0x1000045e, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (unique, 0x1000030e, 8), (const, 0x0, 8) | inferred |
| 170 | 0x5912f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045e, 8), (const, 0x8, 8) | inferred |
| 171 | 0x5912fc | (register, 0x4010, 2) = copy((const, 0x0, 2)) | (register, 0x4010, 2) | (const, 0x0, 2) | inferred |
| 172 | 0x591300 | branch((ram, 0x591370, 1)) |  | (ram, 0x591370, 1) | inferred |
| 173 | 0x591304 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x591304 | (unique, 0x1000031e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x591304 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031e, 8), (const, 0x8, 8) | inferred |
| 176 | 0x591310 | (register, 0x4008, 2) = copy((const, 0x28, 2)) | (register, 0x4008, 2) | (const, 0x28, 2) | inferred |
| 177 | 0x591314 | branch((ram, 0x591348, 1)) |  | (ram, 0x591348, 1) | inferred |
| 178 | 0x591318 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x591318 | (unique, 0x1000032e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x591318 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032e, 8), (const, 0x8, 8) | inferred |
| 181 | 0x591324 | (register, 0x4008, 2) = copy((const, 0x28, 2)) | (register, 0x4008, 2) | (const, 0x28, 2) | inferred |
| 182 | 0x591328 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x591328 | (unique, 0x1000033e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 184 | 0x591328 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033e, 8), (const, 0x18, 8) | inferred |
| 185 | 0x59132c | (unique, 0x1000034e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 186 | 0x59132c | (register, 0x4040, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x1000034e, 8), (const, 0x8, 8) | inferred |
| 187 | 0x591330 | (register, 0x4010, 2) = copy((const, 0x2, 2)) | (register, 0x4010, 2) | (const, 0x2, 2) | inferred |
| 188 | 0x591334 | branch((ram, 0x591354, 1)) |  | (ram, 0x591354, 1) | inferred |
| 189 | 0x591338 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x591338 | (unique, 0x1000035e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x591338 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035e, 8), (const, 0x8, 8) | inferred |
| 192 | 0x59133c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 193 | 0x59133c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 194 | 0x591348 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x591348 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 196 | 0x591348 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (unique, 0x4a500, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (unique, 0x4a500, 2) | inferred |
| 197 | 0x591348 | (unique, 0x10000376, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000376, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 198 | 0x591348 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000376, 8), (const, 0x18, 8) | inferred |
| 199 | 0x591350 | (register, 0x4010, 2) = copy((const, 0x1, 2)) | (register, 0x4010, 2) | (const, 0x1, 2) | inferred |
| 200 | 0x591354 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 201 | 0x591354 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 202 | 0x591354 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 203 | 0x591354 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 204 | 0x591354 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 205 | 0x591358 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 206 | 0x59135c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 207 | 0x59135c | (unique, 0x3b500, 8) = phi((unique, 0x1000053c, 8), (unique, 0x10000544, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000053c, 8), (unique, 0x10000544, 8) | inferred |
| 208 | 0x59135c | (unique, 0x1000053c, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000053c, 8) | (register, 0x4040, 8) | inferred |
| 209 | 0x59135c | (unique, 0x10000544, 8) = copy((unique, 0x100005c4, 8)) | (unique, 0x10000544, 8) | (unique, 0x100005c4, 8) | inferred |
| 210 | 0x59135c | (unique, 0x100005c4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005c4, 8) | (unique, 0x23700, 8) | inferred |
| 211 | 0x591360 | (unique, 0x100000fb, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000fb, 4) | (const, 0x1b1, 4), (unique, 0x100004f8, 8) | exact |
| 212 | 0x591360 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 213 | 0x591360 | (register, 0x5000, 2) = subpiece((unique, 0x100000fb, 4), (const, 0x0, 4)) | (register, 0x5000, 2) | (unique, 0x100000fb, 4), (const, 0x0, 4) | inferred |
| 214 | 0x591360 | (register, 0x5002, 2) = subpiece((unique, 0x10000524, 4), (const, 0x0, 4)) | (register, 0x5002, 2) | (unique, 0x10000524, 4), (const, 0x0, 4) | inferred |
| 215 | 0x591360 | (unique, 0x1000038e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 216 | 0x591360 | (unique, 0x10000396, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 217 | 0x591360 | (unique, 0x1000049e, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x0, 8)) | (unique, 0x1000049e, 8) | (unique, 0x1000038e, 8), (const, 0x0, 8) | inferred |
| 218 | 0x591360 | (unique, 0x100004a6, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x0, 8)) | (unique, 0x100004a6, 8) | (unique, 0x10000396, 8), (const, 0x0, 8) | inferred |
| 219 | 0x591360 | (unique, 0x100004f8, 8) = ptrsub((unique, 0x1000049e, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (unique, 0x1000049e, 8), (const, 0x0, 8) | inferred |
| 220 | 0x591360 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004a6, 8), (const, 0x4, 8) | inferred |
| 221 | 0x591360 | (unique, 0x10000524, 4) = int_right((unique, 0x100005cc, 4), (const, 0x10, 4)) | (unique, 0x10000524, 4) | (unique, 0x100005cc, 4), (const, 0x10, 4) | inferred |
| 222 | 0x591360 | (unique, 0x100005cc, 4) = cast((unique, 0x100000fb, 4)) | (unique, 0x100005cc, 4) | (unique, 0x100000fb, 4) | inferred |
| 223 | 0x591364 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 224 | 0x591364 | (unique, 0x100003a6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 225 | 0x591364 | (unique, 0x100004b6, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 226 | 0x591364 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b6, 8), (const, 0x8, 8) | inferred |
| 227 | 0x591370 | (register, 0x5000, 2) = phi((register, 0x5000, 2), (register, 0x5000, 2)) | (register, 0x5000, 2) | (register, 0x5000, 2), (register, 0x5000, 2) | inferred |
| 228 | 0x591370 | (register, 0x5002, 2) = phi((register, 0x5002, 2), (register, 0x5002, 2)) | (register, 0x5002, 2) | (register, 0x5002, 2), (register, 0x5002, 2) | inferred |
| 229 | 0x591370 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 230 | 0x591370 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 231 | 0x591370 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (unique, 0x4a500, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (unique, 0x4a500, 2) | inferred |
| 232 | 0x591370 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 233 | 0x591388 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (register, 0x4008, 2), (register, 0x4010, 2), (unique, 0x100005dc, 8), (VARIABLE, 0x0, 12), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4008, 2), (reg... | inferred |
| 234 | 0x591388 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 235 | 0x591388 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 236 | 0x591388 | (register, 0x5000, 4) = piece((register, 0x5002, 2), (register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5002, 2), (register, 0x5000, 2) | inferred |
| 237 | 0x591388 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1dd, 4) | inferred |
| 238 | 0x591388 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x1dd, 4) | inferred |
| 239 | 0x591388 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1dd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1dd, 4) | inferred |
| 240 | 0x591388 | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 241 | 0x591388 | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 242 | 0x591388 | (register, 0x5002, 2) = copy((register, 0x5002, 2)) | (register, 0x5002, 2) | (register, 0x5002, 2) | inferred |
| 243 | 0x591388 | (register, 0x5000, 2) = copy((register, 0x5000, 2)) | (register, 0x5000, 2) | (register, 0x5000, 2) | inferred |
| 244 | 0x591388 | (unique, 0x100005dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005dc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 245 | 0x59139c | (stack, 0xffffffffffffff92, 2) = copy((const, 0x4, 2)) | (stack, 0xffffffffffffff92, 2) | (const, 0x4, 2) | inferred |
| 246 | 0x5913a0 | (stack, 0xffffffffffffff54, 4) = copy((const, 0x40000000, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0x40000000, 4) | inferred |
| 247 | 0x5913a4 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 248 | 0x5913a4 | (stack, 0xffffffffffffff50, 4) = phi((unique, 0x1000055c, 4), (unique, 0x1000058e, 4), (unique, 0x1000058e, 4), (unique, 0x1000058e, 4), (unique, 0x1000058e, 4), (unique, 0x1000058e, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x1000055c, 4), (unique, 0x1000058e, 4), (unique, 0x100005... | inferred |
| 249 | 0x5913a4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 250 | 0x5913a4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (unique, 0x10000592, 4), (unique, 0x10000592, 4), (unique, 0x10000592, 4), (unique, 0x10000592, 4), (unique, 0x10000592, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (unique, 0x10000592, 4), (unique, 0... | inferred |
| 251 | 0x5913a4 | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (st... | inferred |
| 252 | 0x5913a4 | (stack, 0xffffffffffffff98, 2) = phi((stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (unique, 0x74a00, 2), (stack, 0xffffffffffffff98, 2)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (st... | inferred |
| 253 | 0x5913a4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 254 | 0x5913b0 | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x100001de, 8), (register, 0x8, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x100001de, 8), (register, 0x8, 8) | inferred |
| 255 | 0x5913b0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x138, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x138, 4) | inferred |
| 256 | 0x5913b0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x138, 4) | inferred |
| 257 | 0x5913b0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x138, 4) | inferred |
| 258 | 0x5913b0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x138, 4) | inferred |
| 259 | 0x5913b0 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x138, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x138, 4) | inferred |
| 260 | 0x5913b0 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x138, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x138, 4) | inferred |
| 261 | 0x5913b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x138, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x138, 4) | inferred |
| 262 | 0x5913b0 | (unique, 0x100001de, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100001de, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 263 | 0x5913b4 | (register, 0x40a8, 2) = copy((const, 0x0, 2)) | (register, 0x40a8, 2) | (const, 0x0, 2) | inferred |
| 264 | 0x5913b8 | *((unique, 0x23700, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8) | exact |
| 265 | 0x5913b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13c, 4) | inferred |
| 266 | 0x5913bc | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 267 | 0x5913bc | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 268 | 0x5913bc | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 269 | 0x5913bc | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 270 | 0x5913bc | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (st... | inferred |
| 271 | 0x5913bc | (stack, 0xffffffffffffff98, 2) = phi((stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (st... | inferred |
| 272 | 0x5913bc | (register, 0x40a8, 2) = phi((register, 0x40a8, 2), (register, 0x40a8, 2), (register, 0x40a8, 2)) | (register, 0x40a8, 2) | (register, 0x40a8, 2), (register, 0x40a8, 2), (register, 0x40a8, 2) | inferred |
| 273 | 0x5913bc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 274 | 0x5913c0 | (ram, 0x326db0, 8)((register, 0x8, 8)) |  | (ram, 0x326db0, 8), (register, 0x8, 8) | inferred |
| 275 | 0x5913c0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x13f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x13f, 4) | inferred |
| 276 | 0x5913c0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x13f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x13f, 4) | inferred |
| 277 | 0x5913c0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x13f, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x13f, 4) | inferred |
| 278 | 0x5913c0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x13f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x13f, 4) | inferred |
| 279 | 0x5913c0 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x13f, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x13f, 4) | inferred |
| 280 | 0x5913c0 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x13f, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x13f, 4) | inferred |
| 281 | 0x5913c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13f, 4) | inferred |
| 282 | 0x5913e4 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 283 | 0x5913e4 | (register, 0x4000, 2) = copy((register, 0x40a8, 2)) | (register, 0x4000, 2) | (register, 0x40a8, 2) | inferred |
| 284 | 0x5913e4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 285 | 0x5913e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 286 | 0x5913e8 | (unique, 0x100003b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 287 | 0x5913e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b6, 8), (const, 0x8, 8) | inferred |
| 288 | 0x5913f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 289 | 0x5913f8 | (unique, 0x100003c6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 290 | 0x5913f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c6, 8), (const, 0x18, 8) | inferred |
| 291 | 0x5913fc | (unique, 0x100003d6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 292 | 0x5913fc | (unique, 0x23700, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003d6, 8), (const, 0x8, 8) | inferred |
| 293 | 0x591408 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 294 | 0x59140c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 295 | 0x591410 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 296 | 0x591410 | (unique, 0x3b500, 8) = phi((unique, 0x1000052c, 8), (unique, 0x10000534, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000052c, 8), (unique, 0x10000534, 8) | inferred |
| 297 | 0x591410 | (unique, 0x1000052c, 8) = copy((unique, 0x1000059c, 8)) | (unique, 0x1000052c, 8) | (unique, 0x1000059c, 8) | inferred |
| 298 | 0x591410 | (unique, 0x10000534, 8) = copy((unique, 0x100005a4, 8)) | (unique, 0x10000534, 8) | (unique, 0x100005a4, 8) | inferred |
| 299 | 0x591410 | (unique, 0x1000059c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000059c, 8) | (unique, 0x23700, 8) | inferred |
| 300 | 0x591410 | (unique, 0x100005a4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005a4, 8) | (unique, 0x23700, 8) | inferred |
| 301 | 0x591418 | (unique, 0x100001af, 12) = *((const, 0x1b1, 4)) | (unique, 0x100001af, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 302 | 0x591438 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (const, 0x28, 2), (const, 0x0, 2), (unique, 0x100005ac, 8), (unique, 0x100005b4, 12), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x28, 2), (const, 0... | inferred |
| 303 | 0x591438 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x23e, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x23e, 4) | inferred |
| 304 | 0x591438 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x23e, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x23e, 4) | inferred |
| 305 | 0x591438 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23e, 4) | inferred |
| 306 | 0x591438 | (unique, 0x100005ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005ac, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 307 | 0x591438 | (unique, 0x100005b4, 12) = cast((unique, 0x100001af, 12)) | (unique, 0x100005b4, 12) | (unique, 0x100001af, 12) | inferred |
| 308 | 0x59144c | (stack, 0xffffffffffffff92, 2) = copy((const, 0x24, 2)) | (stack, 0xffffffffffffff92, 2) | (const, 0x24, 2) | inferred |
| 309 | 0x591450 | (stack, 0xffffffffffffff54, 4) = copy((const, 0x40000000, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0x40000000, 4) | inferred |
| 310 | 0x591454 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 311 | 0x591454 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24d, 4) | inferred |
| 312 | 0x591454 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c0, 8) | inferred |
| 313 | 0x59145c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 314 | 0x59145c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 315 | 0x591464 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x3e8, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x3e8, 4) | exact |
| 316 | 0x591470 | (unique, 0x2000, 1) = int_less((ram, 0xcdc558, 4), (unique, 0x22f00, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc558, 4), (unique, 0x22f00, 4) | inferred |
| 317 | 0x591470 | if ((unique, 0x2000, 1)) goto (ram, 0x5913a4, 1) |  | (ram, 0x5913a4, 1), (unique, 0x2000, 1) | inferred |
| 318 | 0x591474 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 319 | 0x59147c | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 320 | 0x59147c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c2, 8) | inferred |
| 321 | 0x591488 | (unique, 0x2b9700, 8) = int_zext((unique, 0x79a00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x79a00, 4) | inferred |
| 322 | 0x591488 | (register, 0x5060, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5060, 4) | (unique, 0x2b9700, 8) | inferred |
| 323 | 0x591494 | (unique, 0x100005c0, 4) = (const, 0xa9, 4)((register, 0x5060, 4), (const, 0x447a0000, 4)) | (unique, 0x100005c0, 4) | (const, 0xa9, 4), (register, 0x5060, 4), (const, 0x447a0000, 4) | inferred |
| 324 | 0x591494 | (register, 0x5060, 4) = cast((unique, 0x100005c0, 4)) | (register, 0x5060, 4) | (unique, 0x100005c0, 4) | inferred |
| 325 | 0x591498 | (register, 0x5040, 4) = float_div((register, 0x5060, 4), (const, 0x447a0000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x447a0000, 4) | inferred |
| 326 | 0x59149c | (unique, 0x1000010f, 4) = int2float((unique, 0x1000007b, 4)) | (unique, 0x1000010f, 4) | (unique, 0x1000007b, 4) | inferred |
| 327 | 0x59149c | (unique, 0x1000007b, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x1000007b, 4) | (register, 0x5000, 2) | inferred |
| 328 | 0x5914a0 | (unique, 0x190f00, 4) = float_mult((unique, 0x1000010f, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (unique, 0x1000010f, 4), (register, 0x5040, 4) | inferred |
| 329 | 0x5914a0 | (unique, 0x10000113, 4) = float_sub((unique, 0x1000010f, 4), (unique, 0x190f00, 4)) | (unique, 0x10000113, 4) | (unique, 0x1000010f, 4), (unique, 0x190f00, 4) | inferred |
| 330 | 0x5914a4 | (register, 0x100, 1) = float_lessequal((const, 0x42a00000, 4), (unique, 0x10000113, 4)) | (register, 0x100, 1) | (const, 0x42a00000, 4), (unique, 0x10000113, 4) | inferred |
| 331 | 0x5914a8 | if ((register, 0x100, 1)) goto (ram, 0x5914bc, 1) |  | (ram, 0x5914bc, 1), (register, 0x100, 1) | inferred |
| 332 | 0x5914ac | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (unique, 0x10000113, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (unique, 0x10000113, 4) | inferred |
| 333 | 0x5914b0 | if ((register, 0x100, 1)) goto (ram, 0x5914bc, 1) |  | (ram, 0x5914bc, 1), (register, 0x100, 1) | inferred |
| 334 | 0x5914b4 | (stack, 0xffffffffffffff98, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffff98, 2) | (const, 0x0, 2) | inferred |
| 335 | 0x5914b8 | branch((ram, 0x5913a4, 1)) |  | (ram, 0x5913a4, 1) | inferred |
| 336 | 0x5914bc | (register, 0x100, 1) = float_lessequal((const, 0x42a00000, 4), (unique, 0x10000113, 4)) | (register, 0x100, 1) | (const, 0x42a00000, 4), (unique, 0x10000113, 4) | inferred |
| 337 | 0x5914c0 | if ((register, 0x100, 1)) goto (ram, 0x5914dc, 1) |  | (ram, 0x5914dc, 1), (register, 0x100, 1) | inferred |
| 338 | 0x5914c8 | (register, 0x4040, 4) = trunc((unique, 0x10000113, 4)) | (register, 0x4040, 4) | (unique, 0x10000113, 4) | inferred |
| 339 | 0x5914d0 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 340 | 0x5914d4 | if ((unique, 0x100001bf, 1)) goto (ram, 0x5913a4, 1) |  | (ram, 0x5913a4, 1), (unique, 0x100001bf, 1) | inferred |
| 341 | 0x5914d4 | (unique, 0x100001bf, 1) = float_lessequal((unique, 0x10000113, 4), (const, 0x41200000, 4)) | (unique, 0x100001bf, 1) | (unique, 0x10000113, 4), (const, 0x41200000, 4) | inferred |
| 342 | 0x5914e0 | (stack, 0xffffffffffffff98, 2) = copy((const, 0x50, 2)) | (stack, 0xffffffffffffff98, 2) | (const, 0x50, 2) | inferred |
| 343 | 0x5914e4 | (stack, 0xffffffffffffff98, 2) = phi((stack, 0xffffffffffffff98, 2), (unique, 0x74a00, 2)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (unique, 0x74a00, 2) | inferred |
| 344 | 0x5914e8 | *((unique, 0xbe00, 8)) = (const, 0xb, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xb, 2) | exact |
| 345 | 0x5914e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e7, 4) | inferred |
| 346 | 0x5914e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c0, 8) | inferred |
| 347 | 0x5914ec | branch((ram, 0x5913a4, 1)) |  | (ram, 0x5913a4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -110 | local_6e | undefined2 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined2 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x59115c\n0x59119c"]
    BB1["Block 1\n0x5911a0\n0x5911ac"]
    BB2["Block 2\n0x5911c4\n0x5911cc"]
    BB3["Block 3\n0x5911d0\n0x5911d8"]
    BB4["Block 4\n0x5911b0\n0x5911c0"]
    BB5["Block 5\n0x5911dc\n0x5911e4"]
    BB6["Block 6\n0x591294\n0x591298"]
    BB7["Block 7\n0x5911e8\n0x5911fc"]
    BB8["Block 8\n0x591200\n0x591204"]
    BB9["Block 9\n0x591208\n0x591210"]
    BB10["Block 10\n0x591214\n0x591234"]
    BB11["Block 11\n0x591238\n0x59125c"]
    BB12["Block 12\n0x59129c\n0x59129c"]
    BB13["Block 13\n0x591260\n0x59128c"]
    BB14["Block 14\n0x59128c\n0x59128c"]
    BB15["Block 15\n0x5912a0\n0x5912a0"]
    BB16["Block 16\n0x5912a4\n0x5912ac"]
    BB17["Block 17\n0x5912b0\n0x5912c4"]
    BB18["Block 18\n0x591318\n0x591334"]
    BB19["Block 19\n0x5913e8\n0x591410"]
    BB20["Block 20\n0x591410\n0x591410"]
    BB21["Block 21\n0x591410\n0x591470"]
    BB22["Block 22\n0x591474\n0x5914a8"]
    BB23["Block 23\n0x5914ac\n0x5914b0"]
    BB24["Block 24\n0x5914b4\n0x5914b8"]
    BB25["Block 25\n0x5914bc\n0x5914c0"]
    BB26["Block 26\n0x5914dc\n0x5914e0"]
    BB27["Block 27\n0x5914c4\n0x5914d4"]
    BB28["Block 28\n0x5914e4\n0x5914ec"]
    BB29["Block 29\n0x591304\n0x591314"]
    BB30["Block 30\n0x591338\n0x591344"]
    BB31["Block 31\n0x591348\n0x591350"]
    BB32["Block 32\n0x591354\n0x59135c"]
    BB33["Block 33\n0x59135c\n0x59135c"]
    BB34["Block 34\n0x59135c\n0x59136c"]
    BB35["Block 35\n0x5912c8\n0x5912f0"]
    BB36["Block 36\n0x5912f0\n0x5912f0"]
    BB37["Block 37\n0x5912f0\n0x591300"]
    BB38["Block 38\n0x591370\n0x5913a0"]
    BB39["Block 39\n0x5913a4\n0x5913b8"]
    BB40["Block 40\n0x5913bc\n0x5913e4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB40
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB40
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB39
    BB16 -->|"branch true"| BB17
    BB17 -->|"switch case"| BB35
    BB17 -->|"switch case"| BB30
    BB17 -->|"switch case"| BB29
    BB17 -->|"switch case"| BB19
    BB17 -->|"switch case"| BB18
    BB18 -->|"fallthrough"| BB32
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB39
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB39
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB39
    BB28 -->|"fallthrough"| BB39
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB38
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59115c | 0x59119c | 0 | 2 |
| 1 | 0x5911a0 | 0x5911ac | 1 | 2 |
| 2 | 0x5911c4 | 0x5911cc | 1 | 2 |
| 3 | 0x5911d0 | 0x5911d8 | 1 | 1 |
| 4 | 0x5911b0 | 0x5911c0 | 1 | 1 |
| 5 | 0x5911dc | 0x5911e4 | 2 | 2 |
| 6 | 0x591294 | 0x591298 | 1 | 1 |
| 7 | 0x5911e8 | 0x5911fc | 2 | 2 |
| 8 | 0x591200 | 0x591204 | 1 | 2 |
| 9 | 0x591208 | 0x591210 | 1 | 2 |
| 10 | 0x591214 | 0x591234 | 1 | 2 |
| 11 | 0x591238 | 0x59125c | 1 | 2 |
| 12 | 0x59129c | 0x59129c | 1 | 1 |
| 13 | 0x591260 | 0x59128c | 1 | 2 |
| 14 | 0x59128c | 0x59128c | 1 | 1 |
| 15 | 0x5912a0 | 0x5912a0 | 3 | 1 |
| 16 | 0x5912a4 | 0x5912ac | 5 | 2 |
| 17 | 0x5912b0 | 0x5912c4 | 1 | 5 |
| 18 | 0x591318 | 0x591334 | 1 | 1 |
| 19 | 0x5913e8 | 0x591410 | 1 | 2 |
| 20 | 0x591410 | 0x591410 | 1 | 1 |
| 21 | 0x591410 | 0x591470 | 2 | 2 |
| 22 | 0x591474 | 0x5914a8 | 1 | 2 |
| 23 | 0x5914ac | 0x5914b0 | 1 | 2 |
| 24 | 0x5914b4 | 0x5914b8 | 1 | 1 |
| 25 | 0x5914bc | 0x5914c0 | 2 | 2 |
| 26 | 0x5914dc | 0x5914e0 | 1 | 1 |
| 27 | 0x5914c4 | 0x5914d4 | 1 | 2 |
| 28 | 0x5914e4 | 0x5914ec | 2 | 1 |
| 29 | 0x591304 | 0x591314 | 1 | 1 |
| 30 | 0x591338 | 0x591344 | 1 | 1 |
| 31 | 0x591348 | 0x591350 | 2 | 1 |
| 32 | 0x591354 | 0x59135c | 2 | 2 |
| 33 | 0x59135c | 0x59135c | 1 | 1 |
| 34 | 0x59135c | 0x59136c | 2 | 1 |
| 35 | 0x5912c8 | 0x5912f0 | 1 | 2 |
| 36 | 0x5912f0 | 0x5912f0 | 1 | 1 |
| 37 | 0x5912f0 | 0x591300 | 2 | 1 |
| 38 | 0x591370 | 0x5913a0 | 2 | 1 |
| 39 | 0x5913a4 | 0x5913b8 | 6 | 1 |
| 40 | 0x5913bc | 0x5913e4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x59115c\n0x59119f"]
    BB1["Block 1\n0x5911a0\n0x5911af"]
    BB2["Block 2\n0x5911b0\n0x5911c3"]
    BB3["Block 3\n0x5911c4\n0x5911cf"]
    BB4["Block 4\n0x5911d0\n0x5911db"]
    BB5["Block 5\n0x5911dc\n0x5911e7"]
    BB6["Block 6\n0x5911e8\n0x5911ff"]
    BB7["Block 7\n0x591200\n0x591207"]
    BB8["Block 8\n0x591208\n0x591213"]
    BB9["Block 9\n0x591214\n0x591237"]
    BB10["Block 10\n0x591238\n0x59125f"]
    BB11["Block 11\n0x591260\n0x591293"]
    BB12["Block 12\n0x591294\n0x59129b"]
    BB13["Block 13\n0x59129c\n0x59129f"]
    BB14["Block 14\n0x5912a0\n0x5912a3"]
    BB15["Block 15\n0x5912a4\n0x5912af"]
    BB16["Block 16\n0x5912b0\n0x5912c3"]
    BB17["Block 17\n0x5912c4\n0x5912c7"]
    BB18["Block 18\n0x5912c8\n0x591303"]
    BB19["Block 19\n0x591304\n0x591317"]
    BB20["Block 20\n0x591318\n0x591337"]
    BB21["Block 21\n0x591338\n0x591347"]
    BB22["Block 22\n0x591348\n0x591353"]
    BB23["Block 23\n0x591354\n0x59136f"]
    BB24["Block 24\n0x591370\n0x5913a3"]
    BB25["Block 25\n0x5913a4\n0x5913bb"]
    BB26["Block 26\n0x5913bc\n0x5913e7"]
    BB27["Block 27\n0x5913e8\n0x591473"]
    BB28["Block 28\n0x591474\n0x5914ab"]
    BB29["Block 29\n0x5914ac\n0x5914b3"]
    BB30["Block 30\n0x5914b4\n0x5914bb"]
    BB31["Block 31\n0x5914bc\n0x5914c3"]
    BB32["Block 32\n0x5914c4\n0x5914d7"]
    BB33["Block 33\n0x5914d8\n0x5914db"]
    BB34["Block 34\n0x5914dc\n0x5914e3"]
    BB35["Block 35\n0x5914e4\n0x5914ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB26
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"UNCONDITIONAL JUMP"| BB26
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB25
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"COMPUTED JUMP"| BB18
    BB17 -->|"COMPUTED JUMP"| BB21
    BB17 -->|"COMPUTED JUMP"| BB19
    BB17 -->|"COMPUTED JUMP"| BB27
    BB17 -->|"COMPUTED JUMP"| BB20
    BB18 -->|"UNCONDITIONAL JUMP"| BB24
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB27 -->|"CONDITIONAL JUMP"| BB25
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB25
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB25
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB35
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59115c | 0x59119f | 17 |
| 1 | 0x5911a0 | 0x5911af | 4 |
| 2 | 0x5911b0 | 0x5911c3 | 5 |
| 3 | 0x5911c4 | 0x5911cf | 3 |
| 4 | 0x5911d0 | 0x5911db | 3 |
| 5 | 0x5911dc | 0x5911e7 | 3 |
| 6 | 0x5911e8 | 0x5911ff | 6 |
| 7 | 0x591200 | 0x591207 | 2 |
| 8 | 0x591208 | 0x591213 | 3 |
| 9 | 0x591214 | 0x591237 | 9 |
| 10 | 0x591238 | 0x59125f | 10 |
| 11 | 0x591260 | 0x591293 | 13 |
| 12 | 0x591294 | 0x59129b | 2 |
| 13 | 0x59129c | 0x59129f | 1 |
| 14 | 0x5912a0 | 0x5912a3 | 1 |
| 15 | 0x5912a4 | 0x5912af | 3 |
| 16 | 0x5912b0 | 0x5912c3 | 5 |
| 17 | 0x5912c4 | 0x5912c7 | 1 |
| 18 | 0x5912c8 | 0x591303 | 15 |
| 19 | 0x591304 | 0x591317 | 5 |
| 20 | 0x591318 | 0x591337 | 8 |
| 21 | 0x591338 | 0x591347 | 4 |
| 22 | 0x591348 | 0x591353 | 3 |
| 23 | 0x591354 | 0x59136f | 7 |
| 24 | 0x591370 | 0x5913a3 | 13 |
| 25 | 0x5913a4 | 0x5913bb | 6 |
| 26 | 0x5913bc | 0x5913e7 | 11 |
| 27 | 0x5913e8 | 0x591473 | 35 |
| 28 | 0x591474 | 0x5914ab | 14 |
| 29 | 0x5914ac | 0x5914b3 | 2 |
| 30 | 0x5914b4 | 0x5914bb | 2 |
| 31 | 0x5914bc | 0x5914c3 | 2 |
| 32 | 0x5914c4 | 0x5914d7 | 5 |
| 33 | 0x5914d8 | 0x5914db | 1 |
| 34 | 0x5914dc | 0x5914e3 | 2 |
| 35 | 0x5914e4 | 0x5914ef | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 1 | 5 |
| 5 | 6 |
| 1 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 11 | 15 |
| 7 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 25 | 26 |
| 25 | 27 |
| 25 | 28 |
| 17 | 29 |
| 17 | 30 |
| 17 | 31 |
| 17 | 32 |
| 17 | 35 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 17 | — | 5 | 0..4 | 35, 30, 29, 19, 18 | out_edges=5 |
| indirect_branch | 17 | 0x5912c4 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SoundType | typedef Int16 sword |
| parameter | VehicleRelativeVolume | float |
| parameter | Frequency | float |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000510, 8) |
| global_write | addr: (unique, 0x10000518, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xbe00, 8) |

## Call Graph

```mermaid
flowchart LR
    RequestNewPlayerCarEngineSound["RequestNewPlayerCarEngineSound"]
    ProcessPlayerVehicleEngine_caller["ProcessPlayerVehicleEngine"]
    ProcessPlayerVehicleEngine_caller --> RequestNewPlayerCarEngineSound
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    RequestNewPlayerCarEngineSound -->|"call"| IsSoundBankLoaded_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    RequestNewPlayerCarEngineSound -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    RequestNewPlayerCarEngineSound -->|"call"| StopSound_callee
    None_callee[""]
    RequestNewPlayerCarEngineSound -->|"call"| None_callee
    Initialise_callee["Initialise"]
    RequestNewPlayerCarEngineSound -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    RequestNewPlayerCarEngineSound -->|"call"| RequestNewSound_callee
    _CAESound_callee["~CAESound"]
    RequestNewPlayerCarEngineSound -->|"call"| _CAESound_callee
    Initialise_callee["Initialise"]
    RequestNewPlayerCarEngineSound -->|"call"| Initialise_callee
    None_callee[""]
    RequestNewPlayerCarEngineSound -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPlayerVehicleEngine` | `CAEVehicleAudioEntity` | `0x58ccf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5911dc` | No | Yes | IsSoundBankLoaded |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x591220` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x591228` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x59127c` | No | No |  |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x591388` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x5913b0` | No | Yes | RequestNewSound |
| `~CAESound` | `CAESound` | `0x326db0` | `0x5913c0` | No | Yes | ~CAESound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x591438` | No | Yes | Initialise |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x591494` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877210` | — | — | INDIRECTION | No | Yes |
| `0x8ca538` | — | — | DATA | No | Yes |
| `0x58db98` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58de84` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e3d4` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e458` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ddf0` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e5dc` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e6f0` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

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
