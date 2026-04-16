# Function: `PointGunAtPosition`

> **Qualified Name:** `CPedIK::PointGunAtPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b45a0` |
| **Signature** | `bool PointGunAtPosition(CPedIK * this, CVector * pos, float fBlendAmount)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedIK` |
| **Class** | `CPedIK` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x6b45a0` .. `0x6b46d3` |

## Function Metadata

**Comment:**

PedIK.cpp:209
DWARF DIE: dc494f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool PointGunAtPosition(CPedIK * this, CVector * pos, float fBlendAmount)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b45a0
 * Qualified namespace: CPedIK
 * Class / struct (namespace): CPedIK
 * Signature: bool PointGunAtPosition(CPedIK * this, CVector * pos, float fBlendAmount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: PointGunInDirection @ 0x6b46d4 | CPedIK
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: undefined4 | undefined4
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: bool | bool
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: eWeaponType | eWeaponType
 * TYPE: short | short
 * TYPE: CPedIK * | CPedIK
 * TYPE: tAnimAimOffsets * | tAnimAimOffsets
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIK.cpp:209
   DWARF DIE: dc494f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool PointGunAtPosition(CPedIK * this, CVector * pos, float
   fBlendAmount) */

bool __thiscall CPedIK::PointGunAtPosition(CPedIK *this,CVector *pos,float fBlendAmount)

{
  CSimpleTransform *pCVar1;
  tAnimAimOffsets *ptVar2;
  float *pfVar3;
  eWeaponType WeaponType;
  short sVar4;
  bool bVar5;
  int8 nSkillLevel;
  CPed *pCVar6;
  CWeaponInfo *pCVar7;
  CMatrix *pCVar8;
  undefined4 uVar9;
  float yaw;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  
                    /* Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: float desiredYaw@[???]
                       Unresolved local var: float xyMag@[???]
                       Unresolved local var: float desiredPitch@[???]
                       Unresolved local var: float xD@[???]
                       Unresolved local var: float yD@[???]
                       Unresolved local var: CVector vecAimFrom@[???] */
  pCVar6 = this->m_pPed;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  WeaponType = pCVar6->m_WeaponSlots[pCVar6->m_nCurrentWeapon].m_eWeaponType;
  nSkillLevel = CPed::GetWeaponSkill(pCVar6);
  pCVar7 = CWeaponInfo::GetWeaponInfo(WeaponType,nSkillLevel);
                    /* Begin: inline float GetAimOffsetX(CWeaponInfo * this, bool bDucking) */
  pCVar6 = this->m_pPed;
  sVar4 = pCVar7->m_nAimOffsetIndex;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar8 = (pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar8 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar8->tx;
  }
  bVar5 = ((undefined1  [16])pCVar6->m_nPedFlags & (undefined1  [16])0x4000000) ==
          (undefined1  [16])0x0;
  ptVar2 = (tAnimAimOffsets *)&CWeaponInfo::ms_aWeaponAimOffsets[sVar4].fDuckAimX;
  if (bVar5) {
    ptVar2 = CWeaponInfo::ms_aWeaponAimOffsets + sVar4;
  }
                    /* Begin: inline float GetAimOffsetZ(CWeaponInfo * this, bool bDucking) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
  uVar9 = pCVar8->xx;
  uVar11 = pCVar8->yx;
  fVar13 = pCVar8->zx;
  uVar14 = (pCVar1->m_translate).super_RwV3d.x;
  uVar16 = (pCVar1->m_translate).super_RwV3d.y;
  fVar18 = ptVar2->fAimFromX;
  fVar20 = (pCVar1->m_translate).super_RwV3d.z;
  pfVar3 = &CWeaponInfo::ms_aWeaponAimOffsets[sVar4].fDuckAimZ;
  if (bVar5) {
    pfVar3 = &CWeaponInfo::ms_aWeaponAimOffsets[sVar4].fAimFromZ;
  }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
  uVar22 = pCVar8->xz;
  uVar23 = pCVar8->yz;
  fVar21 = *pfVar3;
  fVar19 = pCVar8->zz;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  fVar15 = (float)uVar14 + (float)uVar9 * fVar18 + (float)uVar22 * fVar21;
  fVar17 = (float)uVar16 + (float)uVar11 * fVar18 + (float)uVar23 * fVar21;
  yaw = CGeneral::GetRadianAngleBetweenPoints
                  ((pos->super_RwV3d).x,(pos->super_RwV3d).y,fVar15,fVar17);
  uVar10 = (pos->super_RwV3d).x;
  uVar12 = (pos->super_RwV3d).y;
  fVar15 = fVar15 - (float)uVar10;
  fVar17 = fVar17 - (float)uVar12;
  fVar13 = CGeneral::GetRadianAngleBetweenPoints
                     ((pos->super_RwV3d).z,SQRT(fVar15 * fVar15 + fVar17 * fVar17),
                      fVar20 + fVar13 * fVar18 + fVar19 * fVar21,0.0);
  bVar5 = PointGunInDirection(this,yaw,fVar13,false,fBlendAmount);
  return bVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b45c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 1 | `0x6b45c0` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b45cc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x6b45cc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6b45cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b45d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f8, 8)` | Load value from memory address |
