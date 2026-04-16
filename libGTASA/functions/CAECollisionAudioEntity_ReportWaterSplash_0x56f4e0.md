# Function: `ReportWaterSplash`

> **Qualified Name:** `CAECollisionAudioEntity::ReportWaterSplash`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56f4e0` |
| **Signature** | `void ReportWaterSplash(CAECollisionAudioEntity * this, CPhysical * pPhysical, float fForcedVolumeOffsetdB, Bool8 bForceSplash)` |
| **Return Type** | `void` |
| **Namespace** | `CAECollisionAudioEntity` |
| **Class** | `CAECollisionAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 206 |
| **Body Range** | `0x56f4e0` .. `0x56f817` |

## Function Metadata

**Comment:**

AECollisionAudioEntity.cpp:456
DWARF DIE: 88419b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReportWaterSplash(CAECollisionAudioEntity * this, CPhysical * pPhysical, float fForcedVolumeOffsetdB, Bool8 bForceSplash)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56f4e0
 * Qualified namespace: CAECollisionAudioEntity
 * Class / struct (namespace): CAECollisionAudioEntity
 * Signature: void ReportWaterSplash(CAECollisionAudioEntity * this, CPhysical * pPhysical, float fForcedVolumeOffsetdB, Bool8 bForceSplash)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: GetTaskSwim @ 0x31c720 | CPedIntelligence
 * CALLEE: AreSoundsOfThisEventPlayingForThisEntityAndPhysical @ 0x31cd50 | CAESoundManager
 * CALLEE: IsLoadingTuneActive @ 0x31cf80 | CAudioEngine
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: log10f @ 0x31fd90 | <EXTERNAL>
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RegisterWithPhysicalEntity @ 0x330080 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * TYPE: float | float
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: CMatrix * | CMatrix
 * TYPE: byte | byte
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: CAESound * | CAESound
 * TYPE: CPhysical * | CPhysical
 * TYPE: CAECollisionAudioEntity * | CAECollisionAudioEntity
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
/* AECollisionAudioEntity.cpp:456
   DWARF DIE: 88419b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReportWaterSplash(CAECollisionAudioEntity * this, CPhysical *
   pPhysical, float fForcedVolumeOffsetdB, Bool8 bForceSplash) */

void __thiscall
CAECollisionAudioEntity::ReportWaterSplash
          (CAECollisionAudioEntity *this,CPhysical *pPhysical,float fForcedVolumeOffsetdB,
          Bool8 bForceSplash)

