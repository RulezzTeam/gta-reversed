# Function: `PlayLoopingCollisionSound`

> **Qualified Name:** `CAECollisionAudioEntity::PlayLoopingCollisionSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56e9e4` |
| **Signature** | `void PlayLoopingCollisionSound(CAECollisionAudioEntity * this, CEntity * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, float fImpulseMagnitude, CVector * vPosition, Bool8 bForceLooping)` |
| **Return Type** | `void` |
| **Namespace** | `CAECollisionAudioEntity` |
| **Class** | `CAECollisionAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 245 |
| **Body Range** | `0x56e9e4` .. `0x56edb7` |

## Function Metadata

**Comment:**

AECollisionAudioEntity.cpp:855
DWARF DIE: 87f1ce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayLoopingCollisionSound(CAECollisionAudioEntity * this, CEntity * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, float fImpulseMagnitude, CVector * vPosition, Bool8 bForceLooping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56e9e4
 * Qualified namespace: CAECollisionAudioEntity
 * Class / struct (namespace): CAECollisionAudioEntity
 * Signature: void PlayLoopingCollisionSound(CAECollisionAudioEntity * this, CEntity * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, float fImpulseMagnitude, CVector * vPosition, Bool8 bForceLooping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: log10f @ 0x31fd90 | <EXTERNAL>
 * CALLEE: IsAudioGrass @ 0x325ec0 | SurfaceInfos_c
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * CALLEE: IsAudioWater @ 0x323f60 | SurfaceInfos_c
 * CALLEE: IsAudioMetal @ 0x326180 | SurfaceInfos_c
 * TYPE: float | float
 * TYPE: CAECollisionAudioEntity * | CAECollisionAudioEntity
 * TYPE: CEntity * | CEntity
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CVector * | CVector
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: char | char
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAESound * | CAESound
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
 * TYPE: UInt8 * | UInt8
 * TYPE: long | long
 */

/* AECollisionAudioEntity.cpp:855
   DWARF DIE: 87f1ce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayLoopingCollisionSound(CAECollisionAudioEntity * this, CEntity
   * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, float fImpulseMagnitude, CVector
   * vPosition, Bool8 bForceLooping) */

void __thiscall
CAECollisionAudioEntity::PlayLoopingCollisionSound
          (CAECollisionAudioEntity *this,CEntity *pEntityA,CEntity *pEntityB,UInt8 SurfaceA,
          UInt8 SurfaceB,float fImpulseMagnitude,CVector *vPosition,Bool8 bForceLooping)

{
  char cVar1;
  bool8 bVar2;
  CAESound *pCVar3;
  Int16 SoundID;
  UInt8 *pUVar4;
  CSimpleTransform *pCVar5;
  long lVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float afStack_110 [4];
  float local_100 [4];
  CAESound CStack_f0;
  
                    /* Unresolved local var: float fRelativeFrequency@[???]
                       Unresolved local var: float fVolume@[???]
                       Unresolved local var: float fScalingFactor@[???]
                       Unresolved local var: float fRelSpeed@[???]
                       Unresolved local var: CAESound newSound@[???]
                       Unresolved local var: CAESound * pSound@[???]
                       Unresolved local var: short SoundID@[???] */
  pfVar7 = afStack_110;
  CStack_f0.m_pPhysicalEntity = (CEntity *)0x0;
  if ((SurfaceA == 0x3f) && (SurfaceB == '?')) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar11 = pEntityA[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x;
    fVar10 = pEntityA[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
    fVar12 = pEntityB[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x;
    fVar9 = pEntityB[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar16 = *(float *)&pEntityA[1].super_CPlaceable.m_pMat;
    fVar18 = *(float *)((long)&pEntityA[1].super_CPlaceable.m_pMat + 4);
    fVar17 = *(float *)&pEntityB[1].super_CPlaceable.m_pMat;
    fVar19 = *(float *)((long)&pEntityB[1].super_CPlaceable.m_pMat + 4);
    fVar8 = pEntityA[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z;
    fVar14 = pEntityA[1].super_CPlaceable.m_transform.m_heading;
    fVar13 = pEntityB[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z;
    fVar15 = pEntityB[1].super_CPlaceable.m_transform.m_heading;
    fVar21 = fVar10 - fVar9;
    fVar20 = fVar11 - fVar12;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar22 = fVar8 - fVar13;
    if ((fVar16 - fVar17) * (fVar16 - fVar17) + (fVar14 - fVar15) * (fVar14 - fVar15) +
        (fVar18 - fVar19) * (fVar18 - fVar19) < fVar21 * fVar21 + fVar20 * fVar20 + fVar22 * fVar22)
    {
      pfVar7 = local_100;
      fVar16 = fVar10;
      fVar14 = fVar11;
      fVar17 = fVar9;
      fVar15 = fVar12;
      fVar18 = fVar8;
      fVar19 = fVar13;
    }
    fVar14 = fVar14 - fVar15;
    fVar16 = fVar16 - fVar17;
    *pfVar7 = fVar14;
    pfVar7[1] = fVar16;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar18 = fVar18 - fVar19;
    pfVar7[2] = fVar18;
    fVar16 = fVar16 * fVar16 + fVar14 * fVar14 + fVar18 * fVar18;
  }
  else {
    if ((SurfaceB == '>') || (SurfaceA != '?')) {
      fVar14 = -100.0;
      fVar16 = 0.0;
      if ((SurfaceA == '>') || (SurfaceB != '?')) goto LAB_0056ec1c;
    }
    pfVar7 = &pEntityA[1].super_CPlaceable.m_transform.m_heading;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar16 = *pfVar7;
    pCVar5 = &pEntityA[1].super_CPlaceable.m_transform;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar14 = (pCVar5->m_translate).super_RwV3d.x;
    fVar17 = pEntityA[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
    fVar18 = pEntityA[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z;
    fVar19 = *(float *)&pEntityA[1].super_CPlaceable.m_pMat;
    fVar15 = *(float *)((long)&pEntityA[1].super_CPlaceable.m_pMat + 4);
    if (fVar17 * fVar17 + fVar14 * fVar14 + fVar18 * fVar18 <=
        fVar19 * fVar19 + fVar16 * fVar16 + fVar15 * fVar15) {
      pCVar5 = (CSimpleTransform *)pfVar7;
    }
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar14 = (pCVar5->m_translate).super_RwV3d.x;
    fVar16 = (pCVar5->m_translate).super_RwV3d.y;
    fVar17 = (pCVar5->m_translate).super_RwV3d.z;
    fVar16 = fVar16 * fVar16 + fVar14 * fVar14 + fVar17 * fVar17;
  }
  if (SQRT(fVar16) == 0.0) {
    fVar14 = -100.0;
    fVar16 = 0.0;
  }
  else {
    fVar16 = (float)NEON_fminnm(SQRT(SQRT(fVar16) *
                                     (((float)gCollisionLookup[SurfaceA][3] *
                                      (float)gCollisionLookup[SurfaceB][3]) / 10000.0)) * 3.0,
                                0x3e99999a);
    cVar1 = CAEAudioEntity::m_pAudioEventVolumes[0x74];
    if (bForceLooping != '\0') {
      fVar16 = fVar16 / 6.0;
    }
    fVar14 = (float)NEON_fminnm(fVar16 / 0.75,0x3f800000);
    fVar14 = log10f(fVar14);
    fVar14 = (float)(int)cVar1 + fVar14 * 20.0;
  }
LAB_0056ec1c:
  bVar2 = SurfaceInfos_c::IsAudioGrass(&g_surfaceInfos,(uint)SurfaceA);
  if ((bVar2 == '\0') &&
     (bVar2 = SurfaceInfos_c::IsAudioGrass(&g_surfaceInfos,(uint)SurfaceB), bVar2 == '\0')) {
    bVar2 = SurfaceInfos_c::IsAudioWater(&g_surfaceInfos,(uint)SurfaceA);
    if ((bVar2 == '\0') &&
       (bVar2 = SurfaceInfos_c::IsAudioWater(&g_surfaceInfos,(uint)SurfaceB), bVar2 == '\0')) {
      bVar2 = SurfaceInfos_c::IsAudioMetal(&g_surfaceInfos,(uint)SurfaceA);
      if (bVar2 == '\0') {
        bVar2 = SurfaceInfos_c::IsAudioMetal(&g_surfaceInfos,(uint)SurfaceB);
        SoundID = 1;
        if (bVar2 != '\0') {
          SoundID = 2;
        }
      }
      else {
        SoundID = 2;
      }
    }
    else {
      SoundID = 3;
    }
  }
  else {
    SoundID = 0;
  }
  CAESound::Initialise
            (&CStack_f0,2,SoundID,&this->super_CAEAudioEntity,(CVector)vPosition->super_RwV3d,fVar14
             ,2.0,fVar16 * 0.8,1.0,'\0',4,0.0,0);
  pCVar3 = CAESoundManager::RequestNewSound(&AESoundManager,&CStack_f0);
  if (pCVar3 != (CAESound *)0x0) {
                    /* Begin: inline void AddCollisionSoundToList(CAECollisionAudioEntity * this,
                       CEntity * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB,
                       CAESound * pSound, int SoundStatus) */
    pUVar4 = &this->m_CollisionSoundList[0].SurfaceB;
    lVar6 = -1;
    do {
      if (*(CAESound **)(pUVar4 + -0xe) == (CAESound *)0x0) {
        ((tCollisionSound *)(pUVar4 + -0x1e))->pEntityA = pEntityA;
        *(CEntity **)(pUVar4 + -0x16) = pEntityB;
        pUVar4[-1] = SurfaceA;
        *pUVar4 = SurfaceB;
        *(CAESound **)(pUVar4 + -0xe) = pCVar3;
        pUVar4[-2] = '\x02';
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        *(uint32 *)(pUVar4 + -6) = CTimer::m_snTimeInMilliseconds + 100;
        this->m_nActiveCollisionSounds = this->m_nActiveCollisionSounds + 1;
        break;
      }
      lVar6 = lVar6 + 1;
      pUVar4 = pUVar4 + 0x20;
    } while (lVar6 < 299);
  }
  CAESound::~CAESound(&CStack_f0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56e9e4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x56ea24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| 2 | `0x56ea24` | **INT_ZEXT** | `(register, 0x40c8, 4)` | `(register, 0x4018, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x56ea28` | **COPY** | `(stack, 0xffffffffffffff20, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x56ea2c` | **CBRANCH** | `` | `(ram, 0x56ea9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x56ea34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 1), (const, 0x3f, 1)` | Integer equality comparison (==) |
| 6 | `0x56ea38` | **CBRANCH** | `` | `(ram, 0x56ea9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x56ea3c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000055c, 8)` | Load value from memory address |
| 8 | `0x56ea3c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 9 | `0x56ea3c` | **PTRADD** | `(unique, 0x10000173, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x56ea3c` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x56ea3c` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x56ea3c` | **PTRADD** | `(unique, 0x10000193, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x56ea3c` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x56ea3c` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x56ea3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000017b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x56ea3c` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0x1000019b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x56ea3c` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(unique, 0x1000040c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x56ea3c` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(unique, 0x1000041c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x56ea3c` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(unique, 0x10000564, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x56ea3c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000060c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x56ea40` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000574, 8)` | Load value from memory address |
| 22 | `0x56ea40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 23 | `0x56ea40` | **PTRADD** | `(unique, 0x100001ab, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x56ea40` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x56ea40` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x56ea40` | **PTRADD** | `(unique, 0x100001cb, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x56ea40` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x56ea40` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x56ea40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x56ea40` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x100001d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x56ea40` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(unique, 0x1000042c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x56ea40` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(unique, 0x1000043c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x56ea40` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(unique, 0x1000057c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x56ea40` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000061c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x56ea44` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ec, 8)` | Load value from memory address |
| 36 | `0x56ea44` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 37 | `0x56ea44` | **PTRADD** | `(unique, 0x100001e3, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x56ea44` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x56ea44` | **PTRADD** | `(unique, 0x100001fb, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x56ea44` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x56ea44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001eb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x56ea44` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x10000203, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x56ea44` | **INT_ADD** | `(unique, 0x100006fc, 8)` | `(unique, 0x100006f4, 8), (const, 0x4, 8)` | Integer addition |
| 44 | `0x56ea44` | **CAST** | `(unique, 0x100006ec, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 45 | `0x56ea44` | **CAST** | `(unique, 0x100006f4, 8)` | `(unique, 0x10000454, 8)` | Type cast without changing bit representation |
| 46 | `0x56ea44` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006fc, 8)` | Type cast without changing bit representation |
| 47 | `0x56ea48` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10000704, 8)` | Load value from memory address |
| 48 | `0x56ea48` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 49 | `0x56ea48` | **PTRADD** | `(unique, 0x10000213, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x56ea48` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x56ea48` | **PTRADD** | `(unique, 0x1000022b, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x56ea48` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x1000022b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x56ea48` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000021b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x56ea48` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x10000233, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x56ea48` | **INT_ADD** | `(unique, 0x10000714, 8)` | `(unique, 0x1000070c, 8), (const, 0x4, 8)` | Integer addition |
| 56 | `0x56ea48` | **CAST** | `(unique, 0x10000704, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 57 | `0x56ea48` | **CAST** | `(unique, 0x1000070c, 8)` | `(unique, 0x1000046c, 8)` | Type cast without changing bit representation |
| 58 | `0x56ea48` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000714, 8)` | Type cast without changing bit representation |
| 59 | `0x56ea4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 60 | `0x56ea4c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 61 | `0x56ea4c` | **PTRADD** | `(unique, 0x10000243, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x56ea4c` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x56ea4c` | **PTRADD** | `(unique, 0x1000025b, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x56ea4c` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x56ea4c` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x1000024b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x56ea4c` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(unique, 0x10000263, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x56ea4c` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(unique, 0x1000047c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x56ea4c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000048c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x56ea4c` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(unique, 0x1000058c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x56ea4c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000062c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x56ea50` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 72 | `0x56ea50` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 73 | `0x56ea50` | **PTRADD** | `(unique, 0x10000273, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x56ea50` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x10000273, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x56ea50` | **PTRADD** | `(unique, 0x1000028b, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x56ea50` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x1000028b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x56ea50` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0x1000027b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x56ea50` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(unique, 0x10000293, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x56ea50` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(unique, 0x1000049c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x56ea50` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004ac, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x56ea50` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(unique, 0x100005a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x56ea50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000063c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x56ea54` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 84 | `0x56ea58` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 85 | `0x56ea5c` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 86 | `0x56ea60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 87 | `0x56ea60` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 88 | `0x56ea64` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 89 | `0x56ea68` | **FLOAT_SUB** | `(register, 0x52e0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 90 | `0x56ea6c` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 91 | `0x56ea70` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 92 | `0x56ea74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52e0, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 93 | `0x56ea74` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 94 | `0x56ea78` | **FLOAT_SUB** | `(register, 0x52e0, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 95 | `0x56ea7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 96 | `0x56ea7c` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 97 | `0x56ea80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52e0, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 98 | `0x56ea80` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 99 | `0x56ea88` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x52a0, 4), (register, 0x5280, 4)` | Floating-point less-than |
| 100 | `0x56ea88` | **CBRANCH** | `` | `(ram, 0x56eb28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x56ea90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x56ea98` | **BRANCH** | `` | `(ram, 0x56eb4c, 1)` | Unconditional jump to target address |
| 103 | `0x56ea98` | **COPY** | `(unique, 0x100006ac, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 104 | `0x56ea98` | **COPY** | `(unique, 0x100006b0, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 105 | `0x56ea98` | **COPY** | `(unique, 0x100006b4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 106 | `0x56ea98` | **COPY** | `(unique, 0x100006b8, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 107 | `0x56ea98` | **COPY** | `(unique, 0x100006bc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 108 | `0x56ea98` | **COPY** | `(unique, 0x100006c0, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 109 | `0x56eaa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 1), (const, 0x3e, 1)` | Integer equality comparison (==) |
| 110 | `0x56eaa4` | **CBRANCH** | `` | `(ram, 0x56eab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x56eaac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 1), (const, 0x3f, 1)` | Integer inequality comparison (!=) |
| 112 | `0x56eab0` | **CBRANCH** | `` | `(ram, 0x56ead8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x56eab8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 114 | `0x56eac0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 1), (const, 0x3e, 1)` | Integer equality comparison (==) |
| 115 | `0x56eac4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 116 | `0x56eac8` | **CBRANCH** | `` | `(ram, 0x56ec1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x56ead0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 1), (const, 0x3f, 1)` | Integer inequality comparison (!=) |
| 118 | `0x56ead4` | **CBRANCH** | `` | `(ram, 0x56ec1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x56eadc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 120 | `0x56eadc` | **PTRADD** | `(unique, 0x100002ab, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x56eadc` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x100002ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x56eadc` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x100002b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x56eadc` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100004c4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x56eae4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005cc, 8)` | Load value from memory address |
| 125 | `0x56eae4` | **PTRADD** | `(unique, 0x100002cb, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x56eae4` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0x100002cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x56eae4` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x56eae4` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x56eae4` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x100002d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x56eae4` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(unique, 0x100004d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x56eae8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 132 | `0x56eae8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 133 | `0x56eae8` | **PTRADD** | `(unique, 0x100002eb, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x56eae8` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x100002eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x56eae8` | **PTRADD** | `(unique, 0x10000303, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x56eae8` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x10000303, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x56eae8` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0x100002f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x56eae8` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(unique, 0x1000030b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x56eae8` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(unique, 0x100004e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x56eae8` | **PTRSUB** | `(unique, 0x100005e4, 8)` | `(unique, 0x100004f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x56eae8` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(unique, 0x100005d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x56eae8` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(unique, 0x100005e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x56eae8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000064c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x56eae8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000065c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x56eaec` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 146 | `0x56eaf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 147 | `0x56eaf0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 148 | `0x56eaf4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100006cc, 8)` | Load value from memory address |
| 149 | `0x56eaf4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 150 | `0x56eaf4` | **PTRADD** | `(unique, 0x1000031b, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x56eaf4` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x1000031b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x56eaf4` | **PTRADD** | `(unique, 0x10000333, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x56eaf4` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x10000333, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x56eaf4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000323, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x56eaf4` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(unique, 0x1000033b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x56eaf4` | **INT_ADD** | `(unique, 0x100006dc, 8)` | `(unique, 0x100006d4, 8), (const, 0x4, 8)` | Integer addition |
| 157 | `0x56eaf4` | **CAST** | `(unique, 0x100006cc, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 158 | `0x56eaf4` | **CAST** | `(unique, 0x100006d4, 8)` | `(unique, 0x1000050c, 8)` | Type cast without changing bit representation |
| 159 | `0x56eaf4` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006dc, 8)` | Type cast without changing bit representation |
| 160 | `0x56eaf8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 161 | `0x56eaf8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 162 | `0x56eafc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 163 | `0x56eb00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 164 | `0x56eb00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 165 | `0x56eb04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 166 | `0x56eb04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 167 | `0x56eb0c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 168 | `0x56eb0c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 169 | `0x56eb0c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000069c, 8), (unique, 0x100006a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x56eb0c` | **COPY** | `(unique, 0x1000069c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 171 | `0x56eb0c` | **COPY** | `(unique, 0x100006a4, 8)` | `(unique, 0x100006e4, 8)` | Direct copy/assignment of a value |
| 172 | `0x56eb0c` | **CAST** | `(unique, 0x100006e4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 173 | `0x56eb10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f4, 8)` | Load value from memory address |
| 174 | `0x56eb10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 175 | `0x56eb10` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x56eb10` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x56eb10` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(unique, 0x1000034b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x56eb10` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(unique, 0x10000353, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x56eb10` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(unique, 0x1000051c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x56eb10` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000524, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x56eb14` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 182 | `0x56eb14` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x56eb14` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(unique, 0x10000363, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x56eb14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000534, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x56eb18` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 186 | `0x56eb1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 187 | `0x56eb1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 188 | `0x56eb20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 189 | `0x56eb20` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 190 | `0x56eb24` | **BRANCH** | `` | `(ram, 0x56eb6c, 1)` | Unconditional jump to target address |
| 191 | `0x56eb4c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 192 | `0x56eb4c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (register, 0x8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x56eb4c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100006ac, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x56eb4c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100006b0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x56eb4c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100006b4, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x56eb4c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x100006b8, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x56eb4c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100006bc, 4), (register, 0x5240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x56eb4c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x100006c0, 4), (register, 0x5260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x56eb50` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 200 | `0x56eb54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5060, 4)` | Store value to memory address |
| 201 | `0x56eb54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 202 | `0x56eb54` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x56eb58` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 204 | `0x56eb5c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 205 | `0x56eb60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 206 | `0x56eb60` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 207 | `0x56eb64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 208 | `0x56eb64` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x56eb68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 210 | `0x56eb68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 211 | `0x56eb6c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 212 | `0x56eb6c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x56eb70` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 214 | `0x56eb74` | **CBRANCH** | `` | `(ram, 0x56ec10, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 215 | `0x56eb80` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4018, 1)` | Zero-extend integer to a larger bit-width |
| 216 | `0x56eb84` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4020, 1)` | Zero-extend integer to a larger bit-width |
| 217 | `0x56eb88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 218 | `0x56eb94` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 219 | `0x56eb94` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(const, 0x0, 8), (const, 0x967c4c, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x56eb94` | **PTRADD** | `(unique, 0x100003db, 8)` | `(unique, 0x10000113, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x56eb94` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x100003db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x56eb94` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003e3, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x56eb98` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 224 | `0x56eb98` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(const, 0x0, 8), (const, 0x967c4c, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x56eb98` | **PTRADD** | `(unique, 0x100003f3, 8)` | `(unique, 0x10000123, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x56eb98` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x100003f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x56eb98` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003fb, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x56eba8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 229 | `0x56ebac` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 230 | `0x56ebb4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 231 | `0x56ebbc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x461c4000, 4)` | Floating-point division |
| 232 | `0x56ebc0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 233 | `0x56ebd0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 234 | `0x56ebd4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 235 | `0x56ebdc` | **CALLOTHER** | `(unique, 0x1000071c, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3e99999a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 236 | `0x56ebdc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000071c, 4)` | Type cast without changing bit representation |
| 237 | `0x56ebe0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x74, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x56ebe0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 239 | `0x56ebe4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x40c00000, 4)` | Floating-point division |
| 240 | `0x56ebec` | **CBRANCH** | `` | `(ram, 0x56ebf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 241 | `0x56ebec` | **COPY** | `(unique, 0x100006c4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 242 | `0x56ebec` | **COPY** | `(unique, 0x100006c8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 243 | `0x56ebf0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(unique, 0x100000d5, 4), (const, 0x3f400000, 4)` | Floating-point division |
| 244 | `0x56ebf0` | **MULTIEQUAL** | `(unique, 0x100000d5, 4)` | `(unique, 0x100006c4, 4), (unique, 0x100006c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x56ebf8` | **CALLOTHER** | `(unique, 0x10000720, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 246 | `0x56ebf8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000720, 4)` | Type cast without changing bit representation |
| 247 | `0x56ebfc` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 248 | `0x56ebfc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 249 | `0x56ec00` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fd90, 8), (register, 0x5000, 4)` | Direct function call |
| 250 | `0x56ec00` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x56ec00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x56ec00` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x56ec08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 254 | `0x56ec08` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 255 | `0x56ec0c` | **BRANCH** | `` | `(ram, 0x56ec1c, 1)` | Unconditional jump to target address |
| 256 | `0x56ec14` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 257 | `0x56ec18` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 258 | `0x56ec1c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x56ec1c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100000d5, 4), (register, 0x5120, 4), (register, 0x5120, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x56ec1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x56ec1c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x56ec1c` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x56ec38` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 264 | `0x56ec3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325ec0, 8), (unique, 0x1000013b, 8), (register, 0x40c8, 4)` | Direct function call |
| 265 | `0x56ec3c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x56ec3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x56ec3c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x56ec3c` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x56ec44` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 270 | `0x56ec44` | **CBRANCH** | `` | `(ram, 0x56ec64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 271 | `0x56ec58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325ec0, 8), (unique, 0x10000143, 8), (register, 0x4008, 4)` | Direct function call |
| 272 | `0x56ec58` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4020, 1)` | Zero-extend integer to a larger bit-width |
| 273 | `0x56ec58` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x56ec58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x56ec58` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x56ec58` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x56ec60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 278 | `0x56ec60` | **CBRANCH** | `` | `(ram, 0x56ed40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 279 | `0x56ec64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x56ec64` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 281 | `0x56ec64` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x56ec64` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x56ec68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x56ec68` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (unique, 0x59b00, 2), (register, 0x4010, 2), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x56ec68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x56ec68` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x56ec6c` | **LOAD** | `(unique, 0x100000f9, 12)` | `(const, 0x1b1, 4), (unique, 0x10000393, 8)` | Load value from memory address |
| 288 | `0x56ec6c` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x56ec78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x56ec9c` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (register,...` | Direct function call |
| 291 | `0x56ec9c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x56ec9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x56ec9c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x56ec9c` | **PTRSUB** | `(unique, 0x10000724, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 295 | `0x56ec9c` | **CAST** | `(unique, 0x1000072c, 12)` | `(unique, 0x100000f9, 12)` | Type cast without changing bit representation |
| 296 | `0x56eca8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x56ecac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x10000133, 8), (unique, 0x23700, 8)` | Direct function call |
| 298 | `0x56ecac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x56ecac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x56ecac` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x56ecac` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x56ecb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 303 | `0x56ecb0` | **CBRANCH** | `` | `(ram, 0x56ed14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 304 | `0x56ecb4` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x56ecb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003ab, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x56ecb8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 307 | `0x56ecbc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x56ecbc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000738, 8)` | Load value from memory address |
| 309 | `0x56ecbc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x56ecbc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x56ecbc` | **CAST** | `(unique, 0x10000738, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 312 | `0x56ecc0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 313 | `0x56ecc0` | **CBRANCH** | `` | `(ram, 0x56ecd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 314 | `0x56ecc4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 315 | `0x56eccc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x56ecd0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23700, 8), (const, 0x12b, 8)` | Signed integer less-than (<) |
| 317 | `0x56ecd0` | **CBRANCH** | `` | `(ram, 0x56ecbc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 318 | `0x56ecdc` | **PTRADD** | `(unique, 0x10000740, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x56ecdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003bb, 8), (register, 0x4008, 8)` | Store value to memory address |
| 320 | `0x56ecdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x56ecdc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x56ecdc` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x56ecdc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000740, 8)` | Type cast without changing bit representation |
| 324 | `0x56ece0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x56ece0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000748, 8), (register, 0x4010, 8)` | Store value to memory address |
| 326 | `0x56ece0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x56ece0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x56ece0` | **CAST** | `(unique, 0x10000748, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 329 | `0x56ece4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x56ece4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 331 | `0x56ece4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x56ece4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x56ece8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4020, 1)` | Store value to memory address |
| 334 | `0x56ece8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x56ece8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x56ecec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x56ecec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000750, 8), (register, 0x4000, 8)` | Store value to memory address |
| 338 | `0x56ecec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x56ecec` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x56ecec` | **CAST** | `(unique, 0x10000750, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 341 | `0x56ecf0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x56ecf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x2, 1)` | Store value to memory address |
| 343 | `0x56ecf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x56ecf0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x56ed00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Integer addition |
| 346 | `0x56ed04` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x56ed04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000758, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 348 | `0x56ed04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x56ed04` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x56ed04` | **CAST** | `(unique, 0x10000758, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 351 | `0x56ed08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 352 | `0x56ed08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x56ed0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 354 | `0x56ed10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 355 | `0x56ed10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x56ed10` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x56ed10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x56ed14` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x56ed14` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x56ed14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x56ed18` | **CALL** | `` | `(ram, 0x326db0, 8), (unique, 0x23700, 8)` | Direct function call |
| 362 | `0x56ed18` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x56ed18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x56ed18` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x56ed3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 366 | `0x56ed3c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 367 | `0x56ed3c` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 368 | `0x56ed4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323f60, 8), (unique, 0x1000014b, 8), (register, 0x4008, 4)` | Direct function call |
| 369 | `0x56ed4c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4018, 1)` | Zero-extend integer to a larger bit-width |
| 370 | `0x56ed4c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x56ed4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x56ed4c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x56ed4c` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x56ed54` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 375 | `0x56ed54` | **CBRANCH** | `` | `(ram, 0x56ed70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 376 | `0x56ed64` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323f60, 8), (unique, 0x10000153, 8), (register, 0x4008, 4)` | Direct function call |
| 377 | `0x56ed64` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4020, 1)` | Zero-extend integer to a larger bit-width |
| 378 | `0x56ed64` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x56ed64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x56ed64` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x56ed64` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x56ed6c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 383 | `0x56ed6c` | **CBRANCH** | `` | `(ram, 0x56ed78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 384 | `0x56ed70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x56ed70` | **COPY** | `(unique, 0x59b00, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 386 | `0x56ed70` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x56ed70` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x56ed74` | **BRANCH** | `` | `(ram, 0x56ec68, 1)` | Unconditional jump to target address |
| 389 | `0x56ed84` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326180, 8), (unique, 0x1000015b, 8), (register, 0x4008, 4)` | Direct function call |
| 390 | `0x56ed84` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4018, 1)` | Zero-extend integer to a larger bit-width |
| 391 | `0x56ed84` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x56ed84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x56ed84` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x56ed84` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x56ed8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 396 | `0x56ed8c` | **CBRANCH** | `` | `(ram, 0x56ed98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 397 | `0x56ed90` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 398 | `0x56ed94` | **BRANCH** | `` | `(ram, 0x56ec68, 1)` | Unconditional jump to target address |
| 399 | `0x56eda4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326180, 8), (unique, 0x10000163, 8), (register, 0x4008, 4)` | Direct function call |
| 400 | `0x56eda4` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4020, 1)` | Zero-extend integer to a larger bit-width |
| 401 | `0x56eda4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x56eda4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x56eda4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x56eda4` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x56eda8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 406 | `0x56edb0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 407 | `0x56edb0` | **COPY** | `(unique, 0x34700, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 408 | `0x56edb0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar17 | (unique, 0x100006b4, 4) | ? | — | 3227 | 3920 | 693 |
| fVar17 | (register, 0x5020, 4) | ? | — | 232 | 3227 | 2995 |
| fVar17 | (register, 0x5040, 4) | ? | — | 881 | 892 | 11 |
| fVar17 | (register, 0x5040, 4) | ? | — | 954 | 966 | 12 |
| fVar17 | (register, 0x5220, 4) | ? | — | 118 | 3227 | 3109 |
| fVar16 | (unique, 0x100000d5, 4) | ? | — | 412 | 3360 | 2948 |
| fVar16 | (unique, 0x100006ac, 4) | ? | — | 3217 | 3918 | 701 |
| fVar16 | (unique, 0x100006c4, 4) | ? | — | 3360 | 3924 | 564 |
| fVar16 | (unique, 0x100006c8, 4) | ? | — | 3360 | 3925 | 565 |
| fVar16 | (register, 0x5000, 4) | ? | — | 390 | 3936 | 3546 |
| fVar16 | (register, 0x5000, 4) | ? | — | 868 | 918 | 50 |
| fVar16 | (register, 0x5000, 4) | ? | — | 948 | 959 | 11 |
| fVar16 | (register, 0x5000, 4) | ? | — | 257 | 3311 | 3054 |
| fVar16 | (register, 0x5000, 4) | ? | — | 256 | 3311 | 3055 |
| fVar16 | (register, 0x5000, 4) | ? | — | 967 | 3311 | 2344 |
| fVar16 | (register, 0x5020, 4) | ? | — | 232 | 241 | 9 |
| fVar16 | (register, 0x5040, 4) | ? | — | 232 | 3217 | 2985 |
| fVar16 | (register, 0x5120, 4) | ? | — | 466 | 3265 | 2799 |
| fVar16 | (register, 0x5120, 4) | ? | — | 2521 | 3265 | 744 |
| fVar16 | (register, 0x5120, 4) | ? | — | 3264 | 3265 | 1 |
| fVar16 | (register, 0x5200, 4) | ? | — | 106 | 3217 | 3111 |
| fVar19 | (unique, 0x100006c0, 4) | ? | — | 3242 | 3923 | 681 |
| fVar19 | (register, 0x5080, 4) | ? | — | 900 | 913 | 13 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 246 | 3242 | 2996 |
| fVar19 | (register, 0x5260, 4) | ? | — | 124 | 3242 | 3118 |
| fVar18 | (unique, 0x100006bc, 4) | ? | — | 3237 | 3922 | 685 |
| fVar18 | (register, 0x5000, 4) | ? | — | 246 | 255 | 9 |
| fVar18 | (register, 0x5000, 4) | ? | — | 246 | 3237 | 2991 |
| fVar18 | (register, 0x5060, 4) | ? | — | 887 | 911 | 24 |
| fVar18 | (register, 0x5240, 4) | ? | — | 112 | 3237 | 3125 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 142 | 3923 | 3781 |
| fVar12 | (register, 0x5080, 4) | ? | — | 94 | 3921 | 3827 |
| this | (register, 0x4000, 8) | ? | — | 3821 | 3938 | 117 |
| fVar15 | (unique, 0x100006b8, 4) | ? | — | 3232 | 3921 | 689 |
| fVar15 | (register, 0x5040, 4) | ? | — | 906 | 920 | 14 |
| fVar15 | (register, 0x5080, 4) | ? | — | 227 | 3232 | 3005 |
| fVar15 | (register, 0x50e0, 4) | ? | — | 148 | 3232 | 3084 |
| fVar14 | (unique, 0x100006b0, 4) | ? | — | 3222 | 3919 | 697 |
| fVar14 | (register, 0x5000, 4) | ? | — | 429 | 3937 | 3508 |
| fVar14 | (register, 0x5000, 4) | ? | — | 429 | 435 | 6 |
| fVar14 | (register, 0x5020, 4) | ? | — | 875 | 897 | 22 |
| fVar14 | (register, 0x5020, 4) | ? | — | 942 | 964 | 22 |
| fVar14 | (register, 0x5060, 4) | ? | — | 227 | 251 | 24 |
| fVar14 | (register, 0x5060, 4) | ? | — | 227 | 3222 | 2995 |
| fVar14 | (register, 0x50c0, 4) | ? | — | 136 | 3222 | 3086 |
| fVar14 | (register, 0x5100, 4) | ? | — | 546 | 3257 | 2711 |
| fVar14 | (register, 0x5100, 4) | ? | — | 436 | 3257 | 2821 |
| fVar14 | (register, 0x5100, 4) | ? | — | 767 | 3257 | 2490 |
| fVar14 | (register, 0x5100, 4) | ? | — | 828 | 3257 | 2429 |
| fVar21 | (register, 0x52a0, 4) | ? | — | 153 | 163 | 10 |
| fVar20 | (register, 0x5280, 4) | ? | — | 158 | 168 | 10 |
| fVar22 | (register, 0x52c0, 4) | ? | — | 185 | 197 | 12 |
| pEntityB | (register, 0x4010, 8) | ? | — | 667 | 3785 | 3118 |
| pEntityA | (register, 0x4008, 8) | ? | — | 664 | 3806 | 3142 |
| SurfaceB | (register, 0x4020, 1) | ? | — | 74 | 1375 | 1301 |
| SurfaceA | (register, 0x4018, 1) | ? | — | 280 | 1574 | 1294 |
| vPosition | (register, 0x4028, 8) | ? | — | 3818 | 3818 | 0 |
| fImpulseMagnitude | (register, 0x5000, 4) | ? | — | — | — | — |
| bForceLooping | (register, 0x4030, 1) | ? | — | 285 | 285 | 0 |
| bVar2 | (register, 0x4000, 1) | ? | — | 472 | 475 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 484 | 487 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 713 | 716 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 723 | 726 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 737 | 740 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 749 | 752 | 3 |
| cVar1 | (unique, 0x4ab00, 1) | ? | — | 388 | 1474 | 1086 |
| SoundID | (unique, 0x34700, 2) | ? | — | 3671 | 3680 | 9 |
| SoundID | (unique, 0x59b00, 2) | ? | — | 3668 | 3671 | 3 |
| SoundID | (register, 0x4010, 2) | ? | — | 546 | 3671 | 3125 |
| SoundID | (register, 0x4010, 2) | ? | — | 3667 | 3671 | 4 |
| SoundID | (register, 0x4010, 2) | ? | — | 3669 | 3671 | 2 |
| SoundID | (register, 0x4040, 2) | ? | — | 3671 | 3681 | 10 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 558 | 676 | 118 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 64 | 3421 | 3357 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3404 | 3421 | 17 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3405 | 3421 | 16 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3405 | 3420 | 15 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3406 | 3420 | 14 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3417 | 3420 | 3 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3411 | 3417 | 6 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3411 | 3412 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3412 | 3413 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3413 | 3413 | 0 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3407 | 3418 | 11 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3408 | 3418 | 10 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3417 | 3418 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3409 | 3417 | 8 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3410 | 3417 | 7 |
| fVar9 | (register, 0x5020, 4) | ? | — | 100 | 3920 | 3820 |
| fVar8 | (register, 0x5000, 4) | ? | — | 130 | 3922 | 3792 |
| fVar11 | (register, 0x5060, 4) | ? | — | 82 | 3919 | 3837 |
| fVar10 | (register, 0x5040, 4) | ? | — | 88 | 3918 | 3830 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 1120 | 3812 | 2692 |
| pCVar5 | (unique, 0x1000069c, 8) | ? | — | 1120 | 3916 | 2796 |
| pCVar5 | (unique, 0x100006a4, 8) | ? | — | 1120 | 3917 | 2797 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 3796 | 3916 | 120 |
| pUVar4 | (unique, 0x23700, 8) | ? | — | 1510 | 3875 | 2365 |
| pUVar4 | (unique, 0x23700, 8) | ? | — | 593 | 1510 | 917 |
| pUVar4 | (register, 0x4040, 8) | ? | — | 569 | 1510 | 941 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 576 | 1536 | 960 |
| lVar6 | (register, 0x4048, 8) | ? | — | 576 | 1536 | 960 |
| lVar6 | (register, 0x4048, 8) | ? | — | 568 | 1536 | 968 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAECollisionAudioEntity * | 1 |
| pEntityB | CEntity * | 1 |
| pEntityA | CEntity * | 1 |
| SurfaceB | typedef UInt8 uchar | 1 |
| SurfaceA | typedef UInt8 uchar | 1 |
| vPosition | CVector * | 1 |
| fImpulseMagnitude | float | 1 |
| bForceLooping | typedef Bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar17 | (register, 0x5020, 4) | 0x56eb4c | FLOAT_SUB@0x56eb50 |
| fVar16 | (unique, 0x100000d5, 4) | 0x56ebf0 | FLOAT_DIV@0x56ebf0, MULTIEQUAL@0x56ec1c |
| fVar16 | (register, 0x5000, 4) | 0x56eb6c | FLOAT_SQRT@0x56eb6c |
| fVar16 | (register, 0x5040, 4) | 0x56eb4c | FLOAT_SUB@0x56eb50 |
| fVar16 | (register, 0x5120, 4) | 0x56ec1c | FLOAT_MULT@0x56ec38 |
| fVar19 | (register, 0x50a0, 4) | 0x56eb4c | FLOAT_SUB@0x56eb5c |
| fVar18 | (register, 0x5000, 4) | 0x56eb4c | FLOAT_SUB@0x56eb5c |
| fVar15 | (register, 0x5080, 4) | 0x56eb4c | FLOAT_SUB@0x56eb4c |
| fVar14 | (register, 0x5060, 4) | 0x56eb4c | FLOAT_SUB@0x56eb4c |
| fVar14 | (register, 0x5100, 4) | 0x56ec1c | CALL@0x56ec9c |
| SoundID | (register, 0x4010, 2) | 0x56ec68 | CALL@0x56ec9c |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | 0x56ec1c | INDIRECT@0x56ec3c |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | 0x56ec64 | MULTIEQUAL@0x56ec68 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | 0x56ec68 | INDIRECT@0x56ec9c |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | 0x56ed70 | MULTIEQUAL@0x56ec68 |
| pCVar5 | (unique, 0x3b500, 8) | 0x56eb0c | PTRSUB@0x56eb10, PTRSUB@0x56eb10, PTRSUB@0x56eb14 |
| pUVar4 | (register, 0x4040, 8) | 0x56ecbc | PTRADD@0x56ecbc, PTRADD@0x56ecdc, PTRADD@0x56ece0, PTRADD@0x56ece4, STORE@0x56ece8, PTR... |
| lVar6 | (register, 0x4048, 8) | 0x56ecbc | INT_ADD@0x56ecc4 |

### SSA Def-Use Graph

Nodes: 102 | Edges: 284

## Decompiler AST

Nodes: 852 | Edges: 851

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56e9e4 | — |
| block_1 | BlockNode | B1 | 0x56ea30 | — |
| block_2 | BlockNode | B2 | 0x56ea9c | — |
| block_3 | BlockNode | B3 | 0x56eaa8 | — |
| block_4 | BlockNode | B4 | 0x56eab4 | — |
| block_5 | BlockNode | B5 | 0x56eacc | — |
| block_6 | BlockNode | B6 | 0x56ead8 | — |
| block_7 | BlockNode | B7 | 0x56eb0c | — |
| block_8 | BlockNode | B8 | 0x56eb0c | — |
| block_9 | BlockNode | B9 | 0x56ea3c | — |
| block_10 | BlockNode | B10 | 0x56ea8c | — |
| block_11 | BlockNode | B11 | 0x56eb4c | — |
| block_12 | BlockNode | B12 | 0x56eb6c | — |
| block_13 | BlockNode | B13 | 0x56ec10 | — |
| block_14 | BlockNode | B14 | 0x56eb78 | — |
| block_15 | BlockNode | B15 | 0x56ebec | — |
| block_16 | BlockNode | B16 | 0x56ebf0 | — |
| block_17 | BlockNode | B17 | 0x56ec1c | — |
| block_18 | BlockNode | B18 | 0x56ec48 | — |
| block_19 | BlockNode | B19 | 0x56ec64 | — |
| block_20 | BlockNode | B20 | 0x56ed40 | — |
| block_21 | BlockNode | B21 | 0x56ed58 | — |
| block_22 | BlockNode | B22 | 0x56ed70 | — |
| block_23 | BlockNode | B23 | 0x56ed78 | — |
| block_24 | BlockNode | B24 | 0x56ed98 | — |
| block_25 | BlockNode | B25 | 0x56edb0 | — |
| block_26 | BlockNode | B26 | 0x56ed90 | — |
| block_27 | BlockNode | B27 | 0x56ec68 | — |
| block_28 | BlockNode | B28 | 0x56ecb4 | — |
| block_29 | BlockNode | B29 | 0x56ecbc | — |
| block_30 | BlockNode | B30 | 0x56ecd8 | — |
| block_31 | BlockNode | B31 | 0x56ecc4 | — |
| block_32 | BlockNode | B32 | 0x56ed14 | — |
| stmt_0 | StmtNode | assignment | 0x56e9e4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56ea24 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x40c8, 4), (const, 0x3f, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x56ea24 | 2 |
| expr_5 | ExprNode | (register, 0x40c8, 4) (register, 0x4018, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x56ea28 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff20, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x56ea2c | 4 |
| expr_9 | ExprNode | None (ram, 0x56ea9c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x56ea34 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4020, 1), (const, 0x3f, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x56ea38 | 6 |
| expr_13 | ExprNode | None (ram, 0x56ea9c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x56ea3c | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000055c, 8) | — | — |
| stmt_16 | StmtNode | load | 0x56ea3c | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x56ea3c | 9 |
| expr_19 | ExprNode | (unique, 0x10000173, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56ea3c | 10 |
| expr_21 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56ea3c | 11 |
| expr_23 | ExprNode | (unique, 0x1000018b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56ea3c | 12 |
| expr_25 | ExprNode | (unique, 0x10000193, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56ea3c | 13 |
| expr_27 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56ea3c | 14 |
| expr_29 | ExprNode | (unique, 0x1000040c, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56ea3c | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000017b, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56ea3c | 16 |
| expr_33 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x1000019b, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x56ea3c | 17 |
| expr_35 | ExprNode | (unique, 0x1000055c, 8) (unique, 0x1000040c, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56ea3c | 18 |
| expr_37 | ExprNode | (unique, 0x10000564, 8) (unique, 0x1000041c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x56ea3c | 19 |
| expr_39 | ExprNode | (unique, 0x1000060c, 8) (unique, 0x10000564, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x56ea3c | 20 |
| expr_41 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000060c, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | load | 0x56ea40 | 21 |
| expr_43 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000574, 8) | — | — |
| stmt_44 | StmtNode | load | 0x56ea40 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x56ea40 | 23 |
| expr_47 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x56ea40 | 24 |
| expr_49 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x56ea40 | 25 |
| expr_51 | ExprNode | (unique, 0x100001c3, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x56ea40 | 26 |
| expr_53 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x56ea40 | 27 |
| expr_55 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x56ea40 | 28 |
| expr_57 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x56ea40 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001b3, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x56ea40 | 30 |
| expr_61 | ExprNode | (unique, 0x1000043c, 8) (unique, 0x100001d3, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x56ea40 | 31 |
| expr_63 | ExprNode | (unique, 0x10000574, 8) (unique, 0x1000042c, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x56ea40 | 32 |
| expr_65 | ExprNode | (unique, 0x1000057c, 8) (unique, 0x1000043c, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x56ea40 | 33 |
| expr_67 | ExprNode | (unique, 0x1000061c, 8) (unique, 0x1000057c, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x56ea40 | 34 |
| expr_69 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000061c, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | load | 0x56ea44 | 35 |
| expr_71 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x100006ec, 8) | — | — |
| stmt_72 | StmtNode | load | 0x56ea44 | 36 |
| expr_73 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x56ea44 | 37 |
| expr_75 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x56ea44 | 38 |
| expr_77 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x56ea44 | 39 |
| expr_79 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x56ea44 | 40 |
| expr_81 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001fb, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x56ea44 | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001eb, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x56ea44 | 42 |
| expr_85 | ExprNode | (unique, 0x10000454, 8) (unique, 0x10000203, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x56ea44 | 43 |
| expr_87 | ExprNode | (unique, 0x100006fc, 8) (unique, 0x100006f4, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x56ea44 | 44 |
| expr_89 | ExprNode | (unique, 0x100006ec, 8) (unique, 0xef00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x56ea44 | 45 |
| expr_91 | ExprNode | (unique, 0x100006f4, 8) (unique, 0x10000454, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x56ea44 | 46 |
| expr_93 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100006fc, 8) | — | — |
| stmt_94 | StmtNode | load | 0x56ea48 | 47 |
| expr_95 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x10000704, 8) | — | — |
| stmt_96 | StmtNode | load | 0x56ea48 | 48 |
| expr_97 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x56ea48 | 49 |
| expr_99 | ExprNode | (unique, 0x10000213, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x56ea48 | 50 |
| expr_101 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x56ea48 | 51 |
| expr_103 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x56ea48 | 52 |
| expr_105 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000022b, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x56ea48 | 53 |
| expr_107 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000021b, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x56ea48 | 54 |
| expr_109 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x10000233, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x56ea48 | 55 |
| expr_111 | ExprNode | (unique, 0x10000714, 8) (unique, 0x1000070c, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x56ea48 | 56 |
| expr_113 | ExprNode | (unique, 0x10000704, 8) (unique, 0xef00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x56ea48 | 57 |
| expr_115 | ExprNode | (unique, 0x1000070c, 8) (unique, 0x1000046c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x56ea48 | 58 |
| expr_117 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000714, 8) | — | — |
| stmt_118 | StmtNode | load | 0x56ea4c | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_120 | StmtNode | load | 0x56ea4c | 60 |
| expr_121 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x56ea4c | 61 |
| expr_123 | ExprNode | (unique, 0x10000243, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x56ea4c | 62 |
| expr_125 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000243, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x56ea4c | 63 |
| expr_127 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x56ea4c | 64 |
| expr_129 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000025b, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x56ea4c | 65 |
| expr_131 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x1000024b, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x56ea4c | 66 |
| expr_133 | ExprNode | (unique, 0x1000048c, 8) (unique, 0x10000263, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x56ea4c | 67 |
| expr_135 | ExprNode | (unique, 0x1000058c, 8) (unique, 0x1000047c, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x56ea4c | 68 |
| expr_137 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000048c, 8), (const, 0xc, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x56ea4c | 69 |
| expr_139 | ExprNode | (unique, 0x1000062c, 8) (unique, 0x1000058c, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x56ea4c | 70 |
| expr_141 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000062c, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | load | 0x56ea50 | 71 |
| expr_143 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_144 | StmtNode | load | 0x56ea50 | 72 |
| expr_145 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x56ea50 | 73 |
| expr_147 | ExprNode | (unique, 0x10000273, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x56ea50 | 74 |
| expr_149 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x10000273, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x56ea50 | 75 |
| expr_151 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x56ea50 | 76 |
| expr_153 | ExprNode | (unique, 0x10000293, 8) (unique, 0x1000028b, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x56ea50 | 77 |
| expr_155 | ExprNode | (unique, 0x1000049c, 8) (unique, 0x1000027b, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x56ea50 | 78 |
| expr_157 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x10000293, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x56ea50 | 79 |
| expr_159 | ExprNode | (unique, 0x100005a4, 8) (unique, 0x1000049c, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x56ea50 | 80 |
| expr_161 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004ac, 8), (const, 0xc, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x56ea50 | 81 |
| expr_163 | ExprNode | (unique, 0x1000063c, 8) (unique, 0x100005a4, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x56ea50 | 82 |
| expr_165 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000063c, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x56ea54 | 83 |
| expr_167 | ExprNode | (register, 0x52a0, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x56ea58 | 84 |
| expr_169 | ExprNode | (register, 0x5280, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x56ea5c | 85 |
| expr_171 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (register, 0x52a0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x56ea60 | 86 |
| expr_173 | ExprNode | (unique, 0x176400, 4) (register, 0x5280, 4), (register, 0x5280, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x56ea60 | 87 |
| expr_175 | ExprNode | (register, 0x5280, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x56ea64 | 88 |
| expr_177 | ExprNode | (register, 0x52a0, 4) (register, 0x5200, 4), (register, 0x5220, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x56ea68 | 89 |
| expr_179 | ExprNode | (register, 0x52e0, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x56ea6c | 90 |
| expr_181 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (register, 0x52a0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x56ea70 | 91 |
| expr_183 | ExprNode | (register, 0x52c0, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x56ea74 | 92 |
| expr_185 | ExprNode | (unique, 0x176400, 4) (register, 0x52e0, 4), (register, 0x52e0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x56ea74 | 93 |
| expr_187 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x56ea78 | 94 |
| expr_189 | ExprNode | (register, 0x52e0, 4) (register, 0x5240, 4), (register, 0x5260, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x56ea7c | 95 |
| expr_191 | ExprNode | (unique, 0x176400, 4) (register, 0x52c0, 4), (register, 0x52c0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x56ea7c | 96 |
| expr_193 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x56ea80 | 97 |
| expr_195 | ExprNode | (unique, 0x176400, 4) (register, 0x52e0, 4), (register, 0x52e0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x56ea80 | 98 |
| expr_197 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x56ea88 | 99 |
| expr_199 | ExprNode | (unique, 0x2b00, 1) (register, 0x52a0, 4), (register, 0x5280, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x56ea88 | 100 |
| expr_201 | ExprNode | None (ram, 0x56eb28, 1), (unique, 0x2b00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x56ea90 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x56ea98 | 102 |
| expr_205 | ExprNode | None (ram, 0x56eb4c, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x56ea98 | 103 |
| expr_207 | ExprNode | (unique, 0x100006ac, 4) (register, 0x5040, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x56ea98 | 104 |
| expr_209 | ExprNode | (unique, 0x100006b0, 4) (register, 0x5060, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x56ea98 | 105 |
| expr_211 | ExprNode | (unique, 0x100006b4, 4) (register, 0x5020, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x56ea98 | 106 |
| expr_213 | ExprNode | (unique, 0x100006b8, 4) (register, 0x5080, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x56ea98 | 107 |
| expr_215 | ExprNode | (unique, 0x100006bc, 4) (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x56ea98 | 108 |
| expr_217 | ExprNode | (unique, 0x100006c0, 4) (register, 0x50a0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x56eaa0 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (register, 0x4020, 1), (const, 0x3e, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x56eaa4 | 110 |
| expr_221 | ExprNode | None (ram, 0x56eab4, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x56eaac | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x4018, 1), (const, 0x3f, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x56eab0 | 112 |
| expr_225 | ExprNode | None (ram, 0x56ead8, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x56eab8 | 113 |
| expr_227 | ExprNode | (register, 0x5100, 4) (const, 0xc2c80000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x56eac0 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (register, 0x4018, 1), (const, 0x3e, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x56eac4 | 115 |
| expr_231 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x56eac8 | 116 |
| expr_233 | ExprNode | None (ram, 0x56ec1c, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x56ead0 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (register, 0x4020, 1), (const, 0x3f, 1) | — | — |
| stmt_236 | StmtNode | branch | 0x56ead4 | 118 |
| expr_237 | ExprNode | None (ram, 0x56ec1c, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | load | 0x56eadc | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x56eadc | 120 |
| expr_241 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x56eadc | 121 |
| expr_243 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100002ab, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x56eadc | 122 |
| expr_245 | ExprNode | (unique, 0x100004c4, 8) (unique, 0x100002b3, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x56eadc | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (unique, 0x100004c4, 8), (const, 0xc, 8) | — | — |
| stmt_248 | StmtNode | load | 0x56eae4 | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100005cc, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x56eae4 | 125 |
| expr_251 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x56eae4 | 126 |
| expr_253 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x100002cb, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x56eae4 | 127 |
| expr_255 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x56eae4 | 128 |
| expr_257 | ExprNode | (unique, 0x100004d4, 8) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x56eae4 | 129 |
| expr_259 | ExprNode | (register, 0x4048, 8) (unique, 0x100002d3, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x56eae4 | 130 |
| expr_261 | ExprNode | (unique, 0x100005cc, 8) (unique, 0x100004d4, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | load | 0x56eae8 | 131 |
| expr_263 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_264 | StmtNode | load | 0x56eae8 | 132 |
| expr_265 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x56eae8 | 133 |
| expr_267 | ExprNode | (unique, 0x100002eb, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x56eae8 | 134 |
| expr_269 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x100002eb, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x56eae8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000303, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x56eae8 | 136 |
| expr_273 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x10000303, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x56eae8 | 137 |
| expr_275 | ExprNode | (unique, 0x100004e4, 8) (unique, 0x100002f3, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x56eae8 | 138 |
| expr_277 | ExprNode | (unique, 0x100004f4, 8) (unique, 0x1000030b, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x56eae8 | 139 |
| expr_279 | ExprNode | (unique, 0x100005d4, 8) (unique, 0x100004e4, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x56eae8 | 140 |
| expr_281 | ExprNode | (unique, 0x100005e4, 8) (unique, 0x100004f4, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x56eae8 | 141 |
| expr_283 | ExprNode | (unique, 0x1000064c, 8) (unique, 0x100005d4, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x56eae8 | 142 |
| expr_285 | ExprNode | (unique, 0x1000065c, 8) (unique, 0x100005e4, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x56eae8 | 143 |
| expr_287 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000064c, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x56eae8 | 144 |
| expr_289 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000065c, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x56eaec | 145 |
| expr_291 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x56eaf0 | 146 |
| expr_293 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x56eaf0 | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_296 | StmtNode | load | 0x56eaf4 | 148 |
| expr_297 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100006cc, 8) | — | — |
| stmt_298 | StmtNode | load | 0x56eaf4 | 149 |
| expr_299 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x56eaf4 | 150 |
| expr_301 | ExprNode | (unique, 0x1000031b, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x56eaf4 | 151 |
| expr_303 | ExprNode | (unique, 0x10000323, 8) (unique, 0x1000031b, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x56eaf4 | 152 |
| expr_305 | ExprNode | (unique, 0x10000333, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x56eaf4 | 153 |
| expr_307 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x10000333, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x56eaf4 | 154 |
| expr_309 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000323, 8), (const, 0x18, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x56eaf4 | 155 |
| expr_311 | ExprNode | (unique, 0x1000050c, 8) (unique, 0x1000033b, 8), (const, 0x18, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x56eaf4 | 156 |
| expr_313 | ExprNode | (unique, 0x100006dc, 8) (unique, 0x100006d4, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x56eaf4 | 157 |
| expr_315 | ExprNode | (unique, 0x100006cc, 8) (unique, 0xef00, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x56eaf4 | 158 |
| expr_317 | ExprNode | (unique, 0x100006d4, 8) (unique, 0x1000050c, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x56eaf4 | 159 |
| expr_319 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100006dc, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x56eaf8 | 160 |
| expr_321 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x56eaf8 | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x56eafc | 162 |
| expr_325 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x56eb00 | 163 |
| expr_327 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x56eb00 | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x56eb04 | 165 |
| expr_331 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x56eb04 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x56eb0c | 167 |
| expr_335 | ExprNode | (unique, 0x4100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x56eb0c | 168 |
| expr_337 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x56eb0c | 169 |
| expr_339 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000069c, 8), (unique, 0x100006a4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x56eb0c | 170 |
| expr_341 | ExprNode | (unique, 0x1000069c, 8) (register, 0x4048, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x56eb0c | 171 |
| expr_343 | ExprNode | (unique, 0x100006a4, 8) (unique, 0x100006e4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x56eb0c | 172 |
| expr_345 | ExprNode | (unique, 0x100006e4, 8) (register, 0x4040, 8) | — | — |
| stmt_346 | StmtNode | load | 0x56eb10 | 173 |
| expr_347 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100005f4, 8) | — | — |
| stmt_348 | StmtNode | load | 0x56eb10 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x56eb10 | 175 |
| expr_351 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x56eb10 | 176 |
| expr_353 | ExprNode | (unique, 0x10000353, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x56eb10 | 177 |
| expr_355 | ExprNode | (unique, 0x1000051c, 8) (unique, 0x1000034b, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x56eb10 | 178 |
| expr_357 | ExprNode | (unique, 0x10000524, 8) (unique, 0x10000353, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x56eb10 | 179 |
| expr_359 | ExprNode | (unique, 0x100005f4, 8) (unique, 0x1000051c, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x56eb10 | 180 |
| expr_361 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000524, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | load | 0x56eb14 | 181 |
| expr_363 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x56eb14 | 182 |
| expr_365 | ExprNode | (unique, 0x10000363, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x56eb14 | 183 |
| expr_367 | ExprNode | (unique, 0x10000534, 8) (unique, 0x10000363, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x56eb14 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000534, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x56eb18 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x56eb1c | 186 |
| expr_373 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x56eb1c | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x56eb20 | 188 |
| expr_377 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x56eb20 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x56eb24 | 190 |
| expr_381 | ExprNode | None (ram, 0x56eb6c, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x56eb4c | 191 |
| expr_383 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x56eb4c | 192 |
| expr_385 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (register, 0x8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x56eb4c | 193 |
| expr_387 | ExprNode | (register, 0x5040, 4) (unique, 0x100006ac, 4), (register, 0x5200, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x56eb4c | 194 |
| expr_389 | ExprNode | (register, 0x5060, 4) (unique, 0x100006b0, 4), (register, 0x50c0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x56eb4c | 195 |
| expr_391 | ExprNode | (register, 0x5020, 4) (unique, 0x100006b4, 4), (register, 0x5220, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x56eb4c | 196 |
| expr_393 | ExprNode | (register, 0x5080, 4) (unique, 0x100006b8, 4), (register, 0x50e0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x56eb4c | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (unique, 0x100006bc, 4), (register, 0x5240, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x56eb4c | 198 |
| expr_397 | ExprNode | (register, 0x50a0, 4) (unique, 0x100006c0, 4), (register, 0x5260, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x56eb50 | 199 |
| expr_399 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_400 | StmtNode | store | 0x56eb54 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5060, 4) | — | — |
| stmt_402 | StmtNode | store | 0x56eb54 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x56eb54 | 202 |
| expr_405 | ExprNode | (unique, 0x282500, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x56eb58 | 203 |
| expr_407 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x56eb5c | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x56eb60 | 205 |
| expr_411 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x56eb60 | 206 |
| expr_413 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_414 | StmtNode | store | 0x56eb64 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x56eb64 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x56eb68 | 209 |
| expr_419 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x56eb68 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x56eb6c | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x56eb6c | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x56eb70 | 213 |
| expr_427 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x56eb74 | 214 |
| expr_429 | ExprNode | None (ram, 0x56ec10, 1), (register, 0x101, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x56eb80 | 215 |
| expr_431 | ExprNode | (register, 0x4040, 8) (register, 0x4018, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x56eb84 | 216 |
| expr_433 | ExprNode | (register, 0x4050, 8) (register, 0x4020, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x56eb88 | 217 |
| expr_435 | ExprNode | (register, 0x108, 1) (register, 0x4030, 1), (const, 0x0, 1) | — | — |
| stmt_436 | StmtNode | load | 0x56eb94 | 218 |
| expr_437 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x56eb94 | 219 |
| expr_439 | ExprNode | (unique, 0x10000113, 8) (const, 0x0, 8), (const, 0x967c4c, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x56eb94 | 220 |
| expr_441 | ExprNode | (unique, 0x100003db, 8) (unique, 0x10000113, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_442 | StmtNode | assignment | 0x56eb94 | 221 |
| expr_443 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100003db, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x56eb94 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e3, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_446 | StmtNode | load | 0x56eb98 | 223 |
| expr_447 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x56eb98 | 224 |
| expr_449 | ExprNode | (unique, 0x10000123, 8) (const, 0x0, 8), (const, 0x967c4c, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x56eb98 | 225 |
| expr_451 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x10000123, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_452 | StmtNode | assignment | 0x56eb98 | 226 |
| expr_453 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x100003f3, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x56eb98 | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003fb, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x56eba8 | 228 |
| expr_457 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x56ebac | 229 |
| expr_459 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x56ebb4 | 230 |
| expr_461 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x56ebbc | 231 |
| expr_463 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x461c4000, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x56ebc0 | 232 |
| expr_465 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56e9e4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 1 | 0x56ea24 | (register, 0x108, 1) = int_equal((register, 0x40c8, 4), (const, 0x3f, 4)) | (register, 0x108, 1) | (register, 0x40c8, 4), (const, 0x3f, 4) | inferred |
| 2 | 0x56ea24 | (register, 0x40c8, 4) = int_zext((register, 0x4018, 1)) | (register, 0x40c8, 4) | (register, 0x4018, 1) | inferred |
| 3 | 0x56ea28 | (stack, 0xffffffffffffff20, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff20, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x56ea2c | if ((register, 0x108, 1)) goto (ram, 0x56ea9c, 1) |  | (ram, 0x56ea9c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x56ea34 | (register, 0x108, 1) = int_equal((register, 0x4020, 1), (const, 0x3f, 1)) | (register, 0x108, 1) | (register, 0x4020, 1), (const, 0x3f, 1) | inferred |
| 6 | 0x56ea38 | if ((register, 0x108, 1)) goto (ram, 0x56ea9c, 1) |  | (ram, 0x56ea9c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x56ea3c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000055c, 8) | exact |
| 8 | 0x56ea3c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 9 | 0x56ea3c | (unique, 0x10000173, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000173, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 10 | 0x56ea3c | (unique, 0x1000017b, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 11 | 0x56ea3c | (unique, 0x1000018b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x56ea3c | (unique, 0x10000193, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000193, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 13 | 0x56ea3c | (unique, 0x1000019b, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 14 | 0x56ea3c | (unique, 0x1000040c, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 15 | 0x56ea3c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000017b, 8), (const, 0x8, 8) | inferred |
| 16 | 0x56ea3c | (unique, 0x1000041c, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x8, 8)) | (unique, 0x1000041c, 8) | (unique, 0x1000019b, 8), (const, 0x8, 8) | inferred |
| 17 | 0x56ea3c | (unique, 0x1000055c, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x0, 8)) | (unique, 0x1000055c, 8) | (unique, 0x1000040c, 8), (const, 0x0, 8) | inferred |
| 18 | 0x56ea3c | (unique, 0x10000564, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x0, 8)) | (unique, 0x10000564, 8) | (unique, 0x1000041c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x56ea3c | (unique, 0x1000060c, 8) = ptrsub((unique, 0x10000564, 8), (const, 0x0, 8)) | (unique, 0x1000060c, 8) | (unique, 0x10000564, 8), (const, 0x0, 8) | inferred |
| 20 | 0x56ea3c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000060c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000060c, 8), (const, 0x4, 8) | inferred |
| 21 | 0x56ea40 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000574, 8) | exact |
| 22 | 0x56ea40 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 23 | 0x56ea40 | (unique, 0x100001ab, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100001ab, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 24 | 0x56ea40 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 25 | 0x56ea40 | (unique, 0x100001c3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 26 | 0x56ea40 | (unique, 0x100001cb, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100001cb, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 27 | 0x56ea40 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 28 | 0x56ea40 | (unique, 0x1000042c, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 29 | 0x56ea40 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001b3, 8), (const, 0x8, 8) | inferred |
| 30 | 0x56ea40 | (unique, 0x1000043c, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x8, 8)) | (unique, 0x1000043c, 8) | (unique, 0x100001d3, 8), (const, 0x8, 8) | inferred |
| 31 | 0x56ea40 | (unique, 0x10000574, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x0, 8)) | (unique, 0x10000574, 8) | (unique, 0x1000042c, 8), (const, 0x0, 8) | inferred |
| 32 | 0x56ea40 | (unique, 0x1000057c, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x0, 8)) | (unique, 0x1000057c, 8) | (unique, 0x1000043c, 8), (const, 0x0, 8) | inferred |
| 33 | 0x56ea40 | (unique, 0x1000061c, 8) = ptrsub((unique, 0x1000057c, 8), (const, 0x0, 8)) | (unique, 0x1000061c, 8) | (unique, 0x1000057c, 8), (const, 0x0, 8) | inferred |
| 34 | 0x56ea40 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000061c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000061c, 8), (const, 0x4, 8) | inferred |
| 35 | 0x56ea44 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x100006ec, 8) | exact |
| 36 | 0x56ea44 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 37 | 0x56ea44 | (unique, 0x100001e3, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100001e3, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 38 | 0x56ea44 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 39 | 0x56ea44 | (unique, 0x100001fb, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100001fb, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 40 | 0x56ea44 | (unique, 0x10000203, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x100001fb, 8), (const, 0x0, 8) | inferred |
| 41 | 0x56ea44 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x100001eb, 8), (const, 0x18, 8) | inferred |
| 42 | 0x56ea44 | (unique, 0x10000454, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x18, 8)) | (unique, 0x10000454, 8) | (unique, 0x10000203, 8), (const, 0x18, 8) | inferred |
| 43 | 0x56ea44 | (unique, 0x100006fc, 8) = (unique, 0x100006f4, 8) + (const, 0x4, 8) | (unique, 0x100006fc, 8) | (unique, 0x100006f4, 8), (const, 0x4, 8) | exact |
| 44 | 0x56ea44 | (unique, 0x100006ec, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100006ec, 8) | (unique, 0xef00, 8) | inferred |
| 45 | 0x56ea44 | (unique, 0x100006f4, 8) = cast((unique, 0x10000454, 8)) | (unique, 0x100006f4, 8) | (unique, 0x10000454, 8) | inferred |
| 46 | 0x56ea44 | (unique, 0x1a2300, 8) = cast((unique, 0x100006fc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006fc, 8) | inferred |
| 47 | 0x56ea48 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x10000704, 8) | exact |
| 48 | 0x56ea48 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 49 | 0x56ea48 | (unique, 0x10000213, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000213, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 50 | 0x56ea48 | (unique, 0x1000021b, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 51 | 0x56ea48 | (unique, 0x1000022b, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000022b, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 52 | 0x56ea48 | (unique, 0x10000233, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x1000022b, 8), (const, 0x0, 8) | inferred |
| 53 | 0x56ea48 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x1000021b, 8), (const, 0x18, 8) | inferred |
| 54 | 0x56ea48 | (unique, 0x1000046c, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x18, 8)) | (unique, 0x1000046c, 8) | (unique, 0x10000233, 8), (const, 0x18, 8) | inferred |
| 55 | 0x56ea48 | (unique, 0x10000714, 8) = (unique, 0x1000070c, 8) + (const, 0x4, 8) | (unique, 0x10000714, 8) | (unique, 0x1000070c, 8), (const, 0x4, 8) | exact |
| 56 | 0x56ea48 | (unique, 0x10000704, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000704, 8) | (unique, 0xef00, 8) | inferred |
| 57 | 0x56ea48 | (unique, 0x1000070c, 8) = cast((unique, 0x1000046c, 8)) | (unique, 0x1000070c, 8) | (unique, 0x1000046c, 8) | inferred |
| 58 | 0x56ea48 | (unique, 0x1a2300, 8) = cast((unique, 0x10000714, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000714, 8) | inferred |
| 59 | 0x56ea4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 60 | 0x56ea4c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 61 | 0x56ea4c | (unique, 0x10000243, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000243, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 62 | 0x56ea4c | (unique, 0x1000024b, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 63 | 0x56ea4c | (unique, 0x1000025b, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000025b, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 64 | 0x56ea4c | (unique, 0x10000263, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 65 | 0x56ea4c | (unique, 0x1000047c, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x8, 8)) | (unique, 0x1000047c, 8) | (unique, 0x1000024b, 8), (const, 0x8, 8) | inferred |
| 66 | 0x56ea4c | (unique, 0x1000048c, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x8, 8)) | (unique, 0x1000048c, 8) | (unique, 0x10000263, 8), (const, 0x8, 8) | inferred |
| 67 | 0x56ea4c | (unique, 0x1000058c, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x0, 8)) | (unique, 0x1000058c, 8) | (unique, 0x1000047c, 8), (const, 0x0, 8) | inferred |
| 68 | 0x56ea4c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000048c, 8), (const, 0xc, 8) | inferred |
| 69 | 0x56ea4c | (unique, 0x1000062c, 8) = ptrsub((unique, 0x1000058c, 8), (const, 0x0, 8)) | (unique, 0x1000062c, 8) | (unique, 0x1000058c, 8), (const, 0x0, 8) | inferred |
| 70 | 0x56ea4c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000062c, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000062c, 8), (const, 0x8, 8) | inferred |
| 71 | 0x56ea50 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 72 | 0x56ea50 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 73 | 0x56ea50 | (unique, 0x10000273, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000273, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 74 | 0x56ea50 | (unique, 0x1000027b, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0x10000273, 8), (const, 0x0, 8) | inferred |
| 75 | 0x56ea50 | (unique, 0x1000028b, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000028b, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 76 | 0x56ea50 | (unique, 0x10000293, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x1000028b, 8), (const, 0x0, 8) | inferred |
| 77 | 0x56ea50 | (unique, 0x1000049c, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x8, 8)) | (unique, 0x1000049c, 8) | (unique, 0x1000027b, 8), (const, 0x8, 8) | inferred |
| 78 | 0x56ea50 | (unique, 0x100004ac, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x8, 8)) | (unique, 0x100004ac, 8) | (unique, 0x10000293, 8), (const, 0x8, 8) | inferred |
| 79 | 0x56ea50 | (unique, 0x100005a4, 8) = ptrsub((unique, 0x1000049c, 8), (const, 0x0, 8)) | (unique, 0x100005a4, 8) | (unique, 0x1000049c, 8), (const, 0x0, 8) | inferred |
| 80 | 0x56ea50 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004ac, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004ac, 8), (const, 0xc, 8) | inferred |
| 81 | 0x56ea50 | (unique, 0x1000063c, 8) = ptrsub((unique, 0x100005a4, 8), (const, 0x0, 8)) | (unique, 0x1000063c, 8) | (unique, 0x100005a4, 8), (const, 0x0, 8) | inferred |
| 82 | 0x56ea50 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000063c, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000063c, 8), (const, 0x8, 8) | inferred |
| 83 | 0x56ea54 | (register, 0x52a0, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x52a0, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 84 | 0x56ea58 | (register, 0x5280, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5280, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 85 | 0x56ea5c | (register, 0x52a0, 4) = float_mult((register, 0x52a0, 4), (register, 0x52a0, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (register, 0x52a0, 4) | inferred |
| 86 | 0x56ea60 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5280, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5280, 4) | inferred |
| 87 | 0x56ea60 | (register, 0x5280, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 88 | 0x56ea64 | (register, 0x52a0, 4) = float_sub((register, 0x5200, 4), (register, 0x5220, 4)) | (register, 0x52a0, 4) | (register, 0x5200, 4), (register, 0x5220, 4) | inferred |
| 89 | 0x56ea68 | (register, 0x52e0, 4) = float_sub((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x52e0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 90 | 0x56ea6c | (register, 0x52a0, 4) = float_mult((register, 0x52a0, 4), (register, 0x52a0, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (register, 0x52a0, 4) | inferred |
| 91 | 0x56ea70 | (register, 0x52c0, 4) = float_sub((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x52c0, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 92 | 0x56ea74 | (unique, 0x176400, 4) = float_mult((register, 0x52e0, 4), (register, 0x52e0, 4)) | (unique, 0x176400, 4) | (register, 0x52e0, 4), (register, 0x52e0, 4) | inferred |
| 93 | 0x56ea74 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 94 | 0x56ea78 | (register, 0x52e0, 4) = float_sub((register, 0x5240, 4), (register, 0x5260, 4)) | (register, 0x52e0, 4) | (register, 0x5240, 4), (register, 0x5260, 4) | inferred |
| 95 | 0x56ea7c | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (register, 0x52c0, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (register, 0x52c0, 4) | inferred |
| 96 | 0x56ea7c | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 97 | 0x56ea80 | (unique, 0x176400, 4) = float_mult((register, 0x52e0, 4), (register, 0x52e0, 4)) | (unique, 0x176400, 4) | (register, 0x52e0, 4), (register, 0x52e0, 4) | inferred |
| 98 | 0x56ea80 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 99 | 0x56ea88 | (unique, 0x2b00, 1) = float_less((register, 0x52a0, 4), (register, 0x5280, 4)) | (unique, 0x2b00, 1) | (register, 0x52a0, 4), (register, 0x5280, 4) | inferred |
| 100 | 0x56ea88 | if ((unique, 0x2b00, 1)) goto (ram, 0x56eb28, 1) |  | (ram, 0x56eb28, 1), (unique, 0x2b00, 1) | inferred |
| 101 | 0x56ea90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 102 | 0x56ea98 | branch((ram, 0x56eb4c, 1)) |  | (ram, 0x56eb4c, 1) | inferred |
| 103 | 0x56ea98 | (unique, 0x100006ac, 4) = copy((register, 0x5040, 4)) | (unique, 0x100006ac, 4) | (register, 0x5040, 4) | inferred |
| 104 | 0x56ea98 | (unique, 0x100006b0, 4) = copy((register, 0x5060, 4)) | (unique, 0x100006b0, 4) | (register, 0x5060, 4) | inferred |
| 105 | 0x56ea98 | (unique, 0x100006b4, 4) = copy((register, 0x5020, 4)) | (unique, 0x100006b4, 4) | (register, 0x5020, 4) | inferred |
| 106 | 0x56ea98 | (unique, 0x100006b8, 4) = copy((register, 0x5080, 4)) | (unique, 0x100006b8, 4) | (register, 0x5080, 4) | inferred |
| 107 | 0x56ea98 | (unique, 0x100006bc, 4) = copy((register, 0x5000, 4)) | (unique, 0x100006bc, 4) | (register, 0x5000, 4) | inferred |
| 108 | 0x56ea98 | (unique, 0x100006c0, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100006c0, 4) | (register, 0x50a0, 4) | inferred |
| 109 | 0x56eaa0 | (register, 0x108, 1) = int_equal((register, 0x4020, 1), (const, 0x3e, 1)) | (register, 0x108, 1) | (register, 0x4020, 1), (const, 0x3e, 1) | inferred |
| 110 | 0x56eaa4 | if ((register, 0x108, 1)) goto (ram, 0x56eab4, 1) |  | (ram, 0x56eab4, 1), (register, 0x108, 1) | inferred |
| 111 | 0x56eaac | (register, 0x108, 1) = int_notequal((register, 0x4018, 1), (const, 0x3f, 1)) | (register, 0x108, 1) | (register, 0x4018, 1), (const, 0x3f, 1) | inferred |
| 112 | 0x56eab0 | if ((register, 0x108, 1)) goto (ram, 0x56ead8, 1) |  | (ram, 0x56ead8, 1), (register, 0x108, 1) | inferred |
| 113 | 0x56eab8 | (register, 0x5100, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5100, 4) | (const, 0xc2c80000, 4) | inferred |
| 114 | 0x56eac0 | (register, 0x108, 1) = int_equal((register, 0x4018, 1), (const, 0x3e, 1)) | (register, 0x108, 1) | (register, 0x4018, 1), (const, 0x3e, 1) | inferred |
| 115 | 0x56eac4 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 116 | 0x56eac8 | if ((register, 0x108, 1)) goto (ram, 0x56ec1c, 1) |  | (ram, 0x56ec1c, 1), (register, 0x108, 1) | inferred |
| 117 | 0x56ead0 | (register, 0x108, 1) = int_notequal((register, 0x4020, 1), (const, 0x3f, 1)) | (register, 0x108, 1) | (register, 0x4020, 1), (const, 0x3f, 1) | inferred |
| 118 | 0x56ead4 | if ((register, 0x108, 1)) goto (ram, 0x56ec1c, 1) |  | (ram, 0x56ec1c, 1), (register, 0x108, 1) | inferred |
| 119 | 0x56eadc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 120 | 0x56eadc | (unique, 0x100002ab, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100002ab, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 121 | 0x56eadc | (unique, 0x100002b3, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (unique, 0x100002ab, 8), (const, 0x0, 8) | inferred |
| 122 | 0x56eadc | (unique, 0x100004c4, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x8, 8)) | (unique, 0x100004c4, 8) | (unique, 0x100002b3, 8), (const, 0x8, 8) | inferred |
| 123 | 0x56eadc | (register, 0x4040, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (unique, 0x100004c4, 8), (const, 0xc, 8) | inferred |
| 124 | 0x56eae4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005cc, 8) | exact |
| 125 | 0x56eae4 | (unique, 0x100002cb, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100002cb, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 126 | 0x56eae4 | (unique, 0x100002d3, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (unique, 0x100002cb, 8), (const, 0x0, 8) | inferred |
| 127 | 0x56eae4 | (unique, 0x100002e3, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 128 | 0x56eae4 | (unique, 0x100004d4, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x100004d4, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 129 | 0x56eae4 | (register, 0x4048, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (unique, 0x100002d3, 8), (const, 0x8, 8) | inferred |
| 130 | 0x56eae4 | (unique, 0x100005cc, 8) = ptrsub((unique, 0x100004d4, 8), (const, 0x0, 8)) | (unique, 0x100005cc, 8) | (unique, 0x100004d4, 8), (const, 0x0, 8) | inferred |
| 131 | 0x56eae8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 132 | 0x56eae8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 133 | 0x56eae8 | (unique, 0x100002eb, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100002eb, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 134 | 0x56eae8 | (unique, 0x100002f3, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0x100002eb, 8), (const, 0x0, 8) | inferred |
| 135 | 0x56eae8 | (unique, 0x10000303, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000303, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 136 | 0x56eae8 | (unique, 0x1000030b, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0x10000303, 8), (const, 0x0, 8) | inferred |
| 137 | 0x56eae8 | (unique, 0x100004e4, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x8, 8)) | (unique, 0x100004e4, 8) | (unique, 0x100002f3, 8), (const, 0x8, 8) | inferred |
| 138 | 0x56eae8 | (unique, 0x100004f4, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x8, 8)) | (unique, 0x100004f4, 8) | (unique, 0x1000030b, 8), (const, 0x8, 8) | inferred |
| 139 | 0x56eae8 | (unique, 0x100005d4, 8) = ptrsub((unique, 0x100004e4, 8), (const, 0x0, 8)) | (unique, 0x100005d4, 8) | (unique, 0x100004e4, 8), (const, 0x0, 8) | inferred |
| 140 | 0x56eae8 | (unique, 0x100005e4, 8) = ptrsub((unique, 0x100004f4, 8), (const, 0x0, 8)) | (unique, 0x100005e4, 8) | (unique, 0x100004f4, 8), (const, 0x0, 8) | inferred |
| 141 | 0x56eae8 | (unique, 0x1000064c, 8) = ptrsub((unique, 0x100005d4, 8), (const, 0x0, 8)) | (unique, 0x1000064c, 8) | (unique, 0x100005d4, 8), (const, 0x0, 8) | inferred |
| 142 | 0x56eae8 | (unique, 0x1000065c, 8) = ptrsub((unique, 0x100005e4, 8), (const, 0x0, 8)) | (unique, 0x1000065c, 8) | (unique, 0x100005e4, 8), (const, 0x0, 8) | inferred |
| 143 | 0x56eae8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000064c, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000064c, 8), (const, 0x4, 8) | inferred |
| 144 | 0x56eae8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000065c, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000065c, 8), (const, 0x8, 8) | inferred |
| 145 | 0x56eaec | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 146 | 0x56eaf0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 147 | 0x56eaf0 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 148 | 0x56eaf4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100006cc, 8) | exact |
| 149 | 0x56eaf4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 150 | 0x56eaf4 | (unique, 0x1000031b, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000031b, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 151 | 0x56eaf4 | (unique, 0x10000323, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0x1000031b, 8), (const, 0x0, 8) | inferred |
| 152 | 0x56eaf4 | (unique, 0x10000333, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000333, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 153 | 0x56eaf4 | (unique, 0x1000033b, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (unique, 0x10000333, 8), (const, 0x0, 8) | inferred |
| 154 | 0x56eaf4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000323, 8), (const, 0x18, 8) | inferred |
| 155 | 0x56eaf4 | (unique, 0x1000050c, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x18, 8)) | (unique, 0x1000050c, 8) | (unique, 0x1000033b, 8), (const, 0x18, 8) | inferred |
| 156 | 0x56eaf4 | (unique, 0x100006dc, 8) = (unique, 0x100006d4, 8) + (const, 0x4, 8) | (unique, 0x100006dc, 8) | (unique, 0x100006d4, 8), (const, 0x4, 8) | exact |
| 157 | 0x56eaf4 | (unique, 0x100006cc, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100006cc, 8) | (unique, 0xef00, 8) | inferred |
| 158 | 0x56eaf4 | (unique, 0x100006d4, 8) = cast((unique, 0x1000050c, 8)) | (unique, 0x100006d4, 8) | (unique, 0x1000050c, 8) | inferred |
| 159 | 0x56eaf4 | (unique, 0x1a2300, 8) = cast((unique, 0x100006dc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006dc, 8) | inferred |
| 160 | 0x56eaf8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 161 | 0x56eaf8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 162 | 0x56eafc | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 163 | 0x56eb00 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 164 | 0x56eb00 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 165 | 0x56eb04 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 166 | 0x56eb04 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 167 | 0x56eb0c | (unique, 0x4100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x4100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 168 | 0x56eb0c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 169 | 0x56eb0c | (unique, 0x3b500, 8) = phi((unique, 0x1000069c, 8), (unique, 0x100006a4, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000069c, 8), (unique, 0x100006a4, 8) | inferred |
| 170 | 0x56eb0c | (unique, 0x1000069c, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000069c, 8) | (register, 0x4048, 8) | inferred |
| 171 | 0x56eb0c | (unique, 0x100006a4, 8) = copy((unique, 0x100006e4, 8)) | (unique, 0x100006a4, 8) | (unique, 0x100006e4, 8) | inferred |
| 172 | 0x56eb0c | (unique, 0x100006e4, 8) = cast((register, 0x4040, 8)) | (unique, 0x100006e4, 8) | (register, 0x4040, 8) | inferred |
| 173 | 0x56eb10 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005f4, 8) | exact |
| 174 | 0x56eb10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 175 | 0x56eb10 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 176 | 0x56eb10 | (unique, 0x10000353, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 177 | 0x56eb10 | (unique, 0x1000051c, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x0, 8)) | (unique, 0x1000051c, 8) | (unique, 0x1000034b, 8), (const, 0x0, 8) | inferred |
| 178 | 0x56eb10 | (unique, 0x10000524, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x0, 8)) | (unique, 0x10000524, 8) | (unique, 0x10000353, 8), (const, 0x0, 8) | inferred |
| 179 | 0x56eb10 | (unique, 0x100005f4, 8) = ptrsub((unique, 0x1000051c, 8), (const, 0x0, 8)) | (unique, 0x100005f4, 8) | (unique, 0x1000051c, 8), (const, 0x0, 8) | inferred |
| 180 | 0x56eb10 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000524, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000524, 8), (const, 0x4, 8) | inferred |
| 181 | 0x56eb14 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 182 | 0x56eb14 | (unique, 0x10000363, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 183 | 0x56eb14 | (unique, 0x10000534, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x0, 8)) | (unique, 0x10000534, 8) | (unique, 0x10000363, 8), (const, 0x0, 8) | inferred |
| 184 | 0x56eb14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000534, 8), (const, 0x8, 8) | inferred |
| 185 | 0x56eb18 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 186 | 0x56eb1c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 187 | 0x56eb1c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 188 | 0x56eb20 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 189 | 0x56eb20 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 190 | 0x56eb24 | branch((ram, 0x56eb6c, 1)) |  | (ram, 0x56eb6c, 1) | inferred |
| 191 | 0x56eb4c | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 192 | 0x56eb4c | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (register, 0x8, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 193 | 0x56eb4c | (register, 0x5040, 4) = phi((unique, 0x100006ac, 4), (register, 0x5200, 4)) | (register, 0x5040, 4) | (unique, 0x100006ac, 4), (register, 0x5200, 4) | inferred |
| 194 | 0x56eb4c | (register, 0x5060, 4) = phi((unique, 0x100006b0, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (unique, 0x100006b0, 4), (register, 0x50c0, 4) | inferred |
| 195 | 0x56eb4c | (register, 0x5020, 4) = phi((unique, 0x100006b4, 4), (register, 0x5220, 4)) | (register, 0x5020, 4) | (unique, 0x100006b4, 4), (register, 0x5220, 4) | inferred |
| 196 | 0x56eb4c | (register, 0x5080, 4) = phi((unique, 0x100006b8, 4), (register, 0x50e0, 4)) | (register, 0x5080, 4) | (unique, 0x100006b8, 4), (register, 0x50e0, 4) | inferred |
| 197 | 0x56eb4c | (register, 0x5000, 4) = phi((unique, 0x100006bc, 4), (register, 0x5240, 4)) | (register, 0x5000, 4) | (unique, 0x100006bc, 4), (register, 0x5240, 4) | inferred |
| 198 | 0x56eb4c | (register, 0x50a0, 4) = phi((unique, 0x100006c0, 4), (register, 0x5260, 4)) | (register, 0x50a0, 4) | (unique, 0x100006c0, 4), (register, 0x5260, 4) | inferred |
| 199 | 0x56eb50 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 200 | 0x56eb54 | *((register, 0x4050, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5060, 4) | exact |
| 201 | 0x56eb54 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 202 | 0x56eb54 | (unique, 0x282500, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 203 | 0x56eb58 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 204 | 0x56eb5c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 205 | 0x56eb60 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 206 | 0x56eb60 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 207 | 0x56eb64 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 208 | 0x56eb64 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 209 | 0x56eb68 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 210 | 0x56eb68 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 211 | 0x56eb6c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 212 | 0x56eb6c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 213 | 0x56eb70 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 214 | 0x56eb74 | if ((register, 0x101, 1)) goto (ram, 0x56ec10, 1) |  | (ram, 0x56ec10, 1), (register, 0x101, 1) | inferred |
| 215 | 0x56eb80 | (register, 0x4040, 8) = int_zext((register, 0x4018, 1)) | (register, 0x4040, 8) | (register, 0x4018, 1) | inferred |
| 216 | 0x56eb84 | (register, 0x4050, 8) = int_zext((register, 0x4020, 1)) | (register, 0x4050, 8) | (register, 0x4020, 1) | inferred |
| 217 | 0x56eb88 | (register, 0x108, 1) = int_notequal((register, 0x4030, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4030, 1), (const, 0x0, 1) | inferred |
| 218 | 0x56eb94 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 219 | 0x56eb94 | (unique, 0x10000113, 8) = ptrsub((const, 0x0, 8), (const, 0x967c4c, 8)) | (unique, 0x10000113, 8) | (const, 0x0, 8), (const, 0x967c4c, 8) | inferred |
| 220 | 0x56eb94 | (unique, 0x100003db, 8) = ptradd((unique, 0x10000113, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100003db, 8) | (unique, 0x10000113, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 221 | 0x56eb94 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100003db, 8), (const, 0x0, 8) | inferred |
| 222 | 0x56eb94 | (unique, 0xc000, 8) = ptradd((unique, 0x100003e3, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e3, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 223 | 0x56eb98 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 224 | 0x56eb98 | (unique, 0x10000123, 8) = ptrsub((const, 0x0, 8), (const, 0x967c4c, 8)) | (unique, 0x10000123, 8) | (const, 0x0, 8), (const, 0x967c4c, 8) | inferred |
| 225 | 0x56eb98 | (unique, 0x100003f3, 8) = ptradd((unique, 0x10000123, 8), (register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x100003f3, 8) | (unique, 0x10000123, 8), (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 226 | 0x56eb98 | (unique, 0x100003fb, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (unique, 0x100003f3, 8), (const, 0x0, 8) | inferred |
| 227 | 0x56eb98 | (unique, 0xc000, 8) = ptradd((unique, 0x100003fb, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003fb, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 228 | 0x56eba8 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 229 | 0x56ebac | (register, 0x5040, 4) = int2float((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 230 | 0x56ebb4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 231 | 0x56ebbc | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x461c4000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x461c4000, 4) | inferred |
| 232 | 0x56ebc0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 233 | 0x56ebd0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 234 | 0x56ebd4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 235 | 0x56ebdc | (unique, 0x1000071c, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x1000071c, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 236 | 0x56ebdc | (register, 0x5000, 4) = cast((unique, 0x1000071c, 4)) | (register, 0x5000, 4) | (unique, 0x1000071c, 4) | inferred |
| 237 | 0x56ebe0 | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x74, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x74, 8), (const, 0x1, 8) | inferred |
| 238 | 0x56ebe0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 239 | 0x56ebe4 | (register, 0x5020, 4) = float_div((register, 0x5000, 4), (const, 0x40c00000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x40c00000, 4) | inferred |
| 240 | 0x56ebec | if ((register, 0x108, 1)) goto (ram, 0x56ebf0, 1) |  | (ram, 0x56ebf0, 1), (register, 0x108, 1) | inferred |
| 241 | 0x56ebec | (unique, 0x100006c4, 4) = copy((register, 0x5000, 4)) | (unique, 0x100006c4, 4) | (register, 0x5000, 4) | inferred |
| 242 | 0x56ebec | (unique, 0x100006c8, 4) = copy((register, 0x5020, 4)) | (unique, 0x100006c8, 4) | (register, 0x5020, 4) | inferred |
| 243 | 0x56ebf0 | (register, 0x5000, 4) = float_div((unique, 0x100000d5, 4), (const, 0x3f400000, 4)) | (register, 0x5000, 4) | (unique, 0x100000d5, 4), (const, 0x3f400000, 4) | inferred |
| 244 | 0x56ebf0 | (unique, 0x100000d5, 4) = phi((unique, 0x100006c4, 4), (unique, 0x100006c8, 4)) | (unique, 0x100000d5, 4) | (unique, 0x100006c4, 4), (unique, 0x100006c8, 4) | inferred |
| 245 | 0x56ebf8 | (unique, 0x10000720, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000720, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 246 | 0x56ebf8 | (register, 0x5000, 4) = cast((unique, 0x10000720, 4)) | (register, 0x5000, 4) | (unique, 0x10000720, 4) | inferred |
| 247 | 0x56ebfc | (register, 0x5100, 4) = int2float((register, 0x4040, 4)) | (register, 0x5100, 4) | (register, 0x4040, 4) | inferred |
| 248 | 0x56ebfc | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 249 | 0x56ec00 | (register, 0x5000, 4) = (ram, 0x31fd90, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31fd90, 8), (register, 0x5000, 4) | inferred |
| 250 | 0x56ec00 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1ad, 4) | inferred |
| 251 | 0x56ec00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ad, 4) | inferred |
| 252 | 0x56ec00 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1ad, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1ad, 4) | inferred |
| 253 | 0x56ec08 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 254 | 0x56ec08 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 255 | 0x56ec0c | branch((ram, 0x56ec1c, 1)) |  | (ram, 0x56ec1c, 1) | inferred |
| 256 | 0x56ec14 | (register, 0x5100, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5100, 4) | (const, 0xc2c80000, 4) | inferred |
| 257 | 0x56ec18 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 258 | 0x56ec1c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 259 | 0x56ec1c | (register, 0x5120, 4) = phi((unique, 0x100000d5, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (unique, 0x100000d5, 4), (register, 0x5120, 4), (register, 0x5120, ... | inferred |
| 260 | 0x56ec1c | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 261 | 0x56ec1c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 262 | 0x56ec1c | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 263 | 0x56ec38 | (register, 0x5120, 4) = float_mult((register, 0x5120, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (const, 0x3f4ccccd, 4) | inferred |
| 264 | 0x56ec3c | (register, 0x4000, 1) = (ram, 0x325ec0, 8)((unique, 0x1000013b, 8), (register, 0x40c8, 4)) | (register, 0x4000, 1) | (ram, 0x325ec0, 8), (unique, 0x1000013b, 8), (register, 0x40c8, 4) | inferred |
| 265 | 0x56ec3c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1d8, 4) | inferred |
| 266 | 0x56ec3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d8, 4) | inferred |
| 267 | 0x56ec3c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1d8, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1d8, 4) | inferred |
| 268 | 0x56ec3c | (unique, 0x1000013b, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x1000013b, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 269 | 0x56ec44 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 270 | 0x56ec44 | if ((unique, 0x31300, 1)) goto (ram, 0x56ec64, 1) |  | (ram, 0x56ec64, 1), (unique, 0x31300, 1) | inferred |
| 271 | 0x56ec58 | (register, 0x4000, 1) = (ram, 0x325ec0, 8)((unique, 0x10000143, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x325ec0, 8), (unique, 0x10000143, 8), (register, 0x4008, 4) | inferred |
| 272 | 0x56ec58 | (register, 0x4008, 4) = int_zext((register, 0x4020, 1)) | (register, 0x4008, 4) | (register, 0x4020, 1) | inferred |
| 273 | 0x56ec58 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1e4, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1e4, 4) | inferred |
| 274 | 0x56ec58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e4, 4) | inferred |
| 275 | 0x56ec58 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1e4, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1e4, 4) | inferred |
| 276 | 0x56ec58 | (unique, 0x10000143, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x10000143, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 277 | 0x56ec60 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 278 | 0x56ec60 | if ((unique, 0x31500, 1)) goto (ram, 0x56ed40, 1) |  | (ram, 0x56ed40, 1), (unique, 0x31500, 1) | inferred |
| 279 | 0x56ec64 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 280 | 0x56ec64 | (register, 0x4010, 2) = copy((const, 0x0, 2)) | (register, 0x4010, 2) | (const, 0x0, 2) | inferred |
| 281 | 0x56ec64 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 282 | 0x56ec64 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 283 | 0x56ec68 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 284 | 0x56ec68 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (unique, 0x59b00, 2), (register, 0x4010, 2), (register, 0x4040, 2), (unique, 0x34700, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (unique, 0x59b00, 2), (register, 0x4010, 2),... | inferred |
| 285 | 0x56ec68 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 286 | 0x56ec68 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 287 | 0x56ec6c | (unique, 0x100000f9, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000f9, 12) | (const, 0x1b1, 4), (unique, 0x10000393, 8) | exact |
| 288 | 0x56ec6c | (unique, 0x10000393, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 289 | 0x56ec78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 290 | 0x56ec9c | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x2, 2), (register, 0x4010, 2), (unique, 0x10000724, 8), (unique, 0x1000072c, 12), (register, 0x5100, 4), (const, 0x40000000, 4), (register, 0x5120, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x4, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (registe... | inferred |
| 291 | 0x56ec9c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x222, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x222, 4) | inferred |
| 292 | 0x56ec9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x222, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x222, 4) | inferred |
| 293 | 0x56ec9c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x222, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x222, 4) | inferred |
| 294 | 0x56ec9c | (unique, 0x10000724, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000724, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 295 | 0x56ec9c | (unique, 0x1000072c, 12) = cast((unique, 0x100000f9, 12)) | (unique, 0x1000072c, 12) | (unique, 0x100000f9, 12) | inferred |
| 296 | 0x56eca8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 297 | 0x56ecac | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x10000133, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x10000133, 8), (unique, 0x23700, 8) | inferred |
| 298 | 0x56ecac | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x22e, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x22e, 4) | inferred |
| 299 | 0x56ecac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22e, 4) | inferred |
| 300 | 0x56ecac | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x22e, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x22e, 4) | inferred |
| 301 | 0x56ecac | (unique, 0x10000133, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000133, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 302 | 0x56ecb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 303 | 0x56ecb0 | if ((unique, 0x31600, 1)) goto (ram, 0x56ed14, 1) |  | (ram, 0x56ed14, 1), (unique, 0x31600, 1) | inferred |
| 304 | 0x56ecb4 | (unique, 0x100003ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0x100003ab, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 305 | 0x56ecb4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x1e, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ab, 8), (const, 0x1e, 8) | inferred |
| 306 | 0x56ecb8 | (register, 0x4048, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 307 | 0x56ecbc | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8) | inferred |
| 308 | 0x56ecbc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000738, 8) | exact |
| 309 | 0x56ecbc | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 310 | 0x56ecbc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 311 | 0x56ecbc | (unique, 0x10000738, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000738, 8) | (unique, 0xcb00, 8) | inferred |
| 312 | 0x56ecc0 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 313 | 0x56ecc0 | if ((unique, 0x31600, 1)) goto (ram, 0x56ecd8, 1) |  | (ram, 0x56ecd8, 1), (unique, 0x31600, 1) | inferred |
| 314 | 0x56ecc4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 315 | 0x56eccc | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 316 | 0x56ecd0 | (unique, 0x2b00, 1) = int_sless((unique, 0x23700, 8), (const, 0x12b, 8)) | (unique, 0x2b00, 1) | (unique, 0x23700, 8), (const, 0x12b, 8) | inferred |
| 317 | 0x56ecd0 | if ((unique, 0x2b00, 1)) goto (ram, 0x56ecbc, 1) |  | (ram, 0x56ecbc, 1), (unique, 0x2b00, 1) | inferred |
| 318 | 0x56ecdc | (unique, 0x10000740, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)) | (unique, 0x10000740, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8) | inferred |
| 319 | 0x56ecdc | *((unique, 0x100003bb, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x100003bb, 8), (register, 0x4008, 8) | exact |
| 320 | 0x56ecdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x298, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x298, 4) | inferred |
| 321 | 0x56ecdc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x298, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x298, 4) | inferred |
| 322 | 0x56ecdc | (unique, 0x100003bb, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 323 | 0x56ecdc | (unique, 0xcb00, 8) = cast((unique, 0x10000740, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000740, 8) | inferred |
| 324 | 0x56ece0 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8) | inferred |
| 325 | 0x56ece0 | *((unique, 0x10000748, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x10000748, 8), (register, 0x4010, 8) | exact |
| 326 | 0x56ece0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29b, 4) | inferred |
| 327 | 0x56ece0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x29b, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x29b, 4) | inferred |
| 328 | 0x56ece0 | (unique, 0x10000748, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000748, 8) | (unique, 0xcb00, 8) | inferred |
| 329 | 0x56ece4 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 330 | 0x56ece4 | *((unique, 0xcb00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4018, 1) | exact |
| 331 | 0x56ece4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29e, 4) | inferred |
| 332 | 0x56ece4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x29e, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x29e, 4) | inferred |
| 333 | 0x56ece8 | *((register, 0x4040, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4020, 1) | exact |
| 334 | 0x56ece8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a1, 4) | inferred |
| 335 | 0x56ece8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2a1, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2a1, 4) | inferred |
| 336 | 0x56ecec | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8) | inferred |
| 337 | 0x56ecec | *((unique, 0x10000750, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000750, 8), (register, 0x4000, 8) | exact |
| 338 | 0x56ecec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a4, 4) | inferred |
| 339 | 0x56ecec | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2a4, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2a4, 4) | inferred |
| 340 | 0x56ecec | (unique, 0x10000750, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000750, 8) | (unique, 0xcb00, 8) | inferred |
| 341 | 0x56ecf0 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 342 | 0x56ecf0 | *((unique, 0xcb00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x2, 1) | exact |
| 343 | 0x56ecf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a7, 4) | inferred |
| 344 | 0x56ecf0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2a7, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2a7, 4) | inferred |
| 345 | 0x56ed00 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0x64, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0x64, 4) | exact |
| 346 | 0x56ed04 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8) | inferred |
| 347 | 0x56ed04 | *((unique, 0x10000758, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000758, 8), (unique, 0x22f00, 4) | exact |
| 348 | 0x56ed04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b7, 4) | inferred |
| 349 | 0x56ed04 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2b7, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2b7, 4) | inferred |
| 350 | 0x56ed04 | (unique, 0x10000758, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000758, 8) | (unique, 0xcb00, 8) | inferred |
| 351 | 0x56ed08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 352 | 0x56ed08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 353 | 0x56ed0c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 354 | 0x56ed10 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 355 | 0x56ed10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c3, 4) | inferred |
| 356 | 0x56ed10 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2c3, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2c3, 4) | inferred |
| 357 | 0x56ed10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 358 | 0x56ed14 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 359 | 0x56ed14 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 360 | 0x56ed14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 361 | 0x56ed18 | (ram, 0x326db0, 8)((unique, 0x23700, 8)) |  | (ram, 0x326db0, 8), (unique, 0x23700, 8) | inferred |
| 362 | 0x56ed18 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x261, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x261, 4) | inferred |
| 363 | 0x56ed18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x261, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x261, 4) | inferred |
| 364 | 0x56ed18 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x261, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x261, 4) | inferred |
| 365 | 0x56ed3c | return  |  | (const, 0x0, 8) | inferred |
| 366 | 0x56ed3c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 367 | 0x56ed3c | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 368 | 0x56ed4c | (register, 0x4000, 1) = (ram, 0x323f60, 8)((unique, 0x1000014b, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x323f60, 8), (unique, 0x1000014b, 8), (register, 0x4008, 4) | inferred |
| 369 | 0x56ed4c | (register, 0x4008, 4) = int_zext((register, 0x4018, 1)) | (register, 0x4008, 4) | (register, 0x4018, 1) | inferred |
| 370 | 0x56ed4c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x2c9, 4) | inferred |
| 371 | 0x56ed4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c9, 4) | inferred |
| 372 | 0x56ed4c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2c9, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2c9, 4) | inferred |
| 373 | 0x56ed4c | (unique, 0x1000014b, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x1000014b, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 374 | 0x56ed54 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 375 | 0x56ed54 | if ((unique, 0x31300, 1)) goto (ram, 0x56ed70, 1) |  | (ram, 0x56ed70, 1), (unique, 0x31300, 1) | inferred |
| 376 | 0x56ed64 | (register, 0x4000, 1) = (ram, 0x323f60, 8)((unique, 0x10000153, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x323f60, 8), (unique, 0x10000153, 8), (register, 0x4008, 4) | inferred |
| 377 | 0x56ed64 | (register, 0x4008, 4) = int_zext((register, 0x4020, 1)) | (register, 0x4008, 4) | (register, 0x4020, 1) | inferred |
| 378 | 0x56ed64 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x2d3, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x2d3, 4) | inferred |
| 379 | 0x56ed64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d3, 4) | inferred |
| 380 | 0x56ed64 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2d3, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2d3, 4) | inferred |
| 381 | 0x56ed64 | (unique, 0x10000153, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x10000153, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 382 | 0x56ed6c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 383 | 0x56ed6c | if ((unique, 0x31500, 1)) goto (ram, 0x56ed78, 1) |  | (ram, 0x56ed78, 1), (unique, 0x31500, 1) | inferred |
| 384 | 0x56ed70 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 385 | 0x56ed70 | (unique, 0x59b00, 2) = copy((const, 0x3, 2)) | (unique, 0x59b00, 2) | (const, 0x3, 2) | inferred |
| 386 | 0x56ed70 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 387 | 0x56ed70 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 388 | 0x56ed74 | branch((ram, 0x56ec68, 1)) |  | (ram, 0x56ec68, 1) | inferred |
| 389 | 0x56ed84 | (register, 0x4000, 1) = (ram, 0x326180, 8)((unique, 0x1000015b, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x326180, 8), (unique, 0x1000015b, 8), (register, 0x4008, 4) | inferred |
| 390 | 0x56ed84 | (register, 0x4008, 4) = int_zext((register, 0x4018, 1)) | (register, 0x4008, 4) | (register, 0x4018, 1) | inferred |
| 391 | 0x56ed84 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x2e1, 4) | inferred |
| 392 | 0x56ed84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e1, 4) | inferred |
| 393 | 0x56ed84 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2e1, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2e1, 4) | inferred |
| 394 | 0x56ed84 | (unique, 0x1000015b, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x1000015b, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 395 | 0x56ed8c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 396 | 0x56ed8c | if ((unique, 0x31500, 1)) goto (ram, 0x56ed98, 1) |  | (ram, 0x56ed98, 1), (unique, 0x31500, 1) | inferred |
| 397 | 0x56ed90 | (register, 0x4010, 2) = copy((const, 0x2, 2)) | (register, 0x4010, 2) | (const, 0x2, 2) | inferred |
| 398 | 0x56ed94 | branch((ram, 0x56ec68, 1)) |  | (ram, 0x56ec68, 1) | inferred |
| 399 | 0x56eda4 | (register, 0x4000, 1) = (ram, 0x326180, 8)((unique, 0x10000163, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x326180, 8), (unique, 0x10000163, 8), (register, 0x4008, 4) | inferred |
| 400 | 0x56eda4 | (register, 0x4008, 4) = int_zext((register, 0x4020, 1)) | (register, 0x4008, 4) | (register, 0x4020, 1) | inferred |
| 401 | 0x56eda4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x2ed, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x2ed, 4) | inferred |
| 402 | 0x56eda4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ed, 4) | inferred |
| 403 | 0x56eda4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2ed, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2ed, 4) | inferred |
| 404 | 0x56eda4 | (unique, 0x10000163, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x10000163, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 405 | 0x56eda8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 406 | 0x56edb0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 407 | 0x56edb0 | (unique, 0x34700, 2) = copy((const, 0x2, 2)) | (unique, 0x34700, 2) | (const, 0x2, 2) | inferred |
| 408 | 0x56edb0 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x56e9e4\n0x56ea2c"]
    BB1["Block 1\n0x56ea30\n0x56ea38"]
    BB2["Block 2\n0x56ea9c\n0x56eaa4"]
    BB3["Block 3\n0x56eaa8\n0x56eab0"]
    BB4["Block 4\n0x56eab4\n0x56eac8"]
    BB5["Block 5\n0x56eacc\n0x56ead4"]
    BB6["Block 6\n0x56ead8\n0x56eb0c"]
    BB7["Block 7\n0x56eb0c\n0x56eb0c"]
    BB8["Block 8\n0x56eb0c\n0x56eb24"]
    BB9["Block 9\n0x56ea3c\n0x56ea88"]
    BB10["Block 10\n0x56ea8c\n0x56ea98"]
    BB11["Block 11\n0x56eb4c\n0x56eb68"]
    BB12["Block 12\n0x56eb6c\n0x56eb74"]
    BB13["Block 13\n0x56ec10\n0x56ec18"]
    BB14["Block 14\n0x56eb78\n0x56ebec"]
    BB15["Block 15\n0x56ebec\n0x56ebec"]
    BB16["Block 16\n0x56ebf0\n0x56ec0c"]
    BB17["Block 17\n0x56ec1c\n0x56ec44"]
    BB18["Block 18\n0x56ec48\n0x56ec60"]
    BB19["Block 19\n0x56ec64\n0x56ec64"]
    BB20["Block 20\n0x56ed40\n0x56ed54"]
    BB21["Block 21\n0x56ed58\n0x56ed6c"]
    BB22["Block 22\n0x56ed70\n0x56ed74"]
    BB23["Block 23\n0x56ed78\n0x56ed8c"]
    BB24["Block 24\n0x56ed98\n0x56edb0"]
    BB25["Block 25\n0x56edb0\n0x56edb0"]
    BB26["Block 26\n0x56ed90\n0x56ed94"]
    BB27["Block 27\n0x56ec68\n0x56ecb0"]
    BB28["Block 28\n0x56ecb4\n0x56ecb8"]
    BB29["Block 29\n0x56ecbc\n0x56ecc0"]
    BB30["Block 30\n0x56ecd8\n0x56ed10"]
    BB31["Block 31\n0x56ecc4\n0x56ecd0"]
    BB32["Block 32\n0x56ed14\n0x56ed3c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB17
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB17
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB27
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB27
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56e9e4 | 0x56ea2c | 0 | 2 |
| 1 | 0x56ea30 | 0x56ea38 | 1 | 2 |
| 2 | 0x56ea9c | 0x56eaa4 | 2 | 2 |
| 3 | 0x56eaa8 | 0x56eab0 | 1 | 2 |
| 4 | 0x56eab4 | 0x56eac8 | 2 | 2 |
| 5 | 0x56eacc | 0x56ead4 | 1 | 2 |
| 6 | 0x56ead8 | 0x56eb0c | 2 | 2 |
| 7 | 0x56eb0c | 0x56eb0c | 1 | 1 |
| 8 | 0x56eb0c | 0x56eb24 | 2 | 1 |
| 9 | 0x56ea3c | 0x56ea88 | 1 | 2 |
| 10 | 0x56ea8c | 0x56ea98 | 1 | 1 |
| 11 | 0x56eb4c | 0x56eb68 | 2 | 1 |
| 12 | 0x56eb6c | 0x56eb74 | 2 | 2 |
| 13 | 0x56ec10 | 0x56ec18 | 1 | 1 |
| 14 | 0x56eb78 | 0x56ebec | 1 | 2 |
| 15 | 0x56ebec | 0x56ebec | 1 | 1 |
| 16 | 0x56ebf0 | 0x56ec0c | 2 | 1 |
| 17 | 0x56ec1c | 0x56ec44 | 4 | 2 |
| 18 | 0x56ec48 | 0x56ec60 | 1 | 2 |
| 19 | 0x56ec64 | 0x56ec64 | 2 | 1 |
| 20 | 0x56ed40 | 0x56ed54 | 1 | 2 |
| 21 | 0x56ed58 | 0x56ed6c | 1 | 2 |
| 22 | 0x56ed70 | 0x56ed74 | 2 | 1 |
| 23 | 0x56ed78 | 0x56ed8c | 1 | 2 |
| 24 | 0x56ed98 | 0x56edb0 | 1 | 2 |
| 25 | 0x56edb0 | 0x56edb0 | 1 | 1 |
| 26 | 0x56ed90 | 0x56ed94 | 1 | 1 |
| 27 | 0x56ec68 | 0x56ecb0 | 5 | 2 |
| 28 | 0x56ecb4 | 0x56ecb8 | 1 | 1 |
| 29 | 0x56ecbc | 0x56ecc0 | 2 | 2 |
| 30 | 0x56ecd8 | 0x56ed10 | 1 | 1 |
| 31 | 0x56ecc4 | 0x56ecd0 | 1 | 2 |
| 32 | 0x56ed14 | 0x56ed3c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x56e9e4\n0x56ea2f"]
    BB1["Block 1\n0x56ea30\n0x56ea3b"]
    BB2["Block 2\n0x56ea3c\n0x56ea8b"]
    BB3["Block 3\n0x56ea8c\n0x56ea9b"]
    BB4["Block 4\n0x56ea9c\n0x56eaa7"]
    BB5["Block 5\n0x56eaa8\n0x56eab3"]
    BB6["Block 6\n0x56eab4\n0x56eacb"]
    BB7["Block 7\n0x56eacc\n0x56ead7"]
    BB8["Block 8\n0x56ead8\n0x56eb27"]
    BB9["Block 9\n0x56eb28\n0x56eb4b"]
    BB10["Block 10\n0x56eb4c\n0x56eb6b"]
    BB11["Block 11\n0x56eb6c\n0x56eb77"]
    BB12["Block 12\n0x56eb78\n0x56ec0f"]
    BB13["Block 13\n0x56ec10\n0x56ec1b"]
    BB14["Block 14\n0x56ec1c\n0x56ec47"]
    BB15["Block 15\n0x56ec48\n0x56ec63"]
    BB16["Block 16\n0x56ec64\n0x56ec67"]
    BB17["Block 17\n0x56ec68\n0x56ecb3"]
    BB18["Block 18\n0x56ecb4\n0x56ecbb"]
    BB19["Block 19\n0x56ecbc\n0x56ecc3"]
    BB20["Block 20\n0x56ecc4\n0x56ecd3"]
    BB21["Block 21\n0x56ecd4\n0x56ecd7"]
    BB22["Block 22\n0x56ecd8\n0x56ed13"]
    BB23["Block 23\n0x56ed14\n0x56ed3f"]
    BB24["Block 24\n0x56ed40\n0x56ed57"]
    BB25["Block 25\n0x56ed58\n0x56ed6f"]
    BB26["Block 26\n0x56ed70\n0x56ed77"]
    BB27["Block 27\n0x56ed78\n0x56ed8f"]
    BB28["Block 28\n0x56ed90\n0x56ed97"]
    BB29["Block 29\n0x56ed98\n0x56edb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB10
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB19
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB17
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB17
    BB29 -->|"UNCONDITIONAL JUMP"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56e9e4 | 0x56ea2f | 19 |
| 1 | 0x56ea30 | 0x56ea3b | 3 |
| 2 | 0x56ea3c | 0x56ea8b | 20 |
| 3 | 0x56ea8c | 0x56ea9b | 4 |
| 4 | 0x56ea9c | 0x56eaa7 | 3 |
| 5 | 0x56eaa8 | 0x56eab3 | 3 |
| 6 | 0x56eab4 | 0x56eacb | 6 |
| 7 | 0x56eacc | 0x56ead7 | 3 |
| 8 | 0x56ead8 | 0x56eb27 | 20 |
| 9 | 0x56eb28 | 0x56eb4b | 9 |
| 10 | 0x56eb4c | 0x56eb6b | 8 |
| 11 | 0x56eb6c | 0x56eb77 | 3 |
| 12 | 0x56eb78 | 0x56ec0f | 38 |
| 13 | 0x56ec10 | 0x56ec1b | 3 |
| 14 | 0x56ec1c | 0x56ec47 | 11 |
| 15 | 0x56ec48 | 0x56ec63 | 7 |
| 16 | 0x56ec64 | 0x56ec67 | 1 |
| 17 | 0x56ec68 | 0x56ecb3 | 19 |
| 18 | 0x56ecb4 | 0x56ecbb | 2 |
| 19 | 0x56ecbc | 0x56ecc3 | 2 |
| 20 | 0x56ecc4 | 0x56ecd3 | 4 |
| 21 | 0x56ecd4 | 0x56ecd7 | 1 |
| 22 | 0x56ecd8 | 0x56ed13 | 15 |
| 23 | 0x56ed14 | 0x56ed3f | 11 |
| 24 | 0x56ed40 | 0x56ed57 | 6 |
| 25 | 0x56ed58 | 0x56ed6f | 6 |
| 26 | 0x56ed70 | 0x56ed77 | 2 |
| 27 | 0x56ed78 | 0x56ed8f | 6 |
| 28 | 0x56ed90 | 0x56ed97 | 2 |
| 29 | 0x56ed98 | 0x56edb7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |
| 1 | 9 |
| 9 | 10 |
| 9 | 11 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 17 | 18 |
| 17 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 17 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 27 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAECollisionAudioEntity * |
| parameter | pEntityB | CEntity * |
| parameter | pEntityA | CEntity * |
| parameter | SurfaceB | typedef UInt8 uchar |
| parameter | SurfaceA | typedef UInt8 uchar |
| parameter | vPosition | CVector * |
| parameter | fImpulseMagnitude | float |
| parameter | bForceLooping | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31fd90, 8) |
| call_arg | callee: (ram, 0x325ec0, 8) |
| call_arg | callee: (ram, 0x325ec0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0x100003bb, 8) |
| global_write | addr: (unique, 0x10000748, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000750, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000758, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323f60, 8) |
| call_arg | callee: (ram, 0x323f60, 8) |
| call_arg | callee: (ram, 0x326180, 8) |
| call_arg | callee: (ram, 0x326180, 8) |

## Call Graph

```mermaid
flowchart LR
    PlayLoopingCollisionSound["PlayLoopingCollisionSound"]
    ReportCollision_caller["ReportCollision"]
    ReportCollision_caller --> PlayLoopingCollisionSound
    None_callee[""]
    PlayLoopingCollisionSound -->|"call"| None_callee
    None_callee[""]
    PlayLoopingCollisionSound -->|"call"| None_callee
    log10f_callee["log10f"]
    PlayLoopingCollisionSound -->|"call"| log10f_callee
    IsAudioGrass_callee["IsAudioGrass"]
    PlayLoopingCollisionSound -->|"call"| IsAudioGrass_callee
    IsAudioGrass_callee["IsAudioGrass"]
    PlayLoopingCollisionSound -->|"call"| IsAudioGrass_callee
    Initialise_callee["Initialise"]
    PlayLoopingCollisionSound -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayLoopingCollisionSound -->|"call"| RequestNewSound_callee
    _CAESound_callee["~CAESound"]
    PlayLoopingCollisionSound -->|"call"| _CAESound_callee
    IsAudioWater_callee["IsAudioWater"]
    PlayLoopingCollisionSound -->|"call"| IsAudioWater_callee
    IsAudioWater_callee["IsAudioWater"]
    PlayLoopingCollisionSound -->|"call"| IsAudioWater_callee
    IsAudioMetal_callee["IsAudioMetal"]
    PlayLoopingCollisionSound -->|"call"| IsAudioMetal_callee
    IsAudioMetal_callee["IsAudioMetal"]
    PlayLoopingCollisionSound -->|"call"| IsAudioMetal_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportCollision` | `CAECollisionAudioEntity` | `0x56df34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x56ebdc` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x56ebf8` | No | No |  |
| `log10f` | `<EXTERNAL>` | `0x31fd90` | `0x56ec00` | No | Yes | log10f |
| `IsAudioGrass` | `SurfaceInfos_c` | `0x325ec0` | `0x56ec3c` | No | Yes | IsAudioGrass |
| `IsAudioGrass` | `SurfaceInfos_c` | `0x325ec0` | `0x56ec58` | No | Yes | IsAudioGrass |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x56ec9c` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x56ecac` | No | Yes | RequestNewSound |
| `~CAESound` | `CAESound` | `0x326db0` | `0x56ed18` | No | Yes | ~CAESound |
| `IsAudioWater` | `SurfaceInfos_c` | `0x323f60` | `0x56ed4c` | No | Yes | IsAudioWater |
| `IsAudioWater` | `SurfaceInfos_c` | `0x323f60` | `0x56ed64` | No | Yes | IsAudioWater |
| `IsAudioMetal` | `SurfaceInfos_c` | `0x326180` | `0x56ed84` | No | Yes | IsAudioMetal |
| `IsAudioMetal` | `SurfaceInfos_c` | `0x326180` | `0x56eda4` | No | Yes | IsAudioMetal |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876518` | — | — | INDIRECTION | No | Yes |
| `0x8c70a0` | — | — | DATA | No | Yes |
| `0x56e2cc` | CAECollisionAudioEntity::ReportCollision | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e310` | CAECollisionAudioEntity::ReportCollision | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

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
