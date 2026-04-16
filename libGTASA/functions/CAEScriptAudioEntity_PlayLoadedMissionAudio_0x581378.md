# Function: `PlayLoadedMissionAudio`

> **Qualified Name:** `CAEScriptAudioEntity::PlayLoadedMissionAudio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x581378` |
| **Signature** | `void PlayLoadedMissionAudio(CAEScriptAudioEntity * this, UInt8 Slot)` |
| **Return Type** | `void` |
| **Namespace** | `CAEScriptAudioEntity` |
| **Class** | `CAEScriptAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 151 |
| **Body Range** | `0x581378` .. `0x5815d3` |

## Function Metadata

**Comment:**

AEScriptAudioEntity.cpp:341
DWARF DIE: 8ec952
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayLoadedMissionAudio(CAEScriptAudioEntity * this, UInt8 Slot)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x581378
 * Qualified namespace: CAEScriptAudioEntity
 * Class / struct (namespace): CAEScriptAudioEntity
 * Signature: void PlayLoadedMissionAudio(CAEScriptAudioEntity * this, UInt8 Slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSoundLoadingStatus @ 0x32f740 | CAEAudioHardware
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: int * | int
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
 * TYPE: bool | bool
 * TYPE: CAEScriptAudioEntity * | CAEScriptAudioEntity
 * TYPE: CAESound * | CAESound
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPhysical * | CPhysical
 * TYPE: typedef Bool16 word | typedef Bool16 word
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEScriptAudioEntity.cpp:341
   DWARF DIE: 8ec952
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayLoadedMissionAudio(CAEScriptAudioEntity * this, UInt8 Slot) */

void __thiscall CAEScriptAudioEntity::PlayLoadedMissionAudio(CAEScriptAudioEntity *this,UInt8 Slot)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  UInt8 UVar5;
  CAESound *pCVar6;
  CPhysical *pCVar7;
  CMatrix *pCVar8;
  Bool16 tf;
  Bool16 tf_00;
  int *piVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float Volume;
  CVector Position;
  CAESound CStack_c0;
  
                    /* Unresolved local var: Bool8 bDialogue@[???]
                       Unresolved local var: Bool8 bFrontend@[???]
                       Unresolved local var: float fEventVolume@[???]
                       Unresolved local var: CAESound newSound@[???]
                       Unresolved local var: CVector vPosition@[???] */
  CStack_c0.m_pPhysicalEntity = (CEntity *)0x0;
  if ((3 < Slot) || (iVar2 = this->m_MissionSlotSettings[Slot].BankID, iVar2 < 0))
  goto LAB_005815b4;
  piVar9 = &this->m_MissionSlotSettings[Slot].SoundID;
  iVar3 = *piVar9;
  if (iVar3 < 0) goto LAB_005815b4;
                    /* Begin: inline UInt8 GetMissionAudioLoadingStatus(CAEScriptAudioEntity * this,
                       UInt8 Slot)
                       Unresolved local var: UInt8 LoadingStatus@[???] */
  UVar5 = CAEAudioHardware::GetSoundLoadingStatus
                    (&AEAudioHardware,(UInt16)iVar2,(UInt16)iVar3,Slot + 0x1a);
  if (UVar5 != '\x01') goto LAB_005815b4;
  iVar2 = this->m_MissionSlotSettings[Slot].AudioEvent;
  if (iVar2 == 0xffff) {
    Volume = -100.0;
LAB_00581444:
    tf = 0;
  }
  else {
    fVar10 = (float)(int)CAEAudioEntity::m_pAudioEventVolumes[iVar2];
    Volume = fVar10;
    if (1 < Slot) goto LAB_00581444;
    Volume = 6.0;
    if (CAEAudioEntity::m_pAudioEventVolumes[iVar2] != -0x80) {
      Volume = fVar10;
    }
    tf = 1;
  }
  pCVar7 = this->m_MissionSlotSettings[Slot].pAttachedPhysical;
  if (pCVar7 == (CPhysical *)0x0) {
                    /* Begin: inline bool operator==(CVector * v1, CVector * v2) */
    fVar10 = this->m_MissionSlotSettings[Slot].vAudioPosition.super_RwV3d.x;
    if (((fVar10 == -1000.0) &&
        (this->m_MissionSlotSettings[Slot].vAudioPosition.super_RwV3d.y == -1000.0)) &&
       (this->m_MissionSlotSettings[Slot].vAudioPosition.super_RwV3d.z == -1000.0)) {
      tf_00 = 1;
      fVar11 = 1.0;
      fVar10 = 0.0;
      fVar12 = 0.0;
    }
    else {
      fVar11 = this->m_MissionSlotSettings[Slot].vAudioPosition.super_RwV3d.y;
                    /* Begin: inline bool operator==(CVector * v1, CVector * v2) */
      fVar12 = 0.0;
      bVar4 = false;
      if ((fVar11 == 0.0) && (bVar4 = false, !NAN(fVar10))) {
        bVar4 = fVar10 == 0.0;
      }
      if ((!bVar4) || (this->m_MissionSlotSettings[Slot].vAudioPosition.super_RwV3d.z != 0.0)) {
        fVar12 = this->m_MissionSlotSettings[Slot].vAudioPosition.super_RwV3d.z;
        goto LAB_0058151c;
      }
      tf_00 = 1;
      fVar11 = 1.0;
      fVar10 = 0.0;
    }
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar7->super_CEntity).super_CPlaceable.m_pMat;
    pCVar1 = &(pCVar7->super_CEntity).super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar8->tx;
    }
    fVar10 = (pCVar1->m_translate).super_RwV3d.x;
    fVar11 = (pCVar1->m_translate).super_RwV3d.y;
    fVar12 = (pCVar1->m_translate).super_RwV3d.z;
LAB_0058151c:
    tf_00 = 0;
  }
  Position.super_RwV3d.y = fVar11;
  Position.super_RwV3d.x = fVar10;
  Position.super_RwV3d.z = fVar12;
  CAESound::Initialise
            (&CStack_c0,Slot + 0x1a,(Int16)*piVar9,&this->super_CAEAudioEntity,Position,Volume,2.0,
             1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
  CStack_c0.m_Environment = 0xe;
  CAESound::SetIndividualEnvironment(&CStack_c0,1,tf_00);
  CAESound::SetIndividualEnvironment(&CStack_c0,0x100,tf);
  CAESound::SetIndividualEnvironment(&CStack_c0,0x200,tf);
  CAESound::SetIndividualEnvironment(&CStack_c0,0x800,tf);
  pCVar6 = CAESoundManager::RequestNewSound(&AESoundManager,&CStack_c0);
  this->m_MissionSlotSettings[Slot].pSound = pCVar6;
LAB_005815b4:
  CAESound::~CAESound(&CStack_c0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x581378` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x581378` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x581378` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x581378` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x581378` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x581378` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x581378` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x581378` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x581378` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x581378` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x581378` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x581378` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x581378` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x581378` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x581378` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x581378` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x581378` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x581378` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x5813a0` | **COPY** | `(stack, 0xffffffffffffff50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x5813a4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 1), (register, 0x4008, 1)` | Unsigned integer less-than (<) |