{
  int iVar1;
  CAESound *this_00;
  byte bVar2;
  RwV3d *pRVar3;
  RwV3d *pRVar4;
  uint32 uVar5;
  Bool8 BVar6;
  Int16 IVar7;
  CTaskSimpleSwim *pCVar8;
  CMatrix *pCVar9;
  tAudioEvent tVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float RelativeFrequency;
  float fVar14;
  
                    /* Unresolved local var: float fEventVolume@[???]
                       Unresolved local var: UInt32 OoshTimeMs@[???]
                       Unresolved local var: float fFrequencyScaling@[???]
                       Unresolved local var: int OsshCategory@[???] */
  if ((((bForceSplash != '\0') || (fForcedVolumeOffsetdB != -100.0)) ||
      ((pPhysical->m_vecMoveSpeed).super_RwV3d.z <= -0.1)) &&
     ((bForceSplash != '\0' ||
      (((IVar7 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntityAndPhysical
                           (&AESoundManager,1,&this->super_CAEAudioEntity,pPhysical), IVar7 == 0 &&
        (IVar7 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntityAndPhysical
                           (&AESoundManager,2,&this->super_CAEAudioEntity,pPhysical), IVar7 == 0))
       && (IVar7 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntityAndPhysical
                             (&AESoundManager,3,&this->super_CAEAudioEntity,pPhysical), IVar7 == 0))
      )))) {
    BVar6 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x27,2);
    uVar5 = CTimer::m_snTimeInMilliseconds;
    if (BVar6 != '\0') {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      fVar14 = (float)(int)CAEAudioEntity::m_pAudioEventVolumes[0x76];
      bVar2 = (byte)(pPhysical->super_CEntity).m_info & 7;
      if (bVar2 == 2) {
        RelativeFrequency = 0.94;
        iVar1 = 0xf8;
        tVar10 = 3;
      }
      else {
        if (bVar2 == 3) {
          if (bForceSplash == '\0') {
            return;
          }
          pCVar8 = CPedIntelligence::GetTaskSwim
                             (*(CPedIntelligence **)&pPhysical[3].m_vecMoveSpeed.super_RwV3d.z);
          if (pCVar8 != (CTaskSimpleSwim *)0x0) {
            return;
          }
          fVar11 = -6.0;
        }
        else {
          fVar11 = -12.0;
        }
        RelativeFrequency = 1.26;
        iVar1 = 0xa6;
        fVar14 = fVar14 + fVar11;
        tVar10 = 2;
      }
      if (fForcedVolumeOffsetdB <= -100.0) {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar12 = (pPhysical->m_vecMoveSpeed).super_RwV3d.x;
        fVar11 = (pPhysical->m_vecMoveSpeed).super_RwV3d.y;
        fVar13 = (pPhysical->m_vecMoveSpeed).super_RwV3d.z;
        fVar11 = (float)NEON_fminnm(SQRT(fVar11 * fVar11 + fVar12 * fVar12 + fVar13 * fVar13),
                                    0x3f19999a);
        fVar11 = log10f(fVar11 / 0.6);
        fForcedVolumeOffsetdB = -18.0;
        if (-18.0 < fVar11 * 20.0) {
          fForcedVolumeOffsetdB = fVar11 * 20.0;
        }
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pPhysical->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
      pRVar4 = (RwV3d *)&(pPhysical->super_CEntity).super_CPlaceable.m_transform;
      this_00 = &(this->super_CAEAudioEntity).ScratchSound;
      pRVar3 = pRVar4;
      if (pCVar9 != (CMatrix *)0x0) {
        pRVar3 = (RwV3d *)&pCVar9->tx;
      }
      CAESound::Initialise
                (this_00,2,0x43,&this->super_CAEAudioEntity,(CVector)*pRVar3,
                 fVar14 + fForcedVolumeOffsetdB,2.5,RelativeFrequency,1.0,'\0',0x84,0.0,0);
      CAESound::RegisterWithPhysicalEntity(this_00,&pPhysical->super_CEntity);
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
      (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = 1;
      CAESoundManager::RequestNewSound(&AESoundManager,this_00);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pPhysical->super_CEntity).super_CPlaceable.m_pMat;
      if (pCVar9 != (CMatrix *)0x0) {
        pRVar4 = (RwV3d *)&pCVar9->tx;
      }
      CAESound::Initialise
                (this_00,2,0x42,&this->super_CAEAudioEntity,(CVector)*pRVar4,
                 fVar14 + fForcedVolumeOffsetdB,2.5,0.0,1.0,'\0',0x84,0.0,0);
      CAESound::RegisterWithPhysicalEntity(this_00,&pPhysical->super_CEntity);
      (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = tVar10;
      (this->super_CAEAudioEntity).ScratchSound.m_ClientVariable = (float)(uVar5 + iVar1);
      CAESoundManager::RequestNewSound(&AESoundManager,this_00);
      return;
    }
    BVar6 = CAudioEngine::IsLoadingTuneActive(&AudioEngine);
    if (BVar6 == '\0') {
      CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x27,2);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56f514` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x56f514` | **CBRANCH** | `` | `(ram, 0x56f55c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x56f520` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0xc2c80000, 4)` | Floating-point inequality comparison |
| 3 | `0x56f524` | **CBRANCH** | `` | `(ram, 0x56f55c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56f52c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x56f52c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x56f52c` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x56f52c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x56f538` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xbdcccccd, 4)` | Floating-point less-than-or-equal |
| 9 | `0x56f538` | **CBRANCH** | `` | `(ram, 0x56f55c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x56f53c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x56f53c` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x56f558` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x56f558` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 14 | `0x56f558` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 15 | `0x56f558` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 16 | `0x56f558` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 17 | `0x56f558` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x56f558` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 19 | `0x56f558` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 20 | `0x56f558` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x56f55c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x56f55c` | **CBRANCH** | `` | `(ram, 0x56f5dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x56f560` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x56f560` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x56f570` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000122, 8), (const, 0x27, 2), (const...` | Direct function call |
| 26 | `0x56f570` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x56f570` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x56f570` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x56f570` | **COPY** | `(unique, 0x10000359, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 30 | `0x56f578` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x56f578` | **CBRANCH** | `` | `(ram, 0x56f640, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x56f584` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x56f584` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x56f584` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000172, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x56f58c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x76, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x56f58c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x56f598` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 38 | `0x56f598` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 39 | `0x56f5a0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100003a1, 1), (const, 0x7, 1)` | Bitwise AND |
| 40 | `0x56f5a0` | **CAST** | `(unique, 0x100003a1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 41 | `0x56f5a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 42 | `0x56f5a8` | **CBRANCH** | `` | `(ram, 0x56f684, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x56f5ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 44 | `0x56f5b0` | **CBRANCH** | `` | `(ram, 0x56f698, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x56f5b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 46 | `0x56f5b8` | **CBRANCH** | `` | `(ram, 0x56f53c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x56f5bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a2, 8)` | Load value from memory address |
| 48 | `0x56f5bc` | **PTRADD** | `(unique, 0x10000182, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x56f5bc` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x56f5bc` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x56f5bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000266, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x56f5bc` | **CAST** | `(unique, 0x100003a2, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 53 | `0x56f5c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 54 | `0x56f5c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x56f5c0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x56f5c4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x56f5c4` | **CBRANCH** | `` | `(ram, 0x56f53c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 58 | `0x56f5d0` | **INT_ADD** | `(register, 0x40b8, 4)` | `(unique, 0x10000359, 4), (unique, 0x22d00, 4)` | Integer addition |
| 59 | `0x56f5d4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0c00000, 4)` | Direct copy/assignment of a value |
| 60 | `0x56f5d8` | **BRANCH** | `` | `(ram, 0x56f6a8, 1)` | Unconditional jump to target address |
| 61 | `0x56f5f0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31cd50, 8), (unique, 0x10000132, 8), (const, 0x1, 2), (unique...` | Direct function call |
| 62 | `0x56f5f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x56f5f0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x56f5f0` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x56f5f0` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x56f5f8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 67 | `0x56f5f8` | **CBRANCH** | `` | `(ram, 0x56f53c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 68 | `0x56f610` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31cd50, 8), (unique, 0x1000013a, 8), (const, 0x2, 2), (unique...` | Direct function call |
| 69 | `0x56f610` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x56f610` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x56f610` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x56f610` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x56f618` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 74 | `0x56f618` | **CBRANCH** | `` | `(ram, 0x56f53c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 75 | `0x56f630` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31cd50, 8), (unique, 0x10000142, 8), (const, 0x3, 2), (unique...` | Direct function call |
| 76 | `0x56f630` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x56f630` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x56f630` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x56f630` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x56f638` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 81 | `0x56f638` | **CBRANCH** | `` | `(ram, 0x56f53c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 82 | `0x56f648` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cf80, 8), (unique, 0x1000015a, 8)` | Direct function call |
| 83 | `0x56f648` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x56f648` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x56f648` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x56f650` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 87 | `0x56f650` | **CBRANCH** | `` | `(ram, 0x56f53c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 88 | `0x56f680` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x1000012a, 8), (const, 0x27, 2), (const...` | Direct function call |
| 89 | `0x56f680` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 90 | `0x56f680` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x56f680` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 92 | `0x56f680` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x56f680` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 94 | `0x56f680` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x56f688` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f70a3d7, 4)` | Direct copy/assignment of a value |
| 96 | `0x56f68c` | **COPY** | `(unique, 0x22d00, 4)` | `(const, 0xf8, 4)` | Direct copy/assignment of a value |
| 97 | `0x56f690` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 98 | `0x56f694` | **BRANCH** | `` | `(ram, 0x56f6b0, 1)` | Unconditional jump to target address |
| 99 | `0x56f6a4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc1400000, 4)` | Direct copy/assignment of a value |
| 100 | `0x56f6a8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 101 | `0x56f6a8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x56f6a8` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3fa147ae, 4)` | Direct copy/assignment of a value |
| 103 | `0x56f6a8` | **COPY** | `(unique, 0x22d00, 4)` | `(const, 0xa6, 4)` | Direct copy/assignment of a value |
| 104 | `0x56f6a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x56f6a8` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x56f6ac` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 107 | `0x56f6b0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x56f6b0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x56f6b0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x56f6b0` | **MULTIEQUAL** | `(unique, 0x22d00, 4)` | `(unique, 0x22d00, 4), (unique, 0x22d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x56f6b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x56f6b0` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x56f6bc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 114 | `0x56f6bc` | **CBRANCH** | `` | `(ram, 0x56f704, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 115 | `0x56f6bc` | **COPY** | `(unique, 0x1000037d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 116 | `0x56f6c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000276, 8)` | Load value from memory address |
| 117 | `0x56f6c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 118 | `0x56f6c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x56f6c0` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x56f6c0` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x56f6c0` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x56f6c0` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x56f6c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000027e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x56f6c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x56f6c4` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x56f6c4` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x56f6c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x56f6d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 129 | `0x56f6d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 130 | `0x56f6d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 131 | `0x56f6d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 132 | `0x56f6d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 133 | `0x56f6dc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 134 | `0x56f6e0` | **CALLOTHER** | `(unique, 0x100003aa, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f19999a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 135 | `0x56f6e0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| 136 | `0x56f6e4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f19999a, 4)` | Floating-point division |
| 137 | `0x56f6e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fd90, 8), (register, 0x5000, 4)` | Direct function call |
| 138 | `0x56f6e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x56f6e8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x56f6f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 141 | `0x56f6f4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc1900000, 4)` | Direct copy/assignment of a value |
| 142 | `0x56f6fc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xc1900000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 143 | `0x56f6fc` | **CBRANCH** | `` | `(ram, 0x56f704, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 144 | `0x56f6fc` | **COPY** | `(unique, 0x10000381, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 145 | `0x56f700` | **COPY** | `(unique, 0x10000385, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 146 | `0x56f704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x56f704` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000037d, 4), (unique, 0x10000381, 4), (unique, 0x10000385...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x56f704` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x56f704` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x56f704` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x56f704` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x56f704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x56f708` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x56f708` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x56f708` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x100002ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x56f708` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003ae, 8)` | Type cast without changing bit representation |
| 157 | `0x56f70c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5140, 4), (register, 0x5100, 4)` | Floating-point addition |
| 158 | `0x56f710` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x56f710` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ea, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x56f714` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x56f718` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 162 | `0x56f71c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x56f71c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000036d, 8), (unique, 0x10000375, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x56f71c` | **COPY** | `(unique, 0x1000036d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 165 | `0x56f71c` | **COPY** | `(unique, 0x10000375, 8)` | `(unique, 0x100003b6, 8)` | Direct copy/assignment of a value |
| 166 | `0x56f71c` | **CAST** | `(unique, 0x100003b6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 167 | `0x56f724` | **LOAD** | `(unique, 0x100000f7, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 168 | `0x56f760` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, 0x...` | Direct function call |
| 169 | `0x56f760` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x56f760` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x56f760` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 172 | `0x56f760` | **CAST** | `(unique, 0x100003c6, 12)` | `(unique, 0x100000f7, 12)` | Type cast without changing bit representation |
| 173 | `0x56f76c` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100003d2, 8)` | Direct function call |
| 174 | `0x56f76c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x56f76c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x56f76c` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 177 | `0x56f774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 178 | `0x56f774` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x56f774` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x56f774` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x56f774` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x10000202, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x56f774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x56f788` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x1000014a, 8), (unique, 0x23700, 8)` | Direct function call |
| 184 | `0x56f788` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x56f788` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x56f788` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x56f78c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x56f78c` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x56f78c` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x56f78c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x56f79c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x56f7a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 193 | `0x56f7a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x56f7a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000035d, 8), (unique, 0x10000365, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x56f7a4` | **COPY** | `(unique, 0x1000035d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 196 | `0x56f7a4` | **COPY** | `(unique, 0x10000365, 8)` | `(unique, 0x100003da, 8)` | Direct copy/assignment of a value |
| 197 | `0x56f7a4` | **CAST** | `(unique, 0x100003da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 198 | `0x56f7ac` | **LOAD** | `(unique, 0x10000103, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 199 | `0x56f7d4` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, 0x...` | Direct function call |
| 200 | `0x56f7d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x56f7d4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x56f7d4` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 203 | `0x56f7d4` | **CAST** | `(unique, 0x100003ea, 12)` | `(unique, 0x10000103, 12)` | Type cast without changing bit representation |
| 204 | `0x56f7e0` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100003f6, 8)` | Direct function call |
| 205 | `0x56f7e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x56f7e0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x56f7e0` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 208 | `0x56f7e4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x40b8, 4)` | Zero-extend integer to a larger bit-width |
| 209 | `0x56f7e4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 210 | `0x56f7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 211 | `0x56f7e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x56f7e8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x56f7e8` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x56f7e8` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x1000022a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x56f7e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x56f7ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 217 | `0x56f7ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x56f7ec` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x56f7ec` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x56f7ec` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x1000023a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x56f7ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f6, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x56f814` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000152, 8), (unique, 0x23700, 8)` | Direct function call |
| 223 | `0x56f814` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 224 | `0x56f814` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x56f814` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 226 | `0x56f814` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x56f814` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 228 | `0x56f814` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RelativeFrequency | (register, 0x5120, 4) | ? | — | 446 | 2344 | 1898 |
| RelativeFrequency | (register, 0x5120, 4) | ? | — | 2344 | 2360 | 16 |
| RelativeFrequency | (register, 0x5120, 4) | ? | — | 620 | 2344 | 1724 |
| fVar14 | (register, 0x5140, 4) | ? | — | 357 | 2334 | 1977 |
| fVar14 | (register, 0x5140, 4) | ? | — | 239 | 2334 | 2095 |
| fVar14 | (register, 0x5140, 4) | ? | — | 176 | 2334 | 2158 |
| tVar10 | (register, 0x40c0, 4) | ? | — | 545 | 2356 | 1811 |
| tVar10 | (register, 0x40c0, 4) | ? | — | 2356 | 2357 | 1 |
| tVar10 | (register, 0x40c0, 4) | ? | — | 2355 | 2356 | 1 |
| fVar11 | (register, 0x5000, 4) | ? | — | 239 | 1338 | 1099 |
| fVar11 | (register, 0x5000, 4) | ? | — | 233 | 1338 | 1105 |
| fVar11 | (register, 0x5000, 4) | ? | — | 613 | 1338 | 725 |
| fVar11 | (register, 0x5000, 4) | ? | — | 275 | 293 | 18 |
| fVar11 | (register, 0x5000, 4) | ? | — | 308 | 2831 | 2523 |
| fVar11 | (register, 0x5000, 4) | ? | — | 314 | 320 | 6 |
| fVar12 | (register, 0x5020, 4) | ? | — | 269 | 298 | 29 |
| fVar13 | (register, 0x5040, 4) | ? | — | 281 | 300 | 19 |
| BVar6 | (register, 0x4000, 1) | ? | — | 157 | 160 | 3 |
| BVar6 | (register, 0x4000, 1) | ? | — | 640 | 643 | 3 |
| IVar7 | (register, 0x4000, 2) | ? | — | 706 | 709 | 3 |
| IVar7 | (register, 0x4000, 2) | ? | — | 718 | 721 | 3 |
| IVar7 | (register, 0x4000, 2) | ? | — | 732 | 735 | 3 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 216 | 217 | 1 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 349 | 2758 | 2409 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 462 | 2763 | 2301 |
| bVar2 | (unique, 0x24300, 1) | ? | — | 191 | 2671 | 2480 |
| pRVar3 | (unique, 0x3b500, 8) | ? | — | 857 | 2410 | 1553 |
| pRVar3 | (unique, 0x1000036d, 8) | ? | — | 857 | 2821 | 1964 |
| pRVar3 | (unique, 0x10000375, 8) | ? | — | 857 | 2822 | 1965 |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 2819 | 2832 | 13 |
| pRVar4 | (unique, 0x3b500, 8) | ? | — | 856 | 2411 | 1555 |
| pRVar4 | (unique, 0x1000035d, 8) | ? | — | 856 | 2819 | 1963 |
| pRVar4 | (unique, 0x10000365, 8) | ? | — | 856 | 2820 | 1964 |
| uVar5 | (unique, 0x10000359, 4) | ? | — | 229 | 2818 | 2589 |
| iVar1 | (unique, 0x22d00, 4) | ? | — | 229 | 2409 | 2180 |
| iVar1 | (unique, 0x22d00, 4) | ? | — | 2408 | 2409 | 1 |
| iVar1 | (unique, 0x22d00, 4) | ? | — | 625 | 2409 | 1784 |
| this_00 | (unique, 0x23700, 8) | ? | — | 446 | 2786 | 2340 |
| fForcedVolumeOffsetdB | (unique, 0x1000037d, 4) | ? | — | 2374 | 2823 | 449 |
| fForcedVolumeOffsetdB | (unique, 0x10000381, 4) | ? | — | 2374 | 2824 | 450 |
| fForcedVolumeOffsetdB | (unique, 0x10000385, 4) | ? | — | 2374 | 2825 | 451 |
| fForcedVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 266 | 2823 | 2557 |
| fForcedVolumeOffsetdB | (register, 0x5100, 4) | ? | — | 357 | 2374 | 2017 |
| pPhysical | (register, 0x4008, 8) | ? | — | 706 | 2840 | 2134 |
| bForceSplash | (register, 0x4010, 1) | ? | — | 49 | 211 | 162 |
| this | (register, 0x4000, 8) | ? | — | 2756 | 2838 | 82 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fForcedVolumeOffsetdB | float | 5 |
| pPhysical | CPhysical * | 1 |
| bForceSplash | typedef Bool8 uchar | 1 |
| this | CAECollisionAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RelativeFrequency | (register, 0x5120, 4) | 0x56f6b0 | CALL@0x56f760 |
| fVar14 | (register, 0x5140, 4) | 0x56f6b0 | FLOAT_ADD@0x56f70c |
| tVar10 | (register, 0x40c0, 4) | 0x56f6b0 | STORE@0x56f7e8 |
| fVar11 | (register, 0x5000, 4) | 0x56f6a8 | FLOAT_ADD@0x56f6a8 |
| pRVar3 | (unique, 0x3b500, 8) | 0x56f71c | LOAD@0x56f724 |
| pRVar4 | (unique, 0x3b500, 8) | 0x56f7a4 | LOAD@0x56f7ac |
| iVar1 | (unique, 0x22d00, 4) | 0x56f6b0 | INT_ADD@0x56f5d0 |
| fForcedVolumeOffsetdB | (register, 0x5100, 4) | 0x56f704 | FLOAT_ADD@0x56f70c |

### SSA Def-Use Graph

Nodes: 46 | Edges: 126

## Decompiler AST

Nodes: 488 | Edges: 487

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56f4e0 | — |
| block_1 | BlockNode | B1 | 0x56f518 | — |
| block_2 | BlockNode | B2 | 0x56f528 | — |
| block_3 | BlockNode | B3 | 0x56f55c | — |
| block_4 | BlockNode | B4 | 0x56f5dc | — |
| block_5 | BlockNode | B5 | 0x56f5fc | — |
| block_6 | BlockNode | B6 | 0x56f61c | — |
| block_7 | BlockNode | B7 | 0x56f560 | — |
| block_8 | BlockNode | B8 | 0x56f57c | — |
| block_9 | BlockNode | B9 | 0x56f684 | — |
| block_10 | BlockNode | B10 | 0x56f5ac | — |
| block_11 | BlockNode | B11 | 0x56f698 | — |
| block_12 | BlockNode | B12 | 0x56f5b4 | — |
| block_13 | BlockNode | B13 | 0x56f53c | — |
| block_14 | BlockNode | B14 | 0x56f5bc | — |
| block_15 | BlockNode | B15 | 0x56f53c | — |
| block_16 | BlockNode | B16 | 0x56f5c8 | — |
| block_17 | BlockNode | B17 | 0x56f6a8 | — |
| block_18 | BlockNode | B18 | 0x56f6b0 | — |
| block_19 | BlockNode | B19 | 0x56f6c0 | — |
| block_20 | BlockNode | B20 | 0x56f700 | — |
| block_21 | BlockNode | B21 | 0x56f704 | — |
| block_22 | BlockNode | B22 | 0x56f71c | — |
| block_23 | BlockNode | B23 | 0x56f71c | — |
| block_24 | BlockNode | B24 | 0x56f7a4 | — |
| block_25 | BlockNode | B25 | 0x56f7a4 | — |
| block_26 | BlockNode | B26 | 0x56f640 | — |
| block_27 | BlockNode | B27 | 0x56f654 | — |
| block_28 | BlockNode | B28 | 0x56f53c | — |
| stmt_0 | StmtNode | assignment | 0x56f514 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x56f514 | 1 |
| expr_3 | ExprNode | None (ram, 0x56f55c, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x56f520 | 2 |
| expr_5 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0xc2c80000, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x56f524 | 3 |
| expr_7 | ExprNode | None (ram, 0x56f55c, 1), (register, 0x101, 1) | — | — |
| stmt_8 | StmtNode | load | 0x56f52c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56f52c | 5 |
| expr_11 | ExprNode | (unique, 0x10000162, 8) (register, 0x4008, 8), (const, 0x68, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56f52c | 6 |
| expr_13 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56f52c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024e, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56f538 | 8 |
| expr_17 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0xbdcccccd, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x56f538 | 9 |
| expr_19 | ExprNode | None (ram, 0x56f55c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x56f53c | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_22 | StmtNode | assignment | 0x56f53c | 11 |
| expr_23 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)... | — | — |
| stmt_24 | StmtNode | return | 0x56f558 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56f558 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x56f558 | 14 |
| expr_29 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56f558 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x56f558 | 16 |
| expr_33 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_34 | StmtNode | return | 0x56f558 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56f558 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x56f558 | 19 |
| expr_39 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_40 | StmtNode | return | 0x56f558 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56f55c | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x56f55c | 22 |
| expr_45 | ExprNode | None (ram, 0x56f5dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x56f560 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x56f560 | 24 |
| expr_49 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_50 | StmtNode | call | 0x56f570 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000122, 8), (const, 0x... | — | — |
| stmt_52 | StmtNode | assignment | 0x56f570 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x56f570 | 27 |
| expr_55 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x9d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x56f570 | 28 |
| expr_57 | ExprNode | (unique, 0x10000122, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x56f570 | 29 |
| expr_59 | ExprNode | (unique, 0x10000359, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x56f578 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x56f578 | 31 |
| expr_63 | ExprNode | None (ram, 0x56f640, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | load | 0x56f584 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x56f584 | 33 |
| expr_67 | ExprNode | (unique, 0x10000172, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x56f584 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000172, 8), (const, 0x5a, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x56f58c | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x76, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | load | 0x56f58c | 36 |
| expr_73 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x56f598 | 37 |
| expr_75 | ExprNode | (register, 0x5140, 4) (register, 0x4050, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x56f598 | 38 |
| expr_77 | ExprNode | (register, 0x4050, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x56f5a0 | 39 |
| expr_79 | ExprNode | (unique, 0x24300, 1) (unique, 0x100003a1, 1), (const, 0x7, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x56f5a0 | 40 |
| expr_81 | ExprNode | (unique, 0x100003a1, 1) (unique, 0x4a100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x56f5a4 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x56f5a8 | 42 |
| expr_85 | ExprNode | None (ram, 0x56f684, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x56f5ac | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x56f5b0 | 44 |
| expr_89 | ExprNode | None (ram, 0x56f698, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x56f5b8 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x56f5b8 | 46 |
| expr_93 | ExprNode | None (ram, 0x56f53c, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | load | 0x56f5bc | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100003a2, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x56f5bc | 48 |
| expr_97 | ExprNode | (unique, 0x10000182, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x198... | — | — |
| stmt_98 | StmtNode | assignment | 0x56f5bc | 49 |
| expr_99 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000182, 8), (const, 0x68, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x56f5bc | 50 |
| expr_101 | ExprNode | (unique, 0x10000266, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x56f5bc | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000266, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x56f5bc | 52 |
| expr_105 | ExprNode | (unique, 0x100003a2, 8) (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | call | 0x56f5c0 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x31c720, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x56f5c0 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x56f5c0 | 55 |
| expr_111 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xd8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x56f5c4 | 56 |
| expr_113 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x56f5c4 | 57 |
| expr_115 | ExprNode | None (ram, 0x56f53c, 1), (unique, 0x31400, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x56f5d0 | 58 |
| expr_117 | ExprNode | (register, 0x40b8, 4) (unique, 0x10000359, 4), (unique, 0x22d00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x56f5d4 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (const, 0xc0c00000, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x56f5d8 | 60 |
| expr_121 | ExprNode | None (ram, 0x56f6a8, 1) | — | — |
| stmt_122 | StmtNode | call | 0x56f5f0 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 2) (ram, 0x31cd50, 8), (unique, 0x10000132, 8), (const, 0x... | — | — |
| stmt_124 | StmtNode | assignment | 0x56f5f0 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c2, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x56f5f0 | 63 |
| expr_127 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2c2, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x56f5f0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000132, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x56f5f0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000389, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x56f5f8 | 66 |
| expr_133 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_134 | StmtNode | branch | 0x56f5f8 | 67 |
| expr_135 | ExprNode | None (ram, 0x56f53c, 1), (unique, 0x31300, 1) | — | — |
| stmt_136 | StmtNode | call | 0x56f610 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 2) (ram, 0x31cd50, 8), (unique, 0x1000013a, 8), (const, 0x... | — | — |
| stmt_138 | StmtNode | assignment | 0x56f610 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2ce, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x56f610 | 70 |
| expr_141 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2ce, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x56f610 | 71 |
| expr_143 | ExprNode | (unique, 0x1000013a, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x56f610 | 72 |
| expr_145 | ExprNode | (unique, 0x10000391, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x56f618 | 73 |
| expr_147 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_148 | StmtNode | branch | 0x56f618 | 74 |
| expr_149 | ExprNode | None (ram, 0x56f53c, 1), (unique, 0x31300, 1) | — | — |
| stmt_150 | StmtNode | call | 0x56f630 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 2) (ram, 0x31cd50, 8), (unique, 0x10000142, 8), (const, 0x... | — | — |
| stmt_152 | StmtNode | assignment | 0x56f630 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2dc, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x56f630 | 77 |
| expr_155 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2dc, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x56f630 | 78 |
| expr_157 | ExprNode | (unique, 0x10000142, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x56f630 | 79 |
| expr_159 | ExprNode | (unique, 0x10000399, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x56f638 | 80 |
| expr_161 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_162 | StmtNode | branch | 0x56f638 | 81 |
| expr_163 | ExprNode | None (ram, 0x56f53c, 1), (unique, 0x31300, 1) | — | — |
| stmt_164 | StmtNode | call | 0x56f648 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 1) (ram, 0x31cf80, 8), (unique, 0x1000015a, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x56f648 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x280, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x56f648 | 84 |
| expr_169 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x280, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x56f648 | 85 |
| expr_171 | ExprNode | (unique, 0x1000015a, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x56f650 | 86 |
| expr_173 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x56f650 | 87 |
| expr_175 | ExprNode | None (ram, 0x56f53c, 1), (unique, 0x31300, 1) | — | — |
| stmt_176 | StmtNode | call | 0x56f680 | 88 |
| expr_177 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x1000012a, 8), (const, 0x27, 2), (const, 0... | — | — |
| stmt_178 | StmtNode | return | 0x56f680 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x56f680 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b9, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x56f680 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x56f680 | 92 |
| expr_185 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2b9, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x56f680 | 93 |
| expr_187 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x56f680 | 94 |
| expr_189 | ExprNode | (unique, 0x1000012a, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x56f688 | 95 |
| expr_191 | ExprNode | (register, 0x5120, 4) (const, 0x3f70a3d7, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x56f68c | 96 |
| expr_193 | ExprNode | (unique, 0x22d00, 4) (const, 0xf8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x56f690 | 97 |
| expr_195 | ExprNode | (register, 0x40c0, 4) (const, 0x3, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x56f694 | 98 |
| expr_197 | ExprNode | None (ram, 0x56f6b0, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x56f6a4 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (const, 0xc1400000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x56f6a8 | 100 |
| expr_201 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x56f6a8 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x56f6a8 | 102 |
| expr_205 | ExprNode | (register, 0x5120, 4) (const, 0x3fa147ae, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x56f6a8 | 103 |
| expr_207 | ExprNode | (unique, 0x22d00, 4) (const, 0xa6, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x56f6a8 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x56f6a8 | 105 |
| expr_211 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x56f6ac | 106 |
| expr_213 | ExprNode | (register, 0x40c0, 4) (const, 0x2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x56f6b0 | 107 |
| expr_215 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x56f6b0 | 108 |
| expr_217 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x56f6b0 | 109 |
| expr_219 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x56f6b0 | 110 |
| expr_221 | ExprNode | (unique, 0x22d00, 4) (unique, 0x22d00, 4), (unique, 0x22d00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x56f6b0 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x56f6b0 | 112 |
| expr_225 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x56f6bc | 113 |
| expr_227 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0xc2c80000, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x56f6bc | 114 |
| expr_229 | ExprNode | None (ram, 0x56f704, 1), (unique, 0x2800, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x56f6bc | 115 |
| expr_231 | ExprNode | (unique, 0x1000037d, 4) (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | load | 0x56f6c0 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000276, 8) | — | — |
| stmt_234 | StmtNode | load | 0x56f6c0 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x56f6c0 | 118 |
| expr_237 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x68, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x56f6c0 | 119 |
| expr_239 | ExprNode | (unique, 0x100001a2, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x56f6c0 | 120 |
| expr_241 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4008, 8), (const, 0x68, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x56f6c0 | 121 |
| expr_243 | ExprNode | (unique, 0x10000276, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x56f6c0 | 122 |
| expr_245 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x56f6c0 | 123 |
| expr_247 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000027e, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | load | 0x56f6c4 | 124 |
| expr_249 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x56f6c4 | 125 |
| expr_251 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4008, 8), (const, 0x68, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x56f6c4 | 126 |
| expr_253 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x56f6c4 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028e, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x56f6d0 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x56f6d4 | 129 |
| expr_259 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x56f6d4 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x56f6d8 | 131 |
| expr_263 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x56f6d8 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x56f6dc | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | call | 0x56f6e0 | 134 |
| expr_269 | ExprNode | (unique, 0x100003aa, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_270 | StmtNode | assignment | 0x56f6e0 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (unique, 0x100003aa, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x56f6e4 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_274 | StmtNode | call | 0x56f6e8 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (ram, 0x31fd90, 8), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x56f6e8 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13a, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x56f6e8 | 139 |
| expr_279 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x13a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x56f6f0 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x56f6f4 | 141 |
| expr_283 | ExprNode | (register, 0x5100, 4) (const, 0xc1900000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x56f6fc | 142 |
| expr_285 | ExprNode | (unique, 0x2b00, 1) (const, 0xc1900000, 4), (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x56f6fc | 143 |
| expr_287 | ExprNode | None (ram, 0x56f704, 1), (unique, 0x2b00, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x56f6fc | 144 |
| expr_289 | ExprNode | (unique, 0x10000381, 4) (register, 0x5100, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x56f700 | 145 |
| expr_291 | ExprNode | (unique, 0x10000385, 4) (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | load | 0x56f704 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x56f704 | 147 |
| expr_295 | ExprNode | (register, 0x5100, 4) (unique, 0x1000037d, 4), (unique, 0x10000381, 4), (uniq... | — | — |
| stmt_296 | StmtNode | assignment | 0x56f704 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x56f704 | 149 |
| expr_299 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x56f704 | 150 |
| expr_301 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x56f704 | 151 |
| expr_303 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x56f704 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029e, 8), (const, 0x18, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x56f708 | 153 |
| expr_307 | ExprNode | (unique, 0x100001da, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x56f708 | 154 |
| expr_309 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x56f708 | 155 |
| expr_311 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x100002ae, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x56f708 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003ae, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x56f70c | 157 |
| expr_315 | ExprNode | (register, 0x5100, 4) (register, 0x5140, 4), (register, 0x5100, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x56f710 | 158 |
| expr_317 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x56f710 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ea, 8), (const, 0x10, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x56f714 | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x56f718 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x56f71c | 162 |
| expr_325 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x56f71c | 163 |
| expr_327 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000036d, 8), (unique, 0x10000375, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x56f71c | 164 |
| expr_329 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x23700, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x56f71c | 165 |
| expr_331 | ExprNode | (unique, 0x10000375, 8) (unique, 0x100003b6, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x56f71c | 166 |
| expr_333 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x23700, 8) | — | — |
| stmt_334 | StmtNode | load | 0x56f724 | 167 |
| expr_335 | ExprNode | (unique, 0x100000f7, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_336 | StmtNode | call | 0x56f760 | 168 |
| expr_337 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, 0x43,... | — | — |
| stmt_338 | StmtNode | assignment | 0x56f760 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1be, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x56f760 | 170 |
| expr_341 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1be, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x56f760 | 171 |
| expr_343 | ExprNode | (unique, 0x100003be, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x56f760 | 172 |
| expr_345 | ExprNode | (unique, 0x100003c6, 12) (unique, 0x100000f7, 12) | — | — |
| stmt_346 | StmtNode | call | 0x56f76c | 173 |
| expr_347 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100003d2, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x56f76c | 174 |
| expr_349 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c2, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x56f76c | 175 |
| expr_351 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1c2, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x56f76c | 176 |
| expr_353 | ExprNode | (unique, 0x100003d2, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | store | 0x56f774 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x56f774 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c5, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x56f774 | 179 |
| expr_359 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1c5, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x56f774 | 180 |
| expr_361 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x56f774 | 181 |
| expr_363 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x10000202, 8), (const, 0x10, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x56f774 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c6, 8), (const, 0x18, 8) | — | — |
| stmt_366 | StmtNode | call | 0x56f788 | 183 |
| expr_367 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x1000014a, 8), (unique, 0x23700, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x56f788 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1cc, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x56f788 | 185 |
| expr_371 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1cc, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x56f788 | 186 |
| expr_373 | ExprNode | (unique, 0x1000014a, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_374 | StmtNode | load | 0x56f78c | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x56f78c | 188 |
| expr_377 | ExprNode | (unique, 0x10000212, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x56f78c | 189 |
| expr_379 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x56f78c | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d6, 8), (const, 0x18, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x56f79c | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x56f7a0 | 192 |
| expr_385 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x56f7a4 | 193 |
| expr_387 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x56f7a4 | 194 |
| expr_389 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000035d, 8), (unique, 0x10000365, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x56f7a4 | 195 |
| expr_391 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x23700, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x56f7a4 | 196 |
| expr_393 | ExprNode | (unique, 0x10000365, 8) (unique, 0x100003da, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x56f7a4 | 197 |
| expr_395 | ExprNode | (unique, 0x100003da, 8) (unique, 0x23700, 8) | — | — |
| stmt_396 | StmtNode | load | 0x56f7ac | 198 |
| expr_397 | ExprNode | (unique, 0x10000103, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_398 | StmtNode | call | 0x56f7d4 | 199 |
| expr_399 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, 0x42,... | — | — |
| stmt_400 | StmtNode | assignment | 0x56f7d4 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x215, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x56f7d4 | 201 |
| expr_403 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x215, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x56f7d4 | 202 |
| expr_405 | ExprNode | (unique, 0x100003e2, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x56f7d4 | 203 |
| expr_407 | ExprNode | (unique, 0x100003ea, 12) (unique, 0x10000103, 12) | — | — |
| stmt_408 | StmtNode | call | 0x56f7e0 | 204 |
| expr_409 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100003f6, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x56f7e0 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x219, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x56f7e0 | 206 |
| expr_413 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x219, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x56f7e0 | 207 |
| expr_415 | ExprNode | (unique, 0x100003f6, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x56f7e4 | 208 |
| expr_417 | ExprNode | (unique, 0x2b9700, 8) (register, 0x40b8, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x56f7e4 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_420 | StmtNode | store | 0x56f7e8 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40c0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x56f7e8 | 211 |
| expr_423 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x221, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x56f7e8 | 212 |
| expr_425 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x221, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x56f7e8 | 213 |
| expr_427 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x56f7e8 | 214 |
| expr_429 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x1000022a, 8), (const, 0x10, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x56f7e8 | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e6, 8), (const, 0x18, 8) | — | — |
| stmt_432 | StmtNode | store | 0x56f7ec | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x56f7ec | 217 |
| expr_435 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x223, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x56f7ec | 218 |
| expr_437 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x223, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x56f7ec | 219 |
| expr_439 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x56f7ec | 220 |
| expr_441 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x1000023a, 8), (const, 0x10, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x56f7ec | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f6, 8), (const, 0x1c, 8) | — | — |
| stmt_444 | StmtNode | call | 0x56f814 | 222 |
| expr_445 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x10000152, 8), (unique, 0x23700, 8) | — | — |
| stmt_446 | StmtNode | return | 0x56f814 | 223 |
| expr_447 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x56f814 | 224 |
| expr_449 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x255, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x56f814 | 225 |
| expr_451 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x56f814 | 226 |
| expr_453 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x255, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x56f814 | 227 |
| expr_455 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x56f814 | 228 |
| expr_457 | ExprNode | (unique, 0x10000152, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56f514 | (unique, 0x31300, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 1 | 0x56f514 | if ((unique, 0x31300, 1)) goto (ram, 0x56f55c, 1) |  | (ram, 0x56f55c, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x56f520 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0xc2c80000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0xc2c80000, 4) | inferred |
| 3 | 0x56f524 | if ((register, 0x101, 1)) goto (ram, 0x56f55c, 1) |  | (ram, 0x56f55c, 1), (register, 0x101, 1) | inferred |
| 4 | 0x56f52c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x56f52c | (unique, 0x10000162, 8) = ptrsub((register, 0x4008, 8), (const, 0x68, 8)) | (unique, 0x10000162, 8) | (register, 0x4008, 8), (const, 0x68, 8) | inferred |
| 6 | 0x56f52c | (unique, 0x1000024e, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 7 | 0x56f52c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024e, 8), (const, 0x8, 8) | inferred |
| 8 | 0x56f538 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xbdcccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0xbdcccccd, 4) | inferred |
| 9 | 0x56f538 | if ((unique, 0x2b00, 1)) goto (ram, 0x56f55c, 1) |  | (ram, 0x56f55c, 1), (unique, 0x2b00, 1) | inferred |
| 10 | 0x56f53c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 11 | 0x56f53c | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 12 | 0x56f558 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x56f558 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 14 | 0x56f558 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 15 | 0x56f558 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 16 | 0x56f558 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 17 | 0x56f558 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x56f558 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 19 | 0x56f558 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 20 | 0x56f558 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x56f55c | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 22 | 0x56f55c | if ((unique, 0x31500, 1)) goto (ram, 0x56f5dc, 1) |  | (ram, 0x56f5dc, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x56f560 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 24 | 0x56f560 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 25 | 0x56f570 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000122, 8), (const, 0x27, 2), (const, 0x2, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000122, 8), (const, 0x27, 2), (con... | inferred |
| 26 | 0x56f570 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9d, 4) | inferred |
| 27 | 0x56f570 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x9d, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x9d, 4) | inferred |
| 28 | 0x56f570 | (unique, 0x10000122, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000122, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 29 | 0x56f570 | (unique, 0x10000359, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000359, 4) | (ram, 0xcdc558, 4) | inferred |
| 30 | 0x56f578 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 31 | 0x56f578 | if ((unique, 0x31500, 1)) goto (ram, 0x56f640, 1) |  | (ram, 0x56f640, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x56f584 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x56f584 | (unique, 0x10000172, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x56f584 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000172, 8), (const, 0x5a, 8) | inferred |
| 35 | 0x56f58c | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x76, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x76, 8), (const, 0x1, 8) | inferred |
| 36 | 0x56f58c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x56f598 | (register, 0x5140, 4) = int2float((register, 0x4050, 4)) | (register, 0x5140, 4) | (register, 0x4050, 4) | inferred |
| 38 | 0x56f598 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 39 | 0x56f5a0 | (unique, 0x24300, 1) = int_and((unique, 0x100003a1, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100003a1, 1), (const, 0x7, 1) | inferred |
| 40 | 0x56f5a0 | (unique, 0x100003a1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003a1, 1) | (unique, 0x4a100, 1) | inferred |
| 41 | 0x56f5a4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 42 | 0x56f5a8 | if ((register, 0x108, 1)) goto (ram, 0x56f684, 1) |  | (ram, 0x56f684, 1), (register, 0x108, 1) | inferred |
| 43 | 0x56f5ac | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 44 | 0x56f5b0 | if ((register, 0x108, 1)) goto (ram, 0x56f698, 1) |  | (ram, 0x56f698, 1), (register, 0x108, 1) | inferred |
| 45 | 0x56f5b8 | (unique, 0x31500, 1) = int_equal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 46 | 0x56f5b8 | if ((unique, 0x31500, 1)) goto (ram, 0x56f53c, 1) |  | (ram, 0x56f53c, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x56f5bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100003a2, 8) | exact |
| 48 | 0x56f5bc | (unique, 0x10000182, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x10000182, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 49 | 0x56f5bc | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x68, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (const, 0x68, 8) | inferred |
| 50 | 0x56f5bc | (unique, 0x10000266, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 51 | 0x56f5bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000266, 8), (const, 0x8, 8) | inferred |
| 52 | 0x56f5bc | (unique, 0x100003a2, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003a2, 8) | (unique, 0xc200, 8) | inferred |
| 53 | 0x56f5c0 | (register, 0x4000, 8) = (ram, 0x31c720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c720, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x56f5c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd8, 4) | inferred |
| 55 | 0x56f5c0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd8, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd8, 4) | inferred |
| 56 | 0x56f5c4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x56f5c4 | if ((unique, 0x31400, 1)) goto (ram, 0x56f53c, 1) |  | (ram, 0x56f53c, 1), (unique, 0x31400, 1) | inferred |
| 58 | 0x56f5d0 | (register, 0x40b8, 4) = (unique, 0x10000359, 4) + (unique, 0x22d00, 4) | (register, 0x40b8, 4) | (unique, 0x10000359, 4), (unique, 0x22d00, 4) | exact |
| 59 | 0x56f5d4 | (register, 0x5000, 4) = copy((const, 0xc0c00000, 4)) | (register, 0x5000, 4) | (const, 0xc0c00000, 4) | inferred |
| 60 | 0x56f5d8 | branch((ram, 0x56f6a8, 1)) |  | (ram, 0x56f6a8, 1) | inferred |
| 61 | 0x56f5f0 | (register, 0x4000, 2) = (ram, 0x31cd50, 8)((unique, 0x10000132, 8), (const, 0x1, 2), (unique, 0x10000389, 8), (register, 0x4008, 8)) | (register, 0x4000, 2) | (ram, 0x31cd50, 8), (unique, 0x10000132, 8), (const, 0x1, 2), (uniq... | inferred |
| 62 | 0x56f5f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c2, 4) | inferred |
| 63 | 0x56f5f0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2c2, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2c2, 4) | inferred |
| 64 | 0x56f5f0 | (unique, 0x10000132, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000132, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 65 | 0x56f5f0 | (unique, 0x10000389, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000389, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 66 | 0x56f5f8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 67 | 0x56f5f8 | if ((unique, 0x31300, 1)) goto (ram, 0x56f53c, 1) |  | (ram, 0x56f53c, 1), (unique, 0x31300, 1) | inferred |
| 68 | 0x56f610 | (register, 0x4000, 2) = (ram, 0x31cd50, 8)((unique, 0x1000013a, 8), (const, 0x2, 2), (unique, 0x10000391, 8), (register, 0x4008, 8)) | (register, 0x4000, 2) | (ram, 0x31cd50, 8), (unique, 0x1000013a, 8), (const, 0x2, 2), (uniq... | inferred |
| 69 | 0x56f610 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ce, 4) | inferred |
| 70 | 0x56f610 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2ce, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2ce, 4) | inferred |
| 71 | 0x56f610 | (unique, 0x1000013a, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000013a, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 72 | 0x56f610 | (unique, 0x10000391, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000391, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 73 | 0x56f618 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 74 | 0x56f618 | if ((unique, 0x31300, 1)) goto (ram, 0x56f53c, 1) |  | (ram, 0x56f53c, 1), (unique, 0x31300, 1) | inferred |
| 75 | 0x56f630 | (register, 0x4000, 2) = (ram, 0x31cd50, 8)((unique, 0x10000142, 8), (const, 0x3, 2), (unique, 0x10000399, 8), (register, 0x4008, 8)) | (register, 0x4000, 2) | (ram, 0x31cd50, 8), (unique, 0x10000142, 8), (const, 0x3, 2), (uniq... | inferred |
| 76 | 0x56f630 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2dc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2dc, 4) | inferred |
| 77 | 0x56f630 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2dc, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2dc, 4) | inferred |
| 78 | 0x56f630 | (unique, 0x10000142, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000142, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 79 | 0x56f630 | (unique, 0x10000399, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000399, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 80 | 0x56f638 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 81 | 0x56f638 | if ((unique, 0x31300, 1)) goto (ram, 0x56f53c, 1) |  | (ram, 0x56f53c, 1), (unique, 0x31300, 1) | inferred |
| 82 | 0x56f648 | (register, 0x4000, 1) = (ram, 0x31cf80, 8)((unique, 0x1000015a, 8)) | (register, 0x4000, 1) | (ram, 0x31cf80, 8), (unique, 0x1000015a, 8) | inferred |
| 83 | 0x56f648 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x280, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x280, 4) | inferred |
| 84 | 0x56f648 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x280, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x280, 4) | inferred |
| 85 | 0x56f648 | (unique, 0x1000015a, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000015a, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 86 | 0x56f650 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 87 | 0x56f650 | if ((unique, 0x31300, 1)) goto (ram, 0x56f53c, 1) |  | (ram, 0x56f53c, 1), (unique, 0x31300, 1) | inferred |
| 88 | 0x56f680 | (ram, 0x31a280, 8)((unique, 0x1000012a, 8), (const, 0x27, 2), (const, 0x2, 2)) |  | (ram, 0x31a280, 8), (unique, 0x1000012a, 8), (const, 0x27, 2), (con... | inferred |
| 89 | 0x56f680 | return  |  | (const, 0x0, 8) | inferred |
| 90 | 0x56f680 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b9, 4) | inferred |
| 91 | 0x56f680 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 92 | 0x56f680 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2b9, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2b9, 4) | inferred |
| 93 | 0x56f680 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 94 | 0x56f680 | (unique, 0x1000012a, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000012a, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 95 | 0x56f688 | (register, 0x5120, 4) = copy((const, 0x3f70a3d7, 4)) | (register, 0x5120, 4) | (const, 0x3f70a3d7, 4) | inferred |
| 96 | 0x56f68c | (unique, 0x22d00, 4) = copy((const, 0xf8, 4)) | (unique, 0x22d00, 4) | (const, 0xf8, 4) | inferred |
| 97 | 0x56f690 | (register, 0x40c0, 4) = copy((const, 0x3, 4)) | (register, 0x40c0, 4) | (const, 0x3, 4) | inferred |
| 98 | 0x56f694 | branch((ram, 0x56f6b0, 1)) |  | (ram, 0x56f6b0, 1) | inferred |
| 99 | 0x56f6a4 | (register, 0x5000, 4) = copy((const, 0xc1400000, 4)) | (register, 0x5000, 4) | (const, 0xc1400000, 4) | inferred |
| 100 | 0x56f6a8 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 101 | 0x56f6a8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x56f6a8 | (register, 0x5120, 4) = copy((const, 0x3fa147ae, 4)) | (register, 0x5120, 4) | (const, 0x3fa147ae, 4) | inferred |
| 103 | 0x56f6a8 | (unique, 0x22d00, 4) = copy((const, 0xa6, 4)) | (unique, 0x22d00, 4) | (const, 0xa6, 4) | inferred |
| 104 | 0x56f6a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 105 | 0x56f6a8 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 106 | 0x56f6ac | (register, 0x40c0, 4) = copy((const, 0x2, 4)) | (register, 0x40c0, 4) | (const, 0x2, 4) | inferred |
| 107 | 0x56f6b0 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 108 | 0x56f6b0 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 109 | 0x56f6b0 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 110 | 0x56f6b0 | (unique, 0x22d00, 4) = phi((unique, 0x22d00, 4), (unique, 0x22d00, 4)) | (unique, 0x22d00, 4) | (unique, 0x22d00, 4), (unique, 0x22d00, 4) | inferred |
| 111 | 0x56f6b0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 112 | 0x56f6b0 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 113 | 0x56f6bc | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc2c80000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0xc2c80000, 4) | inferred |
| 114 | 0x56f6bc | if ((unique, 0x2800, 1)) goto (ram, 0x56f704, 1) |  | (ram, 0x56f704, 1), (unique, 0x2800, 1) | inferred |
| 115 | 0x56f6bc | (unique, 0x1000037d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000037d, 4) | (register, 0x5000, 4) | inferred |
| 116 | 0x56f6c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000276, 8) | exact |
| 117 | 0x56f6c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 118 | 0x56f6c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x68, 8) | inferred |
| 119 | 0x56f6c0 | (unique, 0x100001a2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 120 | 0x56f6c0 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4008, 8), (const, 0x68, 8)) | (unique, 0x100001aa, 8) | (register, 0x4008, 8), (const, 0x68, 8) | inferred |
| 121 | 0x56f6c0 | (unique, 0x10000276, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 122 | 0x56f6c0 | (unique, 0x1000027e, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 123 | 0x56f6c0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000027e, 8), (const, 0x4, 8) | inferred |
| 124 | 0x56f6c4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x56f6c4 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4008, 8), (const, 0x68, 8)) | (unique, 0x100001ba, 8) | (register, 0x4008, 8), (const, 0x68, 8) | inferred |
| 126 | 0x56f6c4 | (unique, 0x1000028e, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 127 | 0x56f6c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028e, 8), (const, 0x8, 8) | inferred |
| 128 | 0x56f6d0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 129 | 0x56f6d4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 130 | 0x56f6d4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 131 | 0x56f6d8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 132 | 0x56f6d8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 133 | 0x56f6dc | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 134 | 0x56f6e0 | (unique, 0x100003aa, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f19999a, 4)) | (unique, 0x100003aa, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f19999a, 4) | inferred |
| 135 | 0x56f6e0 | (register, 0x5000, 4) = cast((unique, 0x100003aa, 4)) | (register, 0x5000, 4) | (unique, 0x100003aa, 4) | inferred |
| 136 | 0x56f6e4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3f19999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f19999a, 4) | inferred |
| 137 | 0x56f6e8 | (register, 0x5000, 4) = (ram, 0x31fd90, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31fd90, 8), (register, 0x5000, 4) | inferred |
| 138 | 0x56f6e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13a, 4) | inferred |
| 139 | 0x56f6e8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x13a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x13a, 4) | inferred |
| 140 | 0x56f6f0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 141 | 0x56f6f4 | (register, 0x5100, 4) = copy((const, 0xc1900000, 4)) | (register, 0x5100, 4) | (const, 0xc1900000, 4) | inferred |
| 142 | 0x56f6fc | (unique, 0x2b00, 1) = float_less((const, 0xc1900000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0xc1900000, 4), (register, 0x5000, 4) | inferred |
| 143 | 0x56f6fc | if ((unique, 0x2b00, 1)) goto (ram, 0x56f704, 1) |  | (ram, 0x56f704, 1), (unique, 0x2b00, 1) | inferred |
| 144 | 0x56f6fc | (unique, 0x10000381, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000381, 4) | (register, 0x5100, 4) | inferred |
| 145 | 0x56f700 | (unique, 0x10000385, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000385, 4) | (register, 0x5000, 4) | inferred |
| 146 | 0x56f704 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x56f704 | (register, 0x5100, 4) = phi((unique, 0x1000037d, 4), (unique, 0x10000381, 4), (unique, 0x10000385, 4)) | (register, 0x5100, 4) | (unique, 0x1000037d, 4), (unique, 0x10000381, 4), (unique, 0x100003... | inferred |
| 148 | 0x56f704 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 149 | 0x56f704 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 150 | 0x56f704 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 151 | 0x56f704 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 152 | 0x56f704 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029e, 8), (const, 0x18, 8) | inferred |
| 153 | 0x56f708 | (unique, 0x100001da, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 154 | 0x56f708 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 155 | 0x56f708 | (unique, 0x100003ae, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x8, 8)) | (unique, 0x100003ae, 8) | (unique, 0x100002ae, 8), (const, 0x8, 8) | inferred |
| 156 | 0x56f708 | (unique, 0x23700, 8) = cast((unique, 0x100003ae, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ae, 8) | inferred |
| 157 | 0x56f70c | (register, 0x5100, 4) = float_add((register, 0x5140, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5140, 4), (register, 0x5100, 4) | inferred |
| 158 | 0x56f710 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x56f710 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ea, 8), (const, 0x10, 8) | inferred |
| 160 | 0x56f714 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 161 | 0x56f718 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 162 | 0x56f71c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 163 | 0x56f71c | (unique, 0x3b500, 8) = phi((unique, 0x1000036d, 8), (unique, 0x10000375, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000036d, 8), (unique, 0x10000375, 8) | inferred |
| 164 | 0x56f71c | (unique, 0x1000036d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000036d, 8) | (unique, 0x23700, 8) | inferred |
| 165 | 0x56f71c | (unique, 0x10000375, 8) = copy((unique, 0x100003b6, 8)) | (unique, 0x10000375, 8) | (unique, 0x100003b6, 8) | inferred |
| 166 | 0x56f71c | (unique, 0x100003b6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003b6, 8) | (unique, 0x23700, 8) | inferred |
| 167 | 0x56f724 | (unique, 0x100000f7, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000f7, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 168 | 0x56f760 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x2, 2), (const, 0x43, 2), (unique, 0x100003be, 8), (unique, 0x100003c6, 12), (register, 0x5100, 4), (const, 0x40200000, 4), (register, 0x5120, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x84, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, ... | inferred |
| 169 | 0x56f760 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1be, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1be, 4) | inferred |
| 170 | 0x56f760 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1be, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1be, 4) | inferred |
| 171 | 0x56f760 | (unique, 0x100003be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003be, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 172 | 0x56f760 | (unique, 0x100003c6, 12) = cast((unique, 0x100000f7, 12)) | (unique, 0x100003c6, 12) | (unique, 0x100000f7, 12) | inferred |
| 173 | 0x56f76c | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x100003d2, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100003d2, 8) | inferred |
| 174 | 0x56f76c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c2, 4) | inferred |
| 175 | 0x56f76c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1c2, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1c2, 4) | inferred |
| 176 | 0x56f76c | (unique, 0x100003d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100003d2, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 177 | 0x56f774 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 178 | 0x56f774 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c5, 4) | inferred |
| 179 | 0x56f774 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1c5, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1c5, 4) | inferred |
| 180 | 0x56f774 | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x56f774 | (unique, 0x100002c6, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x10, 8)) | (unique, 0x100002c6, 8) | (unique, 0x10000202, 8), (const, 0x10, 8) | inferred |
| 182 | 0x56f774 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c6, 8), (const, 0x18, 8) | inferred |
| 183 | 0x56f788 | (ram, 0x32f950, 8)((unique, 0x1000014a, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x1000014a, 8), (unique, 0x23700, 8) | inferred |
| 184 | 0x56f788 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cc, 4) | inferred |
| 185 | 0x56f788 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1cc, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1cc, 4) | inferred |
| 186 | 0x56f788 | (unique, 0x1000014a, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000014a, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 187 | 0x56f78c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x56f78c | (unique, 0x10000212, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 189 | 0x56f78c | (unique, 0x100002d6, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 190 | 0x56f78c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d6, 8), (const, 0x18, 8) | inferred |
| 191 | 0x56f79c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 192 | 0x56f7a0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 193 | 0x56f7a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 194 | 0x56f7a4 | (unique, 0x3b500, 8) = phi((unique, 0x1000035d, 8), (unique, 0x10000365, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000035d, 8), (unique, 0x10000365, 8) | inferred |
| 195 | 0x56f7a4 | (unique, 0x1000035d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000035d, 8) | (unique, 0x23700, 8) | inferred |
| 196 | 0x56f7a4 | (unique, 0x10000365, 8) = copy((unique, 0x100003da, 8)) | (unique, 0x10000365, 8) | (unique, 0x100003da, 8) | inferred |
| 197 | 0x56f7a4 | (unique, 0x100003da, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003da, 8) | (unique, 0x23700, 8) | inferred |
| 198 | 0x56f7ac | (unique, 0x10000103, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000103, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 199 | 0x56f7d4 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x2, 2), (const, 0x42, 2), (unique, 0x100003e2, 8), (unique, 0x100003ea, 12), (register, 0x5100, 4), (const, 0x40200000, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x84, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, ... | inferred |
| 200 | 0x56f7d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x215, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x215, 4) | inferred |
| 201 | 0x56f7d4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x215, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x215, 4) | inferred |
| 202 | 0x56f7d4 | (unique, 0x100003e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003e2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 203 | 0x56f7d4 | (unique, 0x100003ea, 12) = cast((unique, 0x10000103, 12)) | (unique, 0x100003ea, 12) | (unique, 0x10000103, 12) | inferred |
| 204 | 0x56f7e0 | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x100003f6, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100003f6, 8) | inferred |
| 205 | 0x56f7e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x219, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x219, 4) | inferred |
| 206 | 0x56f7e0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x219, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x219, 4) | inferred |
| 207 | 0x56f7e0 | (unique, 0x100003f6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100003f6, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 208 | 0x56f7e4 | (unique, 0x2b9700, 8) = int_zext((register, 0x40b8, 4)) | (unique, 0x2b9700, 8) | (register, 0x40b8, 4) | inferred |
| 209 | 0x56f7e4 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 210 | 0x56f7e8 | *((unique, 0xc000, 8)) = (register, 0x40c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40c0, 4) | exact |
| 211 | 0x56f7e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x221, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x221, 4) | inferred |
| 212 | 0x56f7e8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x221, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x221, 4) | inferred |
| 213 | 0x56f7e8 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x56f7e8 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x10, 8)) | (unique, 0x100002e6, 8) | (unique, 0x1000022a, 8), (const, 0x10, 8) | inferred |
| 215 | 0x56f7e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e6, 8), (const, 0x18, 8) | inferred |
| 216 | 0x56f7ec | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 217 | 0x56f7ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x223, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x223, 4) | inferred |
| 218 | 0x56f7ec | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x223, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x223, 4) | inferred |
| 219 | 0x56f7ec | (unique, 0x1000023a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x56f7ec | (unique, 0x100002f6, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x10, 8)) | (unique, 0x100002f6, 8) | (unique, 0x1000023a, 8), (const, 0x10, 8) | inferred |
| 221 | 0x56f7ec | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f6, 8), (const, 0x1c, 8) | inferred |
| 222 | 0x56f814 | (ram, 0x32f950, 8)((unique, 0x10000152, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x10000152, 8), (unique, 0x23700, 8) | inferred |
| 223 | 0x56f814 | return  |  | (const, 0x0, 8) | inferred |
| 224 | 0x56f814 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x255, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x255, 4) | inferred |
| 225 | 0x56f814 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 226 | 0x56f814 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x255, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x255, 4) | inferred |
| 227 | 0x56f814 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 228 | 0x56f814 | (unique, 0x10000152, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000152, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x56f4e0\n0x56f514"]
    BB1["Block 1\n0x56f518\n0x56f524"]
    BB2["Block 2\n0x56f528\n0x56f538"]
    BB3["Block 3\n0x56f55c\n0x56f55c"]
    BB4["Block 4\n0x56f5dc\n0x56f5f8"]
    BB5["Block 5\n0x56f5fc\n0x56f618"]
    BB6["Block 6\n0x56f61c\n0x56f638"]
    BB7["Block 7\n0x56f560\n0x56f578"]
    BB8["Block 8\n0x56f57c\n0x56f5a8"]
    BB9["Block 9\n0x56f684\n0x56f694"]
    BB10["Block 10\n0x56f5ac\n0x56f5b0"]
    BB11["Block 11\n0x56f698\n0x56f6a4"]
    BB12["Block 12\n0x56f5b4\n0x56f5b8"]
    BB13["Block 13\n0x56f53c\n0x56f558"]
    BB14["Block 14\n0x56f5bc\n0x56f5c4"]
    BB15["Block 15\n0x56f53c\n0x56f558"]
    BB16["Block 16\n0x56f5c8\n0x56f5d8"]
    BB17["Block 17\n0x56f6a8\n0x56f6ac"]
    BB18["Block 18\n0x56f6b0\n0x56f6bc"]
    BB19["Block 19\n0x56f6c0\n0x56f6fc"]
    BB20["Block 20\n0x56f700\n0x56f700"]
    BB21["Block 21\n0x56f704\n0x56f71c"]
    BB22["Block 22\n0x56f71c\n0x56f71c"]
    BB23["Block 23\n0x56f71c\n0x56f7a4"]
    BB24["Block 24\n0x56f7a4\n0x56f7a4"]
    BB25["Block 25\n0x56f7a4\n0x56f814"]
    BB26["Block 26\n0x56f640\n0x56f650"]
    BB27["Block 27\n0x56f654\n0x56f680"]
    BB28["Block 28\n0x56f53c\n0x56f558"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB28
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB28
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB28
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB28
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB26
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB18
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB28
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB28
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56f4e0 | 0x56f514 | 0 | 2 |
| 1 | 0x56f518 | 0x56f524 | 1 | 2 |
| 2 | 0x56f528 | 0x56f538 | 1 | 2 |
| 3 | 0x56f55c | 0x56f55c | 3 | 2 |
| 4 | 0x56f5dc | 0x56f5f8 | 1 | 2 |
| 5 | 0x56f5fc | 0x56f618 | 1 | 2 |
| 6 | 0x56f61c | 0x56f638 | 1 | 2 |
| 7 | 0x56f560 | 0x56f578 | 2 | 2 |
| 8 | 0x56f57c | 0x56f5a8 | 1 | 2 |
| 9 | 0x56f684 | 0x56f694 | 1 | 1 |
| 10 | 0x56f5ac | 0x56f5b0 | 1 | 2 |
| 11 | 0x56f698 | 0x56f6a4 | 1 | 1 |
| 12 | 0x56f5b4 | 0x56f5b8 | 1 | 2 |
| 13 | 0x56f53c | 0x56f558 | 1 | 0 |
| 14 | 0x56f5bc | 0x56f5c4 | 1 | 2 |
| 15 | 0x56f53c | 0x56f558 | 1 | 0 |
| 16 | 0x56f5c8 | 0x56f5d8 | 1 | 1 |
| 17 | 0x56f6a8 | 0x56f6ac | 2 | 1 |
| 18 | 0x56f6b0 | 0x56f6bc | 2 | 2 |
| 19 | 0x56f6c0 | 0x56f6fc | 1 | 2 |
| 20 | 0x56f700 | 0x56f700 | 1 | 1 |
| 21 | 0x56f704 | 0x56f71c | 3 | 2 |
| 22 | 0x56f71c | 0x56f71c | 1 | 1 |
| 23 | 0x56f71c | 0x56f7a4 | 2 | 2 |
| 24 | 0x56f7a4 | 0x56f7a4 | 1 | 1 |
| 25 | 0x56f7a4 | 0x56f814 | 2 | 0 |
| 26 | 0x56f640 | 0x56f650 | 1 | 2 |
| 27 | 0x56f654 | 0x56f680 | 1 | 0 |
| 28 | 0x56f53c | 0x56f558 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x56f4e0\n0x56f517"]
    BB1["Block 1\n0x56f518\n0x56f527"]
    BB2["Block 2\n0x56f528\n0x56f53b"]
    BB3["Block 3\n0x56f53c\n0x56f55b"]
    BB4["Block 4\n0x56f55c\n0x56f55f"]
    BB5["Block 5\n0x56f560\n0x56f57b"]
    BB6["Block 6\n0x56f57c\n0x56f5ab"]
    BB7["Block 7\n0x56f5ac\n0x56f5b3"]
    BB8["Block 8\n0x56f5b4\n0x56f5bb"]
    BB9["Block 9\n0x56f5bc\n0x56f5c7"]
    BB10["Block 10\n0x56f5c8\n0x56f5db"]
    BB11["Block 11\n0x56f5dc\n0x56f5fb"]
    BB12["Block 12\n0x56f5fc\n0x56f61b"]
    BB13["Block 13\n0x56f61c\n0x56f63b"]
    BB14["Block 14\n0x56f63c\n0x56f63f"]
    BB15["Block 15\n0x56f640\n0x56f653"]
    BB16["Block 16\n0x56f654\n0x56f683"]
    BB17["Block 17\n0x56f684\n0x56f697"]
    BB18["Block 18\n0x56f698\n0x56f6a7"]
    BB19["Block 19\n0x56f6a8\n0x56f6af"]
    BB20["Block 20\n0x56f6b0\n0x56f6bf"]
    BB21["Block 21\n0x56f6c0\n0x56f6ff"]
    BB22["Block 22\n0x56f700\n0x56f703"]
    BB23["Block 23\n0x56f704\n0x56f817"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB19
    BB11 -->|"CONDITIONAL JUMP"| BB3
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB3
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB3
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB5
    BB15 -->|"CONDITIONAL JUMP"| BB3
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56f4e0 | 0x56f517 | 14 |
| 1 | 0x56f518 | 0x56f527 | 4 |
| 2 | 0x56f528 | 0x56f53b | 5 |
| 3 | 0x56f53c | 0x56f55b | 8 |
| 4 | 0x56f55c | 0x56f55f | 1 |
| 5 | 0x56f560 | 0x56f57b | 7 |
| 6 | 0x56f57c | 0x56f5ab | 12 |
| 7 | 0x56f5ac | 0x56f5b3 | 2 |
| 8 | 0x56f5b4 | 0x56f5bb | 2 |
| 9 | 0x56f5bc | 0x56f5c7 | 3 |
| 10 | 0x56f5c8 | 0x56f5db | 5 |
| 11 | 0x56f5dc | 0x56f5fb | 8 |
| 12 | 0x56f5fc | 0x56f61b | 8 |
| 13 | 0x56f61c | 0x56f63b | 8 |
| 14 | 0x56f63c | 0x56f63f | 1 |
| 15 | 0x56f640 | 0x56f653 | 5 |
| 16 | 0x56f654 | 0x56f683 | 12 |
| 17 | 0x56f684 | 0x56f697 | 5 |
| 18 | 0x56f698 | 0x56f6a7 | 4 |
| 19 | 0x56f6a8 | 0x56f6af | 2 |
| 20 | 0x56f6b0 | 0x56f6bf | 4 |
| 21 | 0x56f6c0 | 0x56f6ff | 16 |
| 22 | 0x56f700 | 0x56f703 | 1 |
| 23 | 0x56f704 | 0x56f817 | 69 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 14 |
| 14 | 16 |
| 10 | 17 |
| 8 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 7 | 26 |
| 26 | 27 |
| 0 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fForcedVolumeOffsetdB | float |
| parameter | pPhysical | CPhysical * |
| parameter | bForceSplash | typedef Bool8 uchar |
| parameter | this | CAECollisionAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31c720, 8) |
| call_arg | callee: (ram, 0x31cd50, 8) |
| call_arg | callee: (ram, 0x31cd50, 8) |
| call_arg | callee: (ram, 0x31cd50, 8) |
| call_arg | callee: (ram, 0x31cf80, 8) |
| call_arg | callee: (ram, 0x31a280, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31fd90, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportWaterSplash["ReportWaterSplash"]
    ReportWaterSplash_caller["ReportWaterSplash"]
    ReportWaterSplash_caller --> ReportWaterSplash
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ReportWaterSplash -->|"call"| IsSoundBankLoaded_callee
    GetTaskSwim_callee["GetTaskSwim"]
    ReportWaterSplash -->|"call"| GetTaskSwim_callee
    AreSoundsOfThisEventPlayingForThisEntityAndPhysical_callee["AreSoundsOfThisEventPlayingForThisEntityAndPhysical"]
    ReportWaterSplash -->|"call"| AreSoundsOfThisEventPlayingForThisEntityAndPhysical_callee
    AreSoundsOfThisEventPlayingForThisEntityAndPhysical_callee["AreSoundsOfThisEventPlayingForThisEntityAndPhysical"]
    ReportWaterSplash -->|"call"| AreSoundsOfThisEventPlayingForThisEntityAndPhysical_callee
    AreSoundsOfThisEventPlayingForThisEntityAndPhysical_callee["AreSoundsOfThisEventPlayingForThisEntityAndPhysical"]
    ReportWaterSplash -->|"call"| AreSoundsOfThisEventPlayingForThisEntityAndPhysical_callee
    IsLoadingTuneActive_callee["IsLoadingTuneActive"]
    ReportWaterSplash -->|"call"| IsLoadingTuneActive_callee
    LoadSoundBank_callee["LoadSoundBank"]
    ReportWaterSplash -->|"call"| LoadSoundBank_callee
    None_callee[""]
    ReportWaterSplash -->|"call"| None_callee
    log10f_callee["log10f"]
    ReportWaterSplash -->|"call"| log10f_callee
    Initialise_callee["Initialise"]
    ReportWaterSplash -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    ReportWaterSplash -->|"call"| RegisterWithPhysicalEntity_callee
    RequestNewSound_callee["RequestNewSound"]
    ReportWaterSplash -->|"call"| RequestNewSound_callee
    Initialise_callee["Initialise"]
    ReportWaterSplash -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    ReportWaterSplash -->|"call"| RegisterWithPhysicalEntity_callee
    RequestNewSound_callee["RequestNewSound"]
    ReportWaterSplash -->|"call"| RequestNewSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportWaterSplash` | `CAECollisionAudioEntity` | `0x32cb20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x56f570` | No | Yes | IsSoundBankLoaded |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x56f5c0` | No | Yes | GetTaskSwim |
| `AreSoundsOfThisEventPlayingForThisEntityAndPhysical` | `CAESoundManager` | `0x31cd50` | `0x56f5f0` | No | Yes | AreSoundsOfThisEventPlayingForThisEntityAndPhysical |
| `AreSoundsOfThisEventPlayingForThisEntityAndPhysical` | `CAESoundManager` | `0x31cd50` | `0x56f610` | No | Yes | AreSoundsOfThisEventPlayingForThisEntityAndPhysical |
| `AreSoundsOfThisEventPlayingForThisEntityAndPhysical` | `CAESoundManager` | `0x31cd50` | `0x56f630` | No | Yes | AreSoundsOfThisEventPlayingForThisEntityAndPhysical |
| `IsLoadingTuneActive` | `CAudioEngine` | `0x31cf80` | `0x56f648` | No | Yes | IsLoadingTuneActive |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x56f680` | No | Yes | LoadSoundBank |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x56f6e0` | No | No |  |
| `log10f` | `<EXTERNAL>` | `0x31fd90` | `0x56f6e8` | No | Yes | log10f |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x56f760` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x56f76c` | No | Yes | RegisterWithPhysicalEntity |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x56f788` | No | Yes | RequestNewSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x56f7d4` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x56f7e0` | No | Yes | RegisterWithPhysicalEntity |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x56f814` | No | Yes | RequestNewSound |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947640` | — | — | DATA | No | Yes |
| `0x32cb2c` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876540` | — | — | INDIRECTION | No | Yes |
| `0x8c7180` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | WRITE | Yes | Yes |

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
