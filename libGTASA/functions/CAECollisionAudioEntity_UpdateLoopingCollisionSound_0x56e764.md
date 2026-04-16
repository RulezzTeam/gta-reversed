# Function: `UpdateLoopingCollisionSound`

> **Qualified Name:** `CAECollisionAudioEntity::UpdateLoopingCollisionSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56e764` |
| **Signature** | `void UpdateLoopingCollisionSound(CAECollisionAudioEntity * this, CAESound * pSound, CEntity * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, float fImpulseMagnitude, CVector * vPosition, Bool8 bForceLooping)` |
| **Return Type** | `void` |
| **Namespace** | `CAECollisionAudioEntity` |
| **Class** | `CAECollisionAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 160 |
| **Body Range** | `0x56e764` .. `0x56e9e3` |

## Function Metadata

**Comment:**

AECollisionAudioEntity.cpp:1000
DWARF DIE: 87ef63
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateLoopingCollisionSound(CAECollisionAudioEntity * this, CAESound * pSound, CEntity * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, float fImpulseMagnitude, CVector * vPosition, Bool8 bForceLooping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56e764
 * Qualified namespace: CAECollisionAudioEntity
 * Class / struct (namespace): CAECollisionAudioEntity
 * Signature: void UpdateLoopingCollisionSound(CAECollisionAudioEntity * this, CAESound * pSound, CEntity * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, float fImpulseMagnitude, CVector * vPosition, Bool8 bForceLooping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: log10f @ 0x31fd90 | <EXTERNAL>
 * CALLEE: SetPosition @ 0x3267f0 | CAESound
 * TYPE: char | char
 * TYPE: CEntity * | CEntity
 * TYPE: CAESound * | CAESound
 * TYPE: CAECollisionAudioEntity * | CAECollisionAudioEntity
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CVector * | CVector
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* AECollisionAudioEntity.cpp:1000
   DWARF DIE: 87ef63
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateLoopingCollisionSound(CAECollisionAudioEntity * this,
   CAESound * pSound, CEntity * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, float
   fImpulseMagnitude, CVector * vPosition, Bool8 bForceLooping) */

void __thiscall
CAECollisionAudioEntity::UpdateLoopingCollisionSound
          (CAECollisionAudioEntity *this,CAESound *pSound,CEntity *pEntityA,CEntity *pEntityB,
          UInt8 SurfaceA,UInt8 SurfaceB,float fImpulseMagnitude,CVector *vPosition,
          Bool8 bForceLooping)

{
  char cVar1;
  CSimpleTransform *pCVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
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
  float afStack_60 [4];
  float local_50 [4];
  
                    /* Unresolved local var: float fRelSpeed@[???]
                       Unresolved local var: float fScalingFactor@[???]
                       Unresolved local var: float fCurrentVolume@[???]
                       Unresolved local var: float fVolume@[???]
                       Unresolved local var: float fRelativeFrequency@[???]
                       Unresolved local var: float fCurrentRelativeFrequency@[???] */
  pfVar3 = afStack_60;
  if ((SurfaceA == '?') && (SurfaceB == '?')) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar7 = pEntityA[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x;
    fVar6 = pEntityA[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
    fVar8 = pEntityB[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x;
    fVar5 = pEntityB[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar12 = *(float *)&pEntityA[1].super_CPlaceable.m_pMat;
    fVar14 = *(float *)((long)&pEntityA[1].super_CPlaceable.m_pMat + 4);
    fVar13 = *(float *)&pEntityB[1].super_CPlaceable.m_pMat;
    fVar15 = *(float *)((long)&pEntityB[1].super_CPlaceable.m_pMat + 4);
    fVar4 = pEntityA[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z;
    fVar10 = pEntityA[1].super_CPlaceable.m_transform.m_heading;
    fVar9 = pEntityB[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z;
    fVar11 = pEntityB[1].super_CPlaceable.m_transform.m_heading;
    fVar17 = fVar6 - fVar5;
    fVar16 = fVar7 - fVar8;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar18 = fVar4 - fVar9;
    if ((fVar12 - fVar13) * (fVar12 - fVar13) + (fVar10 - fVar11) * (fVar10 - fVar11) +
        (fVar14 - fVar15) * (fVar14 - fVar15) < fVar17 * fVar17 + fVar16 * fVar16 + fVar18 * fVar18)
    {
      pfVar3 = local_50;
      fVar12 = fVar6;
      fVar10 = fVar7;
      fVar13 = fVar5;
      fVar11 = fVar8;
      fVar14 = fVar4;
      fVar15 = fVar9;
    }
    fVar10 = fVar10 - fVar11;
    fVar12 = fVar12 - fVar13;
    *pfVar3 = fVar10;
    pfVar3[1] = fVar12;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar14 = fVar14 - fVar15;
    pfVar3[2] = fVar14;
    fVar12 = fVar12 * fVar12 + fVar10 * fVar10 + fVar14 * fVar14;
LAB_0056e8c0:
    fVar12 = SQRT(fVar12);
  }
  else if (((SurfaceB != '>') && (SurfaceA == '?')) ||
          ((fVar12 = 0.0, SurfaceA != '>' && (SurfaceB == '?')))) {
    pfVar3 = &pEntityA[1].super_CPlaceable.m_transform.m_heading;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar12 = *pfVar3;
    pCVar2 = &pEntityA[1].super_CPlaceable.m_transform;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar10 = (pCVar2->m_translate).super_RwV3d.x;
    fVar13 = pEntityA[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
    fVar14 = pEntityA[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z;
    fVar15 = *(float *)&pEntityA[1].super_CPlaceable.m_pMat;
    fVar11 = *(float *)((long)&pEntityA[1].super_CPlaceable.m_pMat + 4);
    if (fVar13 * fVar13 + fVar10 * fVar10 + fVar14 * fVar14 <=
        fVar15 * fVar15 + fVar12 * fVar12 + fVar11 * fVar11) {
      pCVar2 = (CSimpleTransform *)pfVar3;
    }
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar10 = (pCVar2->m_translate).super_RwV3d.x;
    fVar12 = (pCVar2->m_translate).super_RwV3d.y;
    fVar13 = (pCVar2->m_translate).super_RwV3d.z;
    fVar12 = fVar12 * fVar12 + fVar10 * fVar10 + fVar13 * fVar13;
    goto LAB_0056e8c0;
  }
  fVar12 = (float)NEON_fminnm(fVar12 * (((float)gCollisionLookup[SurfaceA][3] *
                                        (float)gCollisionLookup[SurfaceB][3]) / 10000.0) * 3.0,
                              0x3f800000);
  cVar1 = CAEAudioEntity::m_pAudioEventVolumes[0x74];
  if (bForceLooping != '\0') {
    fVar12 = fVar12 / 6.0;
  }
  fVar10 = (float)NEON_fminnm(fVar12 / 0.75,0x3f800000);
                    /* Begin: inline float Log10(float x) */
  fVar10 = log10f(fVar10);
  fVar13 = pSound->m_EmittedVolume;
  fVar10 = (float)(int)cVar1 + fVar10 * 20.0;
  if (fVar12 <= 0.75) {
    fVar12 = 0.75;
  }
  fVar12 = fVar12 * 0.8;
  if (fVar10 <= fVar13) {
    if (fVar10 < fVar13) {
      fVar13 = fVar13 + -1.0;
      goto LAB_0056e984;
    }
  }
  else {
    fVar13 = (float)NEON_fminnm(fVar13 + 1.0,fVar10);
LAB_0056e984:
    pSound->m_EmittedVolume = fVar13;
  }
  fVar10 = pSound->m_RelativeFrequency;
  if (fVar12 <= fVar10) {
    if (fVar10 <= fVar12) goto LAB_0056e9c0;
    fVar10 = fVar10 + -0.1;
  }
  else {
    fVar10 = (float)NEON_fminnm(fVar10 + 0.1,fVar12);
  }
  pSound->m_RelativeFrequency = fVar10;
LAB_0056e9c0:
  CAESound::SetPosition(pSound,(CVector)vPosition->super_RwV3d);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56e764` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x56e784` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 1), (const, 0x3f, 1)` | Integer equality comparison (==) |