| 20 | `0x5813a4` | **CBRANCH** | `` | `(ram, 0x5815b4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5813b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x5813b0` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5813b0` | **PTRADD** | `(unique, 0x10000268, 8)` | `(unique, 0x10000108, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x5813b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000268, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5813b4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 26 | `0x5813b4` | **CBRANCH** | `` | `(ram, 0x5815b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5813c0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 28 | `0x5813c0` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5813c0` | **PTRADD** | `(unique, 0x10000278, 8)` | `(unique, 0x10000128, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5813c0` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x10000278, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5813c4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 32 | `0x5813c4` | **CBRANCH** | `` | `(ram, 0x5815b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5813d0` | **INT_ADD** | `(register, 0x4018, 2)` | `(unique, 0x1000009b, 2), (const, 0x1a, 2)` | Integer addition |
| 34 | `0x5813d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f740, 8), (unique, 0x100000b0, 8), (register, 0x4008, 2), (...` | Direct function call |
| 35 | `0x5813d8` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x5813d8` | **SUBPIECE** | `(register, 0x4010, 2)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x5813d8` | **INT_ZEXT** | `(unique, 0x1000009b, 2)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x5813d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5813d8` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 2)` | `(stack, 0xffffffffffffffa2, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5813d8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5813d8` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5813e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 43 | `0x5813e4` | **CBRANCH** | `` | `(ram, 0x5815b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5813f0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x5813f0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x5813f0` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5813f0` | **PTRADD** | `(unique, 0x10000288, 8)` | `(unique, 0x10000148, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x5813f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000288, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5813f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffff, 4)` | Integer equality comparison (==) |
| 50 | `0x5813fc` | **CBRANCH** | `` | `(ram, 0x58140c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x581404` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 52 | `0x581408` | **BRANCH** | `` | `(ram, 0x581444, 1)` | Unconditional jump to target address |
| 53 | `0x581408` | **COPY** | `(unique, 0x100004a2, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 54 | `0x581418` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd55b70, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x581418` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 56 | `0x581424` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x4a300, 1)` | Sign-extend integer to a larger bit-width |
| 57 | `0x581428` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x7c200, 4)` | P-code operation |
| 58 | `0x58142c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 1), (register, 0x4008, 1)` | Unsigned integer less-than (<) |
| 59 | `0x58142c` | **CBRANCH** | `` | `(ram, 0x581444, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x58142c` | **COPY** | `(unique, 0x100004a6, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 61 | `0x581430` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Integer inequality comparison (!=) |
| 62 | `0x581438` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x40c00000, 4)` | Direct copy/assignment of a value |
| 63 | `0x581438` | **CBRANCH** | `` | `(ram, 0x58143c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x581438` | **COPY** | `(unique, 0x1000049a, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 65 | `0x581438` | **COPY** | `(unique, 0x1000049e, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 66 | `0x58143c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x1000049a, 4), (unique, 0x1000049e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x58143c` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 68 | `0x581440` | **BRANCH** | `` | `(ram, 0x581448, 1)` | Unconditional jump to target address |
| 69 | `0x581444` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100004a2, 4), (unique, 0x100004a6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x581444` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 71 | `0x581448` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x581448` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (register, 0x40a8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x581450` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x581450` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x581450` | **PTRADD** | `(unique, 0x10000298, 8)` | `(unique, 0x10000168, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x581450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000298, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x581454` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 78 | `0x581454` | **CBRANCH** | `` | `(ram, 0x581478, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x581458` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x581458` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x581458` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x1000033a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x581458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x58145c` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x58145c` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x1000034a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x58145c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x581460` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x581464` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 88 | `0x581468` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x581468` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000048a, 8), (unique, 0x10000492, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x581468` | **COPY** | `(unique, 0x1000048a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 91 | `0x581468` | **COPY** | `(unique, 0x10000492, 8)` | `(unique, 0x100004aa, 8)` | Direct copy/assignment of a value |
| 92 | `0x581468` | **CAST** | `(unique, 0x100004aa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 93 | `0x58146c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046a, 8)` | Load value from memory address |
| 94 | `0x58146c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 95 | `0x58146c` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x58146c` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x58146c` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x10000362, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x58146c` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x1000036a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x58146c` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x10000402, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x58146c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000040a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x581470` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x581470` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x581470` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x1000037a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x581470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000041a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x581474` | **BRANCH** | `` | `(ram, 0x58151c, 1)` | Unconditional jump to target address |
| 106 | `0x581484` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000482, 8)` | Load value from memory address |
| 107 | `0x581484` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x581484` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000198, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x581484` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x581484` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x1000038a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x581484` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x1000042a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x58148c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0xc47a0000, 4)` | Floating-point equality comparison |
| 113 | `0x581490` | **CBRANCH** | `` | `(ram, 0x5814d0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 114 | `0x58149c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x58149c` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x58149c` | **PTRADD** | `(unique, 0x100002b0, 8)` | `(unique, 0x100001b8, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x58149c` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x58149c` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x58149c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000392, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5814a0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0xc47a0000, 4)` | Floating-point equality comparison |
| 121 | `0x5814a4` | **CBRANCH** | `` | `(ram, 0x5814d0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 122 | `0x5814b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x5814b0` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5814b0` | **PTRADD** | `(unique, 0x100002c8, 8)` | `(unique, 0x100001d8, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x5814b0` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5814b0` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5814b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5814b4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0xc47a0000, 4)` | Floating-point equality comparison |
| 129 | `0x5814b8` | **CBRANCH** | `` | `(ram, 0x5814d0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 130 | `0x5814bc` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 131 | `0x5814c0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 132 | `0x5814c4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 133 | `0x5814c8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 134 | `0x5814cc` | **BRANCH** | `` | `(ram, 0x581520, 1)` | Unconditional jump to target address |
| 135 | `0x5814d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x5814d8` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5814d8` | **PTRADD** | `(unique, 0x100002e0, 8)` | `(unique, 0x100001f8, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x5814d8` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5814d8` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x100002e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5814d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5814dc` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 142 | `0x5814e0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 143 | `0x5814e4` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 144 | `0x5814e4` | **CBRANCH** | `` | `(ram, 0x5814e8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 145 | `0x5814e4` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 146 | `0x5814e4` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 147 | `0x5814e4` | **CBRANCH** | `` | `(ram, 0x5814e8, 1), (unique, 0x100000ac, 1)` | Conditional branch based on boolean condition |
| 148 | `0x5814e4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 149 | `0x5814e4` | **BOOL_NEGATE** | `(unique, 0x100000ac, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 150 | `0x5814e8` | **CBRANCH** | `` | `(ram, 0x581510, 1), (unique, 0x10000338, 1)` | Conditional branch based on boolean condition |
| 151 | `0x5814e8` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x5814e8` | **BOOL_NEGATE** | `(unique, 0x10000338, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 153 | `0x5814f4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x5814f4` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5814f4` | **PTRADD** | `(unique, 0x100002f8, 8)` | `(unique, 0x10000218, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x5814f4` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5814f4` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5814f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5814f8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 160 | `0x5814fc` | **CBRANCH** | `` | `(ram, 0x581510, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 161 | `0x581500` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 162 | `0x581504` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 163 | `0x581508` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 164 | `0x58150c` | **BRANCH** | `` | `(ram, 0x581520, 1)` | Unconditional jump to target address |
| 165 | `0x581518` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x581518` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x581518` | **PTRADD** | `(unique, 0x10000310, 8)` | `(unique, 0x10000238, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x581518` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x10000310, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x581518` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x581518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x58151c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x58151c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x58151c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x58151c` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 175 | `0x581520` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 176 | `0x581520` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x581520` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x581520` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x581520` | **MULTIEQUAL** | `(register, 0x40b0, 2)` | `(register, 0x40b0, 2), (register, 0x40b0, 2), (register, 0x40b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x58154c` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4018, 2), (regis...` | Direct function call |
| 181 | `0x58154c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 182 | `0x58154c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 183 | `0x58154c` | **SUBPIECE** | `(register, 0x4010, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 184 | `0x58154c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x58154c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x58154c` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 187 | `0x58154c` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 188 | `0x58154c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 189 | `0x58154c` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 190 | `0x581560` | **COPY** | `(stack, 0xffffffffffffffa2, 2)` | `(const, 0xe, 2)` | Direct copy/assignment of a value |
| 191 | `0x581564` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x8, 8), (const, 0x1, 2), (register, 0...` | Direct function call |
| 192 | `0x581564` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x581564` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 2)` | `(stack, 0xffffffffffffffa2, 2), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x581564` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x581574` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x8, 8), (const, 0x100, 2), (register,...` | Direct function call |
| 196 | `0x581574` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x581574` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 2)` | `(stack, 0xffffffffffffffa2, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x581574` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x581584` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x8, 8), (const, 0x200, 2), (register,...` | Direct function call |
| 200 | `0x581584` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x581584` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 2)` | `(stack, 0xffffffffffffffa2, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x581584` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x581594` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x8, 8), (const, 0x800, 2), (register,...` | Direct function call |
| 204 | `0x581594` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x581594` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 2)` | `(stack, 0xffffffffffffffa2, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x581594` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5815a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x100000b8, 8), (register, 0x8, 8)` | Direct function call |
| 208 | `0x5815a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5815a4` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 2)` | `(stack, 0xffffffffffffffa2, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5815a4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5815a4` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5815b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 213 | `0x5815b0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5815b0` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x5815b0` | **PTRADD** | `(unique, 0x10000328, 8)` | `(unique, 0x10000258, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x5815b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000328, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5815b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x5815b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa2, 2)` | `(stack, 0xffffffffffffffa2, 2), (stack, 0xffffffffffffffa2, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x5815b4` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x5815b8` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x8, 8)` | Direct function call |
| 221 | `0x5815b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5815b8` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 2)` | `(stack, 0xffffffffffffffa2, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5815b8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5815d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 225 | `0x5815d0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Slot | (register, 0x4008, 1) | ? | — | 50 | 1808 | 1758 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1073 | 1811 | 738 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1073 | 1074 | 1 |
| fVar10 | (register, 0x5000, 4) | ? | — | 396 | 1073 | 677 |
| fVar10 | (register, 0x5000, 4) | ? | — | 495 | 1073 | 578 |
| fVar10 | (register, 0x5000, 4) | ? | — | 179 | 1074 | 895 |
| fVar10 | (register, 0x5000, 4) | ? | — | 314 | 1506 | 1192 |
| fVar10 | (register, 0x5060, 4) | ? | — | 538 | 1817 | 1279 |
| piVar9 | (register, 0x40c0, 8) | ? | — | 73 | 1731 | 1658 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1133 | 1810 | 677 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1133 | 1134 | 1 |
| fVar11 | (register, 0x5020, 4) | ? | — | 390 | 1133 | 743 |
| fVar11 | (register, 0x5020, 4) | ? | — | 489 | 1133 | 644 |
| fVar11 | (register, 0x5020, 4) | ? | — | 185 | 1134 | 949 |
| fVar11 | (register, 0x5020, 4) | ? | — | 414 | 1518 | 1104 |
| Position | (VARIABLE, 0x0, 12) | ? | — | 231 | 593 | 362 |
| Volume | (unique, 0x1000049a, 4) | ? | — | 1248 | 1814 | 566 |
| Volume | (unique, 0x1000049e, 4) | ? | — | 1248 | 1815 | 567 |
| Volume | (unique, 0x100004a2, 4) | ? | — | 1251 | 1816 | 565 |
| Volume | (unique, 0x100004a6, 4) | ? | — | 1251 | 1817 | 566 |
| Volume | (register, 0x5060, 4) | ? | — | 231 | 1249 | 1018 |
| Volume | (register, 0x5060, 4) | ? | — | 1249 | 1251 | 2 |
| Volume | (register, 0x5060, 4) | ? | — | 1248 | 1249 | 1 |
| fVar12 | (register, 0x5040, 4) | ? | — | 1188 | 1809 | 621 |
| fVar12 | (register, 0x5040, 4) | ? | — | 1188 | 1189 | 1 |
| fVar12 | (register, 0x5040, 4) | ? | — | 402 | 1188 | 786 |
| fVar12 | (register, 0x5040, 4) | ? | — | 420 | 1188 | 768 |
| fVar12 | (register, 0x5040, 4) | ? | — | 191 | 1189 | 998 |
| fVar12 | (register, 0x5040, 4) | ? | — | 507 | 1189 | 682 |
| bVar4 | (register, 0x101, 1) | ? | — | 794 | 1754 | 960 |
| bVar4 | (register, 0x101, 1) | ? | — | 442 | 794 | 352 |
| bVar4 | (register, 0x101, 1) | ? | — | 449 | 794 | 345 |
| bVar4 | (register, 0x101, 1) | ? | — | 457 | 794 | 337 |
| iVar3 | (unique, 0x49300, 4) | ? | — | 73 | 927 | 854 |
| this | (register, 0x4000, 8) | ? | — | 1684 | 1819 | 135 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 263 | 270 | 7 |
| UVar5 | (register, 0x4000, 1) | ? | — | 92 | 100 | 8 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 149 | 1760 | 1611 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 145 | 1758 | 1613 |
| tf_00 | (register, 0x40b0, 2) | ? | — | 242 | 1658 | 1416 |
| tf_00 | (register, 0x40b0, 2) | ? | — | 1655 | 1658 | 3 |
| tf_00 | (register, 0x40b0, 2) | ? | — | 1656 | 1658 | 2 |
| tf_00 | (register, 0x40b0, 2) | ? | — | 1657 | 1658 | 1 |
| tf | (register, 0x40a8, 2) | ? | — | 247 | 1661 | 1414 |
| tf | (register, 0x40a8, 2) | ? | — | 1659 | 1661 | 2 |
| tf | (register, 0x40a8, 2) | ? | — | 1660 | 1661 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 48 | 1549 | 1501 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1541 | 1549 | 8 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1542 | 1543 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1543 | 1544 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1544 | 1545 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1545 | 1546 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1546 | 1547 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1547 | 1549 | 2 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1548 | 1549 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1548 | 1548 | 0 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 60 | 910 | 850 |
| iVar2 | (unique, 0x4cd00, 4) | ? | — | 113 | 122 | 9 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 711 | 1764 | 1053 |
| pCVar1 | (unique, 0x1000048a, 8) | ? | — | 711 | 1812 | 1101 |
| pCVar1 | (unique, 0x10000492, 8) | ? | — | 711 | 1813 | 1102 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Slot | typedef UInt8 uchar | 1 |
| this | CAEScriptAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar10 | (register, 0x5000, 4) | 0x581520 | COPY@0x58154c |
| fVar10 | (register, 0x5000, 4) | 0x58151c | MULTIEQUAL@0x581520 |
| fVar11 | (register, 0x5020, 4) | 0x581520 | COPY@0x58154c |
| fVar11 | (register, 0x5020, 4) | 0x58151c | MULTIEQUAL@0x581520 |
| Volume | (register, 0x5060, 4) | 0x581448 | CALL@0x58154c |
| Volume | (register, 0x5060, 4) | 0x581444 | MULTIEQUAL@0x581448 |
| Volume | (register, 0x5060, 4) | 0x58143c | MULTIEQUAL@0x581448 |
| fVar12 | (register, 0x5040, 4) | 0x581520 | COPY@0x58154c |
| fVar12 | (register, 0x5040, 4) | 0x58151c | MULTIEQUAL@0x581520 |
| bVar4 | (register, 0x101, 1) | 0x5814e8 | BOOL_NEGATE@0x5814e8 |
| tf_00 | (register, 0x40b0, 2) | 0x581520 | CALL@0x581564 |
| tf | (register, 0x40a8, 2) | 0x581448 | CALL@0x581574, CALL@0x581584, CALL@0x581594 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | 0x5815b4 | INDIRECT@0x5815b8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x581468 | PTRSUB@0x58146c, PTRSUB@0x58146c, PTRSUB@0x581470 |

### SSA Def-Use Graph

Nodes: 61 | Edges: 163

## Decompiler AST

Nodes: 482 | Edges: 481

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x581378 | — |
| block_1 | BlockNode | B1 | 0x5813a8 | — |
| block_2 | BlockNode | B2 | 0x5813b8 | — |
| block_3 | BlockNode | B3 | 0x5813c8 | — |
| block_4 | BlockNode | B4 | 0x5813e8 | — |
| block_5 | BlockNode | B5 | 0x58140c | — |
| block_6 | BlockNode | B6 | 0x581430 | — |
| block_7 | BlockNode | B7 | 0x581438 | — |
| block_8 | BlockNode | B8 | 0x58143c | — |
| block_9 | BlockNode | B9 | 0x581400 | — |
| block_10 | BlockNode | B10 | 0x581444 | — |
| block_11 | BlockNode | B11 | 0x581448 | — |
| block_12 | BlockNode | B12 | 0x581478 | — |
| block_13 | BlockNode | B13 | 0x581494 | — |
| block_14 | BlockNode | B14 | 0x5814a8 | — |
| block_15 | BlockNode | B15 | 0x5814d0 | — |
| block_16 | BlockNode | B16 | 0x5814e4 | — |
| block_17 | BlockNode | B17 | 0x5814e4 | — |
| block_18 | BlockNode | B18 | 0x5814e8 | — |
| block_19 | BlockNode | B19 | 0x5814ec | — |
| block_20 | BlockNode | B20 | 0x581500 | — |
| block_21 | BlockNode | B21 | 0x581510 | — |
| block_22 | BlockNode | B22 | 0x5814bc | — |
| block_23 | BlockNode | B23 | 0x581458 | — |
| block_24 | BlockNode | B24 | 0x581468 | — |
| block_25 | BlockNode | B25 | 0x581468 | — |
| block_26 | BlockNode | B26 | 0x58151c | — |
| block_27 | BlockNode | B27 | 0x581520 | — |
| block_28 | BlockNode | B28 | 0x5815b4 | — |
| stmt_0 | StmtNode | assignment | 0x581378 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x581378 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x581378 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x581378 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x581378 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x581378 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x581378 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x581378 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x581378 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x581378 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x581378 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x581378 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x581378 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x581378 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x581378 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x581378 | 15 |
| expr_31 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x581378 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x581378 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5813a0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff50, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5813a4 | 19 |
| expr_39 | ExprNode | (unique, 0x1d00, 1) (const, 0x3, 1), (register, 0x4008, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x5813a4 | 20 |
| expr_41 | ExprNode | None (ram, 0x5815b4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_42 | StmtNode | load | 0x5813b0 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5813b0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5813b0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000108, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_48 | StmtNode | assignment | 0x5813b0 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000268, 8), (const, 0x24, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5813b4 | 25 |
| expr_51 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x5813b4 | 26 |
| expr_53 | ExprNode | None (ram, 0x5815b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_54 | StmtNode | load | 0x5813c0 | 27 |
| expr_55 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5813c0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5813c0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000128, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_60 | StmtNode | assignment | 0x5813c0 | 30 |
| expr_61 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000278, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5813c4 | 31 |
| expr_63 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x5813c4 | 32 |
| expr_65 | ExprNode | None (ram, 0x5815b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5813d0 | 33 |
| expr_67 | ExprNode | (register, 0x4018, 2) (unique, 0x1000009b, 2), (const, 0x1a, 2) | — | — |
| stmt_68 | StmtNode | call | 0x5813d8 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (ram, 0x32f740, 8), (unique, 0x100000b0, 8), (register,... | — | — |
| stmt_70 | StmtNode | assignment | 0x5813d8 | 35 |
| expr_71 | ExprNode | (register, 0x4008, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5813d8 | 36 |
| expr_73 | ExprNode | (register, 0x4010, 2) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5813d8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000009b, 2) (register, 0x4008, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5813d8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x5c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5813d8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa2, 2) (stack, 0xffffffffffffffa2, 2), (const, 0x5c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5813d8 | 40 |
| expr_81 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x5c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5813d8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5813e0 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x5813e4 | 43 |
| expr_87 | ExprNode | None (ram, 0x5815b4, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | load | 0x5813f0 | 44 |
| expr_89 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5813f0 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5813f0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5813f0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000148, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_96 | StmtNode | assignment | 0x5813f0 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000288, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5813f8 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xffff, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x5813fc | 50 |
| expr_101 | ExprNode | None (ram, 0x58140c, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x581404 | 51 |
| expr_103 | ExprNode | (register, 0x5060, 4) (const, 0xc2c80000, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x581408 | 52 |
| expr_105 | ExprNode | None (ram, 0x581444, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x581408 | 53 |
| expr_107 | ExprNode | (unique, 0x100004a2, 4) (register, 0x5060, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x581418 | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (ram, 0xd55b70, 8), (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | load | 0x581418 | 55 |
| expr_111 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x581424 | 56 |
| expr_113 | ExprNode | (unique, 0x7c200, 4) (unique, 0x4a300, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x581428 | 57 |
| expr_115 | ExprNode | (register, 0x5060, 4) (unique, 0x7c200, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x58142c | 58 |
| expr_117 | ExprNode | (unique, 0x1d00, 1) (const, 0x1, 1), (register, 0x4008, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x58142c | 59 |
| expr_119 | ExprNode | None (ram, 0x581444, 1), (unique, 0x1d00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x58142c | 60 |
| expr_121 | ExprNode | (unique, 0x100004a6, 4) (register, 0x5060, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x581430 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x581438 | 62 |
| expr_125 | ExprNode | (register, 0x5060, 4) (const, 0x40c00000, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x581438 | 63 |
| expr_127 | ExprNode | None (ram, 0x58143c, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x581438 | 64 |
| expr_129 | ExprNode | (unique, 0x1000049a, 4) (register, 0x5060, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x581438 | 65 |
| expr_131 | ExprNode | (unique, 0x1000049e, 4) (register, 0x5060, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x58143c | 66 |
| expr_133 | ExprNode | (register, 0x5060, 4) (unique, 0x1000049a, 4), (unique, 0x1000049e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x58143c | 67 |
| expr_135 | ExprNode | (register, 0x40a8, 2) (const, 0x1, 2) | — | — |
| stmt_136 | StmtNode | branch | 0x581440 | 68 |
| expr_137 | ExprNode | None (ram, 0x581448, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x581444 | 69 |
| expr_139 | ExprNode | (register, 0x5060, 4) (unique, 0x100004a2, 4), (unique, 0x100004a6, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x581444 | 70 |
| expr_141 | ExprNode | (register, 0x40a8, 2) (const, 0x0, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x581448 | 71 |
| expr_143 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x581448 | 72 |
| expr_145 | ExprNode | (register, 0x40a8, 2) (register, 0x40a8, 2), (register, 0x40a8, 2) | — | — |
| stmt_146 | StmtNode | load | 0x581450 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x581450 | 74 |
| expr_149 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x581450 | 75 |
| expr_151 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000168, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_152 | StmtNode | assignment | 0x581450 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000298, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x581454 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x581454 | 78 |
| expr_157 | ExprNode | None (ram, 0x581478, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | load | 0x581458 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x581458 | 80 |
| expr_161 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x581458 | 81 |
| expr_163 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x1000033a, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x581458 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003e2, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x58145c | 83 |
| expr_167 | ExprNode | (unique, 0x1000034a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x58145c | 84 |
| expr_169 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x1000034a, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x58145c | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003f2, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x581460 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x581464 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x581468 | 88 |
| expr_177 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x581468 | 89 |
| expr_179 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000048a, 8), (unique, 0x10000492, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x581468 | 90 |
| expr_181 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x581468 | 91 |
| expr_183 | ExprNode | (unique, 0x10000492, 8) (unique, 0x100004aa, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x581468 | 92 |
| expr_185 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | load | 0x58146c | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000046a, 8) | — | — |
| stmt_188 | StmtNode | load | 0x58146c | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x58146c | 95 |
| expr_191 | ExprNode | (unique, 0x10000362, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x58146c | 96 |
| expr_193 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x58146c | 97 |
| expr_195 | ExprNode | (unique, 0x10000402, 8) (unique, 0x10000362, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x58146c | 98 |
| expr_197 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x1000036a, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x58146c | 99 |
| expr_199 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x10000402, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x58146c | 100 |
| expr_201 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000040a, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | load | 0x581470 | 101 |
| expr_203 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x581470 | 102 |
| expr_205 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x581470 | 103 |
| expr_207 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x1000037a, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x581470 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000041a, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x581474 | 105 |
| expr_211 | ExprNode | None (ram, 0x58151c, 1) | — | — |
| stmt_212 | StmtNode | load | 0x581484 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000482, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x581484 | 107 |
| expr_215 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x581484 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000198, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_218 | StmtNode | assignment | 0x581484 | 109 |
| expr_219 | ExprNode | (unique, 0x1000038a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x581484 | 110 |
| expr_221 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x1000038a, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x581484 | 111 |
| expr_223 | ExprNode | (unique, 0x10000482, 8) (unique, 0x1000042a, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x58148c | 112 |
| expr_225 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0xc47a0000, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x581490 | 113 |
| expr_227 | ExprNode | None (ram, 0x5814d0, 1), (register, 0x101, 1) | — | — |
| stmt_228 | StmtNode | load | 0x58149c | 114 |
| expr_229 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x58149c | 115 |
| expr_231 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x58149c | 116 |
| expr_233 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100001b8, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_234 | StmtNode | assignment | 0x58149c | 117 |
| expr_235 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100002b0, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x58149c | 118 |
| expr_237 | ExprNode | (unique, 0x10000392, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x58149c | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000392, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5814a0 | 120 |
| expr_241 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0xc47a0000, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x5814a4 | 121 |
| expr_243 | ExprNode | None (ram, 0x5814d0, 1), (register, 0x101, 1) | — | — |
| stmt_244 | StmtNode | load | 0x5814b0 | 122 |
| expr_245 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5814b0 | 123 |
| expr_247 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5814b0 | 124 |
| expr_249 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x100001d8, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_250 | StmtNode | assignment | 0x5814b0 | 125 |
| expr_251 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100002c8, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5814b0 | 126 |
| expr_253 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x100002d0, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5814b0 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a2, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5814b4 | 128 |
| expr_257 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0xc47a0000, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x5814b8 | 129 |
| expr_259 | ExprNode | None (ram, 0x5814d0, 1), (register, 0x101, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x5814bc | 130 |
| expr_261 | ExprNode | (register, 0x40b0, 2) (const, 0x1, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x5814c0 | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5814c4 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5814c8 | 133 |
| expr_267 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x5814cc | 134 |
| expr_269 | ExprNode | None (ram, 0x581520, 1) | — | — |
| stmt_270 | StmtNode | load | 0x5814d8 | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5814d8 | 136 |
| expr_273 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5814d8 | 137 |
| expr_275 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x100001f8, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_276 | StmtNode | assignment | 0x5814d8 | 138 |
| expr_277 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100002e0, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5814d8 | 139 |
| expr_279 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x100002e8, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5814d8 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b2, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5814dc | 141 |
| expr_283 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5814e0 | 142 |
| expr_285 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5814e4 | 143 |
| expr_287 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | branch | 0x5814e4 | 144 |
| expr_289 | ExprNode | None (ram, 0x5814e8, 1), (register, 0x101, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x5814e4 | 145 |
| expr_291 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x5814e4 | 146 |
| expr_293 | ExprNode | (unique, 0x1b500, 1) (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x5814e4 | 147 |
| expr_295 | ExprNode | None (ram, 0x5814e8, 1), (unique, 0x100000ac, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x5814e4 | 148 |
| expr_297 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5814e4 | 149 |
| expr_299 | ExprNode | (unique, 0x100000ac, 1) (unique, 0x1b500, 1) | — | — |
| stmt_300 | StmtNode | branch | 0x5814e8 | 150 |
| expr_301 | ExprNode | None (ram, 0x581510, 1), (unique, 0x10000338, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x5814e8 | 151 |
| expr_303 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_304 | StmtNode | assignment | 0x5814e8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000338, 1) (register, 0x101, 1) | — | — |
| stmt_306 | StmtNode | load | 0x5814f4 | 153 |
| expr_307 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5814f4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000218, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5814f4 | 155 |
| expr_311 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x10000218, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_312 | StmtNode | assignment | 0x5814f4 | 156 |
| expr_313 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100002f8, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5814f4 | 157 |
| expr_315 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x10000300, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5814f4 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c2, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5814f8 | 159 |
| expr_319 | ExprNode | (register, 0x101, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x5814fc | 160 |
| expr_321 | ExprNode | None (ram, 0x581510, 1), (register, 0x101, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x581500 | 161 |
| expr_323 | ExprNode | (register, 0x40b0, 2) (const, 0x1, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x581504 | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x581508 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x58150c | 164 |
| expr_329 | ExprNode | None (ram, 0x581520, 1) | — | — |
| stmt_330 | StmtNode | load | 0x581518 | 165 |
| expr_331 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x581518 | 166 |
| expr_333 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x581518 | 167 |
| expr_335 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000238, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_336 | StmtNode | assignment | 0x581518 | 168 |
| expr_337 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000310, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x581518 | 169 |
| expr_339 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x10000318, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x581518 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d2, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x58151c | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x58151c | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x58151c | 173 |
| expr_347 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x58151c | 174 |
| expr_349 | ExprNode | (register, 0x40b0, 2) (const, 0x0, 2) | — | — |
| stmt_350 | StmtNode | load | 0x581520 | 175 |
| expr_351 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x581520 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_354 | StmtNode | assignment | 0x581520 | 177 |
| expr_355 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_356 | StmtNode | assignment | 0x581520 | 178 |
| expr_357 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_358 | StmtNode | assignment | 0x581520 | 179 |
| expr_359 | ExprNode | (register, 0x40b0, 2) (register, 0x40b0, 2), (register, 0x40b0, 2), (register... | — | — |
| stmt_360 | StmtNode | call | 0x58154c | 180 |
| expr_361 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4018, 2), (register... | — | — |
| stmt_362 | StmtNode | assignment | 0x58154c | 181 |
| expr_363 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x58154c | 182 |
| expr_365 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x58154c | 183 |
| expr_367 | ExprNode | (register, 0x4010, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x58154c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xe7, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x58154c | 185 |
| expr_371 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xe7, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x58154c | 186 |
| expr_373 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x58154c | 187 |
| expr_375 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x58154c | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x58154c | 189 |
| expr_379 | ExprNode | (unique, 0x100004b2, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x581560 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffa2, 2) (const, 0xe, 2) | — | — |
| stmt_382 | StmtNode | call | 0x581564 | 191 |
| expr_383 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x8, 8), (const, 0x1, 2), (register, 0x40... | — | — |
| stmt_384 | StmtNode | assignment | 0x581564 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xf2, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x581564 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffa2, 2) (stack, 0xffffffffffffffa2, 2), (const, 0xf2, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x581564 | 194 |
| expr_389 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xf2, 4) | — | — |
| stmt_390 | StmtNode | call | 0x581574 | 195 |
| expr_391 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x8, 8), (const, 0x100, 2), (register, 0x... | — | — |
| stmt_392 | StmtNode | assignment | 0x581574 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xf7, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x581574 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffa2, 2) (stack, 0xffffffffffffffa2, 2), (const, 0xf7, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x581574 | 198 |
| expr_397 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xf7, 4) | — | — |
| stmt_398 | StmtNode | call | 0x581584 | 199 |
| expr_399 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x8, 8), (const, 0x200, 2), (register, 0x... | — | — |
| stmt_400 | StmtNode | assignment | 0x581584 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xfc, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x581584 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffa2, 2) (stack, 0xffffffffffffffa2, 2), (const, 0xfc, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x581584 | 202 |
| expr_405 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xfc, 4) | — | — |
| stmt_406 | StmtNode | call | 0x581594 | 203 |
| expr_407 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x8, 8), (const, 0x800, 2), (register, 0x... | — | — |
| stmt_408 | StmtNode | assignment | 0x581594 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x101, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x581594 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffa2, 2) (stack, 0xffffffffffffffa2, 2), (const, 0x101, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x581594 | 206 |
| expr_413 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x101, 4) | — | — |
| stmt_414 | StmtNode | call | 0x5815a4 | 207 |
| expr_415 | ExprNode | (register, 0x4000, 8) (ram, 0x32f950, 8), (unique, 0x100000b8, 8), (register,... | — | — |
| stmt_416 | StmtNode | assignment | 0x5815a4 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x107, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5815a4 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffa2, 2) (stack, 0xffffffffffffffa2, 2), (const, 0x107, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5815a4 | 210 |
| expr_421 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x107, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5815a4 | 211 |
| expr_423 | ExprNode | (unique, 0x100000b8, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_424 | StmtNode | store | 0x5815b0 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5815b0 | 213 |
| expr_427 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x10e, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5815b0 | 214 |
| expr_429 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5815b0 | 215 |
| expr_431 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000258, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_432 | StmtNode | assignment | 0x5815b0 | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000328, 8), (const, 0x18, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5815b4 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x5815b4 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffa2, 2) (stack, 0xffffffffffffffa2, 2), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x5815b4 | 219 |
| expr_439 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)... | — | — |
| stmt_440 | StmtNode | call | 0x5815b8 | 220 |
| expr_441 | ExprNode | None (ram, 0x326db0, 8), (register, 0x8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5815b8 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x111, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5815b8 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffa2, 2) (stack, 0xffffffffffffffa2, 2), (const, 0x111, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5815b8 | 223 |
| expr_447 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x111, 4) | — | — |
| stmt_448 | StmtNode | return | 0x5815d0 | 224 |
| expr_449 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5815d0 | 225 |
| expr_451 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x581378 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x581378 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 2 | 0x581378 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 3 | 0x581378 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 4 | 0x581378 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 5 | 0x581378 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 6 | 0x581378 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 7 | 0x581378 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 8 | 0x581378 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 9 | 0x581378 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 10 | 0x581378 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 11 | 0x581378 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 12 | 0x581378 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 13 | 0x581378 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 14 | 0x581378 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 15 | 0x581378 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 16 | 0x581378 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 17 | 0x581378 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 18 | 0x5813a0 | (stack, 0xffffffffffffff50, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff50, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x5813a4 | (unique, 0x1d00, 1) = int_less((const, 0x3, 1), (register, 0x4008, 1)) | (unique, 0x1d00, 1) | (const, 0x3, 1), (register, 0x4008, 1) | inferred |
| 20 | 0x5813a4 | if ((unique, 0x1d00, 1)) goto (ram, 0x5815b4, 1) |  | (ram, 0x5815b4, 1), (unique, 0x1d00, 1) | inferred |
| 21 | 0x5813b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x5813b0 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 23 | 0x5813b0 | (unique, 0x10000268, 8) = ptradd((unique, 0x10000108, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000108, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 24 | 0x5813b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000268, 8), (const, 0x24, 8) | inferred |
| 25 | 0x5813b4 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 26 | 0x5813b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5815b4, 1) |  | (ram, 0x5815b4, 1), (unique, 0x30c00, 1) | inferred |
| 27 | 0x5813c0 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 28 | 0x5813c0 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 29 | 0x5813c0 | (unique, 0x10000278, 8) = ptradd((unique, 0x10000128, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000128, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 30 | 0x5813c0 | (register, 0x40c0, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x28, 8)) | (register, 0x40c0, 8) | (unique, 0x10000278, 8), (const, 0x28, 8) | inferred |
| 31 | 0x5813c4 | (unique, 0x30c00, 1) = int_sless((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 32 | 0x5813c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5815b4, 1) |  | (ram, 0x5815b4, 1), (unique, 0x30c00, 1) | inferred |
| 33 | 0x5813d0 | (register, 0x4018, 2) = (unique, 0x1000009b, 2) + (const, 0x1a, 2) | (register, 0x4018, 2) | (unique, 0x1000009b, 2), (const, 0x1a, 2) | exact |
| 34 | 0x5813d8 | (register, 0x4000, 1) = (ram, 0x32f740, 8)((unique, 0x100000b0, 8), (register, 0x4008, 2), (register, 0x4010, 2), (register, 0x4018, 2)) | (register, 0x4000, 1) | (ram, 0x32f740, 8), (unique, 0x100000b0, 8), (register, 0x4008, 2),... | inferred |
| 35 | 0x5813d8 | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 36 | 0x5813d8 | (register, 0x4010, 2) = subpiece((unique, 0x49300, 4), (const, 0x0, 4)) | (register, 0x4010, 2) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 37 | 0x5813d8 | (unique, 0x1000009b, 2) = int_zext((register, 0x4008, 1)) | (unique, 0x1000009b, 2) | (register, 0x4008, 1) | inferred |
| 38 | 0x5813d8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x5c, 4) | inferred |
| 39 | 0x5813d8 | (stack, 0xffffffffffffffa2, 2) = indirect((stack, 0xffffffffffffffa2, 2), (const, 0x5c, 4)) | (stack, 0xffffffffffffffa2, 2) | (stack, 0xffffffffffffffa2, 2), (const, 0x5c, 4) | inferred |
| 40 | 0x5813d8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x5c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x5c, 4) | inferred |
| 41 | 0x5813d8 | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 42 | 0x5813e0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x1, 1) | inferred |
| 43 | 0x5813e4 | if ((register, 0x108, 1)) goto (ram, 0x5815b4, 1) |  | (ram, 0x5815b4, 1), (register, 0x108, 1) | inferred |
| 44 | 0x5813f0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x5813f0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 46 | 0x5813f0 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 47 | 0x5813f0 | (unique, 0x10000288, 8) = ptradd((unique, 0x10000148, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000148, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 48 | 0x5813f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000288, 8), (const, 0x20, 8) | inferred |
| 49 | 0x5813f8 | (register, 0x108, 1) = int_equal((unique, 0x4cd00, 4), (const, 0xffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffff, 4) | inferred |
| 50 | 0x5813fc | if ((register, 0x108, 1)) goto (ram, 0x58140c, 1) |  | (ram, 0x58140c, 1), (register, 0x108, 1) | inferred |
| 51 | 0x581404 | (register, 0x5060, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5060, 4) | (const, 0xc2c80000, 4) | inferred |
| 52 | 0x581408 | branch((ram, 0x581444, 1)) |  | (ram, 0x581444, 1) | inferred |
| 53 | 0x581408 | (unique, 0x100004a2, 4) = copy((register, 0x5060, 4)) | (unique, 0x100004a2, 4) | (register, 0x5060, 4) | inferred |
| 54 | 0x581418 | (unique, 0xe300, 8) = ptradd((ram, 0xd55b70, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd55b70, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 55 | 0x581418 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 56 | 0x581424 | (unique, 0x7c200, 4) = int_sext((unique, 0x4a300, 1)) | (unique, 0x7c200, 4) | (unique, 0x4a300, 1) | inferred |
| 57 | 0x581428 | (register, 0x5060, 4) = int2float((unique, 0x7c200, 4)) | (register, 0x5060, 4) | (unique, 0x7c200, 4) | inferred |
| 58 | 0x58142c | (unique, 0x1d00, 1) = int_less((const, 0x1, 1), (register, 0x4008, 1)) | (unique, 0x1d00, 1) | (const, 0x1, 1), (register, 0x4008, 1) | inferred |
| 59 | 0x58142c | if ((unique, 0x1d00, 1)) goto (ram, 0x581444, 1) |  | (ram, 0x581444, 1), (unique, 0x1d00, 1) | inferred |
| 60 | 0x58142c | (unique, 0x100004a6, 4) = copy((register, 0x5060, 4)) | (unique, 0x100004a6, 4) | (register, 0x5060, 4) | inferred |
| 61 | 0x581430 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x80, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 62 | 0x581438 | (register, 0x5060, 4) = copy((const, 0x40c00000, 4)) | (register, 0x5060, 4) | (const, 0x40c00000, 4) | inferred |
| 63 | 0x581438 | if ((register, 0x108, 1)) goto (ram, 0x58143c, 1) |  | (ram, 0x58143c, 1), (register, 0x108, 1) | inferred |
| 64 | 0x581438 | (unique, 0x1000049a, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000049a, 4) | (register, 0x5060, 4) | inferred |
| 65 | 0x581438 | (unique, 0x1000049e, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000049e, 4) | (register, 0x5060, 4) | inferred |
| 66 | 0x58143c | (register, 0x5060, 4) = phi((unique, 0x1000049a, 4), (unique, 0x1000049e, 4)) | (register, 0x5060, 4) | (unique, 0x1000049a, 4), (unique, 0x1000049e, 4) | inferred |
| 67 | 0x58143c | (register, 0x40a8, 2) = copy((const, 0x1, 2)) | (register, 0x40a8, 2) | (const, 0x1, 2) | inferred |
| 68 | 0x581440 | branch((ram, 0x581448, 1)) |  | (ram, 0x581448, 1) | inferred |
| 69 | 0x581444 | (register, 0x5060, 4) = phi((unique, 0x100004a2, 4), (unique, 0x100004a6, 4)) | (register, 0x5060, 4) | (unique, 0x100004a2, 4), (unique, 0x100004a6, 4) | inferred |
| 70 | 0x581444 | (register, 0x40a8, 2) = copy((const, 0x0, 2)) | (register, 0x40a8, 2) | (const, 0x0, 2) | inferred |
| 71 | 0x581448 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 72 | 0x581448 | (register, 0x40a8, 2) = phi((register, 0x40a8, 2), (register, 0x40a8, 2)) | (register, 0x40a8, 2) | (register, 0x40a8, 2), (register, 0x40a8, 2) | inferred |
| 73 | 0x581450 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x581450 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 75 | 0x581450 | (unique, 0x10000298, 8) = ptradd((unique, 0x10000168, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000168, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 76 | 0x581450 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000298, 8), (const, 0x10, 8) | inferred |
| 77 | 0x581454 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x581454 | if ((unique, 0x31600, 1)) goto (ram, 0x581478, 1) |  | (ram, 0x581478, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x581458 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x581458 | (unique, 0x1000033a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x581458 | (unique, 0x100003e2, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (unique, 0x1000033a, 8), (const, 0x0, 8) | inferred |
| 82 | 0x581458 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e2, 8), (const, 0x18, 8) | inferred |
| 83 | 0x58145c | (unique, 0x1000034a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 84 | 0x58145c | (unique, 0x100003f2, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0x1000034a, 8), (const, 0x0, 8) | inferred |
| 85 | 0x58145c | (unique, 0x23700, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003f2, 8), (const, 0x8, 8) | inferred |
| 86 | 0x581460 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 87 | 0x581464 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 88 | 0x581468 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 89 | 0x581468 | (unique, 0x3b500, 8) = phi((unique, 0x1000048a, 8), (unique, 0x10000492, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000048a, 8), (unique, 0x10000492, 8) | inferred |
| 90 | 0x581468 | (unique, 0x1000048a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000048a, 8) | (unique, 0x23700, 8) | inferred |
| 91 | 0x581468 | (unique, 0x10000492, 8) = copy((unique, 0x100004aa, 8)) | (unique, 0x10000492, 8) | (unique, 0x100004aa, 8) | inferred |
| 92 | 0x581468 | (unique, 0x100004aa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004aa, 8) | (unique, 0x23700, 8) | inferred |
| 93 | 0x58146c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000046a, 8) | exact |
| 94 | 0x58146c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 95 | 0x58146c | (unique, 0x10000362, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 96 | 0x58146c | (unique, 0x1000036a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 97 | 0x58146c | (unique, 0x10000402, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (unique, 0x10000362, 8), (const, 0x0, 8) | inferred |
| 98 | 0x58146c | (unique, 0x1000040a, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (unique, 0x1000036a, 8), (const, 0x0, 8) | inferred |
| 99 | 0x58146c | (unique, 0x1000046a, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x10000402, 8), (const, 0x0, 8) | inferred |
| 100 | 0x58146c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000040a, 8), (const, 0x4, 8) | inferred |
| 101 | 0x581470 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x581470 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 103 | 0x581470 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (unique, 0x1000037a, 8), (const, 0x0, 8) | inferred |
| 104 | 0x581470 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041a, 8), (const, 0x8, 8) | inferred |
| 105 | 0x581474 | branch((ram, 0x58151c, 1)) |  | (ram, 0x58151c, 1) | inferred |
| 106 | 0x581484 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000482, 8) | exact |
| 107 | 0x581484 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 108 | 0x581484 | (unique, 0xc000, 8) = ptradd((unique, 0x10000198, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000198, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 109 | 0x581484 | (unique, 0x1000038a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x581484 | (unique, 0x1000042a, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (unique, 0x1000038a, 8), (const, 0x0, 8) | inferred |
| 111 | 0x581484 | (unique, 0x10000482, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x1000042a, 8), (const, 0x0, 8) | inferred |
| 112 | 0x58148c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0xc47a0000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0xc47a0000, 4) | inferred |
| 113 | 0x581490 | if ((register, 0x101, 1)) goto (ram, 0x5814d0, 1) |  | (ram, 0x5814d0, 1), (register, 0x101, 1) | inferred |
| 114 | 0x58149c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x58149c | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 116 | 0x58149c | (unique, 0x100002b0, 8) = ptradd((unique, 0x100001b8, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100001b8, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 117 | 0x58149c | (unique, 0x100002b8, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 118 | 0x58149c | (unique, 0x10000392, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 119 | 0x58149c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000392, 8), (const, 0x4, 8) | inferred |
| 120 | 0x5814a0 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0xc47a0000, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0xc47a0000, 4) | inferred |
| 121 | 0x5814a4 | if ((register, 0x101, 1)) goto (ram, 0x5814d0, 1) |  | (ram, 0x5814d0, 1), (register, 0x101, 1) | inferred |
| 122 | 0x5814b0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x5814b0 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 124 | 0x5814b0 | (unique, 0x100002c8, 8) = ptradd((unique, 0x100001d8, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100002c8, 8) | (unique, 0x100001d8, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 125 | 0x5814b0 | (unique, 0x100002d0, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100002c8, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5814b0 | (unique, 0x100003a2, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5814b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a2, 8), (const, 0x8, 8) | inferred |
| 128 | 0x5814b4 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0xc47a0000, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0xc47a0000, 4) | inferred |
| 129 | 0x5814b8 | if ((register, 0x101, 1)) goto (ram, 0x5814d0, 1) |  | (ram, 0x5814d0, 1), (register, 0x101, 1) | inferred |
| 130 | 0x5814bc | (register, 0x40b0, 2) = copy((const, 0x1, 2)) | (register, 0x40b0, 2) | (const, 0x1, 2) | inferred |
| 131 | 0x5814c0 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 132 | 0x5814c4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 133 | 0x5814c8 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 134 | 0x5814cc | branch((ram, 0x581520, 1)) |  | (ram, 0x581520, 1) | inferred |
| 135 | 0x5814d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x5814d8 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 137 | 0x5814d8 | (unique, 0x100002e0, 8) = ptradd((unique, 0x100001f8, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100002e0, 8) | (unique, 0x100001f8, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 138 | 0x5814d8 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8) | inferred |
| 139 | 0x5814d8 | (unique, 0x100003b2, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (unique, 0x100002e8, 8), (const, 0x0, 8) | inferred |
| 140 | 0x5814d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b2, 8), (const, 0x4, 8) | inferred |
| 141 | 0x5814dc | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 142 | 0x5814e0 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 143 | 0x5814e4 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 144 | 0x5814e4 | if ((register, 0x101, 1)) goto (ram, 0x5814e8, 1) |  | (ram, 0x5814e8, 1), (register, 0x101, 1) | inferred |
| 145 | 0x5814e4 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 146 | 0x5814e4 | (unique, 0x1b500, 1) = float_nan((register, 0x5000, 4)) | (unique, 0x1b500, 1) | (register, 0x5000, 4) | inferred |
| 147 | 0x5814e4 | if ((unique, 0x100000ac, 1)) goto (ram, 0x5814e8, 1) |  | (ram, 0x5814e8, 1), (unique, 0x100000ac, 1) | inferred |
| 148 | 0x5814e4 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 149 | 0x5814e4 | (unique, 0x100000ac, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x100000ac, 1) | (unique, 0x1b500, 1) | inferred |
| 150 | 0x5814e8 | if ((unique, 0x10000338, 1)) goto (ram, 0x581510, 1) |  | (ram, 0x581510, 1), (unique, 0x10000338, 1) | inferred |
| 151 | 0x5814e8 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 152 | 0x5814e8 | (unique, 0x10000338, 1) = bool_negate((register, 0x101, 1)) | (unique, 0x10000338, 1) | (register, 0x101, 1) | inferred |
| 153 | 0x5814f4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x5814f4 | (unique, 0x10000218, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000218, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 155 | 0x5814f4 | (unique, 0x100002f8, 8) = ptradd((unique, 0x10000218, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100002f8, 8) | (unique, 0x10000218, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 156 | 0x5814f4 | (unique, 0x10000300, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0x100002f8, 8), (const, 0x0, 8) | inferred |
| 157 | 0x5814f4 | (unique, 0x100003c2, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 158 | 0x5814f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c2, 8), (const, 0x8, 8) | inferred |
| 159 | 0x5814f8 | (register, 0x101, 1) = float_notequal((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 160 | 0x5814fc | if ((register, 0x101, 1)) goto (ram, 0x581510, 1) |  | (ram, 0x581510, 1), (register, 0x101, 1) | inferred |
| 161 | 0x581500 | (register, 0x40b0, 2) = copy((const, 0x1, 2)) | (register, 0x40b0, 2) | (const, 0x1, 2) | inferred |
| 162 | 0x581504 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 163 | 0x581508 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 164 | 0x58150c | branch((ram, 0x581520, 1)) |  | (ram, 0x581520, 1) | inferred |
| 165 | 0x581518 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x581518 | (unique, 0x10000238, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 167 | 0x581518 | (unique, 0x10000310, 8) = ptradd((unique, 0x10000238, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000238, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 168 | 0x581518 | (unique, 0x10000318, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000310, 8), (const, 0x0, 8) | inferred |
| 169 | 0x581518 | (unique, 0x100003d2, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x100003d2, 8) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 170 | 0x581518 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d2, 8), (const, 0x8, 8) | inferred |
| 171 | 0x58151c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 172 | 0x58151c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 173 | 0x58151c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 174 | 0x58151c | (register, 0x40b0, 2) = copy((const, 0x0, 2)) | (register, 0x40b0, 2) | (const, 0x0, 2) | inferred |
| 175 | 0x581520 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 176 | 0x581520 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 177 | 0x581520 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 178 | 0x581520 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 179 | 0x581520 | (register, 0x40b0, 2) = phi((register, 0x40b0, 2), (register, 0x40b0, 2), (register, 0x40b0, 2)) | (register, 0x40b0, 2) | (register, 0x40b0, 2), (register, 0x40b0, 2), (register, 0x40b0, 2) | inferred |
| 180 | 0x58154c | (ram, 0x32c6b0, 8)((register, 0x8, 8), (register, 0x4018, 2), (register, 0x4010, 2), (unique, 0x100004b2, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (const, 0x40000000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4018, 2), (reg... | inferred |
| 181 | 0x58154c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 182 | 0x58154c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 183 | 0x58154c | (register, 0x4010, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4010, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 184 | 0x58154c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xe7, 4) | inferred |
| 185 | 0x58154c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe7, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe7, 4) | inferred |
| 186 | 0x58154c | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 187 | 0x58154c | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 188 | 0x58154c | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 189 | 0x58154c | (unique, 0x100004b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004b2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 190 | 0x581560 | (stack, 0xffffffffffffffa2, 2) = copy((const, 0xe, 2)) | (stack, 0xffffffffffffffa2, 2) | (const, 0xe, 2) | inferred |
| 191 | 0x581564 | (ram, 0x3264d0, 8)((register, 0x8, 8), (const, 0x1, 2), (register, 0x40b0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x8, 8), (const, 0x1, 2), (register,... | inferred |
| 192 | 0x581564 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xf2, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xf2, 4) | inferred |
| 193 | 0x581564 | (stack, 0xffffffffffffffa2, 2) = indirect((stack, 0xffffffffffffffa2, 2), (const, 0xf2, 4)) | (stack, 0xffffffffffffffa2, 2) | (stack, 0xffffffffffffffa2, 2), (const, 0xf2, 4) | inferred |
| 194 | 0x581564 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xf2, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xf2, 4) | inferred |
| 195 | 0x581574 | (ram, 0x3264d0, 8)((register, 0x8, 8), (const, 0x100, 2), (register, 0x40a8, 2)) |  | (ram, 0x3264d0, 8), (register, 0x8, 8), (const, 0x100, 2), (registe... | inferred |
| 196 | 0x581574 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xf7, 4) | inferred |
| 197 | 0x581574 | (stack, 0xffffffffffffffa2, 2) = indirect((stack, 0xffffffffffffffa2, 2), (const, 0xf7, 4)) | (stack, 0xffffffffffffffa2, 2) | (stack, 0xffffffffffffffa2, 2), (const, 0xf7, 4) | inferred |
| 198 | 0x581574 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xf7, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xf7, 4) | inferred |
| 199 | 0x581584 | (ram, 0x3264d0, 8)((register, 0x8, 8), (const, 0x200, 2), (register, 0x40a8, 2)) |  | (ram, 0x3264d0, 8), (register, 0x8, 8), (const, 0x200, 2), (registe... | inferred |
| 200 | 0x581584 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xfc, 4) | inferred |
| 201 | 0x581584 | (stack, 0xffffffffffffffa2, 2) = indirect((stack, 0xffffffffffffffa2, 2), (const, 0xfc, 4)) | (stack, 0xffffffffffffffa2, 2) | (stack, 0xffffffffffffffa2, 2), (const, 0xfc, 4) | inferred |
| 202 | 0x581584 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xfc, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xfc, 4) | inferred |
| 203 | 0x581594 | (ram, 0x3264d0, 8)((register, 0x8, 8), (const, 0x800, 2), (register, 0x40a8, 2)) |  | (ram, 0x3264d0, 8), (register, 0x8, 8), (const, 0x800, 2), (registe... | inferred |
| 204 | 0x581594 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x101, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x101, 4) | inferred |
| 205 | 0x581594 | (stack, 0xffffffffffffffa2, 2) = indirect((stack, 0xffffffffffffffa2, 2), (const, 0x101, 4)) | (stack, 0xffffffffffffffa2, 2) | (stack, 0xffffffffffffffa2, 2), (const, 0x101, 4) | inferred |
| 206 | 0x581594 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x101, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x101, 4) | inferred |
| 207 | 0x5815a4 | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x100000b8, 8), (register, 0x8, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x100000b8, 8), (register, 0x8, 8) | inferred |
| 208 | 0x5815a4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x107, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x107, 4) | inferred |
| 209 | 0x5815a4 | (stack, 0xffffffffffffffa2, 2) = indirect((stack, 0xffffffffffffffa2, 2), (const, 0x107, 4)) | (stack, 0xffffffffffffffa2, 2) | (stack, 0xffffffffffffffa2, 2), (const, 0x107, 4) | inferred |
| 210 | 0x5815a4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x107, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x107, 4) | inferred |
| 211 | 0x5815a4 | (unique, 0x100000b8, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100000b8, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 212 | 0x5815b0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 213 | 0x5815b0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x10e, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x10e, 4) | inferred |
| 214 | 0x5815b0 | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 215 | 0x5815b0 | (unique, 0x10000328, 8) = ptradd((unique, 0x10000258, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000258, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 216 | 0x5815b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000328, 8), (const, 0x18, 8) | inferred |
| 217 | 0x5815b4 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 218 | 0x5815b4 | (stack, 0xffffffffffffffa2, 2) = phi((stack, 0xffffffffffffffa2, 2), (stack, 0xffffffffffffffa2, 2), (stack, 0xffffffffffffffa2, 2), (stack, 0xffffffffffffffa2, 2), (stack, 0xffffffffffffffa2, 2)) | (stack, 0xffffffffffffffa2, 2) | (stack, 0xffffffffffffffa2, 2), (stack, 0xffffffffffffffa2, 2), (st... | inferred |
| 219 | 0x5815b4 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 220 | 0x5815b8 | (ram, 0x326db0, 8)((register, 0x8, 8)) |  | (ram, 0x326db0, 8), (register, 0x8, 8) | inferred |
| 221 | 0x5815b8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x111, 4) | inferred |
| 222 | 0x5815b8 | (stack, 0xffffffffffffffa2, 2) = indirect((stack, 0xffffffffffffffa2, 2), (const, 0x111, 4)) | (stack, 0xffffffffffffffa2, 2) | (stack, 0xffffffffffffffa2, 2), (const, 0x111, 4) | inferred |
| 223 | 0x5815b8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x111, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x111, 4) | inferred |
| 224 | 0x5815d0 | return  |  | (const, 0x0, 8) | inferred |
| 225 | 0x5815d0 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -94 | local_5e | undefined2 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x581378\n0x5813a4"]
    BB1["Block 1\n0x5813a8\n0x5813b4"]
    BB2["Block 2\n0x5813b8\n0x5813c4"]
    BB3["Block 3\n0x5813c8\n0x5813e4"]
    BB4["Block 4\n0x5813e8\n0x5813fc"]
    BB5["Block 5\n0x58140c\n0x58142c"]
    BB6["Block 6\n0x581430\n0x581438"]
    BB7["Block 7\n0x581438\n0x581438"]
    BB8["Block 8\n0x58143c\n0x581440"]
    BB9["Block 9\n0x581400\n0x581408"]
    BB10["Block 10\n0x581444\n0x581444"]
    BB11["Block 11\n0x581448\n0x581454"]
    BB12["Block 12\n0x581478\n0x581490"]
    BB13["Block 13\n0x581494\n0x5814a4"]
    BB14["Block 14\n0x5814a8\n0x5814b8"]
    BB15["Block 15\n0x5814d0\n0x5814e4"]
    BB16["Block 16\n0x5814e4\n0x5814e4"]
    BB17["Block 17\n0x5814e4\n0x5814e4"]
    BB18["Block 18\n0x5814e8\n0x5814e8"]
    BB19["Block 19\n0x5814ec\n0x5814fc"]
    BB20["Block 20\n0x581500\n0x58150c"]
    BB21["Block 21\n0x581510\n0x581518"]
    BB22["Block 22\n0x5814bc\n0x5814cc"]
    BB23["Block 23\n0x581458\n0x581468"]
    BB24["Block 24\n0x581468\n0x581468"]
    BB25["Block 25\n0x581468\n0x581474"]
    BB26["Block 26\n0x58151c\n0x58151c"]
    BB27["Block 27\n0x581520\n0x5815b0"]
    BB28["Block 28\n0x5815b4\n0x5815d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB28
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB28
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB28
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB28
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB22
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB27
    BB21 -->|"fallthrough"| BB26
    BB22 -->|"fallthrough"| BB27
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x581378 | 0x5813a4 | 0 | 2 |
| 1 | 0x5813a8 | 0x5813b4 | 1 | 2 |
| 2 | 0x5813b8 | 0x5813c4 | 1 | 2 |
| 3 | 0x5813c8 | 0x5813e4 | 1 | 2 |
| 4 | 0x5813e8 | 0x5813fc | 1 | 2 |
| 5 | 0x58140c | 0x58142c | 1 | 2 |
| 6 | 0x581430 | 0x581438 | 1 | 2 |
| 7 | 0x581438 | 0x581438 | 1 | 1 |
| 8 | 0x58143c | 0x581440 | 2 | 1 |
| 9 | 0x581400 | 0x581408 | 1 | 1 |
| 10 | 0x581444 | 0x581444 | 2 | 1 |
| 11 | 0x581448 | 0x581454 | 2 | 2 |
| 12 | 0x581478 | 0x581490 | 1 | 2 |
| 13 | 0x581494 | 0x5814a4 | 1 | 2 |
| 14 | 0x5814a8 | 0x5814b8 | 1 | 2 |
| 15 | 0x5814d0 | 0x5814e4 | 3 | 2 |
| 16 | 0x5814e4 | 0x5814e4 | 1 | 2 |
| 17 | 0x5814e4 | 0x5814e4 | 1 | 1 |
| 18 | 0x5814e8 | 0x5814e8 | 3 | 2 |
| 19 | 0x5814ec | 0x5814fc | 1 | 2 |
| 20 | 0x581500 | 0x58150c | 1 | 1 |
| 21 | 0x581510 | 0x581518 | 2 | 1 |
| 22 | 0x5814bc | 0x5814cc | 1 | 1 |
| 23 | 0x581458 | 0x581468 | 1 | 2 |
| 24 | 0x581468 | 0x581468 | 1 | 1 |
| 25 | 0x581468 | 0x581474 | 2 | 1 |
| 26 | 0x58151c | 0x58151c | 2 | 1 |
| 27 | 0x581520 | 0x5815b0 | 3 | 1 |
| 28 | 0x5815b4 | 0x5815d0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x581378\n0x5813a7"]
    BB1["Block 1\n0x5813a8\n0x5813b7"]
    BB2["Block 2\n0x5813b8\n0x5813c7"]
    BB3["Block 3\n0x5813c8\n0x5813e7"]
    BB4["Block 4\n0x5813e8\n0x5813ff"]
    BB5["Block 5\n0x581400\n0x58140b"]
    BB6["Block 6\n0x58140c\n0x58142f"]
    BB7["Block 7\n0x581430\n0x581443"]
    BB8["Block 8\n0x581444\n0x581447"]
    BB9["Block 9\n0x581448\n0x581457"]
    BB10["Block 10\n0x581458\n0x581477"]
    BB11["Block 11\n0x581478\n0x581493"]
    BB12["Block 12\n0x581494\n0x5814a7"]
    BB13["Block 13\n0x5814a8\n0x5814bb"]
    BB14["Block 14\n0x5814bc\n0x5814cf"]
    BB15["Block 15\n0x5814d0\n0x5814eb"]
    BB16["Block 16\n0x5814ec\n0x5814ff"]
    BB17["Block 17\n0x581500\n0x58150f"]
    BB18["Block 18\n0x581510\n0x58151b"]
    BB19["Block 19\n0x58151c\n0x58151f"]
    BB20["Block 20\n0x581520\n0x5815b3"]
    BB21["Block 21\n0x5815b4\n0x5815d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB21
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB19
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB20
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x581378 | 0x5813a7 | 12 |
| 1 | 0x5813a8 | 0x5813b7 | 4 |
| 2 | 0x5813b8 | 0x5813c7 | 4 |
| 3 | 0x5813c8 | 0x5813e7 | 8 |
| 4 | 0x5813e8 | 0x5813ff | 6 |
| 5 | 0x581400 | 0x58140b | 3 |
| 6 | 0x58140c | 0x58142f | 9 |
| 7 | 0x581430 | 0x581443 | 5 |
| 8 | 0x581444 | 0x581447 | 1 |
| 9 | 0x581448 | 0x581457 | 4 |
| 10 | 0x581458 | 0x581477 | 8 |
| 11 | 0x581478 | 0x581493 | 7 |
| 12 | 0x581494 | 0x5814a7 | 5 |
| 13 | 0x5814a8 | 0x5814bb | 5 |
| 14 | 0x5814bc | 0x5814cf | 5 |
| 15 | 0x5814d0 | 0x5814eb | 7 |
| 16 | 0x5814ec | 0x5814ff | 5 |
| 17 | 0x581500 | 0x58150f | 4 |
| 18 | 0x581510 | 0x58151b | 3 |
| 19 | 0x58151c | 0x58151f | 1 |
| 20 | 0x581520 | 0x5815b3 | 37 |
| 21 | 0x5815b4 | 0x5815d3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 4 | 9 |
| 4 | 10 |
| 4 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 14 | 22 |
| 11 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Slot | typedef UInt8 uchar |
| parameter | this | CAEScriptAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f740, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayLoadedMissionAudio["PlayLoadedMissionAudio"]
    PlayLoadedMissionAudio_caller["PlayLoadedMissionAudio"]
    PlayLoadedMissionAudio_caller --> PlayLoadedMissionAudio
    GetSoundLoadingStatus_callee["GetSoundLoadingStatus"]
    PlayLoadedMissionAudio -->|"call"| GetSoundLoadingStatus_callee
    Initialise_callee["Initialise"]
    PlayLoadedMissionAudio -->|"call"| Initialise_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    PlayLoadedMissionAudio -->|"call"| SetIndividualEnvironment_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    PlayLoadedMissionAudio -->|"call"| SetIndividualEnvironment_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    PlayLoadedMissionAudio -->|"call"| SetIndividualEnvironment_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    PlayLoadedMissionAudio -->|"call"| SetIndividualEnvironment_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayLoadedMissionAudio -->|"call"| RequestNewSound_callee
    _CAESound_callee["~CAESound"]
    PlayLoadedMissionAudio -->|"call"| _CAESound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayLoadedMissionAudio` | `CAEScriptAudioEntity` | `0x31a910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSoundLoadingStatus` | `CAEAudioHardware` | `0x32f740` | `0x5813d8` | No | Yes | GetSoundLoadingStatus |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x58154c` | No | Yes | Initialise |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x581564` | No | Yes | SetIndividualEnvironment |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x581574` | No | Yes | SetIndividualEnvironment |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x581584` | No | Yes | SetIndividualEnvironment |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x581594` | No | Yes | SetIndividualEnvironment |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x5815a4` | No | Yes | RequestNewSound |
| `~CAESound` | `CAESound` | `0x326db0` | `0x5815b8` | No | Yes | ~CAESound |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e538` | — | — | DATA | No | Yes |
| `0x31a91c` | CAEScriptAudioEntity::PlayLoadedMissionAudio | CAEScriptAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876bc8` | — | — | INDIRECTION | No | Yes |
| `0x8c8be8` | — | — | DATA | No | Yes |

## Class Context: `CAEScriptAudioEntity`

```mermaid
classDiagram
    class CAEScriptAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        PlayLoadedMissionAudio()
        GetMissionAudioLoadingStatus()
        GetMissionAudioEvent()
        SetMissionAudioPosition()
        IsMissionAudioSampleFinished()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f6f8`
