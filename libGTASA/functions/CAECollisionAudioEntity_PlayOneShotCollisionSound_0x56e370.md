# Function: `PlayOneShotCollisionSound`

> **Qualified Name:** `CAECollisionAudioEntity::PlayOneShotCollisionSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56e370` |
| **Signature** | `void PlayOneShotCollisionSound(CAECollisionAudioEntity * this, CEntity * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, float fImpulseMagnitude, CVector * vPosition)` |
| **Return Type** | `void` |
| **Namespace** | `CAECollisionAudioEntity` |
| **Class** | `CAECollisionAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 228 |
| **Body Range** | `0x56e370` .. `0x56e6ff` |

## Function Metadata

**Comment:**

AECollisionAudioEntity.cpp:745
DWARF DIE: 87eca1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayOneShotCollisionSound(CAECollisionAudioEntity * this, CEntity * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, float fImpulseMagnitude, CVector * vPosition)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56e370
 * Qualified namespace: CAECollisionAudioEntity
 * Class / struct (namespace): CAECollisionAudioEntity
 * Signature: void PlayOneShotCollisionSound(CAECollisionAudioEntity * this, CEntity * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, float fImpulseMagnitude, CVector * vPosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: log10f @ 0x31fd90 | <EXTERNAL>
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * TYPE: byte | byte
 * TYPE: CEntity * | CEntity
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: short | short
 * TYPE: float | float
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CVector * | CVector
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
 * TYPE: bool | bool
 * TYPE: CAECollisionAudioEntity * | CAECollisionAudioEntity
 * TYPE: CAESound * | CAESound
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: UInt8 * | UInt8
 * TYPE: long | long
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AECollisionAudioEntity.cpp:745
   DWARF DIE: 87eca1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayOneShotCollisionSound(CAECollisionAudioEntity * this, CEntity
   * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, float fImpulseMagnitude, CVector
   * vPosition) */

void __thiscall
CAECollisionAudioEntity::PlayOneShotCollisionSound
          (CAECollisionAudioEntity *this,CEntity *pEntityA,CEntity *pEntityB,UInt8 SurfaceA,
          UInt8 SurfaceB,float fImpulseMagnitude,CVector *vPosition)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  uint Max;
  short sVar4;
  CEntity *pCVar5;
  CEntity *pCVar6;
  byte bVar7;
  Bool8 BVar8;
  uint Min;
  CAESound *pCVar9;
  UInt16 BankID;
  int iVar10;
  UInt8 *pUVar11;
  long lVar12;
  int iVar13;
  Int16 BankSlotID;
  float fVar14;
  float fVar15;
  CAESound CStack_120;
  
                    /* Unresolved local var: short BankSlotID@[???]
                       Unresolved local var: CEntity * pOtherEntity@[???]
                       Unresolved local var: CAESound * pSound@[???]
                       Unresolved local var: CAESound newSound@[???]
                       Unresolved local var: float fVolume@[???]
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: float fSurfaceImpulseMagnitude@[???]
                       Unresolved local var: UInt8 Surface@[???]
                       Unresolved local var: UInt8 OtherSurface@[???]
                       Unresolved local var: short SoundID@[???]
                       Unresolved local var: Int16 PlayPercentage@[???] */
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int i@[???] */
                    /* Begin: inline void CAESound(CAESound * this) */
  CStack_120.m_pPhysicalEntity = (CEntity *)0x0;
  iVar13 = 0;
  do {
    pCVar5 = pEntityB;
    pCVar6 = pEntityA;
    bVar2 = SurfaceB;
    bVar7 = SurfaceA;
    if (iVar13 != 0) {
      pCVar5 = pEntityA;
      pCVar6 = pEntityB;
      bVar2 = SurfaceA;
      bVar7 = SurfaceB;
    }
    if (bVar7 < 0xc3) {
      if ((bVar7 == 0xc0) && (bVar2 == 0xc0)) {
        BVar8 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x128,0x1d);
        if (BVar8 == '\0') break;
        fImpulseMagnitude = fImpulseMagnitude * 5.0;
        BankSlotID = 0x1d;
      }
      else {
        if ((bVar7 == 0xc0) || (bVar2 == 0xc0)) break;
        if (bVar7 == 0xc2) {
          BankID = 0xe2;
        }
        else {
          if (bVar7 != 0xc1) {
            BankSlotID = 2;
            goto LAB_0056e4f8;
          }
          BankID = 0xa0;
        }
        BankSlotID = 0x1d;
        BVar8 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,BankID,0x1d);
        if (BVar8 == '\0') break;
      }
LAB_0056e4f8:
                    /* Begin: inline short ChooseCollisionSoundID(CAECollisionAudioEntity * this,
                       UInt8 Surface) */
      Min = gCollisionLookup[bVar7][0];
      Max = gCollisionLookup[bVar7][1];
      if (Min != Max) {
        Min = CAEAudioUtility::GetRandomNumberInRange(Min,Max);
        sVar4 = this->m_CollisionSoundIDHistory[bVar7];
        while ((short)Min == sVar4) {
          Min = CAEAudioUtility::GetRandomNumberInRange
                          (gCollisionLookup[bVar7][0],gCollisionLookup[bVar7][1]);
          sVar4 = this->m_CollisionSoundIDHistory[bVar7];
        }
      }
      if ((~Min & 0xffff) != 0) {
        fVar14 = (fImpulseMagnitude * (float)gCollisionLookup[(uint)bVar2][3]) / 100.0;
        fVar15 = fVar14 * 10.0;
        if (bVar2 != 0x3e || bVar7 != 0xbc) {
          fVar15 = fVar14;
        }
        iVar10 = (int)(fVar15 * 500.0);
        if (99 < iVar10) {
          iVar10 = 100;
        }
        iVar10 = 100 - iVar10;
        if (iVar10 * 0x10000 < 0x630001) {
          iVar3 = gCollisionLookup[bVar7][2];
          fVar15 = (float)(int)CAEAudioEntity::m_pAudioEventVolumes[0x74] + -3.0;
          if (iVar3 < (short)iVar10) {
            fVar14 = log10f((float)(100 - (short)iVar10) / (float)(100 - iVar3));
            fVar15 = fVar15 + fVar14 * 20.0;
            iVar10 = iVar3;
          }
          if (-100.0 < fVar15) {
            CAESound::Initialise
                      (&CStack_120,BankSlotID,(Int16)Min,&this->super_CAEAudioEntity,
                       (CVector)vPosition->super_RwV3d,fVar15,2.0,1.0,1.0,'\0',0x424,0.02,
                       (Int16)iVar10);
            pCVar9 = CAESoundManager::RequestNewSound(&AESoundManager,&CStack_120);
                    /* Begin: inline void AddCollisionSoundIDToHistory(CAECollisionAudioEntity *
                       this, UInt8 Surface, short SoundID) */
            this->m_CollisionSoundIDHistory[bVar7] = (Int16)Min;
            if (pCVar9 != (CAESound *)0x0) {
              lVar12 = -1;
              pUVar11 = &this->m_CollisionSoundList[0].SurfaceB;
              do {
                if (*(CAESound **)(pUVar11 + -0xe) == (CAESound *)0x0) {
                    /* Begin: inline void AddCollisionSoundToList(CAECollisionAudioEntity * this,
                       CEntity * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB,
                       CAESound * pSound, int SoundStatus) */
                  ((tCollisionSound *)(pUVar11 + -0x1e))->pEntityA = pCVar6;
                  pUVar11[-1] = SurfaceA;
                  *pUVar11 = SurfaceB;
                  *(CAESound **)(pUVar11 + -0xe) = pCVar9;
                  *(CEntity **)(pUVar11 + -0x16) = pCVar5;
                  pUVar11[-2] = '\x01';
                  *(UInt32 *)(pUVar11 + -6) = 0;
                  this->m_nActiveCollisionSounds = this->m_nActiveCollisionSounds + 1;
                  break;
                }
                lVar12 = lVar12 + 1;
                pUVar11 = pUVar11 + 0x20;
              } while (lVar12 < 299);
            }
          }
        }
      }
    }
    bVar1 = iVar13 < 1;
    iVar13 = iVar13 + 1;
  } while (bVar1);
  CAESound::~CAESound(&CStack_120);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56e3a0` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x56e3a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000168, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56e3b4` | **COPY** | `(stack, 0xfffffffffffffef0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x56e3ec` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x56e400` | **BRANCH** | `` | `(ram, 0x56e43c, 1)` | Unconditional jump to target address |
| 5 | `0x56e400` | **COPY** | `(unique, 0x100002c3, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 6 | `0x56e404` | **PTRADD** | `(unique, 0x1000030f, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x56e404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000178, 8), (unique, 0x100000fb, 8)` | Store value to memory address |
| 8 | `0x56e404` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x56e404` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x56e404` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000030f, 8)` | Type cast without changing bit representation |
| 11 | `0x56e40c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x56e40c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 13 | `0x56e40c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x56e410` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4020, 1)` | Store value to memory address |
| 15 | `0x56e410` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x56e414` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x56e414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000317, 8), (register, 0x4000, 8)` | Store value to memory address |
| 18 | `0x56e414` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x56e414` | **CAST** | `(unique, 0x10000317, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 20 | `0x56e418` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x56e418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031f, 8), (unique, 0x100000f3, 8)` | Store value to memory address |
| 22 | `0x56e418` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x56e418` | **CAST** | `(unique, 0x1000031f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 24 | `0x56e420` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x56e420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1)` | Store value to memory address |
| 26 | `0x56e420` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x56e424` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x56e424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000327, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x56e424` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x56e424` | **CAST** | `(unique, 0x10000327, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 31 | `0x56e42c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x56e42c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x56e430` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 34 | `0x56e434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 35 | `0x56e434` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x56e434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x56e438` | **BRANCH** | `` | `(ram, 0x56e6bc, 1)` | Unconditional jump to target address |
| 38 | `0x56e43c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x56e43c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x100002c3, 4), (unique, 0x100002c7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x56e43c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x56e43c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x56e43c` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x56e440` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x56e440` | **COPY** | `(unique, 0x100002d3, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 45 | `0x56e440` | **COPY** | `(unique, 0x100002e3, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 46 | `0x56e440` | **COPY** | `(unique, 0x100002ec, 1)` | `(register, 0x4020, 1)` | Direct copy/assignment of a value |
| 47 | `0x56e440` | **COPY** | `(unique, 0x100002ee, 1)` | `(register, 0x4018, 1)` | Direct copy/assignment of a value |
| 48 | `0x56e450` | **MULTIEQUAL** | `(unique, 0x100000f3, 8)` | `(unique, 0x100002d3, 8), (unique, 0x100002cb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x56e450` | **MULTIEQUAL** | `(unique, 0x100000fb, 8)` | `(unique, 0x100002e3, 8), (unique, 0x100002db, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x56e450` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100002ec, 1), (unique, 0x100002eb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x56e450` | **MULTIEQUAL** | `(unique, 0x10000117, 1)` | `(unique, 0x100002ee, 1), (unique, 0x100002ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x56e450` | **COPY** | `(unique, 0x100002cb, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 53 | `0x56e450` | **COPY** | `(unique, 0x100002db, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 54 | `0x56e450` | **COPY** | `(unique, 0x100002eb, 1)` | `(register, 0x4018, 1)` | Direct copy/assignment of a value |
| 55 | `0x56e450` | **COPY** | `(unique, 0x100002ed, 1)` | `(register, 0x4020, 1)` | Direct copy/assignment of a value |
| 56 | `0x56e458` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000117, 1), (const, 0xc3, 1)` | Unsigned integer less-than (<) |
| 57 | `0x56e458` | **CBRANCH** | `` | `(ram, 0x56e6bc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x56e45c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000117, 1), (const, 0xc0, 1)` | Integer equality comparison (==) |
| 59 | `0x56e464` | **CBRANCH** | `` | `(ram, 0x56e49c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x56e46c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 1), (const, 0xc0, 1)` | Integer equality comparison (==) |
| 61 | `0x56e470` | **CBRANCH** | `` | `(ram, 0x56e49c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x56e484` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000150, 8), (const, 0x128, 2), (cons...` | Direct function call |
| 63 | `0x56e484` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x56e484` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x56e484` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x56e48c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 67 | `0x56e48c` | **CBRANCH** | `` | `(ram, 0x56e6c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x56e490` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 69 | `0x56e494` | **COPY** | `(register, 0x40e0, 2)` | `(const, 0x1d, 2)` | Direct copy/assignment of a value |
| 70 | `0x56e498` | **BRANCH** | `` | `(ram, 0x56e4f8, 1)` | Unconditional jump to target address |
| 71 | `0x56e4a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000117, 1), (const, 0xc0, 1)` | Integer equality comparison (==) |
| 72 | `0x56e4a4` | **CBRANCH** | `` | `(ram, 0x56e6c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x56e4ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 1), (const, 0xc0, 1)` | Integer equality comparison (==) |
| 74 | `0x56e4b0` | **CBRANCH** | `` | `(ram, 0x56e6c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x56e4b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000117, 1), (const, 0xc2, 1)` | Integer equality comparison (==) |
| 76 | `0x56e4bc` | **CBRANCH** | `` | `(ram, 0x56e4d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x56e4c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000117, 1), (const, 0xc1, 1)` | Integer inequality comparison (!=) |
| 78 | `0x56e4c4` | **CBRANCH** | `` | `(ram, 0x56e4f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x56e4c8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xa0, 2)` | Direct copy/assignment of a value |
| 80 | `0x56e4cc` | **BRANCH** | `` | `(ram, 0x56e4d4, 1)` | Unconditional jump to target address |
| 81 | `0x56e4d0` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xe2, 2)` | Direct copy/assignment of a value |
| 82 | `0x56e4d4` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x56e4e0` | **COPY** | `(register, 0x40e0, 2)` | `(const, 0x1d, 2)` | Direct copy/assignment of a value |
| 84 | `0x56e4e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000158, 8), (register, 0x4008, 2), (...` | Direct function call |
| 85 | `0x56e4e4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x56e4e4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x56e4e4` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x56e4ec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 89 | `0x56e4ec` | **CBRANCH** | `` | `(ram, 0x56e4f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 90 | `0x56e4f4` | **COPY** | `(register, 0x40e0, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 91 | `0x56e4f8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x56e4f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x56e4f8` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x56e4f8` | **MULTIEQUAL** | `(register, 0x40e0, 2)` | `(register, 0x40e0, 2), (register, 0x40e0, 2), (register, 0x40e0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x56e4f8` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x10000117, 1)` | Zero-extend integer to a larger bit-width |
| 96 | `0x56e4f8` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x10000117, 1)` | Zero-extend integer to a larger bit-width |
| 97 | `0x56e4f8` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x10000117, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0x56e4f8` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x10000117, 1)` | Zero-extend integer to a larger bit-width |
| 99 | `0x56e4f8` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x10000117, 1)` | Zero-extend integer to a larger bit-width |
| 100 | `0x56e4fc` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(const, 0x0, 8), (const, 0x967c4c, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x56e4fc` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000118, 8), (register, 0x40c8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x56e50c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8)` | Load value from memory address |
| 103 | `0x56e50c` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x56e510` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 105 | `0x56e510` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0x967c4c, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x56e510` | **PTRADD** | `(unique, 0x10000210, 8)` | `(unique, 0x10000120, 8), (register, 0x40c8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x56e510` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x56e510` | **PTRADD** | `(register, 0x40d8, 8)` | `(unique, 0x10000218, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x56e514` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | Integer inequality comparison (!=) |
| 110 | `0x56e518` | **CBRANCH** | `` | `(ram, 0x56e554, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x56e528` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (unique, 0x48f00, 4), (unique, 0x49300, 4)` | Direct function call |
| 112 | `0x56e528` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x56e528` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x56e52c` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 115 | `0x56e52c` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x56e52c` | **PTRADD** | `(register, 0x40b8, 8)` | `(unique, 0x100001b0, 8), (register, 0x40c8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x56e530` | **BRANCH** | `` | `(ram, 0x56e544, 1)` | Unconditional jump to target address |
| 118 | `0x56e534` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000293, 8)` | Load value from memory address |
| 119 | `0x56e534` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x56e538` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 121 | `0x56e53c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Direct function call |
| 122 | `0x56e53c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x56e53c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x56e540` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 125 | `0x56e544` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x56e544` | **MULTIEQUAL** | `(unique, 0x10000094, 2)` | `(unique, 0x4bf00, 2), (unique, 0x4bb00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x56e544` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x56e544` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x56e548` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x56e54c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7c800, 2), (unique, 0x10000094, 2)` | Integer equality comparison (==) |
| 131 | `0x56e550` | **CBRANCH** | `` | `(ram, 0x56e534, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x56e554` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x40e0, 4)` | Bitwise NOT (one's complement) |
| 133 | `0x56e554` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x56e554` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x56e554` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x56e558` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 137 | `0x56e55c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 138 | `0x56e55c` | **CBRANCH** | `` | `(ram, 0x56e5f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 139 | `0x56e560` | **INT_ZEXT** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 1)` | Zero-extend integer to a larger bit-width |
| 140 | `0x56e568` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 141 | `0x56e56c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x56e56c` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(const, 0x0, 8), (const, 0x967c4c, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x56e56c` | **PTRADD** | `(unique, 0x10000228, 8)` | `(unique, 0x10000140, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x56e56c` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x56e56c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000230, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x56e574` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x3e, 4)` | Integer inequality comparison (!=) |
| 147 | `0x56e57c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 148 | `0x56e580` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 149 | `0x56e584` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 150 | `0x56e588` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000117, 1), (const, 0xbc, 1)` | Integer inequality comparison (!=) |
| 151 | `0x56e58c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 152 | `0x56e590` | **CBRANCH** | `` | `(ram, 0x56e594, 1), (unique, 0x10000109, 1)` | Conditional branch based on boolean condition |
| 153 | `0x56e590` | **BOOL_OR** | `(unique, 0x10000109, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 154 | `0x56e590` | **COPY** | `(unique, 0x100002bb, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 155 | `0x56e590` | **COPY** | `(unique, 0x100002bf, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 156 | `0x56e594` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 157 | `0x56e594` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100002bb, 4), (unique, 0x100002bf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x56e598` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 159 | `0x56e5a4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x63, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 160 | `0x56e5a4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 161 | `0x56e5a4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 162 | `0x56e5a4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x56e5a8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x64, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 164 | `0x56e5ac` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x79a00, 4), (const, 0x10000, 4)` | Integer multiplication |
| 165 | `0x56e5b4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4fd00, 4), (const, 0x630001, 4)` | Signed integer less-than (<) |
| 166 | `0x56e5b4` | **CBRANCH** | `` | `(ram, 0x56e6b4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 167 | `0x56e5c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x56e5c4` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(const, 0x0, 8), (const, 0x967c4c, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x56e5c4` | **PTRADD** | `(unique, 0x10000240, 8)` | `(unique, 0x10000130, 8), (register, 0x40c8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x56e5c4` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x56e5c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000248, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x56e5d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x74, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x56e5d0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 174 | `0x56e5d4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 175 | `0x56e5d4` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 176 | `0x56e5dc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 177 | `0x56e5dc` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 178 | `0x56e5e0` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0xc0400000, 4)` | Floating-point addition |
| 179 | `0x56e5e4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 180 | `0x56e5e4` | **CBRANCH** | `` | `(ram, 0x56e600, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 181 | `0x56e604` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x64, 4), (unique, 0x7cb00, 4)` | Integer subtraction |
| 182 | `0x56e608` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x64, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 183 | `0x56e60c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 184 | `0x56e610` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 185 | `0x56e614` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 186 | `0x56e618` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fd90, 8), (register, 0x5000, 4)` | Direct function call |
| 187 | `0x56e618` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x56e618` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x56e620` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 190 | `0x56e620` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 191 | `0x56e62c` | **FLOAT_LESS** | `(unique, 0x10000260, 1)` | `(const, 0xc2c80000, 4), (unique, 0x1000025c, 4)` | Floating-point less-than |
| 192 | `0x56e62c` | **CBRANCH** | `` | `(ram, 0x56e6b4, 1), (unique, 0x10000260, 1)` | Conditional branch based on boolean condition |
| 193 | `0x56e62c` | **MULTIEQUAL** | `(unique, 0x10000258, 4)` | `(unique, 0x100002ef, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x56e62c` | **MULTIEQUAL** | `(unique, 0x1000025c, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x56e62c` | **MULTIEQUAL** | `(unique, 0x10000261, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x56e62c` | **MULTIEQUAL** | `(unique, 0x10000269, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x56e62c` | **COPY** | `(unique, 0x100002ef, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 198 | `0x56e63c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x56e644` | **LOAD** | `(unique, 0x100000df, 12)` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8)` | Load value from memory address |
| 200 | `0x56e644` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x56e668` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x40e0, 2), (reg...` | Direct function call |
| 202 | `0x56e668` | **SUBPIECE** | `(register, 0x4010, 2)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 203 | `0x56e668` | **SUBPIECE** | `(register, 0x4030, 2)` | `(unique, 0x10000258, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 204 | `0x56e668` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(unique, 0x10000261, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x56e668` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(unique, 0x10000269, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x56e668` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 207 | `0x56e668` | **CAST** | `(unique, 0x100002fb, 12)` | `(unique, 0x100000df, 12)` | Type cast without changing bit representation |
| 208 | `0x56e674` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x56e678` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x10000160, 8), (unique, 0x23700, 8)` | Direct function call |
| 210 | `0x56e678` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x56e678` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x56e678` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x56e680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2)` | Store value to memory address |
| 214 | `0x56e680` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x56e680` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x56e680` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001f8, 8), (register, 0x40c8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x56e684` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 218 | `0x56e684` | **CBRANCH** | `` | `(ram, 0x56e6b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 219 | `0x56e694` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 220 | `0x56e694` | **COPY** | `(unique, 0x100002b3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 221 | `0x56e698` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x56e698` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000307, 8)` | Load value from memory address |
| 223 | `0x56e698` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100002b3, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x56e698` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x56e698` | **CAST** | `(unique, 0x10000307, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 226 | `0x56e69c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 227 | `0x56e69c` | **CBRANCH** | `` | `(ram, 0x56e404, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 228 | `0x56e6a0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 229 | `0x56e6a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x56e6ac` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23700, 8), (const, 0x12b, 8)` | Signed integer less-than (<) |
| 231 | `0x56e6ac` | **CBRANCH** | `` | `(ram, 0x56e698, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 232 | `0x56e6bc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x56e6bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x56e6bc` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x56e6c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 236 | `0x56e6c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 237 | `0x56e6c4` | **CBRANCH** | `` | `(ram, 0x56e43c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 238 | `0x56e6c4` | **COPY** | `(unique, 0x100002c7, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 239 | `0x56e6c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x56e6c8` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x56e6c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x56e6cc` | **CALL** | `` | `(ram, 0x326db0, 8), (unique, 0x23700, 8)` | Direct function call |
| 243 | `0x56e6cc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x56e6cc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x56e6fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 246 | `0x56e6fc` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| BOOL_OR | Boolean OR |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x3b200, 1) | ? | — | 203 | 3711 | 3508 |
| bVar2 | (unique, 0x100002eb, 1) | ? | — | 3711 | 3821 | 110 |
| bVar2 | (unique, 0x100002ec, 1) | ? | — | 3711 | 3822 | 111 |
| pEntityA | (register, 0x4008, 8) | ? | — | 3817 | 3820 | 3 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 436 | 3825 | 3389 |
| Max | (unique, 0x49300, 4) | ? | — | 248 | 272 | 24 |
| SurfaceA | (register, 0x4018, 1) | ? | — | 759 | 3824 | 3065 |
| pEntityB | (register, 0x4010, 8) | ? | — | 3818 | 3819 | 1 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 854 | 3106 | 2252 |
| sVar4 | (unique, 0x4bf00, 2) | ? | — | 274 | 3106 | 2832 |
| sVar4 | (unique, 0x10000094, 2) | ? | — | 285 | 3106 | 2821 |
| fImpulseMagnitude | (register, 0x5000, 4) | ? | — | 3074 | 3074 | 0 |
| fImpulseMagnitude | (register, 0x5100, 4) | ? | — | 334 | 3077 | 2743 |
| fImpulseMagnitude | (register, 0x5100, 4) | ? | — | 221 | 3075 | 2854 |
| fImpulseMagnitude | (register, 0x5100, 4) | ? | — | 221 | 3077 | 2856 |
| fImpulseMagnitude | (register, 0x5100, 4) | ? | — | 3074 | 3077 | 3 |
| pCVar5 | (unique, 0x100000f3, 8) | ? | — | 768 | 3178 | 2410 |
| pCVar5 | (unique, 0x100002cb, 8) | ? | — | 3178 | 3817 | 639 |
| pCVar5 | (unique, 0x100002d3, 8) | ? | — | 3178 | 3818 | 640 |
| SurfaceB | (register, 0x4020, 1) | ? | — | 762 | 3823 | 3061 |
| pCVar6 | (unique, 0x100000fb, 8) | ? | — | 754 | 3179 | 2425 |
| pCVar6 | (unique, 0x100002db, 8) | ? | — | 3179 | 3819 | 640 |
| pCVar6 | (unique, 0x100002e3, 8) | ? | — | 3179 | 3820 | 641 |
| bVar7 | (unique, 0x10000117, 1) | ? | — | 180 | 3811 | 3631 |
| bVar7 | (unique, 0x100002ed, 1) | ? | — | 3751 | 3823 | 72 |
| bVar7 | (unique, 0x100002ee, 1) | ? | — | 3751 | 3824 | 73 |
| BVar8 | (register, 0x4000, 1) | ? | — | 915 | 918 | 3 |
| BVar8 | (register, 0x4000, 1) | ? | — | 216 | 219 | 3 |
| vPosition | (register, 0x4028, 8) | ? | — | 3776 | 3776 | 0 |
| CStack_120 | (unique, 0x10000261, 8) | ? | — | 3338 | 3795 | 457 |
| CStack_120 | (stack, 0xfffffffffffffef0, 8) | ? | — | 79 | 3349 | 3270 |
| CStack_120 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3333 | 3349 | 16 |
| CStack_120 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3334 | 3347 | 13 |
| CStack_120 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3333 | 3347 | 14 |
| CStack_120 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3335 | 3348 | 13 |
| CStack_120 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3335 | 3345 | 10 |
| CStack_120 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3336 | 3345 | 9 |
| CStack_120 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3336 | 3348 | 12 |
| CStack_120 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3337 | 3795 | 458 |
| CStack_120 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3337 | 3795 | 458 |
| CStack_120 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3338 | 3339 | 1 |
| CStack_120 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3339 | 3342 | 3 |
| CStack_120 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3342 | 3349 | 7 |
| CStack_120 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3340 | 3347 | 7 |
| CStack_120 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3340 | 3340 | 0 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 522 | 523 | 1 |
| fVar14 | (register, 0x5000, 4) | ? | — | 339 | 3814 | 3475 |
| fVar14 | (register, 0x5000, 4) | ? | — | 813 | 819 | 6 |
| fVar15 | (unique, 0x1000025c, 4) | ? | — | 677 | 3793 | 3116 |
| fVar15 | (unique, 0x100002bb, 4) | ? | — | 1928 | 3813 | 1885 |
| fVar15 | (unique, 0x100002bf, 4) | ? | — | 1928 | 3814 | 1886 |
| fVar15 | (register, 0x5000, 4) | ? | — | 382 | 1928 | 1546 |
| fVar15 | (register, 0x5180, 4) | ? | — | 820 | 3793 | 2973 |
| fVar15 | (register, 0x5180, 4) | ? | — | 465 | 3793 | 3328 |
| Min | (unique, 0x48f00, 4) | ? | — | 245 | 3096 | 2851 |
| Min | (register, 0x4000, 4) | ? | — | 1329 | 3102 | 1773 |
| Min | (register, 0x4000, 4) | ? | — | 272 | 3102 | 2830 |
| Min | (register, 0x4000, 4) | ? | — | 852 | 3102 | 2250 |
| Min | (register, 0x40e0, 4) | ? | — | 291 | 3096 | 2805 |
| this | (register, 0x4000, 8) | ? | — | 3762 | 3826 | 64 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 689 | 765 | 76 |
| BankID | (register, 0x4008, 2) | ? | — | 915 | 3090 | 2175 |
| BankID | (register, 0x4008, 2) | ? | — | 3088 | 3090 | 2 |
| BankID | (register, 0x4008, 2) | ? | — | 3089 | 3090 | 1 |
| iVar10 | (unique, 0x3b200, 4) | ? | — | 405 | 1231 | 826 |
| iVar10 | (unique, 0x3b200, 4) | ? | — | 403 | 1231 | 828 |
| iVar10 | (unique, 0x79a00, 4) | ? | — | 405 | 3792 | 3387 |
| iVar10 | (unique, 0x10000258, 4) | ? | — | 1689 | 3792 | 2103 |
| iVar10 | (unique, 0x100002ef, 4) | ? | — | 3792 | 3825 | 33 |
| iVar10 | (register, 0x4040, 4) | ? | — | 387 | 1231 | 844 |
| pUVar11 | (unique, 0x23700, 8) | ? | — | 744 | 1773 | 1029 |
| pUVar11 | (unique, 0x100002b3, 8) | ? | — | 1773 | 3812 | 2039 |
| pUVar11 | (register, 0x4040, 8) | ? | — | 720 | 1773 | 1053 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 727 | 1804 | 1077 |
| lVar12 | (register, 0x4048, 8) | ? | — | 727 | 1804 | 1077 |
| lVar12 | (register, 0x4048, 8) | ? | — | 719 | 1804 | 1085 |
| iVar13 | (unique, 0x100002c3, 4) | ? | — | 3040 | 3815 | 775 |
| iVar13 | (unique, 0x100002c7, 4) | ? | — | 3040 | 3816 | 776 |
| iVar13 | (register, 0x40d0, 4) | ? | — | 146 | 3040 | 2894 |
| BankSlotID | (register, 0x40e0, 2) | ? | — | 677 | 3750 | 3073 |
| BankSlotID | (register, 0x40e0, 2) | ? | — | 3747 | 3750 | 3 |
| BankSlotID | (register, 0x40e0, 2) | ? | — | 3748 | 3750 | 2 |
| BankSlotID | (register, 0x40e0, 2) | ? | — | 3749 | 3750 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntityA | CEntity * | 1 |
| SurfaceA | typedef UInt8 uchar | 1 |
| pEntityB | CEntity * | 1 |
| fImpulseMagnitude | float | 5 |
| SurfaceB | typedef UInt8 uchar | 1 |
| vPosition | CVector * | 1 |
| this | CAECollisionAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (unique, 0x3b200, 1) | 0x56e450 | INT_EQUAL@0x56e46c, INT_EQUAL@0x56e4ac, INT_ZEXT@0x56e560 |
| sVar4 | (unique, 0x10000094, 2) | 0x56e544 | INT_EQUAL@0x56e54c |
| fImpulseMagnitude | (register, 0x5100, 4) | 0x56e4f8 | FLOAT_MULT@0x56e580, MULTIEQUAL@0x56e6bc, MULTIEQUAL@0x56e6bc, MULTIEQUAL@0x56e6bc, MUL... |
| fImpulseMagnitude | (register, 0x5100, 4) | 0x56e43c | FLOAT_MULT@0x56e490, MULTIEQUAL@0x56e4f8, MULTIEQUAL@0x56e4f8, MULTIEQUAL@0x56e6bc |
| fImpulseMagnitude | (register, 0x5100, 4) | 0x56e6bc | MULTIEQUAL@0x56e43c |
| pCVar5 | (unique, 0x100000f3, 8) | 0x56e450 | STORE@0x56e418 |
| pCVar6 | (unique, 0x100000fb, 8) | 0x56e450 | STORE@0x56e404 |
| bVar7 | (unique, 0x10000117, 1) | 0x56e450 | INT_LESS@0x56e458, INT_EQUAL@0x56e45c, INT_EQUAL@0x56e4a0, INT_EQUAL@0x56e4b8, INT_NOTE... |
| CStack_120 | (unique, 0x10000261, 8) | 0x56e62c | INDIRECT@0x56e668, MULTIEQUAL@0x56e6bc |
| CStack_120 | (stack, 0xfffffffffffffef0, 8) | 0x56e43c | INDIRECT@0x56e4e4, INDIRECT@0x56e484, MULTIEQUAL@0x56e4f8, MULTIEQUAL@0x56e6bc, MULTIEQ... |
| CStack_120 | (stack, 0xfffffffffffffef0, 8) | 0x56e4f8 | INDIRECT@0x56e528, MULTIEQUAL@0x56e554 |
| CStack_120 | (stack, 0xfffffffffffffef0, 8) | 0x56e544 | INDIRECT@0x56e53c, MULTIEQUAL@0x56e554 |
| CStack_120 | (stack, 0xfffffffffffffef0, 8) | 0x56e554 | INDIRECT@0x56e618, MULTIEQUAL@0x56e62c, MULTIEQUAL@0x56e6bc, MULTIEQUAL@0x56e6bc |
| CStack_120 | (stack, 0xfffffffffffffef0, 8) | 0x56e6bc | MULTIEQUAL@0x56e43c, MULTIEQUAL@0x56e6c8 |
| CStack_120 | (stack, 0xfffffffffffffef0, 8) | 0x56e6c8 | INDIRECT@0x56e6cc |
| fVar15 | (unique, 0x1000025c, 4) | 0x56e62c | FLOAT_LESS@0x56e62c, CALL@0x56e668 |
| fVar15 | (register, 0x5000, 4) | 0x56e594 | FLOAT_MULT@0x56e594 |
| Min | (register, 0x4000, 4) | 0x56e544 | SUBPIECE@0x56e548, MULTIEQUAL@0x56e554 |
| Min | (register, 0x40e0, 4) | 0x56e554 | INT_NEGATE@0x56e554, SUBPIECE@0x56e668 |
| BankID | (register, 0x4008, 2) | 0x56e4d4 | CALL@0x56e4e4 |
| iVar10 | (unique, 0x3b200, 4) | 0x56e5a4 | INT_SUB@0x56e5a8 |
| iVar10 | (unique, 0x10000258, 4) | 0x56e62c | SUBPIECE@0x56e668 |
| pUVar11 | (register, 0x4040, 8) | 0x56e698 | PTRADD@0x56e698, PTRADD@0x56e404, PTRADD@0x56e40c, STORE@0x56e410, PTRADD@0x56e414, PTR... |
| lVar12 | (register, 0x4048, 8) | 0x56e698 | INT_ADD@0x56e6a0 |
| iVar13 | (register, 0x40d0, 4) | 0x56e43c | INT_NOTEQUAL@0x56e43c, INT_ADD@0x56e6c0, INT_SLESS@0x56e6c4 |
| BankSlotID | (register, 0x40e0, 2) | 0x56e4f8 | CALL@0x56e668 |

### SSA Def-Use Graph

Nodes: 83 | Edges: 231

## Decompiler AST

Nodes: 531 | Edges: 530

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56e370 | — |
| block_1 | BlockNode | B1 | 0x56e43c | — |
| block_2 | BlockNode | B2 | 0x56e440 | — |
| block_3 | BlockNode | B3 | 0x56e450 | — |
| block_4 | BlockNode | B4 | 0x56e45c | — |
| block_5 | BlockNode | B5 | 0x56e468 | — |
| block_6 | BlockNode | B6 | 0x56e49c | — |
| block_7 | BlockNode | B7 | 0x56e4a8 | — |
| block_8 | BlockNode | B8 | 0x56e4b4 | — |
| block_9 | BlockNode | B9 | 0x56e4d0 | — |
| block_10 | BlockNode | B10 | 0x56e4c0 | — |
| block_11 | BlockNode | B11 | 0x56e4f4 | — |
| block_12 | BlockNode | B12 | 0x56e4c8 | — |
| block_13 | BlockNode | B13 | 0x56e4d4 | — |
| block_14 | BlockNode | B14 | 0x56e474 | — |
| block_15 | BlockNode | B15 | 0x56e490 | — |
| block_16 | BlockNode | B16 | 0x56e4f8 | — |
| block_17 | BlockNode | B17 | 0x56e51c | — |
| block_18 | BlockNode | B18 | 0x56e544 | — |
| block_19 | BlockNode | B19 | 0x56e534 | — |
| block_20 | BlockNode | B20 | 0x56e554 | — |
| block_21 | BlockNode | B21 | 0x56e560 | — |
| block_22 | BlockNode | B22 | 0x56e590 | — |
| block_23 | BlockNode | B23 | 0x56e594 | — |
| block_24 | BlockNode | B24 | 0x56e5a4 | — |
| block_25 | BlockNode | B25 | 0x56e5a4 | — |
| block_26 | BlockNode | B26 | 0x56e5b8 | — |
| block_27 | BlockNode | B27 | 0x56e600 | — |
| block_28 | BlockNode | B28 | 0x56e62c | — |
| block_29 | BlockNode | B29 | 0x56e630 | — |
| block_30 | BlockNode | B30 | 0x56e688 | — |
| block_31 | BlockNode | B31 | 0x56e698 | — |
| block_32 | BlockNode | B32 | 0x56e404 | — |
| block_33 | BlockNode | B33 | 0x56e6a0 | — |
| block_34 | BlockNode | B34 | 0x56e6bc | — |
| block_35 | BlockNode | B35 | 0x56e6c8 | — |
| stmt_0 | StmtNode | assignment | 0x56e3a0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x220, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56e3a0 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000168, 8), (const, 0x1e, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56e3b4 | 2 |
| expr_5 | ExprNode | (stack, 0xfffffffffffffef0, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56e3ec | 3 |
| expr_7 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x56e400 | 4 |
| expr_9 | ExprNode | None (ram, 0x56e43c, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x56e400 | 5 |
| expr_11 | ExprNode | (unique, 0x100002c3, 4) (register, 0x40d0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x56e404 | 6 |
| expr_13 | ExprNode | (unique, 0x1000030f, 8) (register, 0x4040, 8), (const, 0xffffffffffffffe2, 8)... | — | — |
| stmt_14 | StmtNode | store | 0x56e404 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000178, 8), (unique, 0x100000fb, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56e404 | 8 |
| expr_17 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2f2, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x56e404 | 9 |
| expr_19 | ExprNode | (unique, 0x10000178, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56e404 | 10 |
| expr_21 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000030f, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56e40c | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_24 | StmtNode | store | 0x56e40c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4018, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x56e40c | 13 |
| expr_27 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2f7, 4) | — | — |
| stmt_28 | StmtNode | store | 0x56e410 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4020, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x56e410 | 15 |
| expr_31 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2fa, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x56e414 | 16 |
| expr_33 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (c... | — | — |
| stmt_34 | StmtNode | store | 0x56e414 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000317, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56e414 | 18 |
| expr_37 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2fd, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x56e414 | 19 |
| expr_39 | ExprNode | (unique, 0x10000317, 8) (unique, 0xcb00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x56e418 | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xffffffffffffffea, 8), (c... | — | — |
| stmt_42 | StmtNode | store | 0x56e418 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031f, 8), (unique, 0x100000f3, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x56e418 | 22 |
| expr_45 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x300, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x56e418 | 23 |
| expr_47 | ExprNode | (unique, 0x1000031f, 8) (unique, 0xcb00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x56e420 | 24 |
| expr_49 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_50 | StmtNode | store | 0x56e420 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x56e420 | 26 |
| expr_53 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x304, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x56e424 | 27 |
| expr_55 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffa, 8), (c... | — | — |
| stmt_56 | StmtNode | store | 0x56e424 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000327, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x56e424 | 29 |
| expr_59 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x308, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x56e424 | 30 |
| expr_61 | ExprNode | (unique, 0x10000327, 8) (unique, 0xcb00, 8) | — | — |
| stmt_62 | StmtNode | load | 0x56e42c | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x56e42c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x56e430 | 33 |
| expr_67 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | store | 0x56e434 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x56e434 | 35 |
| expr_71 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x316, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x56e434 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x56e438 | 37 |
| expr_75 | ExprNode | None (ram, 0x56e6bc, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x56e43c | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x56e43c | 39 |
| expr_79 | ExprNode | (register, 0x40d0, 4) (unique, 0x100002c3, 4), (unique, 0x100002c7, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x56e43c | 40 |
| expr_81 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x56e43c | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x56e43c | 42 |
| expr_85 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x56e440 | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x56e440 | 44 |
| expr_89 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4010, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x56e440 | 45 |
| expr_91 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x56e440 | 46 |
| expr_93 | ExprNode | (unique, 0x100002ec, 1) (register, 0x4020, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x56e440 | 47 |
| expr_95 | ExprNode | (unique, 0x100002ee, 1) (register, 0x4018, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x56e450 | 48 |
| expr_97 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100002d3, 8), (unique, 0x100002cb, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x56e450 | 49 |
| expr_99 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100002e3, 8), (unique, 0x100002db, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x56e450 | 50 |
| expr_101 | ExprNode | (unique, 0x3b200, 1) (unique, 0x100002ec, 1), (unique, 0x100002eb, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x56e450 | 51 |
| expr_103 | ExprNode | (unique, 0x10000117, 1) (unique, 0x100002ee, 1), (unique, 0x100002ed, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x56e450 | 52 |
| expr_105 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4008, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x56e450 | 53 |
| expr_107 | ExprNode | (unique, 0x100002db, 8) (register, 0x4010, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x56e450 | 54 |
| expr_109 | ExprNode | (unique, 0x100002eb, 1) (register, 0x4018, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x56e450 | 55 |
| expr_111 | ExprNode | (unique, 0x100002ed, 1) (register, 0x4020, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x56e458 | 56 |
| expr_113 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000117, 1), (const, 0xc3, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x56e458 | 57 |
| expr_115 | ExprNode | None (ram, 0x56e6bc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x56e45c | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x10000117, 1), (const, 0xc0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x56e464 | 59 |
| expr_119 | ExprNode | None (ram, 0x56e49c, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x56e46c | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 1), (const, 0xc0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x56e470 | 61 |
| expr_123 | ExprNode | None (ram, 0x56e49c, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | call | 0x56e484 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000150, 8), (const, 0x... | — | — |
| stmt_126 | StmtNode | assignment | 0x56e484 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0xd8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x56e484 | 64 |
| expr_129 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xd8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x56e484 | 65 |
| expr_131 | ExprNode | (unique, 0x10000150, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x56e48c | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x56e48c | 67 |
| expr_135 | ExprNode | None (ram, 0x56e6c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x56e490 | 68 |
| expr_137 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (const, 0x40a00000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x56e494 | 69 |
| expr_139 | ExprNode | (register, 0x40e0, 2) (const, 0x1d, 2) | — | — |
| stmt_140 | StmtNode | branch | 0x56e498 | 70 |
| expr_141 | ExprNode | None (ram, 0x56e4f8, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x56e4a0 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x10000117, 1), (const, 0xc0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x56e4a4 | 72 |
| expr_145 | ExprNode | None (ram, 0x56e6c8, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x56e4ac | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 1), (const, 0xc0, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x56e4b0 | 74 |
| expr_149 | ExprNode | None (ram, 0x56e6c8, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x56e4b8 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x10000117, 1), (const, 0xc2, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x56e4bc | 76 |
| expr_153 | ExprNode | None (ram, 0x56e4d0, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x56e4c0 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x10000117, 1), (const, 0xc1, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x56e4c4 | 78 |
| expr_157 | ExprNode | None (ram, 0x56e4f4, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x56e4c8 | 79 |
| expr_159 | ExprNode | (register, 0x4008, 2) (const, 0xa0, 2) | — | — |
| stmt_160 | StmtNode | branch | 0x56e4cc | 80 |
| expr_161 | ExprNode | None (ram, 0x56e4d4, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x56e4d0 | 81 |
| expr_163 | ExprNode | (register, 0x4008, 2) (const, 0xe2, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x56e4d4 | 82 |
| expr_165 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x56e4e0 | 83 |
| expr_167 | ExprNode | (register, 0x40e0, 2) (const, 0x1d, 2) | — | — |
| stmt_168 | StmtNode | call | 0x56e4e4 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000158, 8), (register,... | — | — |
| stmt_170 | StmtNode | assignment | 0x56e4e4 | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x393, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x56e4e4 | 86 |
| expr_173 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x393, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x56e4e4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000158, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x56e4ec | 88 |
| expr_177 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x56e4ec | 89 |
| expr_179 | ExprNode | None (ram, 0x56e4f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x56e4f4 | 90 |
| expr_181 | ExprNode | (register, 0x40e0, 2) (const, 0x2, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x56e4f8 | 91 |
| expr_183 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_184 | StmtNode | assignment | 0x56e4f8 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x56e4f8 | 93 |
| expr_187 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x56e4f8 | 94 |
| expr_189 | ExprNode | (register, 0x40e0, 2) (register, 0x40e0, 2), (register, 0x40e0, 2), (register... | — | — |
| stmt_190 | StmtNode | assignment | 0x56e4f8 | 95 |
| expr_191 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000117, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x56e4f8 | 96 |
| expr_193 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000117, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x56e4f8 | 97 |
| expr_195 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000117, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x56e4f8 | 98 |
| expr_197 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000117, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x56e4f8 | 99 |
| expr_199 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000117, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x56e4fc | 100 |
| expr_201 | ExprNode | (unique, 0x10000118, 8) (const, 0x0, 8), (const, 0x967c4c, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x56e4fc | 101 |
| expr_203 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000118, 8), (register, 0x40c8, 8), (const, ... | — | — |
| stmt_204 | StmtNode | load | 0x56e50c | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000027b, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x56e50c | 103 |
| expr_207 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | load | 0x56e510 | 104 |
| expr_209 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x56e510 | 105 |
| expr_211 | ExprNode | (unique, 0x10000120, 8) (const, 0x0, 8), (const, 0x967c4c, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x56e510 | 106 |
| expr_213 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000120, 8), (register, 0x40c8, 8), (cons... | — | — |
| stmt_214 | StmtNode | assignment | 0x56e510 | 107 |
| expr_215 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x56e510 | 108 |
| expr_217 | ExprNode | (register, 0x40d8, 8) (unique, 0x10000218, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x56e514 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x49300, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x56e518 | 110 |
| expr_221 | ExprNode | None (ram, 0x56e554, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | call | 0x56e528 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (unique, 0x48f00, 4), (unique, 0x49... | — | — |
| stmt_224 | StmtNode | assignment | 0x56e528 | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x110, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x56e528 | 113 |
| expr_227 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x110, 4) | — | — |
| stmt_228 | StmtNode | load | 0x56e52c | 114 |
| expr_229 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x56e52c | 115 |
| expr_231 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x56e52c | 116 |
| expr_233 | ExprNode | (register, 0x40b8, 8) (unique, 0x100001b0, 8), (register, 0x40c8, 8), (const,... | — | — |
| stmt_234 | StmtNode | branch | 0x56e530 | 117 |
| expr_235 | ExprNode | None (ram, 0x56e544, 1) | — | — |
| stmt_236 | StmtNode | load | 0x56e534 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000293, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x56e534 | 119 |
| expr_239 | ExprNode | (unique, 0x10000293, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | load | 0x56e538 | 120 |
| expr_241 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_242 | StmtNode | call | 0x56e53c | 121 |
| expr_243 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (unique, 0x48f00, 4), (unique, 0x48... | — | — |
| stmt_244 | StmtNode | assignment | 0x56e53c | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x354, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x56e53c | 123 |
| expr_247 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x354, 4) | — | — |
| stmt_248 | StmtNode | load | 0x56e540 | 124 |
| expr_249 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x56e544 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x56e544 | 126 |
| expr_253 | ExprNode | (unique, 0x10000094, 2) (unique, 0x4bf00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x56e544 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x56e544 | 128 |
| expr_257 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x56e548 | 129 |
| expr_259 | ExprNode | (unique, 0x7c800, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x56e54c | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x7c800, 2), (unique, 0x10000094, 2) | — | — |
| stmt_262 | StmtNode | branch | 0x56e550 | 131 |
| expr_263 | ExprNode | None (ram, 0x56e534, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x56e554 | 132 |
| expr_265 | ExprNode | (unique, 0x56300, 4) (register, 0x40e0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x56e554 | 133 |
| expr_267 | ExprNode | (register, 0x40e0, 4) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x56e554 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x56e554 | 135 |
| expr_271 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x56e558 | 136 |
| expr_273 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x56e55c | 137 |
| expr_275 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x56e55c | 138 |
| expr_277 | ExprNode | None (ram, 0x56e5f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x56e560 | 139 |
| expr_279 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x56e568 | 140 |
| expr_281 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_282 | StmtNode | load | 0x56e56c | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x56e56c | 142 |
| expr_285 | ExprNode | (unique, 0x10000140, 8) (const, 0x0, 8), (const, 0x967c4c, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x56e56c | 143 |
| expr_287 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000140, 8), (unique, 0xab00, 8), (const,... | — | — |
| stmt_288 | StmtNode | assignment | 0x56e56c | 144 |
| expr_289 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x56e56c | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000230, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x56e574 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x3e, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x56e57c | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x56e580 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x56e584 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x56e588 | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (unique, 0x10000117, 1), (const, 0xbc, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x56e58c | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x56e590 | 152 |
| expr_305 | ExprNode | None (ram, 0x56e594, 1), (unique, 0x10000109, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x56e590 | 153 |
| expr_307 | ExprNode | (unique, 0x10000109, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x56e590 | 154 |
| expr_309 | ExprNode | (unique, 0x100002bb, 4) (register, 0x5020, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x56e590 | 155 |
| expr_311 | ExprNode | (unique, 0x100002bf, 4) (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x56e594 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x56e594 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (unique, 0x100002bb, 4), (unique, 0x100002bf, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x56e598 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x56e5a4 | 159 |
| expr_319 | ExprNode | (unique, 0x3d00, 1) (const, 0x63, 4), (register, 0x4040, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x56e5a4 | 160 |
| expr_321 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x56e5a4 | 161 |
| expr_323 | ExprNode | (unique, 0x3b200, 4) (const, 0x64, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x56e5a4 | 162 |
| expr_325 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (unique, 0x3b200, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x56e5a8 | 163 |
| expr_327 | ExprNode | (unique, 0x79a00, 4) (const, 0x64, 4), (unique, 0x3b200, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x56e5ac | 164 |
| expr_329 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x79a00, 4), (const, 0x10000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x56e5b4 | 165 |
| expr_331 | ExprNode | (unique, 0x2800, 1) (unique, 0x4fd00, 4), (const, 0x630001, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x56e5b4 | 166 |
| expr_333 | ExprNode | None (ram, 0x56e6b4, 1), (unique, 0x2800, 1) | — | — |
| stmt_334 | StmtNode | load | 0x56e5c4 | 167 |
| expr_335 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x56e5c4 | 168 |
| expr_337 | ExprNode | (unique, 0x10000130, 8) (const, 0x0, 8), (const, 0x967c4c, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x56e5c4 | 169 |
| expr_339 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000130, 8), (register, 0x40c8, 8), (cons... | — | — |
| stmt_340 | StmtNode | assignment | 0x56e5c4 | 170 |
| expr_341 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x56e5c4 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000248, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x56e5d0 | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x74, 8), (const, 0x1, 8) | — | — |
| stmt_346 | StmtNode | load | 0x56e5d0 | 173 |
| expr_347 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x56e5d4 | 174 |
| expr_349 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x7c800, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x56e5d4 | 175 |
| expr_351 | ExprNode | (unique, 0x7c800, 2) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x56e5dc | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x4050, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x56e5dc | 177 |
| expr_355 | ExprNode | (register, 0x4050, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x56e5e0 | 178 |
| expr_357 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (const, 0xc0400000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x56e5e4 | 179 |
| expr_359 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x56e5e4 | 180 |
| expr_361 | ExprNode | None (ram, 0x56e600, 1), (unique, 0x2800, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x56e604 | 181 |
| expr_363 | ExprNode | (unique, 0x79a00, 4) (const, 0x64, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x56e608 | 182 |
| expr_365 | ExprNode | (unique, 0x79a00, 4) (const, 0x64, 4), (unique, 0x48f00, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x56e60c | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (unique, 0x79a00, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x56e610 | 184 |
| expr_369 | ExprNode | (register, 0x5020, 4) (unique, 0x79a00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x56e614 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_372 | StmtNode | call | 0x56e618 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (ram, 0x31fd90, 8), (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x56e618 | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x32d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x56e618 | 188 |
| expr_377 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x32d, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x56e620 | 189 |
| expr_379 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x56e620 | 190 |
| expr_381 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (unique, 0x176400, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x56e62c | 191 |
| expr_383 | ExprNode | (unique, 0x10000260, 1) (const, 0xc2c80000, 4), (unique, 0x1000025c, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x56e62c | 192 |
| expr_385 | ExprNode | None (ram, 0x56e6b4, 1), (unique, 0x10000260, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x56e62c | 193 |
| expr_387 | ExprNode | (unique, 0x10000258, 4) (unique, 0x100002ef, 4), (unique, 0x79a00, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x56e62c | 194 |
| expr_389 | ExprNode | (unique, 0x1000025c, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x56e62c | 195 |
| expr_391 | ExprNode | (unique, 0x10000261, 8) (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x56e62c | 196 |
| expr_393 | ExprNode | (unique, 0x10000269, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x56e62c | 197 |
| expr_395 | ExprNode | (unique, 0x100002ef, 4) (unique, 0x48f00, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x56e63c | 198 |
| expr_397 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_398 | StmtNode | load | 0x56e644 | 199 |
| expr_399 | ExprNode | (unique, 0x100000df, 12) (const, 0x1b1, 4), (unique, 0x100001d8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x56e644 | 200 |
| expr_401 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | call | 0x56e668 | 201 |
| expr_403 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x40e0, 2), (regist... | — | — |
| stmt_404 | StmtNode | assignment | 0x56e668 | 202 |
| expr_405 | ExprNode | (register, 0x4010, 2) (register, 0x40e0, 4), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x56e668 | 203 |
| expr_407 | ExprNode | (register, 0x4030, 2) (unique, 0x10000258, 4), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x56e668 | 204 |
| expr_409 | ExprNode | (stack, 0xfffffffffffffef0, 8) (unique, 0x10000261, 8), (const, 0x2a5, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x56e668 | 205 |
| expr_411 | ExprNode | (ram, 0xd55b70, 8) (unique, 0x10000269, 8), (const, 0x2a5, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x56e668 | 206 |
| expr_413 | ExprNode | (unique, 0x100002f3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x56e668 | 207 |
| expr_415 | ExprNode | (unique, 0x100002fb, 12) (unique, 0x100000df, 12) | — | — |
| stmt_416 | StmtNode | assignment | 0x56e674 | 208 |
| expr_417 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_418 | StmtNode | call | 0x56e678 | 209 |
| expr_419 | ExprNode | (register, 0x4000, 8) (ram, 0x32f950, 8), (unique, 0x10000160, 8), (unique, 0... | — | — |
| stmt_420 | StmtNode | assignment | 0x56e678 | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x2b1, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x56e678 | 211 |
| expr_423 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2b1, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x56e678 | 212 |
| expr_425 | ExprNode | (unique, 0x10000160, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_426 | StmtNode | store | 0x56e680 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x56e680 | 214 |
| expr_429 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2bc, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x56e680 | 215 |
| expr_431 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x56e680 | 216 |
| expr_433 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001f8, 8), (register, 0x40c8, 8), (const, 0... | — | — |
| stmt_434 | StmtNode | assignment | 0x56e684 | 217 |
| expr_435 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | branch | 0x56e684 | 218 |
| expr_437 | ExprNode | None (ram, 0x56e6b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x56e694 | 219 |
| expr_439 | ExprNode | (register, 0x4048, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x56e694 | 220 |
| expr_441 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x23700, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x56e698 | 221 |
| expr_443 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (c... | — | — |
| stmt_444 | StmtNode | load | 0x56e698 | 222 |
| expr_445 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000307, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x56e698 | 223 |
| expr_447 | ExprNode | (register, 0x4040, 8) (unique, 0x100002b3, 8), (unique, 0x23700, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x56e698 | 224 |
| expr_449 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x56e698 | 225 |
| expr_451 | ExprNode | (unique, 0x10000307, 8) (unique, 0xcb00, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x56e69c | 226 |
| expr_453 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | branch | 0x56e69c | 227 |
| expr_455 | ExprNode | None (ram, 0x56e404, 1), (unique, 0x31600, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x56e6a0 | 228 |
| expr_457 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x56e6a8 | 229 |
| expr_459 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x56e6ac | 230 |
| expr_461 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23700, 8), (const, 0x12b, 8) | — | — |
| stmt_462 | StmtNode | branch | 0x56e6ac | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56e3a0 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 1 | 0x56e3a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x1e, 8)) | (unique, 0x23700, 8) | (unique, 0x10000168, 8), (const, 0x1e, 8) | inferred |
| 2 | 0x56e3b4 | (stack, 0xfffffffffffffef0, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffef0, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x56e3ec | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x56e400 | branch((ram, 0x56e43c, 1)) |  | (ram, 0x56e43c, 1) | inferred |
| 5 | 0x56e400 | (unique, 0x100002c3, 4) = copy((register, 0x40d0, 4)) | (unique, 0x100002c3, 4) | (register, 0x40d0, 4) | inferred |
| 6 | 0x56e404 | (unique, 0x1000030f, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)) | (unique, 0x1000030f, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8) | inferred |
| 7 | 0x56e404 | *((unique, 0x10000178, 8)) = (unique, 0x100000fb, 8) |  | (const, 0x1b1, 4), (unique, 0x10000178, 8), (unique, 0x100000fb, 8) | exact |
| 8 | 0x56e404 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2f2, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2f2, 4) | inferred |
| 9 | 0x56e404 | (unique, 0x10000178, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x56e404 | (unique, 0xcb00, 8) = cast((unique, 0x1000030f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000030f, 8) | inferred |
| 11 | 0x56e40c | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 12 | 0x56e40c | *((unique, 0xcb00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4018, 1) | exact |
| 13 | 0x56e40c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2f7, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2f7, 4) | inferred |
| 14 | 0x56e410 | *((register, 0x4040, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4020, 1) | exact |
| 15 | 0x56e410 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2fa, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2fa, 4) | inferred |
| 16 | 0x56e414 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8) | inferred |
| 17 | 0x56e414 | *((unique, 0x10000317, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000317, 8), (register, 0x4000, 8) | exact |
| 18 | 0x56e414 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2fd, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2fd, 4) | inferred |
| 19 | 0x56e414 | (unique, 0x10000317, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000317, 8) | (unique, 0xcb00, 8) | inferred |
| 20 | 0x56e418 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8) | inferred |
| 21 | 0x56e418 | *((unique, 0x1000031f, 8)) = (unique, 0x100000f3, 8) |  | (const, 0x1b1, 4), (unique, 0x1000031f, 8), (unique, 0x100000f3, 8) | exact |
| 22 | 0x56e418 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x300, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x300, 4) | inferred |
| 23 | 0x56e418 | (unique, 0x1000031f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000031f, 8) | (unique, 0xcb00, 8) | inferred |
| 24 | 0x56e420 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 25 | 0x56e420 | *((unique, 0xcb00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1) | exact |
| 26 | 0x56e420 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x304, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x304, 4) | inferred |
| 27 | 0x56e424 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8) | inferred |
| 28 | 0x56e424 | *((unique, 0x10000327, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000327, 8), (const, 0x0, 4) | exact |
| 29 | 0x56e424 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x308, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x308, 4) | inferred |
| 30 | 0x56e424 | (unique, 0x10000327, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000327, 8) | (unique, 0xcb00, 8) | inferred |
| 31 | 0x56e42c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x56e42c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 33 | 0x56e430 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 34 | 0x56e434 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 35 | 0x56e434 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x316, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x316, 4) | inferred |
| 36 | 0x56e434 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 37 | 0x56e438 | branch((ram, 0x56e6bc, 1)) |  | (ram, 0x56e6bc, 1) | inferred |
| 38 | 0x56e43c | (register, 0x108, 1) = int_notequal((register, 0x40d0, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x40d0, 4), (const, 0x0, 4) | inferred |
| 39 | 0x56e43c | (register, 0x40d0, 4) = phi((unique, 0x100002c3, 4), (unique, 0x100002c7, 4)) | (register, 0x40d0, 4) | (unique, 0x100002c3, 4), (unique, 0x100002c7, 4) | inferred |
| 40 | 0x56e43c | (register, 0x5100, 4) = phi((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 41 | 0x56e43c | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 42 | 0x56e43c | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 43 | 0x56e440 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 44 | 0x56e440 | (unique, 0x100002d3, 8) = copy((register, 0x4010, 8)) | (unique, 0x100002d3, 8) | (register, 0x4010, 8) | inferred |
| 45 | 0x56e440 | (unique, 0x100002e3, 8) = copy((register, 0x4008, 8)) | (unique, 0x100002e3, 8) | (register, 0x4008, 8) | inferred |
| 46 | 0x56e440 | (unique, 0x100002ec, 1) = copy((register, 0x4020, 1)) | (unique, 0x100002ec, 1) | (register, 0x4020, 1) | inferred |
| 47 | 0x56e440 | (unique, 0x100002ee, 1) = copy((register, 0x4018, 1)) | (unique, 0x100002ee, 1) | (register, 0x4018, 1) | inferred |
| 48 | 0x56e450 | (unique, 0x100000f3, 8) = phi((unique, 0x100002d3, 8), (unique, 0x100002cb, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100002d3, 8), (unique, 0x100002cb, 8) | inferred |
| 49 | 0x56e450 | (unique, 0x100000fb, 8) = phi((unique, 0x100002e3, 8), (unique, 0x100002db, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100002e3, 8), (unique, 0x100002db, 8) | inferred |
| 50 | 0x56e450 | (unique, 0x3b200, 1) = phi((unique, 0x100002ec, 1), (unique, 0x100002eb, 1)) | (unique, 0x3b200, 1) | (unique, 0x100002ec, 1), (unique, 0x100002eb, 1) | inferred |
| 51 | 0x56e450 | (unique, 0x10000117, 1) = phi((unique, 0x100002ee, 1), (unique, 0x100002ed, 1)) | (unique, 0x10000117, 1) | (unique, 0x100002ee, 1), (unique, 0x100002ed, 1) | inferred |
| 52 | 0x56e450 | (unique, 0x100002cb, 8) = copy((register, 0x4008, 8)) | (unique, 0x100002cb, 8) | (register, 0x4008, 8) | inferred |
| 53 | 0x56e450 | (unique, 0x100002db, 8) = copy((register, 0x4010, 8)) | (unique, 0x100002db, 8) | (register, 0x4010, 8) | inferred |
| 54 | 0x56e450 | (unique, 0x100002eb, 1) = copy((register, 0x4018, 1)) | (unique, 0x100002eb, 1) | (register, 0x4018, 1) | inferred |
| 55 | 0x56e450 | (unique, 0x100002ed, 1) = copy((register, 0x4020, 1)) | (unique, 0x100002ed, 1) | (register, 0x4020, 1) | inferred |
| 56 | 0x56e458 | (unique, 0x1d00, 1) = int_less((unique, 0x10000117, 1), (const, 0xc3, 1)) | (unique, 0x1d00, 1) | (unique, 0x10000117, 1), (const, 0xc3, 1) | inferred |
| 57 | 0x56e458 | if ((unique, 0x1d00, 1)) goto (ram, 0x56e6bc, 1) |  | (ram, 0x56e6bc, 1), (unique, 0x1d00, 1) | inferred |
| 58 | 0x56e45c | (register, 0x108, 1) = int_equal((unique, 0x10000117, 1), (const, 0xc0, 1)) | (register, 0x108, 1) | (unique, 0x10000117, 1), (const, 0xc0, 1) | inferred |
| 59 | 0x56e464 | if ((register, 0x108, 1)) goto (ram, 0x56e49c, 1) |  | (ram, 0x56e49c, 1), (register, 0x108, 1) | inferred |
| 60 | 0x56e46c | (register, 0x108, 1) = int_equal((unique, 0x3b200, 1), (const, 0xc0, 1)) | (register, 0x108, 1) | (unique, 0x3b200, 1), (const, 0xc0, 1) | inferred |
| 61 | 0x56e470 | if ((register, 0x108, 1)) goto (ram, 0x56e49c, 1) |  | (ram, 0x56e49c, 1), (register, 0x108, 1) | inferred |
| 62 | 0x56e484 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000150, 8), (const, 0x128, 2), (const, 0x1d, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000150, 8), (const, 0x128, 2), (co... | inferred |
| 63 | 0x56e484 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0xd8, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0xd8, 4) | inferred |
| 64 | 0x56e484 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd8, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd8, 4) | inferred |
| 65 | 0x56e484 | (unique, 0x10000150, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000150, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 66 | 0x56e48c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 67 | 0x56e48c | if ((unique, 0x31500, 1)) goto (ram, 0x56e6c8, 1) |  | (ram, 0x56e6c8, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x56e490 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (const, 0x40a00000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0x40a00000, 4) | inferred |
| 69 | 0x56e494 | (register, 0x40e0, 2) = copy((const, 0x1d, 2)) | (register, 0x40e0, 2) | (const, 0x1d, 2) | inferred |
| 70 | 0x56e498 | branch((ram, 0x56e4f8, 1)) |  | (ram, 0x56e4f8, 1) | inferred |
| 71 | 0x56e4a0 | (register, 0x108, 1) = int_equal((unique, 0x10000117, 1), (const, 0xc0, 1)) | (register, 0x108, 1) | (unique, 0x10000117, 1), (const, 0xc0, 1) | inferred |
| 72 | 0x56e4a4 | if ((register, 0x108, 1)) goto (ram, 0x56e6c8, 1) |  | (ram, 0x56e6c8, 1), (register, 0x108, 1) | inferred |
| 73 | 0x56e4ac | (register, 0x108, 1) = int_equal((unique, 0x3b200, 1), (const, 0xc0, 1)) | (register, 0x108, 1) | (unique, 0x3b200, 1), (const, 0xc0, 1) | inferred |
| 74 | 0x56e4b0 | if ((register, 0x108, 1)) goto (ram, 0x56e6c8, 1) |  | (ram, 0x56e6c8, 1), (register, 0x108, 1) | inferred |
| 75 | 0x56e4b8 | (register, 0x108, 1) = int_equal((unique, 0x10000117, 1), (const, 0xc2, 1)) | (register, 0x108, 1) | (unique, 0x10000117, 1), (const, 0xc2, 1) | inferred |
| 76 | 0x56e4bc | if ((register, 0x108, 1)) goto (ram, 0x56e4d0, 1) |  | (ram, 0x56e4d0, 1), (register, 0x108, 1) | inferred |
| 77 | 0x56e4c0 | (register, 0x108, 1) = int_notequal((unique, 0x10000117, 1), (const, 0xc1, 1)) | (register, 0x108, 1) | (unique, 0x10000117, 1), (const, 0xc1, 1) | inferred |
| 78 | 0x56e4c4 | if ((register, 0x108, 1)) goto (ram, 0x56e4f4, 1) |  | (ram, 0x56e4f4, 1), (register, 0x108, 1) | inferred |
| 79 | 0x56e4c8 | (register, 0x4008, 2) = copy((const, 0xa0, 2)) | (register, 0x4008, 2) | (const, 0xa0, 2) | inferred |
| 80 | 0x56e4cc | branch((ram, 0x56e4d4, 1)) |  | (ram, 0x56e4d4, 1) | inferred |
| 81 | 0x56e4d0 | (register, 0x4008, 2) = copy((const, 0xe2, 2)) | (register, 0x4008, 2) | (const, 0xe2, 2) | inferred |
| 82 | 0x56e4d4 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 83 | 0x56e4e0 | (register, 0x40e0, 2) = copy((const, 0x1d, 2)) | (register, 0x40e0, 2) | (const, 0x1d, 2) | inferred |
| 84 | 0x56e4e4 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000158, 8), (register, 0x4008, 2), (const, 0x1d, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000158, 8), (register, 0x4008, 2),... | inferred |
| 85 | 0x56e4e4 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x393, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x393, 4) | inferred |
| 86 | 0x56e4e4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x393, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x393, 4) | inferred |
| 87 | 0x56e4e4 | (unique, 0x10000158, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000158, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 88 | 0x56e4ec | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 89 | 0x56e4ec | if ((unique, 0x31300, 1)) goto (ram, 0x56e4f8, 1) |  | (ram, 0x56e4f8, 1), (unique, 0x31300, 1) | inferred |
| 90 | 0x56e4f4 | (register, 0x40e0, 2) = copy((const, 0x2, 2)) | (register, 0x40e0, 2) | (const, 0x2, 2) | inferred |
| 91 | 0x56e4f8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 92 | 0x56e4f8 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (st... | inferred |
| 93 | 0x56e4f8 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 94 | 0x56e4f8 | (register, 0x40e0, 2) = phi((register, 0x40e0, 2), (register, 0x40e0, 2), (register, 0x40e0, 2)) | (register, 0x40e0, 2) | (register, 0x40e0, 2), (register, 0x40e0, 2), (register, 0x40e0, 2) | inferred |
| 95 | 0x56e4f8 | (register, 0x40c8, 8) = int_zext((unique, 0x10000117, 1)) | (register, 0x40c8, 8) | (unique, 0x10000117, 1) | inferred |
| 96 | 0x56e4f8 | (register, 0x40c8, 8) = int_zext((unique, 0x10000117, 1)) | (register, 0x40c8, 8) | (unique, 0x10000117, 1) | inferred |
| 97 | 0x56e4f8 | (register, 0x40c8, 8) = int_zext((unique, 0x10000117, 1)) | (register, 0x40c8, 8) | (unique, 0x10000117, 1) | inferred |
| 98 | 0x56e4f8 | (register, 0x40c8, 8) = int_zext((unique, 0x10000117, 1)) | (register, 0x40c8, 8) | (unique, 0x10000117, 1) | inferred |
| 99 | 0x56e4f8 | (register, 0x40c8, 8) = int_zext((unique, 0x10000117, 1)) | (register, 0x40c8, 8) | (unique, 0x10000117, 1) | inferred |
| 100 | 0x56e4fc | (unique, 0x10000118, 8) = ptrsub((const, 0x0, 8), (const, 0x967c4c, 8)) | (unique, 0x10000118, 8) | (const, 0x0, 8), (const, 0x967c4c, 8) | inferred |
| 101 | 0x56e4fc | (unique, 0x22800, 8) = ptradd((unique, 0x10000118, 8), (register, 0x40c8, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x10000118, 8), (register, 0x40c8, 8), (const, 0x10, 8) | inferred |
| 102 | 0x56e50c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000027b, 8) | exact |
| 103 | 0x56e50c | (unique, 0x1000027b, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 104 | 0x56e510 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 105 | 0x56e510 | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0x967c4c, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0x967c4c, 8) | inferred |
| 106 | 0x56e510 | (unique, 0x10000210, 8) = ptradd((unique, 0x10000120, 8), (register, 0x40c8, 8), (const, 0x10, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000120, 8), (register, 0x40c8, 8), (const, 0x10, 8) | inferred |
| 107 | 0x56e510 | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 108 | 0x56e510 | (register, 0x40d8, 8) = ptradd((unique, 0x10000218, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x40d8, 8) | (unique, 0x10000218, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 109 | 0x56e514 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x49300, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x49300, 4) | inferred |
| 110 | 0x56e518 | if ((register, 0x108, 1)) goto (ram, 0x56e554, 1) |  | (ram, 0x56e554, 1), (register, 0x108, 1) | inferred |
| 111 | 0x56e528 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((unique, 0x48f00, 4), (unique, 0x49300, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (unique, 0x48f00, 4), (unique, 0x49300, 4) | inferred |
| 112 | 0x56e528 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x110, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x110, 4) | inferred |
| 113 | 0x56e528 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x110, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x110, 4) | inferred |
| 114 | 0x56e52c | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 115 | 0x56e52c | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 116 | 0x56e52c | (register, 0x40b8, 8) = ptradd((unique, 0x100001b0, 8), (register, 0x40c8, 8), (const, 0x2, 8)) | (register, 0x40b8, 8) | (unique, 0x100001b0, 8), (register, 0x40c8, 8), (const, 0x2, 8) | inferred |
| 117 | 0x56e530 | branch((ram, 0x56e544, 1)) |  | (ram, 0x56e544, 1) | inferred |
| 118 | 0x56e534 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000293, 8) | exact |
| 119 | 0x56e534 | (unique, 0x10000293, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 120 | 0x56e538 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 121 | 0x56e53c | (register, 0x4000, 4) = (ram, 0x31a230, 8)((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 122 | 0x56e53c | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x354, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x354, 4) | inferred |
| 123 | 0x56e53c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x354, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x354, 4) | inferred |
| 124 | 0x56e540 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 125 | 0x56e544 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 126 | 0x56e544 | (unique, 0x10000094, 2) = phi((unique, 0x4bf00, 2), (unique, 0x4bb00, 2)) | (unique, 0x10000094, 2) | (unique, 0x4bf00, 2), (unique, 0x4bb00, 2) | inferred |
| 127 | 0x56e544 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 128 | 0x56e544 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 129 | 0x56e548 | (unique, 0x7c800, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 130 | 0x56e54c | (register, 0x108, 1) = int_equal((unique, 0x7c800, 2), (unique, 0x10000094, 2)) | (register, 0x108, 1) | (unique, 0x7c800, 2), (unique, 0x10000094, 2) | inferred |
| 131 | 0x56e550 | if ((register, 0x108, 1)) goto (ram, 0x56e534, 1) |  | (ram, 0x56e534, 1), (register, 0x108, 1) | inferred |
| 132 | 0x56e554 | (unique, 0x56300, 4) = int_negate((register, 0x40e0, 4)) | (unique, 0x56300, 4) | (register, 0x40e0, 4) | inferred |
| 133 | 0x56e554 | (register, 0x40e0, 4) = phi((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x40e0, 4) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 134 | 0x56e554 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 135 | 0x56e554 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 136 | 0x56e558 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 137 | 0x56e55c | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 138 | 0x56e55c | if ((unique, 0x31500, 1)) goto (ram, 0x56e5f4, 1) |  | (ram, 0x56e5f4, 1), (unique, 0x31500, 1) | inferred |
| 139 | 0x56e560 | (unique, 0x24300, 4) = int_zext((unique, 0x3b200, 1)) | (unique, 0x24300, 4) | (unique, 0x3b200, 1) | inferred |
| 140 | 0x56e568 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 141 | 0x56e56c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x56e56c | (unique, 0x10000140, 8) = ptrsub((const, 0x0, 8), (const, 0x967c4c, 8)) | (unique, 0x10000140, 8) | (const, 0x0, 8), (const, 0x967c4c, 8) | inferred |
| 143 | 0x56e56c | (unique, 0x10000228, 8) = ptradd((unique, 0x10000140, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000140, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 144 | 0x56e56c | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 145 | 0x56e56c | (unique, 0xc000, 8) = ptradd((unique, 0x10000230, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000230, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 146 | 0x56e574 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x3e, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x3e, 4) | inferred |
| 147 | 0x56e57c | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 148 | 0x56e580 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 149 | 0x56e584 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 150 | 0x56e588 | (register, 0x108, 1) = int_notequal((unique, 0x10000117, 1), (const, 0xbc, 1)) | (register, 0x108, 1) | (unique, 0x10000117, 1), (const, 0xbc, 1) | inferred |
| 151 | 0x56e58c | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 152 | 0x56e590 | if ((unique, 0x10000109, 1)) goto (ram, 0x56e594, 1) |  | (ram, 0x56e594, 1), (unique, 0x10000109, 1) | inferred |
| 153 | 0x56e590 | (unique, 0x10000109, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000109, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 154 | 0x56e590 | (unique, 0x100002bb, 4) = copy((register, 0x5020, 4)) | (unique, 0x100002bb, 4) | (register, 0x5020, 4) | inferred |
| 155 | 0x56e590 | (unique, 0x100002bf, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002bf, 4) | (register, 0x5000, 4) | inferred |
| 156 | 0x56e594 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43fa0000, 4) | inferred |
| 157 | 0x56e594 | (register, 0x5000, 4) = phi((unique, 0x100002bb, 4), (unique, 0x100002bf, 4)) | (register, 0x5000, 4) | (unique, 0x100002bb, 4), (unique, 0x100002bf, 4) | inferred |
| 158 | 0x56e598 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 159 | 0x56e5a4 | (unique, 0x3d00, 1) = int_sless((const, 0x63, 4), (register, 0x4040, 4)) | (unique, 0x3d00, 1) | (const, 0x63, 4), (register, 0x4040, 4) | inferred |
| 160 | 0x56e5a4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 161 | 0x56e5a4 | (unique, 0x3b200, 4) = copy((const, 0x64, 4)) | (unique, 0x3b200, 4) | (const, 0x64, 4) | inferred |
| 162 | 0x56e5a4 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 163 | 0x56e5a8 | (unique, 0x79a00, 4) = (const, 0x64, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (const, 0x64, 4), (unique, 0x3b200, 4) | exact |
| 164 | 0x56e5ac | (unique, 0x4fd00, 4) = int_mult((unique, 0x79a00, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x79a00, 4), (const, 0x10000, 4) | inferred |
| 165 | 0x56e5b4 | (unique, 0x2800, 1) = int_sless((unique, 0x4fd00, 4), (const, 0x630001, 4)) | (unique, 0x2800, 1) | (unique, 0x4fd00, 4), (const, 0x630001, 4) | inferred |
| 166 | 0x56e5b4 | if ((unique, 0x2800, 1)) goto (ram, 0x56e6b4, 1) |  | (ram, 0x56e6b4, 1), (unique, 0x2800, 1) | inferred |
| 167 | 0x56e5c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x56e5c4 | (unique, 0x10000130, 8) = ptrsub((const, 0x0, 8), (const, 0x967c4c, 8)) | (unique, 0x10000130, 8) | (const, 0x0, 8), (const, 0x967c4c, 8) | inferred |
| 169 | 0x56e5c4 | (unique, 0x10000240, 8) = ptradd((unique, 0x10000130, 8), (register, 0x40c8, 8), (const, 0x10, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000130, 8), (register, 0x40c8, 8), (const, 0x10, 8) | inferred |
| 170 | 0x56e5c4 | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 171 | 0x56e5c4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000248, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000248, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 172 | 0x56e5d0 | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x74, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x74, 8), (const, 0x1, 8) | inferred |
| 173 | 0x56e5d0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 174 | 0x56e5d4 | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 175 | 0x56e5d4 | (unique, 0x7c800, 2) = subpiece((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 176 | 0x56e5dc | (register, 0x5000, 4) = int2float((register, 0x4050, 4)) | (register, 0x5000, 4) | (register, 0x4050, 4) | inferred |
| 177 | 0x56e5dc | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 178 | 0x56e5e0 | (register, 0x5180, 4) = float_add((register, 0x5000, 4), (const, 0xc0400000, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (const, 0xc0400000, 4) | inferred |
| 179 | 0x56e5e4 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (unique, 0x7cb00, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (unique, 0x7cb00, 4) | inferred |
| 180 | 0x56e5e4 | if ((unique, 0x2800, 1)) goto (ram, 0x56e600, 1) |  | (ram, 0x56e600, 1), (unique, 0x2800, 1) | inferred |
| 181 | 0x56e604 | (unique, 0x79a00, 4) = (const, 0x64, 4) - (unique, 0x7cb00, 4) | (unique, 0x79a00, 4) | (const, 0x64, 4), (unique, 0x7cb00, 4) | exact |
| 182 | 0x56e608 | (unique, 0x79a00, 4) = (const, 0x64, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x64, 4), (unique, 0x48f00, 4) | exact |
| 183 | 0x56e60c | (register, 0x5000, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5000, 4) | (unique, 0x79a00, 4) | inferred |
| 184 | 0x56e610 | (register, 0x5020, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5020, 4) | (unique, 0x79a00, 4) | inferred |
| 185 | 0x56e614 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 186 | 0x56e618 | (register, 0x5000, 4) = (ram, 0x31fd90, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31fd90, 8), (register, 0x5000, 4) | inferred |
| 187 | 0x56e618 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x32d, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x32d, 4) | inferred |
| 188 | 0x56e618 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x32d, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x32d, 4) | inferred |
| 189 | 0x56e620 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 190 | 0x56e620 | (register, 0x5180, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 191 | 0x56e62c | (unique, 0x10000260, 1) = float_less((const, 0xc2c80000, 4), (unique, 0x1000025c, 4)) | (unique, 0x10000260, 1) | (const, 0xc2c80000, 4), (unique, 0x1000025c, 4) | inferred |
| 192 | 0x56e62c | if ((unique, 0x10000260, 1)) goto (ram, 0x56e6b4, 1) |  | (ram, 0x56e6b4, 1), (unique, 0x10000260, 1) | inferred |
| 193 | 0x56e62c | (unique, 0x10000258, 4) = phi((unique, 0x100002ef, 4), (unique, 0x79a00, 4)) | (unique, 0x10000258, 4) | (unique, 0x100002ef, 4), (unique, 0x79a00, 4) | inferred |
| 194 | 0x56e62c | (unique, 0x1000025c, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (unique, 0x1000025c, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 195 | 0x56e62c | (unique, 0x10000261, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (unique, 0x10000261, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 196 | 0x56e62c | (unique, 0x10000269, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (unique, 0x10000269, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 197 | 0x56e62c | (unique, 0x100002ef, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100002ef, 4) | (unique, 0x48f00, 4) | inferred |
| 198 | 0x56e63c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 199 | 0x56e644 | (unique, 0x100000df, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000df, 12) | (const, 0x1b1, 4), (unique, 0x100001d8, 8) | exact |
| 200 | 0x56e644 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 201 | 0x56e668 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (register, 0x40e0, 2), (register, 0x4010, 2), (unique, 0x100002f3, 8), (unique, 0x100002fb, 12), (unique, 0x1000025c, 4), (const, 0x40000000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x424, 2), (const, 0x3ca3d70a, 4), (register, 0x4030, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x40e0, 2), (r... | inferred |
| 202 | 0x56e668 | (register, 0x4010, 2) = subpiece((register, 0x40e0, 4), (const, 0x0, 4)) | (register, 0x4010, 2) | (register, 0x40e0, 4), (const, 0x0, 4) | inferred |
| 203 | 0x56e668 | (register, 0x4030, 2) = subpiece((unique, 0x10000258, 4), (const, 0x0, 4)) | (register, 0x4030, 2) | (unique, 0x10000258, 4), (const, 0x0, 4) | inferred |
| 204 | 0x56e668 | (stack, 0xfffffffffffffef0, 8) = indirect((unique, 0x10000261, 8), (const, 0x2a5, 4)) | (stack, 0xfffffffffffffef0, 8) | (unique, 0x10000261, 8), (const, 0x2a5, 4) | inferred |
| 205 | 0x56e668 | (ram, 0xd55b70, 8) = indirect((unique, 0x10000269, 8), (const, 0x2a5, 4)) | (ram, 0xd55b70, 8) | (unique, 0x10000269, 8), (const, 0x2a5, 4) | inferred |
| 206 | 0x56e668 | (unique, 0x100002f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002f3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 207 | 0x56e668 | (unique, 0x100002fb, 12) = cast((unique, 0x100000df, 12)) | (unique, 0x100002fb, 12) | (unique, 0x100000df, 12) | inferred |
| 208 | 0x56e674 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 209 | 0x56e678 | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x10000160, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x10000160, 8), (unique, 0x23700, 8) | inferred |
| 210 | 0x56e678 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x2b1, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x2b1, 4) | inferred |
| 211 | 0x56e678 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2b1, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2b1, 4) | inferred |
| 212 | 0x56e678 | (unique, 0x10000160, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000160, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 213 | 0x56e680 | *((unique, 0xbe00, 8)) = (register, 0x4010, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | exact |
| 214 | 0x56e680 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2bc, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2bc, 4) | inferred |
| 215 | 0x56e680 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 216 | 0x56e680 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001f8, 8), (register, 0x40c8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001f8, 8), (register, 0x40c8, 8), (const, 0x2, 8) | inferred |
| 217 | 0x56e684 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x56e684 | if ((unique, 0x31600, 1)) goto (ram, 0x56e6b4, 1) |  | (ram, 0x56e6b4, 1), (unique, 0x31600, 1) | inferred |
| 219 | 0x56e694 | (register, 0x4048, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 220 | 0x56e694 | (unique, 0x100002b3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002b3, 8) | (unique, 0x23700, 8) | inferred |
| 221 | 0x56e698 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8) | inferred |
| 222 | 0x56e698 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000307, 8) | exact |
| 223 | 0x56e698 | (register, 0x4040, 8) = phi((unique, 0x100002b3, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x100002b3, 8), (unique, 0x23700, 8) | inferred |
| 224 | 0x56e698 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 225 | 0x56e698 | (unique, 0x10000307, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000307, 8) | (unique, 0xcb00, 8) | inferred |
| 226 | 0x56e69c | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 227 | 0x56e69c | if ((unique, 0x31600, 1)) goto (ram, 0x56e404, 1) |  | (ram, 0x56e404, 1), (unique, 0x31600, 1) | inferred |
| 228 | 0x56e6a0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 229 | 0x56e6a8 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 230 | 0x56e6ac | (unique, 0x2b00, 1) = int_sless((unique, 0x23700, 8), (const, 0x12b, 8)) | (unique, 0x2b00, 1) | (unique, 0x23700, 8), (const, 0x12b, 8) | inferred |
| 231 | 0x56e6ac | if ((unique, 0x2b00, 1)) goto (ram, 0x56e698, 1) |  | (ram, 0x56e698, 1), (unique, 0x2b00, 1) | inferred |
| 232 | 0x56e6bc | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 233 | 0x56e6bc | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (unique, 0x10000261, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (st... | inferred |
| 234 | 0x56e6bc | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (unique, 0x10000269, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 235 | 0x56e6c0 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 236 | 0x56e6c4 | (unique, 0x2400, 1) = int_sless((register, 0x40d0, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x40d0, 4), (const, 0x1, 4) | inferred |
| 237 | 0x56e6c4 | if ((unique, 0x2400, 1)) goto (ram, 0x56e43c, 1) |  | (ram, 0x56e43c, 1), (unique, 0x2400, 1) | inferred |
| 238 | 0x56e6c4 | (unique, 0x100002c7, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100002c7, 4) | (unique, 0x22f00, 4) | inferred |
| 239 | 0x56e6c8 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (st... | inferred |
| 240 | 0x56e6c8 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 241 | 0x56e6c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 242 | 0x56e6cc | (ram, 0x326db0, 8)((unique, 0x23700, 8)) |  | (ram, 0x326db0, 8), (unique, 0x23700, 8) | inferred |
| 243 | 0x56e6cc | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x214, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x214, 4) | inferred |
| 244 | 0x56e6cc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x214, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x214, 4) | inferred |
| 245 | 0x56e6fc | return  |  | (const, 0x0, 8) | inferred |
| 246 | 0x56e6fc | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined8 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined8 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined8 | local | 0 | 0 | 0 |
| -292 | local_124 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x56e370\n0x56e400"]
    BB1["Block 1\n0x56e43c\n0x56e440"]
    BB2["Block 2\n0x56e440\n0x56e450"]
    BB3["Block 3\n0x56e450\n0x56e458"]
    BB4["Block 4\n0x56e45c\n0x56e464"]
    BB5["Block 5\n0x56e468\n0x56e470"]
    BB6["Block 6\n0x56e49c\n0x56e4a4"]
    BB7["Block 7\n0x56e4a8\n0x56e4b0"]
    BB8["Block 8\n0x56e4b4\n0x56e4bc"]
    BB9["Block 9\n0x56e4d0\n0x56e4d0"]
    BB10["Block 10\n0x56e4c0\n0x56e4c4"]
    BB11["Block 11\n0x56e4f4\n0x56e4f4"]
    BB12["Block 12\n0x56e4c8\n0x56e4cc"]
    BB13["Block 13\n0x56e4d4\n0x56e4ec"]
    BB14["Block 14\n0x56e474\n0x56e48c"]
    BB15["Block 15\n0x56e490\n0x56e498"]
    BB16["Block 16\n0x56e4f8\n0x56e518"]
    BB17["Block 17\n0x56e51c\n0x56e530"]
    BB18["Block 18\n0x56e544\n0x56e550"]
    BB19["Block 19\n0x56e534\n0x56e540"]
    BB20["Block 20\n0x56e554\n0x56e55c"]
    BB21["Block 21\n0x56e560\n0x56e590"]
    BB22["Block 22\n0x56e590\n0x56e590"]
    BB23["Block 23\n0x56e594\n0x56e5a4"]
    BB24["Block 24\n0x56e5a4\n0x56e5a4"]
    BB25["Block 25\n0x56e5a4\n0x56e5b4"]
    BB26["Block 26\n0x56e5b8\n0x56e5e4"]
    BB27["Block 27\n0x56e600\n0x56e62c"]
    BB28["Block 28\n0x56e62c\n0x56e62c"]
    BB29["Block 29\n0x56e630\n0x56e684"]
    BB30["Block 30\n0x56e688\n0x56e694"]
    BB31["Block 31\n0x56e698\n0x56e69c"]
    BB32["Block 32\n0x56e404\n0x56e438"]
    BB33["Block 33\n0x56e6a0\n0x56e6ac"]
    BB34["Block 34\n0x56e6bc\n0x56e6c4"]
    BB35["Block 35\n0x56e6c8\n0x56e6fc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB34
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB35
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB35
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB35
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB35
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB18
    BB20 -->|"branch false"| BB34
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB34
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB31
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56e370 | 0x56e400 | 0 | 1 |
| 1 | 0x56e43c | 0x56e440 | 2 | 2 |
| 2 | 0x56e440 | 0x56e450 | 1 | 1 |
| 3 | 0x56e450 | 0x56e458 | 2 | 2 |
| 4 | 0x56e45c | 0x56e464 | 1 | 2 |
| 5 | 0x56e468 | 0x56e470 | 1 | 2 |
| 6 | 0x56e49c | 0x56e4a4 | 2 | 2 |
| 7 | 0x56e4a8 | 0x56e4b0 | 1 | 2 |
| 8 | 0x56e4b4 | 0x56e4bc | 1 | 2 |
| 9 | 0x56e4d0 | 0x56e4d0 | 1 | 1 |
| 10 | 0x56e4c0 | 0x56e4c4 | 1 | 2 |
| 11 | 0x56e4f4 | 0x56e4f4 | 1 | 1 |
| 12 | 0x56e4c8 | 0x56e4cc | 1 | 1 |
| 13 | 0x56e4d4 | 0x56e4ec | 2 | 2 |
| 14 | 0x56e474 | 0x56e48c | 1 | 2 |
| 15 | 0x56e490 | 0x56e498 | 1 | 1 |
| 16 | 0x56e4f8 | 0x56e518 | 3 | 2 |
| 17 | 0x56e51c | 0x56e530 | 1 | 1 |
| 18 | 0x56e544 | 0x56e550 | 2 | 2 |
| 19 | 0x56e534 | 0x56e540 | 1 | 1 |
| 20 | 0x56e554 | 0x56e55c | 2 | 2 |
| 21 | 0x56e560 | 0x56e590 | 1 | 2 |
| 22 | 0x56e590 | 0x56e590 | 1 | 1 |
| 23 | 0x56e594 | 0x56e5a4 | 2 | 2 |
| 24 | 0x56e5a4 | 0x56e5a4 | 1 | 1 |
| 25 | 0x56e5a4 | 0x56e5b4 | 2 | 2 |
| 26 | 0x56e5b8 | 0x56e5e4 | 1 | 2 |
| 27 | 0x56e600 | 0x56e62c | 1 | 1 |
| 28 | 0x56e62c | 0x56e62c | 2 | 2 |
| 29 | 0x56e630 | 0x56e684 | 1 | 2 |
| 30 | 0x56e688 | 0x56e694 | 1 | 1 |
| 31 | 0x56e698 | 0x56e69c | 2 | 2 |
| 32 | 0x56e404 | 0x56e438 | 1 | 1 |
| 33 | 0x56e6a0 | 0x56e6ac | 1 | 2 |
| 34 | 0x56e6bc | 0x56e6c4 | 7 | 2 |
| 35 | 0x56e6c8 | 0x56e6fc | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x56e370\n0x56e403"]
    BB1["Block 1\n0x56e404\n0x56e43b"]
    BB2["Block 2\n0x56e43c\n0x56e45b"]
    BB3["Block 3\n0x56e45c\n0x56e467"]
    BB4["Block 4\n0x56e468\n0x56e473"]
    BB5["Block 5\n0x56e474\n0x56e48f"]
    BB6["Block 6\n0x56e490\n0x56e49b"]
    BB7["Block 7\n0x56e49c\n0x56e4a7"]
    BB8["Block 8\n0x56e4a8\n0x56e4b3"]
    BB9["Block 9\n0x56e4b4\n0x56e4bf"]
    BB10["Block 10\n0x56e4c0\n0x56e4c7"]
    BB11["Block 11\n0x56e4c8\n0x56e4cf"]
    BB12["Block 12\n0x56e4d0\n0x56e4d3"]
    BB13["Block 13\n0x56e4d4\n0x56e4ef"]
    BB14["Block 14\n0x56e4f0\n0x56e4f3"]
    BB15["Block 15\n0x56e4f4\n0x56e4f7"]
    BB16["Block 16\n0x56e4f8\n0x56e51b"]
    BB17["Block 17\n0x56e51c\n0x56e533"]
    BB18["Block 18\n0x56e534\n0x56e543"]
    BB19["Block 19\n0x56e544\n0x56e553"]
    BB20["Block 20\n0x56e554\n0x56e55f"]
    BB21["Block 21\n0x56e560\n0x56e5b7"]
    BB22["Block 22\n0x56e5b8\n0x56e5e7"]
    BB23["Block 23\n0x56e5e8\n0x56e5ef"]
    BB24["Block 24\n0x56e5f0\n0x56e5f3"]
    BB25["Block 25\n0x56e5f4\n0x56e5ff"]
    BB26["Block 26\n0x56e600\n0x56e62f"]
    BB27["Block 27\n0x56e630\n0x56e687"]
    BB28["Block 28\n0x56e688\n0x56e697"]
    BB29["Block 29\n0x56e698\n0x56e69f"]
    BB30["Block 30\n0x56e6a0\n0x56e6af"]
    BB31["Block 31\n0x56e6b0\n0x56e6b3"]
    BB32["Block 32\n0x56e6b4\n0x56e6b7"]
    BB33["Block 33\n0x56e6b8\n0x56e6bb"]
    BB34["Block 34\n0x56e6bc\n0x56e6c7"]
    BB35["Block 35\n0x56e6c8\n0x56e6ff"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"UNCONDITIONAL JUMP"| BB34
    BB2 -->|"CONDITIONAL JUMP"| BB34
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB35
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB16
    BB7 -->|"CONDITIONAL JUMP"| BB35
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB35
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB35
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB18
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB32
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB32
    BB25 -->|"UNCONDITIONAL JUMP"| BB33
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB1
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB29
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB2
    BB34 -->|"FALL THROUGH"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56e370 | 0x56e403 | 37 |
| 1 | 0x56e404 | 0x56e43b | 14 |
| 2 | 0x56e43c | 0x56e45b | 8 |
| 3 | 0x56e45c | 0x56e467 | 3 |
| 4 | 0x56e468 | 0x56e473 | 3 |
| 5 | 0x56e474 | 0x56e48f | 7 |
| 6 | 0x56e490 | 0x56e49b | 3 |
| 7 | 0x56e49c | 0x56e4a7 | 3 |
| 8 | 0x56e4a8 | 0x56e4b3 | 3 |
| 9 | 0x56e4b4 | 0x56e4bf | 3 |
| 10 | 0x56e4c0 | 0x56e4c7 | 2 |
| 11 | 0x56e4c8 | 0x56e4cf | 2 |
| 12 | 0x56e4d0 | 0x56e4d3 | 1 |
| 13 | 0x56e4d4 | 0x56e4ef | 7 |
| 14 | 0x56e4f0 | 0x56e4f3 | 1 |
| 15 | 0x56e4f4 | 0x56e4f7 | 1 |
| 16 | 0x56e4f8 | 0x56e51b | 9 |
| 17 | 0x56e51c | 0x56e533 | 6 |
| 18 | 0x56e534 | 0x56e543 | 4 |
| 19 | 0x56e544 | 0x56e553 | 4 |
| 20 | 0x56e554 | 0x56e55f | 3 |
| 21 | 0x56e560 | 0x56e5b7 | 22 |
| 22 | 0x56e5b8 | 0x56e5e7 | 12 |
| 23 | 0x56e5e8 | 0x56e5ef | 2 |
| 24 | 0x56e5f0 | 0x56e5f3 | 1 |
| 25 | 0x56e5f4 | 0x56e5ff | 3 |
| 26 | 0x56e600 | 0x56e62f | 12 |
| 27 | 0x56e630 | 0x56e687 | 22 |
| 28 | 0x56e688 | 0x56e697 | 4 |
| 29 | 0x56e698 | 0x56e69f | 2 |
| 30 | 0x56e6a0 | 0x56e6af | 4 |
| 31 | 0x56e6b0 | 0x56e6b3 | 1 |
| 32 | 0x56e6b4 | 0x56e6b7 | 1 |
| 33 | 0x56e6b8 | 0x56e6bb | 1 |
| 34 | 0x56e6bc | 0x56e6c7 | 3 |
| 35 | 0x56e6c8 | 0x56e6ff | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 8 | 13 |
| 5 | 14 |
| 14 | 15 |
| 4 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 16 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntityA | CEntity * |
| parameter | SurfaceA | typedef UInt8 uchar |
| parameter | pEntityB | CEntity * |
| parameter | fImpulseMagnitude | float |
| parameter | SurfaceB | typedef UInt8 uchar |
| parameter | vPosition | CVector * |
| parameter | this | CAECollisionAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000178, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000317, 8) |
| global_write | addr: (unique, 0x1000031f, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000327, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x31fd90, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayOneShotCollisionSound["PlayOneShotCollisionSound"]
    ReportCollision_caller["ReportCollision"]
    ReportCollision_caller --> PlayOneShotCollisionSound
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    PlayOneShotCollisionSound -->|"call"| IsSoundBankLoaded_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    PlayOneShotCollisionSound -->|"call"| IsSoundBankLoaded_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    PlayOneShotCollisionSound -->|"call"| GetRandomNumberInRange_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    PlayOneShotCollisionSound -->|"call"| GetRandomNumberInRange_callee
    log10f_callee["log10f"]
    PlayOneShotCollisionSound -->|"call"| log10f_callee
    Initialise_callee["Initialise"]
    PlayOneShotCollisionSound -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayOneShotCollisionSound -->|"call"| RequestNewSound_callee
    _CAESound_callee["~CAESound"]
    PlayOneShotCollisionSound -->|"call"| _CAESound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportCollision` | `CAECollisionAudioEntity` | `0x56df34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x56e484` | No | Yes | IsSoundBankLoaded |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x56e4e4` | No | Yes | IsSoundBankLoaded |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x56e528` | No | Yes | GetRandomNumberInRange |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x56e53c` | No | Yes | GetRandomNumberInRange |
| `log10f` | `<EXTERNAL>` | `0x31fd90` | `0x56e618` | No | Yes | log10f |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x56e668` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x56e678` | No | Yes | RequestNewSound |
| `~CAESound` | `CAESound` | `0x326db0` | `0x56e6cc` | No | Yes | ~CAESound |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876500` | — | — | INDIRECTION | No | Yes |
| `0x8c7010` | — | — | DATA | No | Yes |
| `0x56e1d8` | CAECollisionAudioEntity::ReportCollision | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAECollisionAudioEntity`

```mermaid
classDiagram
    class CAECollisionAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ReportGlassCollisionEvent()
        InitialisePostLoading()
        ReportBulletHit()
        GetSurfaceHardnessVolumeOffset()
        ReportWaterSplash()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f598`