| 2 | `0x56e78c` | **CBRANCH** | `` | `(ram, 0x56e7fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x56e794` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 1), (const, 0x3f, 1)` | Integer equality comparison (==) |
| 4 | `0x56e798` | **CBRANCH** | `` | `(ram, 0x56e7fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x56e79c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ae, 8)` | Load value from memory address |
| 6 | `0x56e79c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 7 | `0x56e79c` | **PTRADD** | `(unique, 0x100000ed, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x56e79c` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x56e79c` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x56e79c` | **PTRADD** | `(unique, 0x1000010d, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x56e79c` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x56e79c` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x56e79c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x56e79c` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(unique, 0x10000115, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x56e79c` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(unique, 0x10000366, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x56e79c` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(unique, 0x10000376, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x56e79c` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(unique, 0x100004b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x56e79c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000055e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x56e7a0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c6, 8)` | Load value from memory address |
| 20 | `0x56e7a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 21 | `0x56e7a0` | **PTRADD** | `(unique, 0x10000125, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x56e7a0` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x56e7a0` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x56e7a0` | **PTRADD** | `(unique, 0x10000145, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x56e7a0` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x56e7a0` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x56e7a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000012d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x56e7a0` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0x1000014d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x56e7a0` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(unique, 0x10000386, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x56e7a0` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(unique, 0x10000396, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x56e7a0` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(unique, 0x100004ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x56e7a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000056e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x56e7a4` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000646, 8)` | Load value from memory address |
| 34 | `0x56e7a4` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 35 | `0x56e7a4` | **PTRADD** | `(unique, 0x1000015d, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x56e7a4` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x56e7a4` | **PTRADD** | `(unique, 0x10000175, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x56e7a4` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x56e7a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000165, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x56e7a4` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x1000017d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x56e7a4` | **INT_ADD** | `(unique, 0x10000656, 8)` | `(unique, 0x1000064e, 8), (const, 0x4, 8)` | Integer addition |
| 42 | `0x56e7a4` | **CAST** | `(unique, 0x10000646, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 43 | `0x56e7a4` | **CAST** | `(unique, 0x1000064e, 8)` | `(unique, 0x100003ae, 8)` | Type cast without changing bit representation |
| 44 | `0x56e7a4` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000656, 8)` | Type cast without changing bit representation |
| 45 | `0x56e7a8` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1000065e, 8)` | Load value from memory address |
| 46 | `0x56e7a8` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 47 | `0x56e7a8` | **PTRADD** | `(unique, 0x1000018d, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x56e7a8` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x56e7a8` | **PTRADD** | `(unique, 0x100001a5, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x56e7a8` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x56e7a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000195, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x56e7a8` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x100001ad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x56e7a8` | **INT_ADD** | `(unique, 0x1000066e, 8)` | `(unique, 0x10000666, 8), (const, 0x4, 8)` | Integer addition |
| 54 | `0x56e7a8` | **CAST** | `(unique, 0x1000065e, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 55 | `0x56e7a8` | **CAST** | `(unique, 0x10000666, 8)` | `(unique, 0x100003c6, 8)` | Type cast without changing bit representation |
| 56 | `0x56e7a8` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000066e, 8)` | Type cast without changing bit representation |
| 57 | `0x56e7ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 58 | `0x56e7ac` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 59 | `0x56e7ac` | **PTRADD** | `(unique, 0x100001bd, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x56e7ac` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x56e7ac` | **PTRADD** | `(unique, 0x100001d5, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x56e7ac` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x56e7ac` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x100001c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x56e7ac` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x100001dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x56e7ac` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(unique, 0x100003d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x56e7ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003e6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x56e7ac` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(unique, 0x100004de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x56e7ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000057e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x56e7b0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 70 | `0x56e7b0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 71 | `0x56e7b0` | **PTRADD** | `(unique, 0x100001ed, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x56e7b0` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x56e7b0` | **PTRADD** | `(unique, 0x10000205, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x56e7b0` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x56e7b0` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x100001f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x56e7b0` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0x1000020d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x56e7b0` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(unique, 0x100003f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x56e7b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000406, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x56e7b0` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(unique, 0x100004f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x56e7b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000058e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x56e7b4` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 82 | `0x56e7b8` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 83 | `0x56e7bc` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 84 | `0x56e7c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 85 | `0x56e7c0` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 86 | `0x56e7c4` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 87 | `0x56e7c8` | **FLOAT_SUB** | `(register, 0x52e0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 88 | `0x56e7cc` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 89 | `0x56e7d0` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 90 | `0x56e7d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52e0, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 91 | `0x56e7d4` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 92 | `0x56e7d8` | **FLOAT_SUB** | `(register, 0x52e0, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 93 | `0x56e7dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 94 | `0x56e7dc` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 95 | `0x56e7e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52e0, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 96 | `0x56e7e0` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 97 | `0x56e7e8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x52a0, 4), (register, 0x5280, 4)` | Floating-point less-than |
| 98 | `0x56e7e8` | **CBRANCH** | `` | `(ram, 0x56e87c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x56e7f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x56e7f8` | **BRANCH** | `` | `(ram, 0x56e8a0, 1)` | Unconditional jump to target address |
| 101 | `0x56e7f8` | **COPY** | `(unique, 0x100005fe, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 102 | `0x56e7f8` | **COPY** | `(unique, 0x10000602, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 103 | `0x56e7f8` | **COPY** | `(unique, 0x10000606, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 104 | `0x56e7f8` | **COPY** | `(unique, 0x1000060a, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 105 | `0x56e7f8` | **COPY** | `(unique, 0x1000060e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 106 | `0x56e7f8` | **COPY** | `(unique, 0x10000612, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 107 | `0x56e800` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 1), (const, 0x3e, 1)` | Integer inequality comparison (!=) |
| 108 | `0x56e804` | **CBRANCH** | `` | `(ram, 0x56e814, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x56e80c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 1), (const, 0x3f, 1)` | Integer equality comparison (==) |
| 110 | `0x56e810` | **CBRANCH** | `` | `(ram, 0x56e830, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x56e818` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 1), (const, 0x3e, 1)` | Integer inequality comparison (!=) |
| 112 | `0x56e81c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x56e820` | **CBRANCH** | `` | `(ram, 0x56e8c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x56e828` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 1), (const, 0x3f, 1)` | Integer equality comparison (==) |
| 115 | `0x56e82c` | **CBRANCH** | `` | `(ram, 0x56e8c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x56e830` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 117 | `0x56e830` | **PTRADD** | `(unique, 0x10000225, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x56e830` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x56e830` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0x1000022d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x56e830` | **PTRSUB** | `(register, 0x4010, 8)` | `(unique, 0x1000041e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x56e838` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000051e, 8)` | Load value from memory address |
| 122 | `0x56e838` | **PTRADD** | `(unique, 0x10000245, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x56e838` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x56e838` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x56e838` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x56e838` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000024d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x56e838` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(unique, 0x1000042e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x56e83c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 129 | `0x56e83c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 130 | `0x56e83c` | **PTRADD** | `(unique, 0x10000265, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x56e83c` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x56e83c` | **PTRADD** | `(unique, 0x1000027d, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x56e83c` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x1000027d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x56e83c` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0x1000026d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x56e83c` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0x10000285, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x56e83c` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(unique, 0x1000043e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x56e83c` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(unique, 0x1000044e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x56e83c` | **PTRSUB** | `(unique, 0x1000059e, 8)` | `(unique, 0x10000526, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x56e83c` | **PTRSUB** | `(unique, 0x100005ae, 8)` | `(unique, 0x10000536, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x56e83c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000059e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x56e83c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x56e840` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 143 | `0x56e844` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 144 | `0x56e844` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 145 | `0x56e848` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000626, 8)` | Load value from memory address |
| 146 | `0x56e848` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 147 | `0x56e848` | **PTRADD** | `(unique, 0x10000295, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x56e848` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x56e848` | **PTRADD** | `(unique, 0x100002ad, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x56e848` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x100002ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x56e848` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000029d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x56e848` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(unique, 0x100002b5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x56e848` | **INT_ADD** | `(unique, 0x10000636, 8)` | `(unique, 0x1000062e, 8), (const, 0x4, 8)` | Integer addition |
| 154 | `0x56e848` | **CAST** | `(unique, 0x10000626, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 155 | `0x56e848` | **CAST** | `(unique, 0x1000062e, 8)` | `(unique, 0x10000466, 8)` | Type cast without changing bit representation |
| 156 | `0x56e848` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000636, 8)` | Type cast without changing bit representation |
| 157 | `0x56e84c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 158 | `0x56e84c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 159 | `0x56e850` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 160 | `0x56e854` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 161 | `0x56e854` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 162 | `0x56e858` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 163 | `0x56e858` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 164 | `0x56e860` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 165 | `0x56e860` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 166 | `0x56e860` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005ee, 8), (unique, 0x100005f6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x56e860` | **COPY** | `(unique, 0x100005ee, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 168 | `0x56e860` | **COPY** | `(unique, 0x100005f6, 8)` | `(unique, 0x1000063e, 8)` | Direct copy/assignment of a value |
| 169 | `0x56e860` | **CAST** | `(unique, 0x1000063e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 170 | `0x56e864` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000546, 8)` | Load value from memory address |
| 171 | `0x56e864` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 172 | `0x56e864` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x56e864` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x56e864` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(unique, 0x100002c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x56e864` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(unique, 0x100002cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x56e864` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(unique, 0x10000476, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x56e864` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000047e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x56e868` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x56e868` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x56e868` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0x100002dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x56e868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000048e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x56e86c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 183 | `0x56e870` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 184 | `0x56e870` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 185 | `0x56e874` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 186 | `0x56e874` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 187 | `0x56e878` | **BRANCH** | `` | `(ram, 0x56e8c0, 1)` | Unconditional jump to target address |
| 188 | `0x56e8a0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 189 | `0x56e8a0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (register, 0x8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x56e8a0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100005fe, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x56e8a0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000602, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x56e8a0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000606, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x56e8a0` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x1000060a, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x56e8a0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000060e, 4), (register, 0x5240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x56e8a0` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10000612, 4), (register, 0x5260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x56e8a4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 197 | `0x56e8a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5060, 4)` | Store value to memory address |
| 198 | `0x56e8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 199 | `0x56e8a8` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x56e8ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 201 | `0x56e8b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 202 | `0x56e8b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 203 | `0x56e8b4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 204 | `0x56e8b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 205 | `0x56e8b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x56e8bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 207 | `0x56e8bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 208 | `0x56e8c0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 209 | `0x56e8c0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x56e8c4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x56e8d8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4020, 1)` | Zero-extend integer to a larger bit-width |
| 212 | `0x56e8dc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4028, 1)` | Zero-extend integer to a larger bit-width |
| 213 | `0x56e8e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 214 | `0x56e8e0` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(const, 0x0, 8), (const, 0x967c4c, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x56e8e0` | **PTRADD** | `(unique, 0x10000335, 8)` | `(unique, 0x100000c5, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x56e8e0` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x10000335, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x56e8e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000033d, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x56e8ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 219 | `0x56e8ec` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(const, 0x0, 8), (const, 0x967c4c, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x56e8ec` | **PTRADD** | `(unique, 0x1000034d, 8)` | `(unique, 0x100000d5, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x56e8ec` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x1000034d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x56e8ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000355, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x56e8f8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 224 | `0x56e8fc` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 225 | `0x56e900` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 226 | `0x56e908` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x461c4000, 4)` | Floating-point division |
| 227 | `0x56e90c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 228 | `0x56e914` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 229 | `0x56e91c` | **CALLOTHER** | `(unique, 0x10000676, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 230 | `0x56e91c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000676, 4)` | Type cast without changing bit representation |
| 231 | `0x56e920` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x74, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x56e920` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 233 | `0x56e924` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4038, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 234 | `0x56e928` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x40c00000, 4)` | Floating-point division |
| 235 | `0x56e92c` | **CBRANCH** | `` | `(ram, 0x56e930, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 236 | `0x56e92c` | **COPY** | `(unique, 0x10000616, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 237 | `0x56e92c` | **COPY** | `(unique, 0x1000061a, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 238 | `0x56e930` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 239 | `0x56e930` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000616, 4), (unique, 0x1000061a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x56e934` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x3f400000, 4)` | Floating-point division |
| 241 | `0x56e938` | **CALLOTHER** | `(unique, 0x1000067a, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 242 | `0x56e938` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000067a, 4)` | Type cast without changing bit representation |
| 243 | `0x56e93c` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 244 | `0x56e93c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 245 | `0x56e940` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fd90, 8), (register, 0x5000, 4)` | Direct function call |
| 246 | `0x56e940` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x56e948` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x56e948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x56e954` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 250 | `0x56e954` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 251 | `0x56e958` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5140, 4), (const, 0x3f400000, 4)` | Floating-point less-than-or-equal |
| 252 | `0x56e958` | **CBRANCH** | `` | `(ram, 0x56e95c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 253 | `0x56e958` | **COPY** | `(unique, 0x1000061e, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 254 | `0x56e958` | **COPY** | `(unique, 0x10000622, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 255 | `0x56e95c` | **MULTIEQUAL** | `(unique, 0x1000008a, 4)` | `(unique, 0x1000061e, 4), (unique, 0x10000622, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x56e95c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 257 | `0x56e960` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000008a, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 258 | `0x56e964` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 259 | `0x56e964` | **CBRANCH** | `` | `(ram, 0x56e974, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 260 | `0x56e968` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 261 | `0x56e96c` | **CALLOTHER** | `(unique, 0x1000067e, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 262 | `0x56e96c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000067e, 4)` | Type cast without changing bit representation |
| 263 | `0x56e970` | **BRANCH** | `` | `(ram, 0x56e984, 1)` | Unconditional jump to target address |
| 264 | `0x56e974` | **CBRANCH** | `` | `(ram, 0x56e988, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 265 | `0x56e97c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 266 | `0x56e984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 267 | `0x56e984` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x56e984` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x56e984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x56e988` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 271 | `0x56e988` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x56e988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x56e98c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 274 | `0x56e990` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 275 | `0x56e990` | **CBRANCH** | `` | `(ram, 0x56e9a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 276 | `0x56e99c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 277 | `0x56e9a0` | **CALLOTHER** | `(unique, 0x10000682, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 278 | `0x56e9a0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000682, 4)` | Type cast without changing bit representation |
| 279 | `0x56e9a4` | **BRANCH** | `` | `(ram, 0x56e9bc, 1)` | Unconditional jump to target address |
| 280 | `0x56e9a8` | **CBRANCH** | `` | `(ram, 0x56e9c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 281 | `0x56e9b4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 282 | `0x56e9bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 283 | `0x56e9bc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x56e9bc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x56e9bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x56e9c0` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x56e9c4` | **LOAD** | `(unique, 0x100000a6, 12)` | `(const, 0x1b1, 4), (unique, 0x1000032d, 8)` | Load value from memory address |
| 288 | `0x56e9c4` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x56e9e0` | **CALL** | `` | `(ram, 0x3267f0, 8), (register, 0x4008, 8), (unique, 0x10000686, 12)` | Direct function call |
| 290 | `0x56e9e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 291 | `0x56e9e0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x56e9e0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 293 | `0x56e9e0` | **CAST** | `(unique, 0x10000686, 12)` | `(unique, 0x100000a6, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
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
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| FLOAT_SQRT | Floating-point square root |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar1 | (unique, 0x4ab00, 1) | ? | — | 337 | 983 | 646 |
| pEntityA | (register, 0x4010, 8) | ? | — | 2154 | 2210 | 56 |
| pSound | (register, 0x4008, 8) | ? | — | 537 | 2225 | 1688 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| SurfaceA | (register, 0x4020, 1) | ? | — | 36 | 644 | 608 |
| pEntityB | (register, 0x4018, 8) | ? | — | 2161 | 2189 | 28 |
| fImpulseMagnitude | (register, 0x5000, 4) | ? | — | — | — | — |
| SurfaceB | (register, 0x4028, 1) | ? | — | 51 | 663 | 612 |
| bForceLooping | (register, 0x4038, 1) | ? | — | 341 | 341 | 0 |
| vPosition | (register, 0x4030, 8) | ? | — | 2226 | 2226 | 0 |
| fVar18 | (register, 0x52c0, 4) | ? | — | 162 | 174 | 12 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 857 | 2216 | 1359 |
| pCVar2 | (unique, 0x100005ee, 8) | ? | — | 857 | 2315 | 1458 |
| pCVar2 | (unique, 0x100005f6, 8) | ? | — | 857 | 2316 | 1459 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 2200 | 2315 | 115 |
| fVar5 | (register, 0x5020, 4) | ? | — | 77 | 2319 | 2242 |
| fVar4 | (register, 0x5000, 4) | ? | — | 107 | 2321 | 2214 |
| fVar7 | (register, 0x5060, 4) | ? | — | 59 | 2318 | 2259 |
| fVar6 | (register, 0x5040, 4) | ? | — | 65 | 2317 | 2252 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 119 | 2322 | 2203 |
| fVar8 | (register, 0x5080, 4) | ? | — | 71 | 2320 | 2249 |
| fVar11 | (unique, 0x1000060a, 4) | ? | — | 1864 | 2320 | 456 |
| fVar11 | (register, 0x5040, 4) | ? | — | 709 | 723 | 14 |
| fVar11 | (register, 0x5080, 4) | ? | — | 204 | 1864 | 1660 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 125 | 1864 | 1739 |
| fVar10 | (unique, 0x10000602, 4) | ? | — | 1854 | 2318 | 464 |
| fVar10 | (register, 0x5000, 4) | ? | — | 380 | 2338 | 1958 |
| fVar10 | (register, 0x5000, 4) | ? | — | 380 | 399 | 19 |
| fVar10 | (register, 0x5000, 4) | ? | — | 478 | 2036 | 1558 |
| fVar10 | (register, 0x5000, 4) | ? | — | 2036 | 2340 | 304 |
| fVar10 | (register, 0x5020, 4) | ? | — | 678 | 700 | 22 |
| fVar10 | (register, 0x5020, 4) | ? | — | 745 | 767 | 22 |
| fVar10 | (register, 0x5020, 4) | ? | — | 400 | 1998 | 1598 |
| fVar10 | (register, 0x5020, 4) | ? | — | 548 | 2036 | 1488 |
| fVar10 | (register, 0x5020, 4) | ? | — | 443 | 2023 | 1580 |
| fVar10 | (register, 0x5060, 4) | ? | — | 204 | 228 | 24 |
| fVar10 | (register, 0x5060, 4) | ? | — | 204 | 1854 | 1650 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 113 | 1854 | 1741 |
| fVar13 | (unique, 0x10000606, 4) | ? | — | 1859 | 2319 | 460 |
| fVar13 | (register, 0x5020, 4) | ? | — | 209 | 1859 | 1650 |
| fVar13 | (register, 0x5020, 4) | ? | — | 441 | 2011 | 1570 |
| fVar13 | (register, 0x5020, 4) | ? | — | 2011 | 2339 | 328 |
| fVar13 | (register, 0x5040, 4) | ? | — | 684 | 695 | 11 |
| fVar13 | (register, 0x5040, 4) | ? | — | 757 | 769 | 12 |
| fVar13 | (register, 0x5040, 4) | ? | — | 572 | 2011 | 1439 |
| fVar13 | (register, 0x5040, 4) | ? | — | 383 | 1998 | 1615 |
| fVar13 | (register, 0x5220, 4) | ? | — | 95 | 1859 | 1764 |
| fVar12 | (unique, 0x1000008a, 4) | ? | — | 425 | 1995 | 1570 |
| fVar12 | (unique, 0x100005fe, 4) | ? | — | 1849 | 2317 | 468 |
| fVar12 | (unique, 0x10000616, 4) | ? | — | 1979 | 2323 | 344 |
| fVar12 | (unique, 0x1000061a, 4) | ? | — | 1979 | 2324 | 345 |
| fVar12 | (unique, 0x1000061e, 4) | ? | — | 1995 | 2325 | 330 |
| fVar12 | (unique, 0x10000622, 4) | ? | — | 1995 | 2326 | 331 |
| fVar12 | (register, 0x5000, 4) | ? | — | 315 | 1894 | 1579 |
| fVar12 | (register, 0x5000, 4) | ? | — | 234 | 1894 | 1660 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1893 | 1894 | 1 |
| fVar12 | (register, 0x5000, 4) | ? | — | 234 | 1938 | 1704 |
| fVar12 | (register, 0x5000, 4) | ? | — | 233 | 1938 | 1705 |
| fVar12 | (register, 0x5000, 4) | ? | — | 770 | 1938 | 1168 |
| fVar12 | (register, 0x5000, 4) | ? | — | 671 | 721 | 50 |
| fVar12 | (register, 0x5000, 4) | ? | — | 751 | 762 | 11 |
| fVar12 | (register, 0x5000, 4) | ? | — | 425 | 2023 | 1598 |
| fVar12 | (register, 0x5000, 4) | ? | — | 346 | 2337 | 1991 |
| fVar12 | (register, 0x5020, 4) | ? | — | 209 | 218 | 9 |
| fVar12 | (register, 0x5040, 4) | ? | — | 209 | 1849 | 1640 |
| fVar12 | (register, 0x5140, 4) | ? | — | 368 | 2325 | 1957 |
| fVar12 | (register, 0x5200, 4) | ? | — | 83 | 1849 | 1766 |
| fVar15 | (unique, 0x10000612, 4) | ? | — | 1874 | 2322 | 448 |
| fVar15 | (register, 0x5080, 4) | ? | — | 703 | 716 | 13 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 223 | 1874 | 1651 |
| fVar15 | (register, 0x5260, 4) | ? | — | 101 | 1874 | 1773 |
| fVar14 | (unique, 0x1000060e, 4) | ? | — | 1869 | 2321 | 452 |
| fVar14 | (register, 0x5000, 4) | ? | — | 223 | 232 | 9 |
| fVar14 | (register, 0x5000, 4) | ? | — | 223 | 1869 | 1646 |
| fVar14 | (register, 0x5060, 4) | ? | — | 690 | 714 | 24 |
| fVar14 | (register, 0x5240, 4) | ? | — | 89 | 1869 | 1780 |
| fVar17 | (register, 0x52a0, 4) | ? | — | 130 | 140 | 10 |
| fVar16 | (register, 0x5280, 4) | ? | — | 135 | 145 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntityA | CEntity * | 1 |
| pSound | CAESound * | 1 |
| this | CAECollisionAudioEntity * | 1 |
| SurfaceA | typedef UInt8 uchar | 1 |
| pEntityB | CEntity * | 1 |
| fImpulseMagnitude | float | 1 |
| SurfaceB | typedef UInt8 uchar | 1 |
| bForceLooping | typedef Bool8 uchar | 1 |
| vPosition | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x56e860 | PTRSUB@0x56e864, PTRSUB@0x56e864, PTRSUB@0x56e868 |
| fVar11 | (register, 0x5080, 4) | 0x56e8a0 | FLOAT_SUB@0x56e8a0 |
| fVar10 | (register, 0x5000, 4) | 0x56e9bc | STORE@0x56e9bc |
| fVar10 | (register, 0x5060, 4) | 0x56e8a0 | FLOAT_SUB@0x56e8a0 |
| fVar13 | (register, 0x5020, 4) | 0x56e8a0 | FLOAT_SUB@0x56e8a4 |
| fVar13 | (register, 0x5020, 4) | 0x56e984 | STORE@0x56e984 |
| fVar12 | (unique, 0x1000008a, 4) | 0x56e95c | FLOAT_MULT@0x56e960 |
| fVar12 | (register, 0x5000, 4) | 0x56e8c4 | FLOAT_MULT@0x56e90c |
| fVar12 | (register, 0x5000, 4) | 0x56e8c0 | FLOAT_SQRT@0x56e8c0 |
| fVar12 | (register, 0x5040, 4) | 0x56e8a0 | FLOAT_SUB@0x56e8a4 |
| fVar12 | (register, 0x5140, 4) | 0x56e930 | FLOAT_DIV@0x56e934, FLOAT_LESSEQUAL@0x56e958, COPY@0x56e958 |
| fVar15 | (register, 0x50a0, 4) | 0x56e8a0 | FLOAT_SUB@0x56e8b0 |
| fVar14 | (register, 0x5000, 4) | 0x56e8a0 | FLOAT_SUB@0x56e8b0 |

### SSA Def-Use Graph

Nodes: 78 | Edges: 218

## Decompiler AST

Nodes: 617 | Edges: 616

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56e764 | — |
| block_1 | BlockNode | B1 | 0x56e790 | — |
| block_2 | BlockNode | B2 | 0x56e7fc | — |
| block_3 | BlockNode | B3 | 0x56e808 | — |
| block_4 | BlockNode | B4 | 0x56e814 | — |
| block_5 | BlockNode | B5 | 0x56e824 | — |
| block_6 | BlockNode | B6 | 0x56e830 | — |
| block_7 | BlockNode | B7 | 0x56e860 | — |
| block_8 | BlockNode | B8 | 0x56e860 | — |
| block_9 | BlockNode | B9 | 0x56e79c | — |
| block_10 | BlockNode | B10 | 0x56e7ec | — |
| block_11 | BlockNode | B11 | 0x56e8a0 | — |
| block_12 | BlockNode | B12 | 0x56e8c0 | — |
| block_13 | BlockNode | B13 | 0x56e8c4 | — |
| block_14 | BlockNode | B14 | 0x56e92c | — |
| block_15 | BlockNode | B15 | 0x56e930 | — |
| block_16 | BlockNode | B16 | 0x56e958 | — |
| block_17 | BlockNode | B17 | 0x56e95c | — |
| block_18 | BlockNode | B18 | 0x56e974 | — |
| block_19 | BlockNode | B19 | 0x56e978 | — |
| block_20 | BlockNode | B20 | 0x56e968 | — |
| block_21 | BlockNode | B21 | 0x56e984 | — |
| block_22 | BlockNode | B22 | 0x56e988 | — |
| block_23 | BlockNode | B23 | 0x56e9a8 | — |
| block_24 | BlockNode | B24 | 0x56e9ac | — |
| block_25 | BlockNode | B25 | 0x56e994 | — |
| block_26 | BlockNode | B26 | 0x56e9bc | — |
| block_27 | BlockNode | B27 | 0x56e9c0 | — |
| stmt_0 | StmtNode | assignment | 0x56e764 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56e784 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4020, 1), (const, 0x3f, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x56e78c | 2 |
| expr_5 | ExprNode | None (ram, 0x56e7fc, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x56e794 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4028, 1), (const, 0x3f, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x56e798 | 4 |
| expr_9 | ExprNode | None (ram, 0x56e7fc, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x56e79c | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100004ae, 8) | — | — |
| stmt_12 | StmtNode | load | 0x56e79c | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56e79c | 7 |
| expr_15 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56e79c | 8 |
| expr_17 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x56e79c | 9 |
| expr_19 | ExprNode | (unique, 0x10000105, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56e79c | 10 |
| expr_21 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56e79c | 11 |
| expr_23 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56e79c | 12 |
| expr_25 | ExprNode | (unique, 0x10000366, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56e79c | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000f5, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56e79c | 14 |
| expr_29 | ExprNode | (unique, 0x10000376, 8) (unique, 0x10000115, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56e79c | 15 |
| expr_31 | ExprNode | (unique, 0x100004ae, 8) (unique, 0x10000366, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56e79c | 16 |
| expr_33 | ExprNode | (unique, 0x100004b6, 8) (unique, 0x10000376, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x56e79c | 17 |
| expr_35 | ExprNode | (unique, 0x1000055e, 8) (unique, 0x100004b6, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56e79c | 18 |
| expr_37 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000055e, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x56e7a0 | 19 |
| expr_39 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100004c6, 8) | — | — |
| stmt_40 | StmtNode | load | 0x56e7a0 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56e7a0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000125, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x56e7a0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x56e7a0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000013d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x56e7a0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000145, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x56e7a0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x56e7a0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000386, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x56e7a0 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000012d, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x56e7a0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000396, 8) (unique, 0x1000014d, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x56e7a0 | 29 |
| expr_59 | ExprNode | (unique, 0x100004c6, 8) (unique, 0x10000386, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x56e7a0 | 30 |
| expr_61 | ExprNode | (unique, 0x100004ce, 8) (unique, 0x10000396, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x56e7a0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000056e, 8) (unique, 0x100004ce, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x56e7a0 | 32 |
| expr_65 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000056e, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x56e7a4 | 33 |
| expr_67 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x10000646, 8) | — | — |
| stmt_68 | StmtNode | load | 0x56e7a4 | 34 |
| expr_69 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x56e7a4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x56e7a4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x56e7a4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000175, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x56e7a4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x56e7a4 | 39 |
| expr_79 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000165, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x56e7a4 | 40 |
| expr_81 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x1000017d, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x56e7a4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000656, 8) (unique, 0x1000064e, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x56e7a4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000646, 8) (unique, 0xef00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x56e7a4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000064e, 8) (unique, 0x100003ae, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x56e7a4 | 44 |
| expr_89 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000656, 8) | — | — |
| stmt_90 | StmtNode | load | 0x56e7a8 | 45 |
| expr_91 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1000065e, 8) | — | — |
| stmt_92 | StmtNode | load | 0x56e7a8 | 46 |
| expr_93 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x56e7a8 | 47 |
| expr_95 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x56e7a8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x56e7a8 | 49 |
| expr_99 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x56e7a8 | 50 |
| expr_101 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x56e7a8 | 51 |
| expr_103 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000195, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x56e7a8 | 52 |
| expr_105 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100001ad, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x56e7a8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000066e, 8) (unique, 0x10000666, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x56e7a8 | 54 |
| expr_109 | ExprNode | (unique, 0x1000065e, 8) (unique, 0xef00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x56e7a8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000666, 8) (unique, 0x100003c6, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x56e7a8 | 56 |
| expr_113 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000066e, 8) | — | — |
| stmt_114 | StmtNode | load | 0x56e7ac | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_116 | StmtNode | load | 0x56e7ac | 58 |
| expr_117 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x56e7ac | 59 |
| expr_119 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x56e7ac | 60 |
| expr_121 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x56e7ac | 61 |
| expr_123 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x56e7ac | 62 |
| expr_125 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x56e7ac | 63 |
| expr_127 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x100001c5, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x56e7ac | 64 |
| expr_129 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x100001dd, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x56e7ac | 65 |
| expr_131 | ExprNode | (unique, 0x100004de, 8) (unique, 0x100003d6, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x56e7ac | 66 |
| expr_133 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003e6, 8), (const, 0xc, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x56e7ac | 67 |
| expr_135 | ExprNode | (unique, 0x1000057e, 8) (unique, 0x100004de, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x56e7ac | 68 |
| expr_137 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000057e, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | load | 0x56e7b0 | 69 |
| expr_139 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_140 | StmtNode | load | 0x56e7b0 | 70 |
| expr_141 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x56e7b0 | 71 |
| expr_143 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x56e7b0 | 72 |
| expr_145 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x56e7b0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000205, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x56e7b0 | 74 |
| expr_149 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x56e7b0 | 75 |
| expr_151 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x100001f5, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x56e7b0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000406, 8) (unique, 0x1000020d, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x56e7b0 | 77 |
| expr_155 | ExprNode | (unique, 0x100004f6, 8) (unique, 0x100003f6, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x56e7b0 | 78 |
| expr_157 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000406, 8), (const, 0xc, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x56e7b0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000058e, 8) (unique, 0x100004f6, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x56e7b0 | 80 |
| expr_161 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000058e, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x56e7b4 | 81 |
| expr_163 | ExprNode | (register, 0x52a0, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x56e7b8 | 82 |
| expr_165 | ExprNode | (register, 0x5280, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x56e7bc | 83 |
| expr_167 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (register, 0x52a0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x56e7c0 | 84 |
| expr_169 | ExprNode | (unique, 0x176400, 4) (register, 0x5280, 4), (register, 0x5280, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x56e7c0 | 85 |
| expr_171 | ExprNode | (register, 0x5280, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x56e7c4 | 86 |
| expr_173 | ExprNode | (register, 0x52a0, 4) (register, 0x5200, 4), (register, 0x5220, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x56e7c8 | 87 |
| expr_175 | ExprNode | (register, 0x52e0, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x56e7cc | 88 |
| expr_177 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (register, 0x52a0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x56e7d0 | 89 |
| expr_179 | ExprNode | (register, 0x52c0, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x56e7d4 | 90 |
| expr_181 | ExprNode | (unique, 0x176400, 4) (register, 0x52e0, 4), (register, 0x52e0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x56e7d4 | 91 |
| expr_183 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x56e7d8 | 92 |
| expr_185 | ExprNode | (register, 0x52e0, 4) (register, 0x5240, 4), (register, 0x5260, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x56e7dc | 93 |
| expr_187 | ExprNode | (unique, 0x176400, 4) (register, 0x52c0, 4), (register, 0x52c0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x56e7dc | 94 |
| expr_189 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x56e7e0 | 95 |
| expr_191 | ExprNode | (unique, 0x176400, 4) (register, 0x52e0, 4), (register, 0x52e0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x56e7e0 | 96 |
| expr_193 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x56e7e8 | 97 |
| expr_195 | ExprNode | (unique, 0x2b00, 1) (register, 0x52a0, 4), (register, 0x5280, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x56e7e8 | 98 |
| expr_197 | ExprNode | None (ram, 0x56e87c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x56e7f0 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x56e7f8 | 100 |
| expr_201 | ExprNode | None (ram, 0x56e8a0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x56e7f8 | 101 |
| expr_203 | ExprNode | (unique, 0x100005fe, 4) (register, 0x5040, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x56e7f8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000602, 4) (register, 0x5060, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x56e7f8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000606, 4) (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x56e7f8 | 104 |
| expr_209 | ExprNode | (unique, 0x1000060a, 4) (register, 0x5080, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x56e7f8 | 105 |
| expr_211 | ExprNode | (unique, 0x1000060e, 4) (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x56e7f8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000612, 4) (register, 0x50a0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x56e800 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (register, 0x4028, 1), (const, 0x3e, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x56e804 | 108 |
| expr_217 | ExprNode | None (ram, 0x56e814, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x56e80c | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (register, 0x4020, 1), (const, 0x3f, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x56e810 | 110 |
| expr_221 | ExprNode | None (ram, 0x56e830, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x56e818 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x4020, 1), (const, 0x3e, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x56e81c | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x56e820 | 113 |
| expr_227 | ExprNode | None (ram, 0x56e8c4, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x56e828 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (register, 0x4028, 1), (const, 0x3f, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x56e82c | 115 |
| expr_231 | ExprNode | None (ram, 0x56e8c4, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | load | 0x56e830 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x56e830 | 117 |
| expr_235 | ExprNode | (unique, 0x10000225, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x56e830 | 118 |
| expr_237 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000225, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x56e830 | 119 |
| expr_239 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x1000022d, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x56e830 | 120 |
| expr_241 | ExprNode | (register, 0x4010, 8) (unique, 0x1000041e, 8), (const, 0xc, 8) | — | — |
| stmt_242 | StmtNode | load | 0x56e838 | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000051e, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x56e838 | 122 |
| expr_245 | ExprNode | (unique, 0x10000245, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x56e838 | 123 |
| expr_247 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x56e838 | 124 |
| expr_249 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x56e838 | 125 |
| expr_251 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x1000025d, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x56e838 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (unique, 0x1000024d, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x56e838 | 127 |
| expr_255 | ExprNode | (unique, 0x1000051e, 8) (unique, 0x1000042e, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | load | 0x56e83c | 128 |
| expr_257 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_258 | StmtNode | load | 0x56e83c | 129 |
| expr_259 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x56e83c | 130 |
| expr_261 | ExprNode | (unique, 0x10000265, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x56e83c | 131 |
| expr_263 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x10000265, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x56e83c | 132 |
| expr_265 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x56e83c | 133 |
| expr_267 | ExprNode | (unique, 0x10000285, 8) (unique, 0x1000027d, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x56e83c | 134 |
| expr_269 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x1000026d, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x56e83c | 135 |
| expr_271 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x10000285, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x56e83c | 136 |
| expr_273 | ExprNode | (unique, 0x10000526, 8) (unique, 0x1000043e, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x56e83c | 137 |
| expr_275 | ExprNode | (unique, 0x10000536, 8) (unique, 0x1000044e, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x56e83c | 138 |
| expr_277 | ExprNode | (unique, 0x1000059e, 8) (unique, 0x10000526, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x56e83c | 139 |
| expr_279 | ExprNode | (unique, 0x100005ae, 8) (unique, 0x10000536, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x56e83c | 140 |
| expr_281 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000059e, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x56e83c | 141 |
| expr_283 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005ae, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x56e840 | 142 |
| expr_285 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x56e844 | 143 |
| expr_287 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x56e844 | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_290 | StmtNode | load | 0x56e848 | 145 |
| expr_291 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000626, 8) | — | — |
| stmt_292 | StmtNode | load | 0x56e848 | 146 |
| expr_293 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x56e848 | 147 |
| expr_295 | ExprNode | (unique, 0x10000295, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x56e848 | 148 |
| expr_297 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x10000295, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x56e848 | 149 |
| expr_299 | ExprNode | (unique, 0x100002ad, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x56e848 | 150 |
| expr_301 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100002ad, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x56e848 | 151 |
| expr_303 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000029d, 8), (const, 0x18, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x56e848 | 152 |
| expr_305 | ExprNode | (unique, 0x10000466, 8) (unique, 0x100002b5, 8), (const, 0x18, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x56e848 | 153 |
| expr_307 | ExprNode | (unique, 0x10000636, 8) (unique, 0x1000062e, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x56e848 | 154 |
| expr_309 | ExprNode | (unique, 0x10000626, 8) (unique, 0xef00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x56e848 | 155 |
| expr_311 | ExprNode | (unique, 0x1000062e, 8) (unique, 0x10000466, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x56e848 | 156 |
| expr_313 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000636, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x56e84c | 157 |
| expr_315 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x56e84c | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x56e850 | 159 |
| expr_319 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x56e854 | 160 |
| expr_321 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x56e854 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x56e858 | 162 |
| expr_325 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x56e858 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x56e860 | 164 |
| expr_329 | ExprNode | (unique, 0x4100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x56e860 | 165 |
| expr_331 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x56e860 | 166 |
| expr_333 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005ee, 8), (unique, 0x100005f6, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x56e860 | 167 |
| expr_335 | ExprNode | (unique, 0x100005ee, 8) (register, 0x4040, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x56e860 | 168 |
| expr_337 | ExprNode | (unique, 0x100005f6, 8) (unique, 0x1000063e, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x56e860 | 169 |
| expr_339 | ExprNode | (unique, 0x1000063e, 8) (register, 0x4010, 8) | — | — |
| stmt_340 | StmtNode | load | 0x56e864 | 170 |
| expr_341 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000546, 8) | — | — |
| stmt_342 | StmtNode | load | 0x56e864 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x56e864 | 172 |
| expr_345 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x56e864 | 173 |
| expr_347 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x56e864 | 174 |
| expr_349 | ExprNode | (unique, 0x10000476, 8) (unique, 0x100002c5, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x56e864 | 175 |
| expr_351 | ExprNode | (unique, 0x1000047e, 8) (unique, 0x100002cd, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x56e864 | 176 |
| expr_353 | ExprNode | (unique, 0x10000546, 8) (unique, 0x10000476, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x56e864 | 177 |
| expr_355 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000047e, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | load | 0x56e868 | 178 |
| expr_357 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x56e868 | 179 |
| expr_359 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x56e868 | 180 |
| expr_361 | ExprNode | (unique, 0x1000048e, 8) (unique, 0x100002dd, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x56e868 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000048e, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x56e86c | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x56e870 | 183 |
| expr_367 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x56e870 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x56e874 | 185 |
| expr_371 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x56e874 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x56e878 | 187 |
| expr_375 | ExprNode | None (ram, 0x56e8c0, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x56e8a0 | 188 |
| expr_377 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x56e8a0 | 189 |
| expr_379 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (register, 0x8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x56e8a0 | 190 |
| expr_381 | ExprNode | (register, 0x5040, 4) (unique, 0x100005fe, 4), (register, 0x5200, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x56e8a0 | 191 |
| expr_383 | ExprNode | (register, 0x5060, 4) (unique, 0x10000602, 4), (register, 0x50c0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x56e8a0 | 192 |
| expr_385 | ExprNode | (register, 0x5020, 4) (unique, 0x10000606, 4), (register, 0x5220, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x56e8a0 | 193 |
| expr_387 | ExprNode | (register, 0x5080, 4) (unique, 0x1000060a, 4), (register, 0x50e0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x56e8a0 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (unique, 0x1000060e, 4), (register, 0x5240, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x56e8a0 | 195 |
| expr_391 | ExprNode | (register, 0x50a0, 4) (unique, 0x10000612, 4), (register, 0x5260, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x56e8a4 | 196 |
| expr_393 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_394 | StmtNode | store | 0x56e8a8 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5060, 4) | — | — |
| stmt_396 | StmtNode | store | 0x56e8a8 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x56e8a8 | 199 |
| expr_399 | ExprNode | (unique, 0x282500, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x56e8ac | 200 |
| expr_401 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x56e8b0 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x56e8b4 | 202 |
| expr_405 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x56e8b4 | 203 |
| expr_407 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_408 | StmtNode | store | 0x56e8b8 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x56e8b8 | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x56e8bc | 206 |
| expr_413 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x56e8bc | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x56e8c0 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x56e8c0 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x56e8c4 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_422 | StmtNode | assignment | 0x56e8d8 | 211 |
| expr_423 | ExprNode | (unique, 0xab00, 8) (register, 0x4020, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x56e8dc | 212 |
| expr_425 | ExprNode | (unique, 0xab00, 8) (register, 0x4028, 1) | — | — |
| stmt_426 | StmtNode | load | 0x56e8e0 | 213 |
| expr_427 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x56e8e0 | 214 |
| expr_429 | ExprNode | (unique, 0x100000c5, 8) (const, 0x0, 8), (const, 0x967c4c, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x56e8e0 | 215 |
| expr_431 | ExprNode | (unique, 0x10000335, 8) (unique, 0x100000c5, 8), (unique, 0xab00, 8), (const,... | — | — |
| stmt_432 | StmtNode | assignment | 0x56e8e0 | 216 |
| expr_433 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x10000335, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x56e8e0 | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000033d, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_436 | StmtNode | load | 0x56e8ec | 218 |
| expr_437 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x56e8ec | 219 |
| expr_439 | ExprNode | (unique, 0x100000d5, 8) (const, 0x0, 8), (const, 0x967c4c, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x56e8ec | 220 |
| expr_441 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x100000d5, 8), (unique, 0xab00, 8), (const,... | — | — |
| stmt_442 | StmtNode | assignment | 0x56e8ec | 221 |
| expr_443 | ExprNode | (unique, 0x10000355, 8) (unique, 0x1000034d, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x56e8ec | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000355, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x56e8f8 | 223 |
| expr_447 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x56e8fc | 224 |
| expr_449 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x56e900 | 225 |
| expr_451 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x56e908 | 226 |
| expr_453 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x461c4000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x56e90c | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x56e914 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_458 | StmtNode | call | 0x56e91c | 229 |
| expr_459 | ExprNode | (unique, 0x10000676, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_460 | StmtNode | assignment | 0x56e91c | 230 |
| expr_461 | ExprNode | (register, 0x5000, 4) (unique, 0x10000676, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x56e920 | 231 |
| expr_463 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x74, 8), (const, 0x1, 8) | — | — |
| stmt_464 | StmtNode | load | 0x56e920 | 232 |
| expr_465 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x56e924 | 233 |
| expr_467 | ExprNode | (register, 0x108, 1) (register, 0x4038, 1), (const, 0x0, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x56e928 | 234 |
| expr_469 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x40c00000, 4) | — | — |
| stmt_470 | StmtNode | branch | 0x56e92c | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56e764 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x56e784 | (register, 0x108, 1) = int_equal((register, 0x4020, 1), (const, 0x3f, 1)) | (register, 0x108, 1) | (register, 0x4020, 1), (const, 0x3f, 1) | inferred |
| 2 | 0x56e78c | if ((register, 0x108, 1)) goto (ram, 0x56e7fc, 1) |  | (ram, 0x56e7fc, 1), (register, 0x108, 1) | inferred |
| 3 | 0x56e794 | (register, 0x108, 1) = int_equal((register, 0x4028, 1), (const, 0x3f, 1)) | (register, 0x108, 1) | (register, 0x4028, 1), (const, 0x3f, 1) | inferred |
| 4 | 0x56e798 | if ((register, 0x108, 1)) goto (ram, 0x56e7fc, 1) |  | (ram, 0x56e7fc, 1), (register, 0x108, 1) | inferred |
| 5 | 0x56e79c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100004ae, 8) | exact |
| 6 | 0x56e79c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 7 | 0x56e79c | (unique, 0x100000ed, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100000ed, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 8 | 0x56e79c | (unique, 0x100000f5, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 9 | 0x56e79c | (unique, 0x10000105, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x56e79c | (unique, 0x1000010d, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000010d, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 11 | 0x56e79c | (unique, 0x10000115, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 12 | 0x56e79c | (unique, 0x10000366, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 13 | 0x56e79c | (unique, 0xef00, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000f5, 8), (const, 0x8, 8) | inferred |
| 14 | 0x56e79c | (unique, 0x10000376, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x8, 8)) | (unique, 0x10000376, 8) | (unique, 0x10000115, 8), (const, 0x8, 8) | inferred |
| 15 | 0x56e79c | (unique, 0x100004ae, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x0, 8)) | (unique, 0x100004ae, 8) | (unique, 0x10000366, 8), (const, 0x0, 8) | inferred |
| 16 | 0x56e79c | (unique, 0x100004b6, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (unique, 0x10000376, 8), (const, 0x0, 8) | inferred |
| 17 | 0x56e79c | (unique, 0x1000055e, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x0, 8)) | (unique, 0x1000055e, 8) | (unique, 0x100004b6, 8), (const, 0x0, 8) | inferred |
| 18 | 0x56e79c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000055e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000055e, 8), (const, 0x4, 8) | inferred |
| 19 | 0x56e7a0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100004c6, 8) | exact |
| 20 | 0x56e7a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 21 | 0x56e7a0 | (unique, 0x10000125, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000125, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 22 | 0x56e7a0 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 23 | 0x56e7a0 | (unique, 0x1000013d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 24 | 0x56e7a0 | (unique, 0x10000145, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000145, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 25 | 0x56e7a0 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 26 | 0x56e7a0 | (unique, 0x10000386, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 27 | 0x56e7a0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000012d, 8), (const, 0x8, 8) | inferred |
| 28 | 0x56e7a0 | (unique, 0x10000396, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x8, 8)) | (unique, 0x10000396, 8) | (unique, 0x1000014d, 8), (const, 0x8, 8) | inferred |
| 29 | 0x56e7a0 | (unique, 0x100004c6, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x0, 8)) | (unique, 0x100004c6, 8) | (unique, 0x10000386, 8), (const, 0x0, 8) | inferred |
| 30 | 0x56e7a0 | (unique, 0x100004ce, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x0, 8)) | (unique, 0x100004ce, 8) | (unique, 0x10000396, 8), (const, 0x0, 8) | inferred |
| 31 | 0x56e7a0 | (unique, 0x1000056e, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x0, 8)) | (unique, 0x1000056e, 8) | (unique, 0x100004ce, 8), (const, 0x0, 8) | inferred |
| 32 | 0x56e7a0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000056e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000056e, 8), (const, 0x4, 8) | inferred |
| 33 | 0x56e7a4 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x10000646, 8) | exact |
| 34 | 0x56e7a4 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 35 | 0x56e7a4 | (unique, 0x1000015d, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000015d, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 36 | 0x56e7a4 | (unique, 0x10000165, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 37 | 0x56e7a4 | (unique, 0x10000175, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000175, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 38 | 0x56e7a4 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 39 | 0x56e7a4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000165, 8), (const, 0x18, 8) | inferred |
| 40 | 0x56e7a4 | (unique, 0x100003ae, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x18, 8)) | (unique, 0x100003ae, 8) | (unique, 0x1000017d, 8), (const, 0x18, 8) | inferred |
| 41 | 0x56e7a4 | (unique, 0x10000656, 8) = (unique, 0x1000064e, 8) + (const, 0x4, 8) | (unique, 0x10000656, 8) | (unique, 0x1000064e, 8), (const, 0x4, 8) | exact |
| 42 | 0x56e7a4 | (unique, 0x10000646, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000646, 8) | (unique, 0xef00, 8) | inferred |
| 43 | 0x56e7a4 | (unique, 0x1000064e, 8) = cast((unique, 0x100003ae, 8)) | (unique, 0x1000064e, 8) | (unique, 0x100003ae, 8) | inferred |
| 44 | 0x56e7a4 | (unique, 0x1a2300, 8) = cast((unique, 0x10000656, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000656, 8) | inferred |
| 45 | 0x56e7a8 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1000065e, 8) | exact |
| 46 | 0x56e7a8 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 47 | 0x56e7a8 | (unique, 0x1000018d, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000018d, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 48 | 0x56e7a8 | (unique, 0x10000195, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 49 | 0x56e7a8 | (unique, 0x100001a5, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100001a5, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 50 | 0x56e7a8 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 51 | 0x56e7a8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000195, 8), (const, 0x18, 8) | inferred |
| 52 | 0x56e7a8 | (unique, 0x100003c6, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x18, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100001ad, 8), (const, 0x18, 8) | inferred |
| 53 | 0x56e7a8 | (unique, 0x1000066e, 8) = (unique, 0x10000666, 8) + (const, 0x4, 8) | (unique, 0x1000066e, 8) | (unique, 0x10000666, 8), (const, 0x4, 8) | exact |
| 54 | 0x56e7a8 | (unique, 0x1000065e, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000065e, 8) | (unique, 0xef00, 8) | inferred |
| 55 | 0x56e7a8 | (unique, 0x10000666, 8) = cast((unique, 0x100003c6, 8)) | (unique, 0x10000666, 8) | (unique, 0x100003c6, 8) | inferred |
| 56 | 0x56e7a8 | (unique, 0x1a2300, 8) = cast((unique, 0x1000066e, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000066e, 8) | inferred |
| 57 | 0x56e7ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 58 | 0x56e7ac | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 59 | 0x56e7ac | (unique, 0x100001bd, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100001bd, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 60 | 0x56e7ac | (unique, 0x100001c5, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 61 | 0x56e7ac | (unique, 0x100001d5, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100001d5, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 62 | 0x56e7ac | (unique, 0x100001dd, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 63 | 0x56e7ac | (unique, 0x100003d6, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x8, 8)) | (unique, 0x100003d6, 8) | (unique, 0x100001c5, 8), (const, 0x8, 8) | inferred |
| 64 | 0x56e7ac | (unique, 0x100003e6, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x8, 8)) | (unique, 0x100003e6, 8) | (unique, 0x100001dd, 8), (const, 0x8, 8) | inferred |
| 65 | 0x56e7ac | (unique, 0x100004de, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x0, 8)) | (unique, 0x100004de, 8) | (unique, 0x100003d6, 8), (const, 0x0, 8) | inferred |
| 66 | 0x56e7ac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003e6, 8), (const, 0xc, 8) | inferred |
| 67 | 0x56e7ac | (unique, 0x1000057e, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x0, 8)) | (unique, 0x1000057e, 8) | (unique, 0x100004de, 8), (const, 0x0, 8) | inferred |
| 68 | 0x56e7ac | (unique, 0xef00, 8) = ptrsub((unique, 0x1000057e, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000057e, 8), (const, 0x8, 8) | inferred |
| 69 | 0x56e7b0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 70 | 0x56e7b0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 71 | 0x56e7b0 | (unique, 0x100001ed, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100001ed, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 72 | 0x56e7b0 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 73 | 0x56e7b0 | (unique, 0x10000205, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000205, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 74 | 0x56e7b0 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 75 | 0x56e7b0 | (unique, 0x100003f6, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x8, 8)) | (unique, 0x100003f6, 8) | (unique, 0x100001f5, 8), (const, 0x8, 8) | inferred |
| 76 | 0x56e7b0 | (unique, 0x10000406, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x8, 8)) | (unique, 0x10000406, 8) | (unique, 0x1000020d, 8), (const, 0x8, 8) | inferred |
| 77 | 0x56e7b0 | (unique, 0x100004f6, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x0, 8)) | (unique, 0x100004f6, 8) | (unique, 0x100003f6, 8), (const, 0x0, 8) | inferred |
| 78 | 0x56e7b0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000406, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000406, 8), (const, 0xc, 8) | inferred |
| 79 | 0x56e7b0 | (unique, 0x1000058e, 8) = ptrsub((unique, 0x100004f6, 8), (const, 0x0, 8)) | (unique, 0x1000058e, 8) | (unique, 0x100004f6, 8), (const, 0x0, 8) | inferred |
| 80 | 0x56e7b0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000058e, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000058e, 8), (const, 0x8, 8) | inferred |
| 81 | 0x56e7b4 | (register, 0x52a0, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x52a0, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 82 | 0x56e7b8 | (register, 0x5280, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5280, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 83 | 0x56e7bc | (register, 0x52a0, 4) = float_mult((register, 0x52a0, 4), (register, 0x52a0, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (register, 0x52a0, 4) | inferred |
| 84 | 0x56e7c0 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5280, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5280, 4) | inferred |
| 85 | 0x56e7c0 | (register, 0x5280, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 86 | 0x56e7c4 | (register, 0x52a0, 4) = float_sub((register, 0x5200, 4), (register, 0x5220, 4)) | (register, 0x52a0, 4) | (register, 0x5200, 4), (register, 0x5220, 4) | inferred |
| 87 | 0x56e7c8 | (register, 0x52e0, 4) = float_sub((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x52e0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 88 | 0x56e7cc | (register, 0x52a0, 4) = float_mult((register, 0x52a0, 4), (register, 0x52a0, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (register, 0x52a0, 4) | inferred |
| 89 | 0x56e7d0 | (register, 0x52c0, 4) = float_sub((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x52c0, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 90 | 0x56e7d4 | (unique, 0x176400, 4) = float_mult((register, 0x52e0, 4), (register, 0x52e0, 4)) | (unique, 0x176400, 4) | (register, 0x52e0, 4), (register, 0x52e0, 4) | inferred |
| 91 | 0x56e7d4 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 92 | 0x56e7d8 | (register, 0x52e0, 4) = float_sub((register, 0x5240, 4), (register, 0x5260, 4)) | (register, 0x52e0, 4) | (register, 0x5240, 4), (register, 0x5260, 4) | inferred |
| 93 | 0x56e7dc | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (register, 0x52c0, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (register, 0x52c0, 4) | inferred |
| 94 | 0x56e7dc | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 95 | 0x56e7e0 | (unique, 0x176400, 4) = float_mult((register, 0x52e0, 4), (register, 0x52e0, 4)) | (unique, 0x176400, 4) | (register, 0x52e0, 4), (register, 0x52e0, 4) | inferred |
| 96 | 0x56e7e0 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 97 | 0x56e7e8 | (unique, 0x2b00, 1) = float_less((register, 0x52a0, 4), (register, 0x5280, 4)) | (unique, 0x2b00, 1) | (register, 0x52a0, 4), (register, 0x5280, 4) | inferred |
| 98 | 0x56e7e8 | if ((unique, 0x2b00, 1)) goto (ram, 0x56e87c, 1) |  | (ram, 0x56e87c, 1), (unique, 0x2b00, 1) | inferred |
| 99 | 0x56e7f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 100 | 0x56e7f8 | branch((ram, 0x56e8a0, 1)) |  | (ram, 0x56e8a0, 1) | inferred |
| 101 | 0x56e7f8 | (unique, 0x100005fe, 4) = copy((register, 0x5040, 4)) | (unique, 0x100005fe, 4) | (register, 0x5040, 4) | inferred |
| 102 | 0x56e7f8 | (unique, 0x10000602, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000602, 4) | (register, 0x5060, 4) | inferred |
| 103 | 0x56e7f8 | (unique, 0x10000606, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000606, 4) | (register, 0x5020, 4) | inferred |
| 104 | 0x56e7f8 | (unique, 0x1000060a, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000060a, 4) | (register, 0x5080, 4) | inferred |
| 105 | 0x56e7f8 | (unique, 0x1000060e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000060e, 4) | (register, 0x5000, 4) | inferred |
| 106 | 0x56e7f8 | (unique, 0x10000612, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000612, 4) | (register, 0x50a0, 4) | inferred |
| 107 | 0x56e800 | (register, 0x108, 1) = int_notequal((register, 0x4028, 1), (const, 0x3e, 1)) | (register, 0x108, 1) | (register, 0x4028, 1), (const, 0x3e, 1) | inferred |
| 108 | 0x56e804 | if ((register, 0x108, 1)) goto (ram, 0x56e814, 1) |  | (ram, 0x56e814, 1), (register, 0x108, 1) | inferred |
| 109 | 0x56e80c | (register, 0x108, 1) = int_equal((register, 0x4020, 1), (const, 0x3f, 1)) | (register, 0x108, 1) | (register, 0x4020, 1), (const, 0x3f, 1) | inferred |
| 110 | 0x56e810 | if ((register, 0x108, 1)) goto (ram, 0x56e830, 1) |  | (ram, 0x56e830, 1), (register, 0x108, 1) | inferred |
| 111 | 0x56e818 | (register, 0x108, 1) = int_notequal((register, 0x4020, 1), (const, 0x3e, 1)) | (register, 0x108, 1) | (register, 0x4020, 1), (const, 0x3e, 1) | inferred |
| 112 | 0x56e81c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 113 | 0x56e820 | if ((register, 0x108, 1)) goto (ram, 0x56e8c4, 1) |  | (ram, 0x56e8c4, 1), (register, 0x108, 1) | inferred |
| 114 | 0x56e828 | (register, 0x108, 1) = int_equal((register, 0x4028, 1), (const, 0x3f, 1)) | (register, 0x108, 1) | (register, 0x4028, 1), (const, 0x3f, 1) | inferred |
| 115 | 0x56e82c | if ((register, 0x108, 1)) goto (ram, 0x56e8c4, 1) |  | (ram, 0x56e8c4, 1), (register, 0x108, 1) | inferred |
| 116 | 0x56e830 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 117 | 0x56e830 | (unique, 0x10000225, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000225, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 118 | 0x56e830 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x10000225, 8), (const, 0x0, 8) | inferred |
| 119 | 0x56e830 | (unique, 0x1000041e, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x8, 8)) | (unique, 0x1000041e, 8) | (unique, 0x1000022d, 8), (const, 0x8, 8) | inferred |
| 120 | 0x56e830 | (register, 0x4010, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0xc, 8)) | (register, 0x4010, 8) | (unique, 0x1000041e, 8), (const, 0xc, 8) | inferred |
| 121 | 0x56e838 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000051e, 8) | exact |
| 122 | 0x56e838 | (unique, 0x10000245, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000245, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 123 | 0x56e838 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 124 | 0x56e838 | (unique, 0x1000025d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 125 | 0x56e838 | (unique, 0x1000042e, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (unique, 0x1000025d, 8), (const, 0x0, 8) | inferred |
| 126 | 0x56e838 | (register, 0x4040, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x1000024d, 8), (const, 0x8, 8) | inferred |
| 127 | 0x56e838 | (unique, 0x1000051e, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x0, 8)) | (unique, 0x1000051e, 8) | (unique, 0x1000042e, 8), (const, 0x0, 8) | inferred |
| 128 | 0x56e83c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 129 | 0x56e83c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 130 | 0x56e83c | (unique, 0x10000265, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000265, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 131 | 0x56e83c | (unique, 0x1000026d, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0x10000265, 8), (const, 0x0, 8) | inferred |
| 132 | 0x56e83c | (unique, 0x1000027d, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000027d, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 133 | 0x56e83c | (unique, 0x10000285, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0x1000027d, 8), (const, 0x0, 8) | inferred |
| 134 | 0x56e83c | (unique, 0x1000043e, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x8, 8)) | (unique, 0x1000043e, 8) | (unique, 0x1000026d, 8), (const, 0x8, 8) | inferred |
| 135 | 0x56e83c | (unique, 0x1000044e, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x8, 8)) | (unique, 0x1000044e, 8) | (unique, 0x10000285, 8), (const, 0x8, 8) | inferred |
| 136 | 0x56e83c | (unique, 0x10000526, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x0, 8)) | (unique, 0x10000526, 8) | (unique, 0x1000043e, 8), (const, 0x0, 8) | inferred |
| 137 | 0x56e83c | (unique, 0x10000536, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x0, 8)) | (unique, 0x10000536, 8) | (unique, 0x1000044e, 8), (const, 0x0, 8) | inferred |
| 138 | 0x56e83c | (unique, 0x1000059e, 8) = ptrsub((unique, 0x10000526, 8), (const, 0x0, 8)) | (unique, 0x1000059e, 8) | (unique, 0x10000526, 8), (const, 0x0, 8) | inferred |
| 139 | 0x56e83c | (unique, 0x100005ae, 8) = ptrsub((unique, 0x10000536, 8), (const, 0x0, 8)) | (unique, 0x100005ae, 8) | (unique, 0x10000536, 8), (const, 0x0, 8) | inferred |
| 140 | 0x56e83c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000059e, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000059e, 8), (const, 0x4, 8) | inferred |
| 141 | 0x56e83c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005ae, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005ae, 8), (const, 0x8, 8) | inferred |
| 142 | 0x56e840 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 143 | 0x56e844 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 144 | 0x56e844 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 145 | 0x56e848 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000626, 8) | exact |
| 146 | 0x56e848 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 147 | 0x56e848 | (unique, 0x10000295, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000295, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 148 | 0x56e848 | (unique, 0x1000029d, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0x10000295, 8), (const, 0x0, 8) | inferred |
| 149 | 0x56e848 | (unique, 0x100002ad, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100002ad, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 150 | 0x56e848 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0x100002ad, 8), (const, 0x0, 8) | inferred |
| 151 | 0x56e848 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x1000029d, 8), (const, 0x18, 8) | inferred |
| 152 | 0x56e848 | (unique, 0x10000466, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x18, 8)) | (unique, 0x10000466, 8) | (unique, 0x100002b5, 8), (const, 0x18, 8) | inferred |
| 153 | 0x56e848 | (unique, 0x10000636, 8) = (unique, 0x1000062e, 8) + (const, 0x4, 8) | (unique, 0x10000636, 8) | (unique, 0x1000062e, 8), (const, 0x4, 8) | exact |
| 154 | 0x56e848 | (unique, 0x10000626, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000626, 8) | (unique, 0xef00, 8) | inferred |
| 155 | 0x56e848 | (unique, 0x1000062e, 8) = cast((unique, 0x10000466, 8)) | (unique, 0x1000062e, 8) | (unique, 0x10000466, 8) | inferred |
| 156 | 0x56e848 | (unique, 0x1a2300, 8) = cast((unique, 0x10000636, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000636, 8) | inferred |
| 157 | 0x56e84c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 158 | 0x56e84c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 159 | 0x56e850 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 160 | 0x56e854 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 161 | 0x56e854 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 162 | 0x56e858 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 163 | 0x56e858 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 164 | 0x56e860 | (unique, 0x4100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x4100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 165 | 0x56e860 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 166 | 0x56e860 | (unique, 0x3b500, 8) = phi((unique, 0x100005ee, 8), (unique, 0x100005f6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005ee, 8), (unique, 0x100005f6, 8) | inferred |
| 167 | 0x56e860 | (unique, 0x100005ee, 8) = copy((register, 0x4040, 8)) | (unique, 0x100005ee, 8) | (register, 0x4040, 8) | inferred |
| 168 | 0x56e860 | (unique, 0x100005f6, 8) = copy((unique, 0x1000063e, 8)) | (unique, 0x100005f6, 8) | (unique, 0x1000063e, 8) | inferred |
| 169 | 0x56e860 | (unique, 0x1000063e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000063e, 8) | (register, 0x4010, 8) | inferred |
| 170 | 0x56e864 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000546, 8) | exact |
| 171 | 0x56e864 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 172 | 0x56e864 | (unique, 0x100002c5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 173 | 0x56e864 | (unique, 0x100002cd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 174 | 0x56e864 | (unique, 0x10000476, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x0, 8)) | (unique, 0x10000476, 8) | (unique, 0x100002c5, 8), (const, 0x0, 8) | inferred |
| 175 | 0x56e864 | (unique, 0x1000047e, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 8) | (unique, 0x100002cd, 8), (const, 0x0, 8) | inferred |
| 176 | 0x56e864 | (unique, 0x10000546, 8) = ptrsub((unique, 0x10000476, 8), (const, 0x0, 8)) | (unique, 0x10000546, 8) | (unique, 0x10000476, 8), (const, 0x0, 8) | inferred |
| 177 | 0x56e864 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000047e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000047e, 8), (const, 0x4, 8) | inferred |
| 178 | 0x56e868 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x56e868 | (unique, 0x100002dd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 180 | 0x56e868 | (unique, 0x1000048e, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (unique, 0x100002dd, 8), (const, 0x0, 8) | inferred |
| 181 | 0x56e868 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000048e, 8), (const, 0x8, 8) | inferred |
| 182 | 0x56e86c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 183 | 0x56e870 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 184 | 0x56e870 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 185 | 0x56e874 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 186 | 0x56e874 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 187 | 0x56e878 | branch((ram, 0x56e8c0, 1)) |  | (ram, 0x56e8c0, 1) | inferred |
| 188 | 0x56e8a0 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 189 | 0x56e8a0 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (register, 0x8, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 190 | 0x56e8a0 | (register, 0x5040, 4) = phi((unique, 0x100005fe, 4), (register, 0x5200, 4)) | (register, 0x5040, 4) | (unique, 0x100005fe, 4), (register, 0x5200, 4) | inferred |
| 191 | 0x56e8a0 | (register, 0x5060, 4) = phi((unique, 0x10000602, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (unique, 0x10000602, 4), (register, 0x50c0, 4) | inferred |
| 192 | 0x56e8a0 | (register, 0x5020, 4) = phi((unique, 0x10000606, 4), (register, 0x5220, 4)) | (register, 0x5020, 4) | (unique, 0x10000606, 4), (register, 0x5220, 4) | inferred |
| 193 | 0x56e8a0 | (register, 0x5080, 4) = phi((unique, 0x1000060a, 4), (register, 0x50e0, 4)) | (register, 0x5080, 4) | (unique, 0x1000060a, 4), (register, 0x50e0, 4) | inferred |
| 194 | 0x56e8a0 | (register, 0x5000, 4) = phi((unique, 0x1000060e, 4), (register, 0x5240, 4)) | (register, 0x5000, 4) | (unique, 0x1000060e, 4), (register, 0x5240, 4) | inferred |
| 195 | 0x56e8a0 | (register, 0x50a0, 4) = phi((unique, 0x10000612, 4), (register, 0x5260, 4)) | (register, 0x50a0, 4) | (unique, 0x10000612, 4), (register, 0x5260, 4) | inferred |
| 196 | 0x56e8a4 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 197 | 0x56e8a8 | *((register, 0x4050, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5060, 4) | exact |
| 198 | 0x56e8a8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 199 | 0x56e8a8 | (unique, 0x282500, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 200 | 0x56e8ac | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 201 | 0x56e8b0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 202 | 0x56e8b4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 203 | 0x56e8b4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 204 | 0x56e8b8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 205 | 0x56e8b8 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 206 | 0x56e8bc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 207 | 0x56e8bc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 208 | 0x56e8c0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 209 | 0x56e8c0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 210 | 0x56e8c4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 211 | 0x56e8d8 | (unique, 0xab00, 8) = int_zext((register, 0x4020, 1)) | (unique, 0xab00, 8) | (register, 0x4020, 1) | inferred |
| 212 | 0x56e8dc | (unique, 0xab00, 8) = int_zext((register, 0x4028, 1)) | (unique, 0xab00, 8) | (register, 0x4028, 1) | inferred |
| 213 | 0x56e8e0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 214 | 0x56e8e0 | (unique, 0x100000c5, 8) = ptrsub((const, 0x0, 8), (const, 0x967c4c, 8)) | (unique, 0x100000c5, 8) | (const, 0x0, 8), (const, 0x967c4c, 8) | inferred |
| 215 | 0x56e8e0 | (unique, 0x10000335, 8) = ptradd((unique, 0x100000c5, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x10000335, 8) | (unique, 0x100000c5, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 216 | 0x56e8e0 | (unique, 0x1000033d, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (unique, 0x10000335, 8), (const, 0x0, 8) | inferred |
| 217 | 0x56e8e0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000033d, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033d, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 218 | 0x56e8ec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 219 | 0x56e8ec | (unique, 0x100000d5, 8) = ptrsub((const, 0x0, 8), (const, 0x967c4c, 8)) | (unique, 0x100000d5, 8) | (const, 0x0, 8), (const, 0x967c4c, 8) | inferred |
| 220 | 0x56e8ec | (unique, 0x1000034d, 8) = ptradd((unique, 0x100000d5, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x1000034d, 8) | (unique, 0x100000d5, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 221 | 0x56e8ec | (unique, 0x10000355, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (unique, 0x1000034d, 8), (const, 0x0, 8) | inferred |
| 222 | 0x56e8ec | (unique, 0xc000, 8) = ptradd((unique, 0x10000355, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000355, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 223 | 0x56e8f8 | (register, 0x5040, 4) = int2float((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 224 | 0x56e8fc | (register, 0x5060, 4) = int2float((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 225 | 0x56e900 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 226 | 0x56e908 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x461c4000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x461c4000, 4) | inferred |
| 227 | 0x56e90c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 228 | 0x56e914 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 229 | 0x56e91c | (unique, 0x10000676, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000676, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 230 | 0x56e91c | (register, 0x5000, 4) = cast((unique, 0x10000676, 4)) | (register, 0x5000, 4) | (unique, 0x10000676, 4) | inferred |
| 231 | 0x56e920 | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x74, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x74, 8), (const, 0x1, 8) | inferred |
| 232 | 0x56e920 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 233 | 0x56e924 | (register, 0x108, 1) = int_notequal((register, 0x4038, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4038, 1), (const, 0x0, 1) | inferred |
| 234 | 0x56e928 | (register, 0x5020, 4) = float_div((register, 0x5000, 4), (const, 0x40c00000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x40c00000, 4) | inferred |
| 235 | 0x56e92c | if ((register, 0x108, 1)) goto (ram, 0x56e930, 1) |  | (ram, 0x56e930, 1), (register, 0x108, 1) | inferred |
| 236 | 0x56e92c | (unique, 0x10000616, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000616, 4) | (register, 0x5000, 4) | inferred |
| 237 | 0x56e92c | (unique, 0x1000061a, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000061a, 4) | (register, 0x5020, 4) | inferred |
| 238 | 0x56e930 | (register, 0x5160, 4) = copy((const, 0x3f400000, 4)) | (register, 0x5160, 4) | (const, 0x3f400000, 4) | inferred |
| 239 | 0x56e930 | (register, 0x5140, 4) = phi((unique, 0x10000616, 4), (unique, 0x1000061a, 4)) | (register, 0x5140, 4) | (unique, 0x10000616, 4), (unique, 0x1000061a, 4) | inferred |
| 240 | 0x56e934 | (register, 0x5000, 4) = float_div((register, 0x5140, 4), (const, 0x3f400000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0x3f400000, 4) | inferred |
| 241 | 0x56e938 | (unique, 0x1000067a, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x1000067a, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 242 | 0x56e938 | (register, 0x5000, 4) = cast((unique, 0x1000067a, 4)) | (register, 0x5000, 4) | (unique, 0x1000067a, 4) | inferred |
| 243 | 0x56e93c | (register, 0x5120, 4) = int2float((register, 0x4040, 4)) | (register, 0x5120, 4) | (register, 0x4040, 4) | inferred |
| 244 | 0x56e93c | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 245 | 0x56e940 | (register, 0x5000, 4) = (ram, 0x31fd90, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31fd90, 8), (register, 0x5000, 4) | inferred |
| 246 | 0x56e940 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x17c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x17c, 4) | inferred |
| 247 | 0x56e948 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x56e948 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 249 | 0x56e954 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 250 | 0x56e954 | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 251 | 0x56e958 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5140, 4), (const, 0x3f400000, 4)) | (unique, 0x177b00, 1) | (register, 0x5140, 4), (const, 0x3f400000, 4) | inferred |
| 252 | 0x56e958 | if ((unique, 0x177b00, 1)) goto (ram, 0x56e95c, 1) |  | (ram, 0x56e95c, 1), (unique, 0x177b00, 1) | inferred |
| 253 | 0x56e958 | (unique, 0x1000061e, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000061e, 4) | (register, 0x5140, 4) | inferred |
| 254 | 0x56e958 | (unique, 0x10000622, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000622, 4) | (register, 0x5160, 4) | inferred |
| 255 | 0x56e95c | (unique, 0x1000008a, 4) = phi((unique, 0x1000061e, 4), (unique, 0x10000622, 4)) | (unique, 0x1000008a, 4) | (unique, 0x1000061e, 4), (unique, 0x10000622, 4) | inferred |
| 256 | 0x56e95c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 257 | 0x56e960 | (register, 0x5000, 4) = float_mult((unique, 0x1000008a, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5000, 4) | (unique, 0x1000008a, 4), (const, 0x3f4ccccd, 4) | inferred |
| 258 | 0x56e964 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 259 | 0x56e964 | if ((unique, 0x2b00, 1)) goto (ram, 0x56e974, 1) |  | (ram, 0x56e974, 1), (unique, 0x2b00, 1) | inferred |
| 260 | 0x56e968 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 261 | 0x56e96c | (unique, 0x1000067e, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x1000067e, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 262 | 0x56e96c | (register, 0x5020, 4) = cast((unique, 0x1000067e, 4)) | (register, 0x5020, 4) | (unique, 0x1000067e, 4) | inferred |
| 263 | 0x56e970 | branch((ram, 0x56e984, 1)) |  | (ram, 0x56e984, 1) | inferred |
| 264 | 0x56e974 | if ((register, 0x100, 1)) goto (ram, 0x56e988, 1) |  | (ram, 0x56e988, 1), (register, 0x100, 1) | inferred |
| 265 | 0x56e97c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xbf800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xbf800000, 4) | inferred |
| 266 | 0x56e984 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 267 | 0x56e984 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 268 | 0x56e984 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1b9, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1b9, 4) | inferred |
| 269 | 0x56e984 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 270 | 0x56e988 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 271 | 0x56e988 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 272 | 0x56e988 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 273 | 0x56e98c | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 274 | 0x56e990 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 275 | 0x56e990 | if ((unique, 0x2b00, 1)) goto (ram, 0x56e9a8, 1) |  | (ram, 0x56e9a8, 1), (unique, 0x2b00, 1) | inferred |
| 276 | 0x56e99c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3dcccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3dcccccd, 4) | inferred |
| 277 | 0x56e9a0 | (unique, 0x10000682, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x10000682, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 278 | 0x56e9a0 | (register, 0x5000, 4) = cast((unique, 0x10000682, 4)) | (register, 0x5000, 4) | (unique, 0x10000682, 4) | inferred |
| 279 | 0x56e9a4 | branch((ram, 0x56e9bc, 1)) |  | (ram, 0x56e9bc, 1) | inferred |
| 280 | 0x56e9a8 | if ((register, 0x100, 1)) goto (ram, 0x56e9c0, 1) |  | (ram, 0x56e9c0, 1), (register, 0x100, 1) | inferred |
| 281 | 0x56e9b4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xbdcccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbdcccccd, 4) | inferred |
| 282 | 0x56e9bc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 283 | 0x56e9bc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 284 | 0x56e9bc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1de, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1de, 4) | inferred |
| 285 | 0x56e9bc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 286 | 0x56e9c0 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 287 | 0x56e9c4 | (unique, 0x100000a6, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000a6, 12) | (const, 0x1b1, 4), (unique, 0x1000032d, 8) | exact |
| 288 | 0x56e9c4 | (unique, 0x1000032d, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 289 | 0x56e9e0 | (ram, 0x3267f0, 8)((register, 0x4008, 8), (unique, 0x10000686, 12)) |  | (ram, 0x3267f0, 8), (register, 0x4008, 8), (unique, 0x10000686, 12) | inferred |
| 290 | 0x56e9e0 | return  |  | (const, 0x0, 8) | inferred |
| 291 | 0x56e9e0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x219, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x219, 4) | inferred |
| 292 | 0x56e9e0 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 293 | 0x56e9e0 | (unique, 0x10000686, 12) = cast((unique, 0x100000a6, 12)) | (unique, 0x10000686, 12) | (unique, 0x100000a6, 12) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x56e764\n0x56e78c"]
    BB1["Block 1\n0x56e790\n0x56e798"]
    BB2["Block 2\n0x56e7fc\n0x56e804"]
    BB3["Block 3\n0x56e808\n0x56e810"]
    BB4["Block 4\n0x56e814\n0x56e820"]
    BB5["Block 5\n0x56e824\n0x56e82c"]
    BB6["Block 6\n0x56e830\n0x56e860"]
    BB7["Block 7\n0x56e860\n0x56e860"]
    BB8["Block 8\n0x56e860\n0x56e878"]
    BB9["Block 9\n0x56e79c\n0x56e7e8"]
    BB10["Block 10\n0x56e7ec\n0x56e7f8"]
    BB11["Block 11\n0x56e8a0\n0x56e8bc"]
    BB12["Block 12\n0x56e8c0\n0x56e8c0"]
    BB13["Block 13\n0x56e8c4\n0x56e92c"]
    BB14["Block 14\n0x56e92c\n0x56e92c"]
    BB15["Block 15\n0x56e930\n0x56e958"]
    BB16["Block 16\n0x56e958\n0x56e958"]
    BB17["Block 17\n0x56e95c\n0x56e964"]
    BB18["Block 18\n0x56e974\n0x56e974"]
    BB19["Block 19\n0x56e978\n0x56e980"]
    BB20["Block 20\n0x56e968\n0x56e970"]
    BB21["Block 21\n0x56e984\n0x56e984"]
    BB22["Block 22\n0x56e988\n0x56e990"]
    BB23["Block 23\n0x56e9a8\n0x56e9a8"]
    BB24["Block 24\n0x56e9ac\n0x56e9b8"]
    BB25["Block 25\n0x56e994\n0x56e9a4"]
    BB26["Block 26\n0x56e9bc\n0x56e9bc"]
    BB27["Block 27\n0x56e9c0\n0x56e9e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56e764 | 0x56e78c | 0 | 2 |
| 1 | 0x56e790 | 0x56e798 | 1 | 2 |
| 2 | 0x56e7fc | 0x56e804 | 2 | 2 |
| 3 | 0x56e808 | 0x56e810 | 1 | 2 |
| 4 | 0x56e814 | 0x56e820 | 2 | 2 |
| 5 | 0x56e824 | 0x56e82c | 1 | 2 |
| 6 | 0x56e830 | 0x56e860 | 2 | 2 |
| 7 | 0x56e860 | 0x56e860 | 1 | 1 |
| 8 | 0x56e860 | 0x56e878 | 2 | 1 |
| 9 | 0x56e79c | 0x56e7e8 | 1 | 2 |
| 10 | 0x56e7ec | 0x56e7f8 | 1 | 1 |
| 11 | 0x56e8a0 | 0x56e8bc | 2 | 1 |
| 12 | 0x56e8c0 | 0x56e8c0 | 2 | 1 |
| 13 | 0x56e8c4 | 0x56e92c | 3 | 2 |
| 14 | 0x56e92c | 0x56e92c | 1 | 1 |
| 15 | 0x56e930 | 0x56e958 | 2 | 2 |
| 16 | 0x56e958 | 0x56e958 | 1 | 1 |
| 17 | 0x56e95c | 0x56e964 | 2 | 2 |
| 18 | 0x56e974 | 0x56e974 | 1 | 2 |
| 19 | 0x56e978 | 0x56e980 | 1 | 1 |
| 20 | 0x56e968 | 0x56e970 | 1 | 1 |
| 21 | 0x56e984 | 0x56e984 | 2 | 1 |
| 22 | 0x56e988 | 0x56e990 | 2 | 2 |
| 23 | 0x56e9a8 | 0x56e9a8 | 1 | 2 |
| 24 | 0x56e9ac | 0x56e9b8 | 1 | 1 |
| 25 | 0x56e994 | 0x56e9a4 | 1 | 1 |
| 26 | 0x56e9bc | 0x56e9bc | 2 | 1 |
| 27 | 0x56e9c0 | 0x56e9e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x56e764\n0x56e78f"]
    BB1["Block 1\n0x56e790\n0x56e79b"]
    BB2["Block 2\n0x56e79c\n0x56e7eb"]
    BB3["Block 3\n0x56e7ec\n0x56e7fb"]
    BB4["Block 4\n0x56e7fc\n0x56e807"]
    BB5["Block 5\n0x56e808\n0x56e813"]
    BB6["Block 6\n0x56e814\n0x56e823"]
    BB7["Block 7\n0x56e824\n0x56e82f"]
    BB8["Block 8\n0x56e830\n0x56e87b"]
    BB9["Block 9\n0x56e87c\n0x56e89f"]
    BB10["Block 10\n0x56e8a0\n0x56e8bf"]
    BB11["Block 11\n0x56e8c0\n0x56e8c3"]
    BB12["Block 12\n0x56e8c4\n0x56e967"]
    BB13["Block 13\n0x56e968\n0x56e973"]
    BB14["Block 14\n0x56e974\n0x56e977"]
    BB15["Block 15\n0x56e978\n0x56e983"]
    BB16["Block 16\n0x56e984\n0x56e987"]
    BB17["Block 17\n0x56e988\n0x56e993"]
    BB18["Block 18\n0x56e994\n0x56e9a7"]
    BB19["Block 19\n0x56e9a8\n0x56e9ab"]
    BB20["Block 20\n0x56e9ac\n0x56e9bb"]
    BB21["Block 21\n0x56e9bc\n0x56e9bf"]
    BB22["Block 22\n0x56e9c0\n0x56e9e3"]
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
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56e764 | 0x56e78f | 11 |
| 1 | 0x56e790 | 0x56e79b | 3 |
| 2 | 0x56e79c | 0x56e7eb | 20 |
| 3 | 0x56e7ec | 0x56e7fb | 4 |
| 4 | 0x56e7fc | 0x56e807 | 3 |
| 5 | 0x56e808 | 0x56e813 | 3 |
| 6 | 0x56e814 | 0x56e823 | 4 |
| 7 | 0x56e824 | 0x56e82f | 3 |
| 8 | 0x56e830 | 0x56e87b | 19 |
| 9 | 0x56e87c | 0x56e89f | 9 |
| 10 | 0x56e8a0 | 0x56e8bf | 8 |
| 11 | 0x56e8c0 | 0x56e8c3 | 1 |
| 12 | 0x56e8c4 | 0x56e967 | 41 |
| 13 | 0x56e968 | 0x56e973 | 3 |
| 14 | 0x56e974 | 0x56e977 | 1 |
| 15 | 0x56e978 | 0x56e983 | 3 |
| 16 | 0x56e984 | 0x56e987 | 1 |
| 17 | 0x56e988 | 0x56e993 | 3 |
| 18 | 0x56e994 | 0x56e9a7 | 5 |
| 19 | 0x56e9a8 | 0x56e9ab | 1 |
| 20 | 0x56e9ac | 0x56e9bb | 4 |
| 21 | 0x56e9bc | 0x56e9bf | 1 |
| 22 | 0x56e9c0 | 0x56e9e3 | 9 |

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
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 17 | 21 |
| 17 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 22 | 26 |
| 22 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntityA | CEntity * |
| parameter | pSound | CAESound * |
| parameter | this | CAECollisionAudioEntity * |
| parameter | SurfaceA | typedef UInt8 uchar |
| parameter | pEntityB | CEntity * |
| parameter | fImpulseMagnitude | float |
| parameter | SurfaceB | typedef UInt8 uchar |
| parameter | bForceLooping | typedef Bool8 uchar |
| parameter | vPosition | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31fd90, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3267f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateLoopingCollisionSound["UpdateLoopingCollisionSound"]
    ReportCollision_caller["ReportCollision"]
    ReportCollision_caller --> UpdateLoopingCollisionSound
    None_callee[""]
    UpdateLoopingCollisionSound -->|"call"| None_callee
    None_callee[""]
    UpdateLoopingCollisionSound -->|"call"| None_callee
    log10f_callee["log10f"]
    UpdateLoopingCollisionSound -->|"call"| log10f_callee
    None_callee[""]
    UpdateLoopingCollisionSound -->|"call"| None_callee
    None_callee[""]
    UpdateLoopingCollisionSound -->|"call"| None_callee
    SetPosition_callee["SetPosition"]
    UpdateLoopingCollisionSound -->|"call"| SetPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportCollision` | `CAECollisionAudioEntity` | `0x56df34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x56e91c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x56e938` | No | No |  |
| `log10f` | `<EXTERNAL>` | `0x31fd90` | `0x56e940` | No | Yes | log10f |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x56e96c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x56e9a0` | No | No |  |
| `SetPosition` | `CAESound` | `0x3267f0` | `0x56e9e0` | No | Yes | SetPosition |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876510` | — | — | INDIRECTION | No | Yes |
| `0x8c7070` | — | — | DATA | No | Yes |
| `0x56e2ac` | CAECollisionAudioEntity::ReportCollision | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e35c` | CAECollisionAudioEntity::ReportCollision | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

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