| 6 | `0x6b45d4` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b45d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000a8, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6b45d4` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b45d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x6b45e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 11 | `0x6b45ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 12 | `0x6b45ec` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b45f0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x6b45f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6b45f0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 16 | `0x6b45f0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 17 | `0x6b45f0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 18 | `0x6b45f0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x6b45fc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6b45fc` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b45fc` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6b45fc` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6b45fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000238, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6b4604` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xe2d3fc, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6b4604` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000050, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6b4608` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6b4608` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6b4608` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6b4608` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000248, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b460c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6b4610` | **LOAD** | `(unique, 0x10000270, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 32 | `0x6b4614` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6b4618` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x6b461c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6b461c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000310, 8), (unique, 0x10000318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6b461c` | **COPY** | `(unique, 0x10000310, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 37 | `0x6b461c` | **COPY** | `(unique, 0x10000318, 8)` | `(unique, 0x10000320, 8)` | Direct copy/assignment of a value |
| 38 | `0x6b461c` | **CAST** | `(unique, 0x10000320, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 39 | `0x6b4620` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0xe2d3fc, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6b4620` | **PTRADD** | `(unique, 0x10000140, 8)` | `(unique, 0x10000068, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6b4620` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000140, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6b4624` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x10000328, 16), (const, 0x4000000, 16)` | Bitwise AND |
| 43 | `0x6b4624` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 16)` | Integer equality comparison (==) |
| 44 | `0x6b4624` | **CAST** | `(unique, 0x10000328, 16)` | `(unique, 0x10000270, 16)` | Type cast without changing bit representation |
| 45 | `0x6b4628` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6b4628` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000300, 8), (unique, 0x10000308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6b4628` | **COPY** | `(unique, 0x10000300, 8)` | `(unique, 0x10000338, 8)` | Direct copy/assignment of a value |
| 48 | `0x6b4628` | **COPY** | `(unique, 0x10000308, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 49 | `0x6b4628` | **CAST** | `(unique, 0x10000338, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x6b462c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0xe2d3fc, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6b462c` | **PTRADD** | `(unique, 0x10000150, 8)` | `(unique, 0x10000058, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6b462c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000150, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6b4630` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0xe2d3fc, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6b4630` | **PTRADD** | `(unique, 0x10000160, 8)` | `(unique, 0x10000078, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x6b4630` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000160, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6b4634` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6b4634` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6b4634` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000280, 8)` | Load value from memory address |
| 59 | `0x6b4634` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000288, 8)` | Load value from memory address |
| 60 | `0x6b4638` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x6b4638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6b463c` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6b463c` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6b463c` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6b463c` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6b463c` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6b463c` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x100002b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6b463c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a0, 8)` | Load value from memory address |
| 69 | `0x6b463c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b8, 8)` | Load value from memory address |
| 70 | `0x6b4640` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8)` | Load value from memory address |
| 71 | `0x6b4640` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6b4644` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x6b4644` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6b4644` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6b4644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000228, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6b4648` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6b4648` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002f0, 8), (unique, 0x100002f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6b4648` | **COPY** | `(unique, 0x100002f0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 79 | `0x6b4648` | **COPY** | `(unique, 0x100002f8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 80 | `0x6b464c` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4060, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6b464c` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4060, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6b464c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8)` | Load value from memory address |
| 83 | `0x6b464c` | **LOAD** | `(register, 0x50e4, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8)` | Load value from memory address |
| 84 | `0x6b4650` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 85 | `0x6b4654` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x6b4654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6b4658` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(unique, 0x10000340, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 88 | `0x6b4658` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(unique, 0x10000344, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 89 | `0x6b4658` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10000348, 4), (register, 0x4800, 4)` | Floating-point addition |
| 90 | `0x6b4658` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(unique, 0x1000034c, 4), (register, 0x4804, 4)` | Floating-point addition |
| 91 | `0x6b4658` | **CAST** | `(unique, 0x10000340, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 92 | `0x6b4658` | **CAST** | `(unique, 0x10000344, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 93 | `0x6b4658` | **CAST** | `(unique, 0x10000348, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 94 | `0x6b4658` | **CAST** | `(unique, 0x1000034c, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 95 | `0x6b465c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 96 | `0x6b465c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 97 | `0x6b4660` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8)` | Load value from memory address |
| 98 | `0x6b4660` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 99 | `0x6b4660` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6b4660` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6b4660` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6b4660` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000118, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6b4664` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(unique, 0x10000350, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 104 | `0x6b4664` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(unique, 0x10000354, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 105 | `0x6b4664` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x4800, 4)` | Floating-point addition |
| 106 | `0x6b4664` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x4804, 4)` | Floating-point addition |
| 107 | `0x6b4664` | **CAST** | `(unique, 0x10000350, 4)` | `(register, 0x50e0, 4)` | Type cast without changing bit representation |
| 108 | `0x6b4664` | **CAST** | `(unique, 0x10000354, 4)` | `(register, 0x50e4, 4)` | Type cast without changing bit representation |
| 109 | `0x6b4668` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 110 | `0x6b4668` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 111 | `0x6b4674` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 112 | `0x6b467c` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6b467c` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6b467c` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6b467c` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x100002e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6b467c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d8, 8)` | Load value from memory address |
| 117 | `0x6b467c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e8, 8)` | Load value from memory address |
| 118 | `0x6b468c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x10000358, 4)` | Floating-point subtraction |
| 119 | `0x6b468c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (unique, 0x1000035c, 4)` | Floating-point subtraction |
| 120 | `0x6b468c` | **CAST** | `(unique, 0x10000358, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 121 | `0x6b468c` | **CAST** | `(unique, 0x1000035c, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 122 | `0x6b4690` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x6b4690` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6b4690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000130, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6b4694` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 126 | `0x6b4694` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 127 | `0x6b4698` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 128 | `0x6b469c` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 129 | `0x6b46a0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 130 | `0x6b46d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6b46d4, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 131 | `0x6b46d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 132 | `0x6b46d0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fBlendAmount | (register, 0x5000, 4) | ? | — | 328 | 328 | 0 |
| pos | (register, 0x4008, 8) | ? | — | 865 | 934 | 69 |
| uVar23 | (register, 0x50e4, 4) | ? | — | 931 | 953 | 22 |
| fVar21 | (register, 0x50c0, 4) | ? | — | 179 | 220 | 41 |
| uVar22 | (register, 0x50e0, 4) | ? | — | 930 | 952 | 22 |
| fVar19 | (register, 0x5080, 4) | ? | — | 185 | 220 | 35 |
| fVar20 | (register, 0x50a0, 4) | ? | — | 163 | 199 | 36 |
| fVar17 | (register, 0x5024, 4) | ? | — | 253 | 264 | 11 |
| fVar17 | (register, 0x5044, 4) | ? | — | 216 | 253 | 37 |
| fVar18 | (register, 0x5060, 4) | ? | — | 157 | 198 | 41 |
| pCVar8 | (register, 0x4060, 8) | ? | — | 67 | 928 | 861 |
| uVar9 | (register, 0x5000, 4) | ? | — | 916 | 948 | 32 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 30 | 852 | 822 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 57 | 882 | 825 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 54 | 855 | 801 |
| bVar5 | (register, 0x108, 1) | ? | — | 116 | 170 | 54 |
| bVar5 | (register, 0x4000, 1) | ? | — | 328 | 403 | 75 |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 50 | 54 | 4 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 47 | 54 | 7 |
| sVar4 | (unique, 0x4c100, 2) | ? | — | 59 | 912 | 853 |
| fVar15 | (register, 0x5020, 4) | ? | — | 252 | 263 | 11 |
| fVar15 | (register, 0x5040, 4) | ? | — | 215 | 252 | 37 |
| uVar16 | (register, 0x5044, 4) | ? | — | 926 | 951 | 25 |
| fVar13 | (register, 0x5000, 4) | ? | — | 279 | 328 | 49 |
| fVar13 | (register, 0x5020, 4) | ? | — | 146 | 198 | 52 |
| uVar14 | (register, 0x5040, 4) | ? | — | 925 | 950 | 25 |
| uVar11 | (register, 0x5004, 4) | ? | — | 917 | 949 | 32 |
| uVar12 | (register, 0x5004, 4) | ? | — | 938 | 955 | 17 |
| yaw | (register, 0x5000, 4) | ? | — | 230 | 328 | 98 |
| uVar10 | (register, 0x5000, 4) | ? | — | 937 | 954 | 17 |
| this | (register, 0x4000, 8) | ? | — | 328 | 854 | 526 |
| ptVar2 | (unique, 0x3b500, 8) | ? | — | 361 | 886 | 525 |
| ptVar2 | (unique, 0x10000300, 8) | ? | — | 361 | 941 | 580 |
| ptVar2 | (unique, 0x10000308, 8) | ? | — | 361 | 942 | 581 |
| pfVar3 | (unique, 0x3b500, 8) | ? | — | 179 | 360 | 181 |
| pfVar3 | (unique, 0x100002f0, 8) | ? | — | 360 | 939 | 579 |
| pfVar3 | (unique, 0x100002f8, 8) | ? | — | 360 | 940 | 580 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 362 | 921 | 559 |
| pCVar1 | (unique, 0x10000310, 8) | ? | — | 362 | 943 | 581 |
| pCVar1 | (unique, 0x10000318, 8) | ? | — | 362 | 944 | 582 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fBlendAmount | float | 1 |
| pos | CVector * | 1 |
| this | CPedIK * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | bool | (register, 0x4000, 1) |
| nSkillLevel | typedef int8 char | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ptVar2 | (unique, 0x3b500, 8) | 0x6b4628 | PTRSUB@0x6b4640 |
| pfVar3 | (unique, 0x3b500, 8) | 0x6b4648 | LOAD@0x6b4650 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6b461c | PTRSUB@0x6b463c, PTRSUB@0x6b463c, PTRSUB@0x6b4644 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 108

## Decompiler AST

Nodes: 274 | Edges: 273

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b45a0 | — |
| block_1 | BlockNode | B1 | 0x6b461c | — |
| block_2 | BlockNode | B2 | 0x6b461c | — |
| block_3 | BlockNode | B3 | 0x6b4628 | — |
| block_4 | BlockNode | B4 | 0x6b4628 | — |
| block_5 | BlockNode | B5 | 0x6b4648 | — |
| block_6 | BlockNode | B6 | 0x6b4648 | — |
| stmt_0 | StmtNode | load | 0x6b45c0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b45c0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6b45cc | 2 |
| expr_5 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b45cc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b45cc | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6b45d4 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001f8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b45d4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b45d4 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x6b45d4 | 8 |
| expr_17 | ExprNode | (unique, 0x100001f8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6b45d8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6b45e4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_22 | StmtNode | load | 0x6b45ec | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b45ec | 12 |
| expr_25 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6b45f0 | 13 |
| expr_27 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b45f0 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b45f0 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b45f0 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b45f0 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b45f0 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_38 | StmtNode | load | 0x6b45fc | 19 |
| expr_39 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b45fc | 20 |
| expr_41 | ExprNode | (unique, 0x10000178, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b45fc | 21 |
| expr_43 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b45fc | 22 |
| expr_45 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b45fc | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000238, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b4604 | 24 |
| expr_49 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xe2d3fc, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b4604 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (unique, 0x10000050, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_52 | StmtNode | assignment | 0x6b4608 | 26 |
| expr_53 | ExprNode | (unique, 0x10000188, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b4608 | 27 |
| expr_55 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b4608 | 28 |
| expr_57 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b4608 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000248, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b460c | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6b4610 | 31 |
| expr_63 | ExprNode | (unique, 0x10000270, 16) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b4614 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b4618 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6b461c | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b461c | 35 |
| expr_71 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000310, 8), (unique, 0x10000318, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b461c | 36 |
| expr_73 | ExprNode | (unique, 0x10000310, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b461c | 37 |
| expr_75 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000320, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b461c | 38 |
| expr_77 | ExprNode | (unique, 0x10000320, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b4620 | 39 |
| expr_79 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0xe2d3fc, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b4620 | 40 |
| expr_81 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000068, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_82 | StmtNode | assignment | 0x6b4620 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000140, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b4624 | 42 |
| expr_85 | ExprNode | (unique, 0x7e500, 8) (unique, 0x10000328, 16), (const, 0x4000000, 16) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b4624 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 16) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b4624 | 44 |
| expr_89 | ExprNode | (unique, 0x10000328, 16) (unique, 0x10000270, 16) | — | — |
| stmt_90 | StmtNode | branch | 0x6b4628 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b4628 | 46 |
| expr_93 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000300, 8), (unique, 0x10000308, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b4628 | 47 |
| expr_95 | ExprNode | (unique, 0x10000300, 8) (unique, 0x10000338, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b4628 | 48 |
| expr_97 | ExprNode | (unique, 0x10000308, 8) (register, 0x4048, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b4628 | 49 |
| expr_99 | ExprNode | (unique, 0x10000338, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b462c | 50 |
| expr_101 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0xe2d3fc, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b462c | 51 |
| expr_103 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000058, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_104 | StmtNode | assignment | 0x6b462c | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000150, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b4630 | 53 |
| expr_107 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0xe2d3fc, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b4630 | 54 |
| expr_109 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000078, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_110 | StmtNode | assignment | 0x6b4630 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000160, 8), (const, 0xc, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b4634 | 56 |
| expr_113 | ExprNode | (unique, 0x10000280, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b4634 | 57 |
| expr_115 | ExprNode | (unique, 0x10000288, 8) (register, 0x4060, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | load | 0x6b4634 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000280, 8) | — | — |
| stmt_118 | StmtNode | load | 0x6b4634 | 59 |
| expr_119 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000288, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6b4638 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b4638 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b463c | 62 |
| expr_125 | ExprNode | (unique, 0x10000290, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b463c | 63 |
| expr_127 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b463c | 64 |
| expr_129 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000298, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b463c | 65 |
| expr_131 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b463c | 66 |
| expr_133 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b463c | 67 |
| expr_135 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100002b0, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | load | 0x6b463c | 68 |
| expr_137 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002a0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x6b463c | 69 |
| expr_139 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100002b8, 8) | — | — |
| stmt_140 | StmtNode | load | 0x6b4640 | 70 |
| expr_141 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001b8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b4640 | 71 |
| expr_143 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x6b4644 | 72 |
| expr_145 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b4644 | 73 |
| expr_147 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b4644 | 74 |
| expr_149 | ExprNode | (unique, 0x10000228, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b4644 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000228, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x6b4648 | 76 |
| expr_153 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b4648 | 77 |
| expr_155 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002f0, 8), (unique, 0x100002f8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b4648 | 78 |
| expr_157 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b4648 | 79 |
| expr_159 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b464c | 80 |
| expr_161 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4060, 8), (const, 0x20, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b464c | 81 |
| expr_163 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4060, 8), (const, 0x24, 8) | — | — |
| stmt_164 | StmtNode | load | 0x6b464c | 82 |
| expr_165 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x100002c0, 8) | — | — |
| stmt_166 | StmtNode | load | 0x6b464c | 83 |
| expr_167 | ExprNode | (register, 0x50e4, 4) (const, 0x1b1, 4), (unique, 0x100002c8, 8) | — | — |
| stmt_168 | StmtNode | load | 0x6b4650 | 84 |
| expr_169 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_170 | StmtNode | load | 0x6b4654 | 85 |
| expr_171 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b4654 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x28, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b4658 | 87 |
| expr_175 | ExprNode | (register, 0x4800, 4) (unique, 0x10000340, 4), (register, 0x5060, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b4658 | 88 |
| expr_177 | ExprNode | (register, 0x4804, 4) (unique, 0x10000344, 4), (register, 0x5060, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b4658 | 89 |
| expr_179 | ExprNode | (register, 0x5040, 4) (unique, 0x10000348, 4), (register, 0x4800, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b4658 | 90 |
| expr_181 | ExprNode | (register, 0x5044, 4) (unique, 0x1000034c, 4), (register, 0x4804, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b4658 | 91 |
| expr_183 | ExprNode | (unique, 0x10000340, 4) (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b4658 | 92 |
| expr_185 | ExprNode | (unique, 0x10000344, 4) (register, 0x5004, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b4658 | 93 |
| expr_187 | ExprNode | (unique, 0x10000348, 4) (register, 0x5040, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b4658 | 94 |
| expr_189 | ExprNode | (unique, 0x1000034c, 4) (register, 0x5044, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b465c | 95 |
| expr_191 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b465c | 96 |
| expr_193 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_194 | StmtNode | load | 0x6b4660 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001e0, 8) | — | — |
| stmt_196 | StmtNode | load | 0x6b4660 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b4660 | 99 |
| expr_199 | ExprNode | (unique, 0x10000110, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b4660 | 100 |
| expr_201 | ExprNode | (unique, 0x10000118, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b4660 | 101 |
| expr_203 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b4660 | 102 |
| expr_205 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000118, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b4664 | 103 |
| expr_207 | ExprNode | (register, 0x4800, 4) (unique, 0x10000350, 4), (register, 0x50c0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b4664 | 104 |
| expr_209 | ExprNode | (register, 0x4804, 4) (unique, 0x10000354, 4), (register, 0x50c0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b4664 | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x4800, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b4664 | 106 |
| expr_213 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x4804, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b4664 | 107 |
| expr_215 | ExprNode | (unique, 0x10000350, 4) (register, 0x50e0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b4664 | 108 |
| expr_217 | ExprNode | (unique, 0x10000354, 4) (register, 0x50e4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b4668 | 109 |
| expr_219 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b4668 | 110 |
| expr_221 | ExprNode | (register, 0x5120, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_222 | StmtNode | call | 0x6b4674 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_224 | StmtNode | assignment | 0x6b467c | 112 |
| expr_225 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b467c | 113 |
| expr_227 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100002d0, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b467c | 114 |
| expr_229 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b467c | 115 |
| expr_231 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100002e0, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | load | 0x6b467c | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002d8, 8) | — | — |
| stmt_234 | StmtNode | load | 0x6b467c | 117 |
| expr_235 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100002e8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b468c | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x10000358, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b468c | 119 |
| expr_239 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (unique, 0x1000035c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b468c | 120 |
| expr_241 | ExprNode | (unique, 0x10000358, 4) (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6b468c | 121 |
| expr_243 | ExprNode | (unique, 0x1000035c, 4) (register, 0x5004, 4) | — | — |
| stmt_244 | StmtNode | load | 0x6b4690 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6b4690 | 123 |
| expr_247 | ExprNode | (unique, 0x10000130, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6b4690 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000130, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6b4694 | 125 |
| expr_251 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6b4694 | 126 |
| expr_253 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6b4698 | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6b469c | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | call | 0x6b46a0 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_260 | StmtNode | call | 0x6b46d0 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 1) (ram, 0x6b46d4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_262 | StmtNode | return | 0x6b46d0 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x6b46d0 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b45c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 1 | 0x6b45c0 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6b45cc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x6b45cc | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 4 | 0x6b45cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 5 | 0x6b45d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001f8, 8) | exact |
| 6 | 0x6b45d4 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 7 | 0x6b45d4 | (unique, 0xc000, 8) = ptradd((unique, 0x100000a8, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a8, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 8 | 0x6b45d4 | (unique, 0x100001f8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6b45d8 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x6b45e4 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 11 | 0x6b45ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 12 | 0x6b45ec | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6b45f0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x6b45f0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 15 | 0x6b45f0 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 16 | 0x6b45f0 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 17 | 0x6b45f0 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 18 | 0x6b45f0 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 19 | 0x6b45fc | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6b45fc | (unique, 0x10000178, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6b45fc | (unique, 0x10000200, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6b45fc | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6b45fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000238, 8), (const, 0x18, 8) | inferred |
| 24 | 0x6b4604 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d3fc, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xe2d3fc, 8) | inferred |
| 25 | 0x6b4604 | (register, 0x4048, 8) = ptradd((unique, 0x10000050, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (register, 0x4048, 8) | (unique, 0x10000050, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 26 | 0x6b4608 | (unique, 0x10000188, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6b4608 | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6b4608 | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6b4608 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000248, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6b460c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 31 | 0x6b4610 | (unique, 0x10000270, 16) = *((const, 0x1b1, 4)) | (unique, 0x10000270, 16) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 32 | 0x6b4614 | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 33 | 0x6b4618 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6b461c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 35 | 0x6b461c | (unique, 0x3b500, 8) = phi((unique, 0x10000310, 8), (unique, 0x10000318, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000310, 8), (unique, 0x10000318, 8) | inferred |
| 36 | 0x6b461c | (unique, 0x10000310, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000310, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x6b461c | (unique, 0x10000318, 8) = copy((unique, 0x10000320, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000320, 8) | inferred |
| 38 | 0x6b461c | (unique, 0x10000320, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000320, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x6b4620 | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d3fc, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0xe2d3fc, 8) | inferred |
| 40 | 0x6b4620 | (unique, 0x10000140, 8) = ptradd((unique, 0x10000068, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000068, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 41 | 0x6b4620 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000140, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6b4624 | (unique, 0x7e500, 8) = int_and((unique, 0x10000328, 16), (const, 0x4000000, 16)) | (unique, 0x7e500, 8) | (unique, 0x10000328, 16), (const, 0x4000000, 16) | inferred |
| 43 | 0x6b4624 | (register, 0x108, 1) = int_equal((unique, 0x7e500, 8), (const, 0x0, 16)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 16) | inferred |
| 44 | 0x6b4624 | (unique, 0x10000328, 16) = cast((unique, 0x10000270, 16)) | (unique, 0x10000328, 16) | (unique, 0x10000270, 16) | inferred |
| 45 | 0x6b4628 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 46 | 0x6b4628 | (unique, 0x3b500, 8) = phi((unique, 0x10000300, 8), (unique, 0x10000308, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000300, 8), (unique, 0x10000308, 8) | inferred |
| 47 | 0x6b4628 | (unique, 0x10000300, 8) = copy((unique, 0x10000338, 8)) | (unique, 0x10000300, 8) | (unique, 0x10000338, 8) | inferred |
| 48 | 0x6b4628 | (unique, 0x10000308, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000308, 8) | (register, 0x4048, 8) | inferred |
| 49 | 0x6b4628 | (unique, 0x10000338, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000338, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x6b462c | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d3fc, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0xe2d3fc, 8) | inferred |
| 51 | 0x6b462c | (unique, 0x10000150, 8) = ptradd((unique, 0x10000058, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000058, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 52 | 0x6b462c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000150, 8), (const, 0x4, 8) | inferred |
| 53 | 0x6b4630 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d3fc, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0xe2d3fc, 8) | inferred |
| 54 | 0x6b4630 | (unique, 0x10000160, 8) = ptradd((unique, 0x10000078, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000078, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 55 | 0x6b4630 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000160, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000160, 8), (const, 0xc, 8) | inferred |
| 56 | 0x6b4634 | (unique, 0x10000280, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6b4634 | (unique, 0x10000288, 8) = ptrsub((register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0x10000288, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 58 | 0x6b4634 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000280, 8) | exact |
| 59 | 0x6b4634 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000288, 8) | exact |
| 60 | 0x6b4638 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x6b4638 | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6b463c | (unique, 0x10000290, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6b463c | (unique, 0x10000298, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6b463c | (unique, 0x100002a0, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000298, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6b463c | (unique, 0x100002a8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6b463c | (unique, 0x100002b0, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6b463c | (unique, 0x100002b8, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x4, 8)) | (unique, 0x100002b8, 8) | (unique, 0x100002b0, 8), (const, 0x4, 8) | inferred |
| 68 | 0x6b463c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002a0, 8) | exact |
| 69 | 0x6b463c | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100002b8, 8) | exact |
| 70 | 0x6b4640 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001b8, 8) | exact |
| 71 | 0x6b4640 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6b4644 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x6b4644 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6b4644 | (unique, 0x10000228, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6b4644 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000228, 8), (const, 0x8, 8) | inferred |
| 76 | 0x6b4648 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 77 | 0x6b4648 | (unique, 0x3b500, 8) = phi((unique, 0x100002f0, 8), (unique, 0x100002f8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002f0, 8), (unique, 0x100002f8, 8) | inferred |
| 78 | 0x6b4648 | (unique, 0x100002f0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002f0, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x6b4648 | (unique, 0x100002f8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002f8, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x6b464c | (unique, 0x100002c0, 8) = ptrsub((register, 0x4060, 8), (const, 0x20, 8)) | (unique, 0x100002c0, 8) | (register, 0x4060, 8), (const, 0x20, 8) | inferred |
| 81 | 0x6b464c | (unique, 0x100002c8, 8) = ptrsub((register, 0x4060, 8), (const, 0x24, 8)) | (unique, 0x100002c8, 8) | (register, 0x4060, 8), (const, 0x24, 8) | inferred |
| 82 | 0x6b464c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x100002c0, 8) | exact |
| 83 | 0x6b464c | (register, 0x50e4, 4) = *((const, 0x1b1, 4)) | (register, 0x50e4, 4) | (const, 0x1b1, 4), (unique, 0x100002c8, 8) | exact |
| 84 | 0x6b4650 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 85 | 0x6b4654 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x6b4654 | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 87 | 0x6b4658 | (register, 0x4800, 4) = float_mult((unique, 0x10000340, 4), (register, 0x5060, 4)) | (register, 0x4800, 4) | (unique, 0x10000340, 4), (register, 0x5060, 4) | inferred |
| 88 | 0x6b4658 | (register, 0x4804, 4) = float_mult((unique, 0x10000344, 4), (register, 0x5060, 4)) | (register, 0x4804, 4) | (unique, 0x10000344, 4), (register, 0x5060, 4) | inferred |
| 89 | 0x6b4658 | (register, 0x5040, 4) = float_add((unique, 0x10000348, 4), (register, 0x4800, 4)) | (register, 0x5040, 4) | (unique, 0x10000348, 4), (register, 0x4800, 4) | inferred |
| 90 | 0x6b4658 | (register, 0x5044, 4) = float_add((unique, 0x1000034c, 4), (register, 0x4804, 4)) | (register, 0x5044, 4) | (unique, 0x1000034c, 4), (register, 0x4804, 4) | inferred |
| 91 | 0x6b4658 | (unique, 0x10000340, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000340, 4) | (register, 0x5000, 4) | inferred |
| 92 | 0x6b4658 | (unique, 0x10000344, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000344, 4) | (register, 0x5004, 4) | inferred |
| 93 | 0x6b4658 | (unique, 0x10000348, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000348, 4) | (register, 0x5040, 4) | inferred |
| 94 | 0x6b4658 | (unique, 0x1000034c, 4) = cast((register, 0x5044, 4)) | (unique, 0x1000034c, 4) | (register, 0x5044, 4) | inferred |
| 95 | 0x6b465c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 96 | 0x6b465c | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 97 | 0x6b4660 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001e0, 8) | exact |
| 98 | 0x6b4660 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 99 | 0x6b4660 | (unique, 0x10000110, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6b4660 | (unique, 0x10000118, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6b4660 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6b4660 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000118, 8), (const, 0x4, 8) | inferred |
| 103 | 0x6b4664 | (register, 0x4800, 4) = float_mult((unique, 0x10000350, 4), (register, 0x50c0, 4)) | (register, 0x4800, 4) | (unique, 0x10000350, 4), (register, 0x50c0, 4) | inferred |
| 104 | 0x6b4664 | (register, 0x4804, 4) = float_mult((unique, 0x10000354, 4), (register, 0x50c0, 4)) | (register, 0x4804, 4) | (unique, 0x10000354, 4), (register, 0x50c0, 4) | inferred |
| 105 | 0x6b4664 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x4800, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x4800, 4) | inferred |
| 106 | 0x6b4664 | (register, 0x5044, 4) = float_add((register, 0x5044, 4), (register, 0x4804, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x4804, 4) | inferred |
| 107 | 0x6b4664 | (unique, 0x10000350, 4) = cast((register, 0x50e0, 4)) | (unique, 0x10000350, 4) | (register, 0x50e0, 4) | inferred |
| 108 | 0x6b4664 | (unique, 0x10000354, 4) = cast((register, 0x50e4, 4)) | (unique, 0x10000354, 4) | (register, 0x50e4, 4) | inferred |
| 109 | 0x6b4668 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 110 | 0x6b4668 | (register, 0x5120, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 111 | 0x6b4674 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5044, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 112 | 0x6b467c | (unique, 0x100002d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6b467c | (unique, 0x100002d8, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6b467c | (unique, 0x100002e0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6b467c | (unique, 0x100002e8, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x4, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100002e0, 8), (const, 0x4, 8) | inferred |
| 116 | 0x6b467c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002d8, 8) | exact |
| 117 | 0x6b467c | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100002e8, 8) | exact |
| 118 | 0x6b468c | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (unique, 0x10000358, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x10000358, 4) | inferred |
| 119 | 0x6b468c | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (unique, 0x1000035c, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (unique, 0x1000035c, 4) | inferred |
| 120 | 0x6b468c | (unique, 0x10000358, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000358, 4) | (register, 0x5000, 4) | inferred |
| 121 | 0x6b468c | (unique, 0x1000035c, 4) = cast((register, 0x5004, 4)) | (unique, 0x1000035c, 4) | (register, 0x5004, 4) | inferred |
| 122 | 0x6b4690 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x6b4690 | (unique, 0x10000130, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6b4690 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000130, 8), (const, 0x8, 8) | inferred |
| 125 | 0x6b4694 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 126 | 0x6b4694 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 127 | 0x6b4698 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 128 | 0x6b469c | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 129 | 0x6b46a0 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5120, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 130 | 0x6b46d0 | (register, 0x4000, 1) = (ram, 0x6b46d4, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5000, 4), (const, 0x0, 1), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x6b46d4, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 131 | 0x6b46d0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 132 | 0x6b46d0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6b45a0\n0x6b461c"]
    BB1["Block 1\n0x6b461c\n0x6b461c"]
    BB2["Block 2\n0x6b461c\n0x6b4628"]
    BB3["Block 3\n0x6b4628\n0x6b4628"]
    BB4["Block 4\n0x6b4628\n0x6b4648"]
    BB5["Block 5\n0x6b4648\n0x6b4648"]
    BB6["Block 6\n0x6b4648\n0x6b46d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b45a0 | 0x6b461c | 0 | 2 |
| 1 | 0x6b461c | 0x6b461c | 1 | 1 |
| 2 | 0x6b461c | 0x6b4628 | 2 | 2 |
| 3 | 0x6b4628 | 0x6b4628 | 1 | 1 |
| 4 | 0x6b4628 | 0x6b4648 | 2 | 2 |
| 5 | 0x6b4648 | 0x6b4648 | 1 | 1 |
| 6 | 0x6b4648 | 0x6b46d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b45a0\n0x6b46d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b45a0 | 0x6b46d3 | 77 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fBlendAmount | float |
| parameter | pos | CVector * |
| parameter | this | CPedIK * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x6b46d4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PointGunAtPosition["PointGunAtPosition"]
    PointGunAtPosition_caller["PointGunAtPosition"]
    PointGunAtPosition_caller --> PointGunAtPosition
    GetWeaponSkill_callee["GetWeaponSkill"]
    PointGunAtPosition -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    PointGunAtPosition -->|"call"| GetWeaponInfo_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    PointGunAtPosition -->|"call"| GetRadianAngleBetweenPoints_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    PointGunAtPosition -->|"call"| GetRadianAngleBetweenPoints_callee
    PointGunInDirection_callee["PointGunInDirection"]
    PointGunAtPosition -->|"call"| PointGunInDirection_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PointGunAtPosition` | `CPedIK` | `0x32bc30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6b45d8` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6b45e4` | No | Yes | GetWeaponInfo |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x6b4674` | No | Yes | GetRadianAngleBetweenPoints |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x6b46a0` | No | Yes | GetRadianAngleBetweenPoints |
| `PointGunInDirection` | `CPedIK` | `0x6b46d4` | `0x6b46d0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946ec8` | — | — | DATA | No | Yes |
| `0x32bc3c` | CPedIK::PointGunAtPosition | CPedIK | COMPUTED_CALL | Yes | Yes |
| `0x87d860` | — | — | INDIRECTION | No | Yes |
| `0x8e5818` | — | — | DATA | No | Yes |

## Class Context: `CPedIK`

```mermaid
classDiagram
    class CPedIK {
        CPed * m_pPed
        LimbOrientation m_torsoOrien
        float m_fSlopePitch
        float m_fSlopePitchLimitMult
        float m_fSlopeRoll
        CPedIK()
        PointGunInDirection()
        PitchForSlope()
        RotateTorso()
        PointGunAtPosition()
    }
    note "No inheritance relations found"
```

