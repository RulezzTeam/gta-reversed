# Function: `CharInAngledAreaCheckCommand`

> **Qualified Name:** `CRunningScript::CharInAngledAreaCheckCommand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x517eac` |
| **Signature** | `void CharInAngledAreaCheckCommand(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 277 |
| **Body Range** | `0x517eac` .. `0x5182ff` |

## Function Metadata

**Comment:**

script5.cpp:2533
DWARF DIE: 6cdfeb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CharInAngledAreaCheckCommand(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x517eac
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void CharInAngledAreaCheckCommand(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: IsPedStopped @ 0x516974 | CTheScripts
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: HighlightImportantAngledArea @ 0x518300 | CTheScripts
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: int * | int
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 */

/* WARNING: Removing unreachable block (ram,0x005181b8) */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script5.cpp:2533
   DWARF DIE: 6cdfeb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CharInAngledAreaCheckCommand(CRunningScript * this, Int32
   CurrCommand) */

void __thiscall CRunningScript::CharInAngledAreaCheckCommand(CRunningScript *this,Int32 CurrCommand)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  Int32 X1;
  Int32 Y1;
  bool bVar6;
  Bool8 BVar7;
  Int16 Number;
  byte bVar8;
  float *pfVar9;
  int *piVar10;
  CMatrix *pCVar11;
  UInt16 UVar12;
  CPed *pPedToCheck;
  CPed *pCVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fX2;
  float fY2;
  float fVar23;
  float X4;
  float unaff_s15;
  float local_84;
  
                    /* Unresolved local var: Bool8 SkipRestOfCheck@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: float TargetX1@[???]
                       Unresolved local var: float TargetY1@[???]
                       Unresolved local var: float TargetZ1@[???]
                       Unresolved local var: float temp_float@[???]
                       Unresolved local var: float TargetZ2@[???]
                       Unresolved local var: float TargetX2@[???]
                       Unresolved local var: float TargetY2@[???]
                       Unresolved local var: float DistanceFrom1To4@[???]
                       Unresolved local var: Int32 HighlightArea@[???]
                       Unresolved local var: float RadiansBetweenFirstTwoPoints@[???]
                       Unresolved local var: float RadiansBetweenPoints1and4@[???]
                       Unresolved local var: float TargetX4@[???]
                       Unresolved local var: float TargetY4@[???]
                       Unresolved local var: float DistanceFrom1To2@[???]
                       Unresolved local var: float TargetX3@[???]
                       Unresolved local var: float TargetY3@[???]
                       Unresolved local var: float CentreZ@[???]
                       Unresolved local var: Bool8 IsWithinRange@[???]
                       Unresolved local var: float TestDistance@[???]
                       Unresolved local var: float DistanceFrom1To4Test@[???]
                       Unresolved local var: CVector CharPos@[???]
                       Unresolved local var: Bool8 Do3dCheck@[???]
                       Unresolved local var: CVector2D vec1To2@[???]
                       Unresolved local var: CVector2D vec1To4@[???]
                       Unresolved local var: CVector2D vec1ToPed@[???]
                       Unresolved local var: float DistanceFrom1ToPed@[???] */
  uVar5 = CurrCommand - 0x5fc;
  if (uVar5 < 6) {
    Number = 9;
  }
  else {
    Number = 7;
  }
  CollectParameters(this,Number);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
  if ((ScriptParams[0] < 0) ||
     ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)))
  {
    pPedToCheck = (CPed *)0x0;
  }
  else {
    pPedToCheck = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
  }
  bVar6 = false;
  if ((CurrCommand - 0x5f9U < 9) && ((1 << (ulong)(CurrCommand - 0x5f9U & 0x1f) & 0x1c7U) != 0)) {
    BVar7 = CTheScripts::IsPedStopped(pPedToCheck);
    bVar6 = BVar7 == '\0';
  }
  Y1 = ScriptParams[2];
  X1 = ScriptParams[1];
  local_84 = (float)ScriptParams[4];
  if (uVar5 < 6) {
    pfVar9 = (float *)(ScriptParams + 7);
    piVar10 = ScriptParams + 8;
    unaff_s15 = (float)ScriptParams[3];
    if ((float)ScriptParams[3] <= (float)ScriptParams[6]) {
      unaff_s15 = (float)ScriptParams[6];
    }
    local_84 = (float)NEON_fminnm(ScriptParams[3],ScriptParams[6]);
    fX2 = (float)ScriptParams[4];
    fY2 = (float)ScriptParams[5];
  }
  else {
    pfVar9 = (float *)(ScriptParams + 5);
    piVar10 = ScriptParams + 6;
    fX2 = (float)ScriptParams[3];
    fY2 = (float)ScriptParams[4];
  }
  fVar23 = *pfVar9;
  iVar2 = *piVar10;
  fVar14 = CGeneral::GetRadianAngleBetweenPoints
                     ((float)ScriptParams[1],(float)ScriptParams[2],fX2,fY2);
  for (fVar14 = fVar14 + 1.5707964; fVar14 < 0.0; fVar14 = fVar14 + 6.2831855) {
  }
  for (; 6.2831855 < fVar14; fVar14 = fVar14 + -6.2831855) {
  }
                    /* Begin: inline float Sin(float f) */
  fVar15 = sinf(fVar14);
  fVar15 = fVar23 * fVar15;
                    /* Begin: inline float Cos(float f) */
  fVar14 = cosf(fVar14);
  fVar23 = fVar23 * fVar14;
  X4 = (float)X1 + fVar15;
  fVar14 = (float)Y1 - fVar23;
  if (bVar6) {
LAB_00518040:
    bVar8 = 0;
  }
  else {
    fVar21 = fX2 - (float)X1;
    fVar20 = fY2 - (float)Y1;
                    /* Begin: inline float Magnitude(CVector2D * this) */
    fVar17 = fVar21 * fVar21 + fVar20 * fVar20;
    pCVar13 = pPedToCheck;
    if ((((uint)*(undefined8 *)&pPedToCheck->m_nPedFlags >> 8 & 1) != 0) &&
       ((CPed *)pPedToCheck->m_pMyVehicle != (CPed *)0x0)) {
      pCVar13 = (CPed *)pPedToCheck->m_pMyVehicle;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar11 = (pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar22 = SQRT(fVar17);
    pCVar1 = &(pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar11 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar11->tx;
    }
    fVar16 = (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline void Normalise(CVector2D * this)
                       Unresolved local var: float MagSqr@[???] */
    fVar18 = (pCVar1->m_translate).super_RwV3d.x - (float)X1;
    fVar19 = (pCVar1->m_translate).super_RwV3d.y - (float)Y1;
    if (fVar17 <= 0.0) {
      fVar21 = 1.0;
    }
    else {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
      fVar17 = 1.0 / fVar22;
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
      fVar21 = fVar21 * fVar17;
      fVar20 = fVar20 * fVar17;
    }
                    /* Begin: inline float DotProduct(CVector2D * v1, CVector2D * v2) */
    fVar17 = fVar19 * fVar20 + fVar21 * fVar18;
    bVar8 = 0;
    if ((0.0 <= fVar17) && (bVar8 = 0, fVar17 <= fVar22)) {
      fVar21 = fVar14 - (float)Y1;
      fVar22 = X4 - (float)X1;
                    /* Begin: inline float Magnitude(CVector2D * this) */
      fVar17 = fVar21 * fVar21 + fVar22 * fVar22;
                    /* Begin: inline void Normalise(CVector2D * this)
                       Unresolved local var: float MagSqr@[???] */
      fVar20 = SQRT(fVar17);
      if (fVar17 <= 0.0) {
        fVar22 = 1.0;
      }
      else {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
        fVar17 = 1.0 / fVar20;
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
        fVar22 = fVar22 * fVar17;
        fVar21 = fVar21 * fVar17;
      }
                    /* Begin: inline float DotProduct(CVector2D * v1, CVector2D * v2) */
      fVar17 = fVar19 * fVar21 + fVar22 * fVar18;
      bVar8 = 0;
      if (((0.0 <= fVar17) && (fVar17 <= fVar20)) &&
         ((5 < uVar5 || ((bVar8 = 0, local_84 <= fVar16 && (fVar16 <= unaff_s15)))))) {
        if (0xb < CurrCommand - 0x5f6U) goto LAB_00518040;
        uVar4 = 1 << (ulong)(CurrCommand - 0x5f6U & 0x1f);
        if ((uVar4 & 0x249) == 0) {
          bVar8 = (byte)((ulong)*(undefined8 *)&pPedToCheck->m_nPedFlags >> 8);
          if ((uVar4 & 0x492) == 0) {
            bVar8 = bVar8 & 1;
          }
          else {
            bVar8 = (bVar8 ^ 0xff) & 1;
          }
        }
        else {
          bVar8 = 1;
        }
      }
    }
  }
                    /* Begin: inline void UpdateCompareFlag(CRunningScript * this, Bool8
                       LatestResult) */
  uVar3 = this->AndOrState;
  bVar8 = bVar8 ^ this->NotForLatestExpression != '\0';
  if (uVar3 == 0) {
    this->CmpFlag = bVar8;
  }
  else {
    if (uVar3 < 9) {
      UVar12 = uVar3 - 1;
      bVar8 = this->CmpFlag & bVar8;
    }
    else {
      if (7 < uVar3 - 0x15) goto LAB_00518114;
      UVar12 = 0;
      if (uVar3 != 0x15) {
        UVar12 = uVar3 - 1;
      }
      bVar8 = this->CmpFlag | bVar8;
    }
    this->CmpFlag = bVar8;
    this->AndOrState = UVar12;
  }
LAB_00518114:
  fVar15 = fX2 + fVar15;
  fVar23 = fY2 - fVar23;
  if (iVar2 != 0) {
    if (uVar5 < 6) {
      CTheScripts::HighlightImportantAngledArea
                ((u_native)(this->PCPointer + (long)this),(float)X1,(float)Y1,fX2,fY2,fVar15,fVar23,
                 X4,fVar14,(unaff_s15 + local_84) * 0.5);
    }
    else {
      CTheScripts::HighlightImportantAngledArea
                ((u_native)(this->PCPointer + (long)this),(float)X1,(float)Y1,fX2,fY2,fVar15,fVar23,
                 X4,fVar14,-100.0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x517ed8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x5fc, 4)` | Integer subtraction |
| 1 | `0x517ee4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 2 | `0x517ee4` | **CBRANCH** | `` | `(ram, 0x517ef0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x517ee8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x9, 2)` | Direct copy/assignment of a value |
| 4 | `0x517eec` | **BRANCH** | `` | `(ram, 0x517ef4, 1)` | Unconditional jump to target address |
| 5 | `0x517ef0` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| 6 | `0x517ef4` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x517ef8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 8 | `0x517ef8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x517ef8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x517ef8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x517ef8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x517ef8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x517ef8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x517ef8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x517ef8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x517f08` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 17 | `0x517f08` | **CBRANCH** | `` | `(ram, 0x517f3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x517f14` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000335, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x517f14` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x517f14` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x517f14` | **CAST** | `(unique, 0x10000335, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 22 | `0x517f1c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x517f1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x517f20` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x517f20` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x517f24` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 27 | `0x517f24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 28 | `0x517f24` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x517f28` | **CBRANCH** | `` | `(ram, 0x517f3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x517f2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000168, 8)` | Load value from memory address |
| 31 | `0x517f2c` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x517f34` | **PTRADD** | `(unique, 0x10000339, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x517f34` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000339, 8)` | Type cast without changing bit representation |
| 34 | `0x517f38` | **BRANCH** | `` | `(ram, 0x517f40, 1)` | Unconditional jump to target address |
| 35 | `0x517f3c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x517f40` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x5f9, 4)` | Integer subtraction |
| 37 | `0x517f40` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x517f48` | **COPY** | `(unique, 0x10000119, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x517f4c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x9, 4)` | Unsigned integer less-than (<) |
| 40 | `0x517f4c` | **CBRANCH** | `` | `(ram, 0x517f74, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x517f54` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 42 | `0x517f54` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x517f54` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 44 | `0x517f5c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x1c7, 4)` | Bitwise AND |
| 45 | `0x517f60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x517f60` | **CBRANCH** | `` | `(ram, 0x517f74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x517f68` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x516974, 8), (register, 0x40a8, 8)` | Direct function call |
| 48 | `0x517f68` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x517f68` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x517f68` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x517f68` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x517f68` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x517f68` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x517f68` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x517f68` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x517f6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 57 | `0x517f74` | **MULTIEQUAL** | `(unique, 0x10000116, 1)` | `(unique, 0x10000119, 1), (unique, 0x10000119, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x517f74` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x517f74` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x517f74` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x517f74` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x517f74` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x517f74` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x517f74` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x517f74` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x517f74` | **COPY** | `(unique, 0x100002e6, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 67 | `0x517f74` | **COPY** | `(unique, 0x100002ea, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 68 | `0x517f78` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10000341, 4)` | Direct copy/assignment of a value |
| 69 | `0x517f78` | **CAST** | `(unique, 0x10000341, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 70 | `0x517f80` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 71 | `0x517f80` | **CBRANCH** | `` | `(ram, 0x517fa4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x517f88` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x517f88` | **PTRADD** | `(unique, 0x10000355, 8)` | `(unique, 0x10000150, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x517f88` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000355, 8)` | Type cast without changing bit representation |
| 75 | `0x517f8c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x517f8c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000158, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x517f90` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x1000035d, 4), (unique, 0x10000361, 4)` | Floating-point less-than-or-equal |
| 78 | `0x517f90` | **CBRANCH** | `` | `(ram, 0x517f94, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x517f90` | **COPY** | `(unique, 0x10000326, 4)` | `(unique, 0x10000369, 4)` | Direct copy/assignment of a value |
| 80 | `0x517f90` | **COPY** | `(unique, 0x1000032a, 4)` | `(unique, 0x10000365, 4)` | Direct copy/assignment of a value |
| 81 | `0x517f90` | **CAST** | `(unique, 0x1000035d, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 82 | `0x517f90` | **CAST** | `(unique, 0x10000361, 4)` | `(ram, 0xb001c4, 4)` | Type cast without changing bit representation |
| 83 | `0x517f90` | **CAST** | `(unique, 0x10000365, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 84 | `0x517f90` | **CAST** | `(unique, 0x10000369, 4)` | `(ram, 0xb001c4, 4)` | Type cast without changing bit representation |
| 85 | `0x517f94` | **CALLOTHER** | `(unique, 0x1000036d, 4)` | `(const, 0xa9, 4), (ram, 0xb001b8, 4), (ram, 0xb001c4, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 86 | `0x517f94` | **MULTIEQUAL** | `(unique, 0x1000006e, 4)` | `(unique, 0x1000032a, 4), (unique, 0x10000326, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x517f94` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| 88 | `0x517fa0` | **BRANCH** | `` | `(ram, 0x517fb4, 1)` | Unconditional jump to target address |
| 89 | `0x517fa0` | **COPY** | `(unique, 0x1000031a, 4)` | `(unique, 0x10000371, 4)` | Direct copy/assignment of a value |
| 90 | `0x517fa0` | **COPY** | `(unique, 0x10000322, 4)` | `(unique, 0x10000375, 4)` | Direct copy/assignment of a value |
| 91 | `0x517fa0` | **CAST** | `(unique, 0x10000371, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 92 | `0x517fa0` | **CAST** | `(unique, 0x10000375, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 93 | `0x517fa4` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x517fa4` | **PTRADD** | `(unique, 0x10000345, 8)` | `(unique, 0x10000140, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x517fa4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000345, 8)` | Type cast without changing bit representation |
| 96 | `0x517fa8` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x517fa8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000148, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x517fb0` | **COPY** | `(unique, 0x10000316, 4)` | `(unique, 0x1000034d, 4)` | Direct copy/assignment of a value |
| 99 | `0x517fb0` | **COPY** | `(unique, 0x1000031e, 4)` | `(unique, 0x10000351, 4)` | Direct copy/assignment of a value |
| 100 | `0x517fb0` | **CAST** | `(unique, 0x1000034d, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 101 | `0x517fb0` | **CAST** | `(unique, 0x10000351, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 102 | `0x517fb4` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 103 | `0x517fb4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x517fb4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x517fb4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x1000031a, 4), (unique, 0x10000316, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x517fb4` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000322, 4), (unique, 0x1000031e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x517fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x517fb4` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x1000006e, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x517fb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 110 | `0x517fcc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (unique, 0x10000379, 4), (unique, 0x1000037d, 4),...` | Direct function call |
| 111 | `0x517fcc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x517fcc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x517fcc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x517fcc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x517fcc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x517fcc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x517fcc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x517fcc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x517fcc` | **CAST** | `(unique, 0x10000379, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 120 | `0x517fcc` | **CAST** | `(unique, 0x1000037d, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 121 | `0x517fd8` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 122 | `0x517fdc` | **FLOAT_LESS** | `(unique, 0x1000023c, 1)` | `(unique, 0x10000238, 4), (const, 0x0, 4)` | Floating-point less-than |
| 123 | `0x517fe0` | **CBRANCH** | `` | `(ram, 0x517ff8, 1), (unique, 0x1000023c, 1)` | Conditional branch based on boolean condition |
| 124 | `0x517fe0` | **MULTIEQUAL** | `(unique, 0x10000238, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x517fec` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(unique, 0x10000238, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 126 | `0x518004` | **FLOAT_LESS** | `(unique, 0x1000023d, 1)` | `(const, 0x40c90fdb, 4), (unique, 0x10000242, 4)` | Floating-point less-than |
| 127 | `0x518004` | **CBRANCH** | `` | `(ram, 0x51801c, 1), (unique, 0x1000023d, 1)` | Conditional branch based on boolean condition |
| 128 | `0x518004` | **MULTIEQUAL** | `(unique, 0x10000242, 4)` | `(register, 0x5180, 4), (unique, 0x10000238, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x518010` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(unique, 0x10000242, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 130 | `0x518020` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (unique, 0x10000242, 4)` | Direct function call |
| 131 | `0x518020` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x518020` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x518020` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x518020` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x518020` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x518020` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x518020` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x518020` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x518024` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 140 | `0x51802c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (unique, 0x10000242, 4)` | Direct function call |
| 141 | `0x51802c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x51802c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x51802c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x51802c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x51802c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x51802c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x51802c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x51802c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x518030` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 150 | `0x518034` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(unique, 0x10000381, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 151 | `0x518034` | **CAST** | `(unique, 0x10000381, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| 152 | `0x518038` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(unique, 0x10000385, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 153 | `0x518038` | **CAST** | `(unique, 0x10000385, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| 154 | `0x51803c` | **CBRANCH** | `` | `(ram, 0x518078, 1), (unique, 0x10000116, 1)` | Conditional branch based on boolean condition |
| 155 | `0x518040` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 156 | `0x518040` | **COPY** | `(unique, 0x10000332, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 157 | `0x518044` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 158 | `0x518044` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x10000332, 1), (unique, 0x10000333, 1), (unique, 0x10000334...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x518044` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x122, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x518048` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 161 | `0x518048` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x518050` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 163 | `0x518058` | **INT_XOR** | `(unique, 0x74700, 1)` | `(register, 0x4048, 1), (register, 0x108, 1)` | Bitwise exclusive OR |
| 164 | `0x51805c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 165 | `0x51805c` | **CBRANCH** | `` | `(ram, 0x5180e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 166 | `0x518060` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 167 | `0x518064` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x9, 2)` | Unsigned integer less-than (<) |
| 168 | `0x518064` | **CBRANCH** | `` | `(ram, 0x5180ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 169 | `0x518068` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 170 | `0x518068` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x51806c` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 172 | `0x518070` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (unique, 0x74700, 1)` | Bitwise AND |
| 173 | `0x518074` | **BRANCH** | `` | `(ram, 0x51810c, 1)` | Unconditional jump to target address |
| 174 | `0x518078` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x51807c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000389, 8)` | Load value from memory address |
| 176 | `0x51807c` | **CAST** | `(unique, 0x10000389, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 177 | `0x518080` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5140, 4), (unique, 0x10000391, 4)` | Floating-point subtraction |
| 178 | `0x518080` | **CAST** | `(unique, 0x10000391, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| 179 | `0x518084` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5160, 4), (unique, 0x10000395, 4)` | Floating-point subtraction |
| 180 | `0x518084` | **CAST** | `(unique, 0x10000395, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| 181 | `0x518088` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 182 | `0x51808c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 183 | `0x51808c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 184 | `0x518090` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 185 | `0x518090` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 186 | `0x518090` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 187 | `0x518090` | **CBRANCH** | `` | `(ram, 0x5180a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 188 | `0x518090` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 189 | `0x518090` | **COPY** | `(unique, 0x100002fe, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 190 | `0x518094` | **LOAD** | `(unique, 0x10000399, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x518094` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x518094` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000399, 8)` | Type cast without changing bit representation |
| 193 | `0x518098` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 194 | `0x518098` | **CBRANCH** | `` | `(ram, 0x5180a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 195 | `0x51809c` | **COPY** | `(unique, 0x1000030e, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 196 | `0x5180a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x5180a0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100002fe, 8), (unique, 0x100002fe, 8), (unique, 0x1000030e...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x5180a0` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5180a0` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5180a0` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x1000024e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5180a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000296, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5180a4` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5180a4` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5180a4` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x1000025e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5180a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x5180a8` | **FLOAT_SQRT** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 207 | `0x5180ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x5180b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 209 | `0x5180b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 210 | `0x5180b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002ee, 8), (unique, 0x100002f6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x5180b4` | **COPY** | `(unique, 0x100002ee, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 212 | `0x5180b4` | **COPY** | `(unique, 0x100002f6, 8)` | `(unique, 0x100003a1, 8)` | Direct copy/assignment of a value |
| 213 | `0x5180b4` | **CAST** | `(unique, 0x100003a1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 214 | `0x5180b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b6, 8)` | Load value from memory address |
| 215 | `0x5180b8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 216 | `0x5180b8` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5180b8` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x5180b8` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5180b8` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5180b8` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x1000026e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5180b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000276, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5180bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x5180bc` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5180bc` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5180bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000286, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5180c4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x100003a9, 4)` | Floating-point subtraction |
| 227 | `0x5180c4` | **CAST** | `(unique, 0x100003a9, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| 228 | `0x5180c8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (unique, 0x100003ad, 4)` | Floating-point subtraction |
| 229 | `0x5180c8` | **CAST** | `(unique, 0x100003ad, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| 230 | `0x5180cc` | **CBRANCH** | `` | `(ram, 0x518228, 1), (unique, 0x100000fb, 1)` | Conditional branch based on boolean condition |
| 231 | `0x5180cc` | **FLOAT_LESSEQUAL** | `(unique, 0x100000fb, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 232 | `0x5180d4` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point division |
| 233 | `0x5180d8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 234 | `0x5180dc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 235 | `0x5180e0` | **BRANCH** | `` | `(ram, 0x51822c, 1)` | Unconditional jump to target address |
| 236 | `0x5180e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 237 | `0x5180e4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5180e4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5180e4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5180e4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5180e4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5180e4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5180e4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5180e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5180e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x5180e8` | **BRANCH** | `` | `(ram, 0x518114, 1)` | Unconditional jump to target address |
| 247 | `0x5180ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x15, 4)` | Integer subtraction |
| 248 | `0x5180f4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 249 | `0x5180f4` | **CBRANCH** | `` | `(ram, 0x518114, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 250 | `0x5180f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 251 | `0x5180f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5180fc` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 253 | `0x518100` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x15, 4)` | Integer inequality comparison (!=) |
| 254 | `0x518104` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 255 | `0x518104` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 256 | `0x518104` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x1000032e, 2), (unique, 0x10000330, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x518104` | **COPY** | `(unique, 0x1000032e, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 258 | `0x518104` | **COPY** | `(unique, 0x10000330, 2)` | `(unique, 0x78c00, 2)` | Direct copy/assignment of a value |
| 259 | `0x518108` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x74700, 1)` | Bitwise OR |
| 260 | `0x51810c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 261 | `0x51810c` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(unique, 0x78c00, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x51810c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x24900, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x51810c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x51810c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x51810c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x51810c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x51810c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x51810c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x51810c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x51810c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x51810c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x518110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 273 | `0x518110` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x518110` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x518110` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x518110` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x518110` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x518110` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x518110` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x518110` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x518110` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x518114` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5140, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 283 | `0x518114` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x518114` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x518114` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x518114` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x518114` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x518114` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x518114` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x518114` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x518118` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 292 | `0x51811c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 293 | `0x51811c` | **CBRANCH** | `` | `(ram, 0x5181a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 294 | `0x518124` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 295 | `0x518124` | **CBRANCH** | `` | `(ram, 0x51816c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 296 | `0x51812c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 297 | `0x51812c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x518138` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff7c, 4)` | Floating-point addition |
| 299 | `0x518140` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 300 | `0x518144` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x100003c1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x518144` | **CAST** | `(unique, 0x100003c1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 302 | `0x518164` | **CALL** | `` | `(ram, 0x518300, 8), (unique, 0x100003c9, 8), (unique, 0x100003d1, 4),...` | Direct function call |
| 303 | `0x518164` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x518164` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x518164` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x518164` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x518164` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x518164` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x518164` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x518164` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x518164` | **CAST** | `(unique, 0x100003c9, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 312 | `0x518164` | **CAST** | `(unique, 0x100003d1, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| 313 | `0x518164` | **CAST** | `(unique, 0x100003d5, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| 314 | `0x518168` | **BRANCH** | `` | `(ram, 0x518200, 1)` | Unconditional jump to target address |
| 315 | `0x51816c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 316 | `0x51816c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x51817c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x100003d9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x51817c` | **CAST** | `(unique, 0x100003d9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 319 | `0x51819c` | **CALL** | `` | `(ram, 0x518300, 8), (unique, 0x100003e1, 8), (unique, 0x100003e9, 4),...` | Direct function call |
| 320 | `0x51819c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x51819c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x51819c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x51819c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x51819c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x51819c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x51819c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x51819c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x51819c` | **CAST** | `(unique, 0x100003e1, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 329 | `0x51819c` | **CAST** | `(unique, 0x100003e9, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| 330 | `0x51819c` | **CAST** | `(unique, 0x100003ed, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| 331 | `0x518200` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x518200` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x518200` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x518200` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x518200` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x518200` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x518200` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x518200` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x518224` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 340 | `0x518224` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 341 | `0x518224` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 342 | `0x518224` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 343 | `0x518224` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 344 | `0x518224` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 345 | `0x518224` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 346 | `0x518224` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 347 | `0x518224` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 348 | `0x518228` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 349 | `0x51822c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 350 | `0x51822c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x51822c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x518230` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 353 | `0x518230` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 354 | `0x518234` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 355 | `0x518238` | **COPY** | `(unique, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 356 | `0x518238` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 357 | `0x51823c` | **CBRANCH** | `` | `(ram, 0x518044, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 358 | `0x51823c` | **COPY** | `(unique, 0x10000333, 1)` | `(unique, 0x0, 1)` | Direct copy/assignment of a value |
| 359 | `0x518244` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 360 | `0x518244` | **CBRANCH** | `` | `(ram, 0x518044, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 361 | `0x518244` | **COPY** | `(unique, 0x10000334, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 362 | `0x518248` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5180, 4), (unique, 0x100003b1, 4)` | Floating-point subtraction |
| 363 | `0x518248` | **CAST** | `(unique, 0x100003b1, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| 364 | `0x51824c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x51a0, 4), (unique, 0x100003b5, 4)` | Floating-point subtraction |
| 365 | `0x51824c` | **CAST** | `(unique, 0x100003b5, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| 366 | `0x518250` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 367 | `0x518254` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 368 | `0x518254` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 369 | `0x51825c` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 370 | `0x518260` | **CBRANCH** | `` | `(ram, 0x518278, 1), (unique, 0x10000100, 1)` | Conditional branch based on boolean condition |
| 371 | `0x518260` | **FLOAT_LESSEQUAL** | `(unique, 0x10000100, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 372 | `0x518268` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 373 | `0x51826c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 374 | `0x518270` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 375 | `0x518274` | **BRANCH** | `` | `(ram, 0x51827c, 1)` | Unconditional jump to target address |
| 376 | `0x518278` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 377 | `0x51827c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 378 | `0x51827c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x51827c` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x518280` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 381 | `0x518280` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 382 | `0x518284` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 383 | `0x518288` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 384 | `0x51828c` | **CBRANCH** | `` | `(ram, 0x518044, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 385 | `0x518294` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 386 | `0x518294` | **CBRANCH** | `` | `(ram, 0x518044, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 387 | `0x51829c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x5, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 388 | `0x51829c` | **CBRANCH** | `` | `(ram, 0x5182b8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 389 | `0x5182a4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 390 | `0x5182a8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff7c, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 391 | `0x5182ac` | **CBRANCH** | `` | `(ram, 0x518044, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 392 | `0x5182b4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x51e0, 4)` | Floating-point less-than-or-equal |
| 393 | `0x5182b4` | **CBRANCH** | `` | `(ram, 0x518044, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 394 | `0x5182b8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x5f6, 4)` | Integer subtraction |
| 395 | `0x5182c0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xb, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 396 | `0x5182c0` | **CBRANCH** | `` | `(ram, 0x518040, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 397 | `0x5182c8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 398 | `0x5182c8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 399 | `0x5182c8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 400 | `0x5182d0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x249, 4)` | Bitwise AND |
| 401 | `0x5182d4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 402 | `0x5182d4` | **CBRANCH** | `` | `(ram, 0x5182f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 403 | `0x5182dc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x492, 4)` | Bitwise AND |
| 404 | `0x5182e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 405 | `0x5182e0` | **CBRANCH** | `` | `(ram, 0x5182f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 406 | `0x5182e0` | **SUBPIECE** | `(unique, 0x1000013c, 1)` | `(unique, 0x100002de, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 407 | `0x5182e0` | **INT_RIGHT** | `(unique, 0x100002de, 8)` | `(unique, 0x100003b9, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 408 | `0x5182e0` | **CAST** | `(unique, 0x100003b9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 409 | `0x5182e8` | **INT_XOR** | `(unique, 0x1000013a, 1)` | `(unique, 0x1000013c, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 410 | `0x5182e8` | **INT_AND** | `(unique, 0x2b900, 1)` | `(unique, 0x1000013a, 1), (const, 0x1, 1)` | Bitwise AND |
| 411 | `0x5182ec` | **BRANCH** | `` | `(ram, 0x518044, 1)` | Unconditional jump to target address |
| 412 | `0x5182f0` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 413 | `0x5182f4` | **BRANCH** | `` | `(ram, 0x518044, 1)` | Unconditional jump to target address |
| 414 | `0x5182f8` | **INT_AND** | `(unique, 0x81f00, 1)` | `(unique, 0x1000013c, 1), (const, 0x1, 1)` | Bitwise AND |
| 415 | `0x5182fc` | **BRANCH** | `` | `(ram, 0x518044, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| INT_XOR | Bitwise exclusive OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1456 | 3811 | 2355 |
| pCVar1 | (unique, 0x100002ee, 8) | ? | — | 1456 | 3848 | 2392 |
| pCVar1 | (unique, 0x100002f6, 8) | ? | — | 1456 | 3849 | 2393 |
| this | (register, 0x4000, 8) | ? | — | 69 | 3896 | 3827 |
| X4 | (register, 0x51a0, 4) | ? | — | 384 | 984 | 600 |
| unaff_s15 | (unique, 0x1000006e, 4) | ? | — | 3109 | 3587 | 478 |
| unaff_s15 | (unique, 0x10000326, 4) | ? | — | 3109 | 3857 | 748 |
| unaff_s15 | (unique, 0x1000032a, 4) | ? | — | 3109 | 3858 | 749 |
| unaff_s15 | (register, 0x51e0, 4) | ? | — | 489 | 3587 | 3098 |
| unaff_s15 | (register, 0x51e0, 4) | ? | — | 3587 | 3587 | 0 |
| fY2 | (unique, 0x1000031e, 4) | ? | — | 3095 | 3855 | 760 |
| fY2 | (unique, 0x10000322, 4) | ? | — | 3095 | 3856 | 761 |
| fY2 | (register, 0x5160, 4) | ? | — | 259 | 3095 | 2836 |
| fVar23 | (register, 0x5000, 4) | ? | — | 379 | 455 | 76 |
| fVar23 | (register, 0x51a0, 4) | ? | — | 238 | 379 | 141 |
| fVar23 | (register, 0x51c0, 4) | ? | — | 455 | 644 | 189 |
| fVar22 | (register, 0x50c0, 4) | ? | — | 848 | 977 | 129 |
| fVar22 | (register, 0x50c0, 4) | ? | — | 1043 | 3301 | 2258 |
| fVar22 | (register, 0x50c0, 4) | ? | — | 1027 | 3301 | 2274 |
| fVar22 | (register, 0x50c0, 4) | ? | — | 3301 | 3302 | 1 |
| fVar22 | (register, 0x50c0, 4) | ? | — | 984 | 1027 | 43 |
| fX2 | (unique, 0x10000316, 4) | ? | — | 3089 | 3853 | 764 |
| fX2 | (unique, 0x1000031a, 4) | ? | — | 3089 | 3854 | 765 |
| fX2 | (register, 0x5140, 4) | ? | — | 259 | 3089 | 2830 |
| fVar20 | (register, 0x5080, 4) | ? | — | 939 | 3202 | 2263 |
| fVar20 | (register, 0x5080, 4) | ? | — | 933 | 3202 | 2269 |
| fVar20 | (register, 0x5080, 4) | ? | — | 817 | 3202 | 2385 |
| fVar20 | (register, 0x5080, 4) | ? | — | 1009 | 1076 | 67 |
| fVar21 | (register, 0x50a0, 4) | ? | — | 944 | 3233 | 2289 |
| fVar21 | (register, 0x50a0, 4) | ? | — | 928 | 3233 | 2305 |
| fVar21 | (register, 0x50a0, 4) | ? | — | 3233 | 3234 | 1 |
| fVar21 | (register, 0x50a0, 4) | ? | — | 812 | 928 | 116 |
| fVar21 | (register, 0x50a0, 4) | ? | — | 1038 | 3279 | 2241 |
| fVar21 | (register, 0x50a0, 4) | ? | — | 1032 | 3279 | 2247 |
| fVar21 | (register, 0x50a0, 4) | ? | — | 979 | 3279 | 2300 |
| fVar18 | (register, 0x5040, 4) | ? | — | 905 | 1043 | 138 |
| fVar19 | (register, 0x5060, 4) | ? | — | 910 | 1038 | 128 |
| fVar16 | (register, 0x5020, 4) | ? | — | 887 | 3326 | 2439 |
| fVar17 | (register, 0x5040, 4) | ? | — | 828 | 3377 | 2549 |
| fVar17 | (register, 0x5040, 4) | ? | — | 1044 | 3308 | 2264 |
| fVar17 | (register, 0x5080, 4) | ? | — | 945 | 3264 | 2319 |
| fVar17 | (register, 0x5080, 4) | ? | — | 995 | 3380 | 2385 |
| fVar17 | (register, 0x50e0, 4) | ? | — | 923 | 933 | 10 |
| fVar17 | (register, 0x50e0, 4) | ? | — | 1022 | 1032 | 10 |
| fVar14 | (unique, 0x10000238, 4) | ? | — | 294 | 3823 | 3529 |
| fVar14 | (unique, 0x10000242, 4) | ? | — | 334 | 3823 | 3489 |
| fVar14 | (register, 0x5000, 4) | ? | — | 259 | 267 | 8 |
| fVar14 | (register, 0x5000, 4) | ? | — | 378 | 379 | 1 |
| fVar14 | (register, 0x5180, 4) | ? | — | 343 | 3823 | 3480 |
| fVar14 | (register, 0x5180, 4) | ? | — | 267 | 3819 | 3552 |
| fVar14 | (register, 0x5180, 4) | ? | — | 294 | 3819 | 3525 |
| fVar14 | (register, 0x5180, 4) | ? | — | 389 | 979 | 590 |
| fVar15 | (register, 0x5000, 4) | ? | — | 368 | 369 | 1 |
| fVar15 | (register, 0x51c0, 4) | ? | — | 369 | 450 | 81 |
| fVar15 | (register, 0x51e0, 4) | ? | — | 450 | 644 | 194 |
| pPedToCheck | (register, 0x40a8, 8) | ? | — | 146 | 3850 | 3704 |
| pPedToCheck | (register, 0x40a8, 8) | ? | — | 1886 | 3865 | 1979 |
| pPedToCheck | (register, 0x40a8, 8) | ? | — | 1206 | 1886 | 680 |
| local_84 | (register, 0x5000, 4) | ? | — | 174 | 3402 | 3228 |
| local_84 | (register, 0x5020, 4) | ? | — | 3402 | 3875 | 473 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 489 | 3402 | 2913 |
| pCVar13 | (unique, 0x100002fe, 8) | ? | — | 1883 | 3850 | 1967 |
| pCVar13 | (unique, 0x1000030e, 8) | ? | — | 1883 | 3852 | 1969 |
| pCVar13 | (register, 0x40a8, 8) | ? | — | 1883 | 3805 | 1922 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 840 | 3807 | 2967 |
| UVar12 | (unique, 0x3b200, 2) | ? | — | 3352 | 3374 | 22 |
| UVar12 | (unique, 0x78c00, 2) | ? | — | 3352 | 3369 | 17 |
| UVar12 | (unique, 0x1000032e, 2) | ? | — | 3374 | 3859 | 485 |
| UVar12 | (unique, 0x10000330, 2) | ? | — | 3374 | 3860 | 486 |
| UVar12 | (register, 0x4050, 2) | ? | — | 449 | 3352 | 2903 |
| pfVar9 | (unique, 0x23700, 8) | ? | — | 1789 | 3870 | 2081 |
| pfVar9 | (unique, 0x23700, 8) | ? | — | 1789 | 3867 | 2078 |
| pfVar9 | (register, 0x4040, 8) | ? | — | 238 | 1789 | 1551 |
| piVar10 | (unique, 0x23700, 8) | ? | — | 1824 | 3795 | 1971 |
| piVar10 | (unique, 0x23700, 8) | ? | — | 1824 | 3797 | 1973 |
| piVar10 | (register, 0x4048, 8) | ? | — | 244 | 1824 | 1580 |
| Number | (register, 0x4008, 2) | ? | — | 69 | 3582 | 3513 |
| Number | (register, 0x4008, 2) | ? | — | 3580 | 3582 | 2 |
| Number | (register, 0x4008, 2) | ? | — | 3581 | 3582 | 1 |
| CurrCommand | (register, 0x4008, 4) | ? | — | 49 | 1129 | 1080 |
| bVar8 | (unique, 0x24900, 1) | ? | — | 441 | 3363 | 2922 |
| bVar8 | (unique, 0x2b900, 1) | ? | — | 1163 | 3644 | 2481 |
| bVar8 | (unique, 0x5a100, 1) | ? | — | 797 | 3363 | 2566 |
| bVar8 | (unique, 0x74700, 1) | ? | — | 419 | 801 | 382 |
| bVar8 | (unique, 0x81f00, 1) | ? | — | 1172 | 3644 | 2472 |
| bVar8 | (unique, 0x1000013c, 1) | ? | — | 1162 | 3787 | 2625 |
| bVar8 | (unique, 0x10000332, 1) | ? | — | 3644 | 3861 | 217 |
| bVar8 | (unique, 0x10000333, 1) | ? | — | 3644 | 3862 | 218 |
| bVar8 | (unique, 0x10000334, 1) | ? | — | 3644 | 3863 | 219 |
| bVar8 | (register, 0x4040, 1) | ? | — | 446 | 3363 | 2917 |
| bVar8 | (register, 0x4048, 1) | ? | — | 419 | 3644 | 3225 |
| bVar8 | (register, 0x4048, 1) | ? | — | 3639 | 3644 | 5 |
| bVar8 | (register, 0x4048, 1) | ? | — | 3640 | 3644 | 4 |
| bVar8 | (register, 0x4048, 1) | ? | — | 3643 | 3644 | 1 |
| bVar6 | (unique, 0x10000116, 1) | ? | — | 395 | 3598 | 3203 |
| bVar6 | (unique, 0x10000119, 1) | ? | — | 3598 | 3601 | 3 |
| bVar6 | (register, 0x108, 1) | ? | — | 149 | 3598 | 3449 |
| BVar7 | (register, 0x4000, 1) | ? | — | 146 | 149 | 3 |
| X1 | (unique, 0x100002e6, 4) | ? | — | 3846 | 3898 | 52 |
| Y1 | (unique, 0x100002ea, 4) | ? | — | 3847 | 3899 | 52 |
| uVar4 | (unique, 0x4f200, 4) | ? | — | 1147 | 1155 | 8 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 49 | 1089 | 1040 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 244 | 460 | 216 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 402 | 3369 | 2967 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRunningScript * | 1 |
| CurrCommand | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x5180b4 | PTRSUB@0x5180b8, PTRSUB@0x5180b8, PTRSUB@0x5180bc |
| unaff_s15 | (unique, 0x1000006e, 4) | 0x517f94 | MULTIEQUAL@0x517fb4 |
| unaff_s15 | (register, 0x51e0, 4) | 0x517fb4 | FLOAT_LESSEQUAL@0x5182b4, FLOAT_ADD@0x518138 |
| fY2 | (register, 0x5160, 4) | 0x517fb4 | CALL@0x517fcc, FLOAT_SUB@0x518084, FLOAT_SUB@0x518118, CALL@0x518164, CALL@0x51819c |
| fVar22 | (register, 0x50c0, 4) | 0x51827c | FLOAT_MULT@0x518280 |
| fX2 | (register, 0x5140, 4) | 0x517fb4 | CALL@0x517fcc, FLOAT_SUB@0x518080, FLOAT_ADD@0x518114, CALL@0x518164, CALL@0x51819c |
| fVar20 | (register, 0x5080, 4) | 0x51822c | FLOAT_MULT@0x51822c |
| fVar21 | (register, 0x50a0, 4) | 0x51822c | FLOAT_MULT@0x518230 |
| fVar21 | (register, 0x50a0, 4) | 0x51827c | FLOAT_MULT@0x51827c |
| fVar14 | (unique, 0x10000238, 4) | 0x517fe0 | FLOAT_LESS@0x517fdc, FLOAT_ADD@0x517fec, MULTIEQUAL@0x518004 |
| fVar14 | (unique, 0x10000242, 4) | 0x518004 | FLOAT_LESS@0x518004, FLOAT_ADD@0x518010, CALL@0x518020, CALL@0x51802c |
| pPedToCheck | (register, 0x40a8, 8) | 0x517f40 | CALL@0x517f68, PTRSUB@0x518078, COPY@0x518090, PTRSUB@0x518094 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x517fb4 | FLOAT_LESSEQUAL@0x5182a8, FLOAT_ADD@0x518138 |
| pCVar13 | (register, 0x40a8, 8) | 0x5180a0 | PTRSUB@0x5180a0, PTRSUB@0x5180a4 |
| UVar12 | (unique, 0x3b200, 2) | 0x518104 | MULTIEQUAL@0x51810c |
| UVar12 | (register, 0x4050, 2) | 0x51810c | STORE@0x518110 |
| pfVar9 | (register, 0x4040, 8) | 0x517fb4 | LOAD@0x517fb4 |
| piVar10 | (register, 0x4048, 8) | 0x517fb4 | LOAD@0x517fb8 |
| Number | (register, 0x4008, 2) | 0x517ef4 | CALL@0x517ef8 |
| bVar8 | (register, 0x4040, 1) | 0x51810c | STORE@0x51810c |
| bVar8 | (register, 0x4048, 1) | 0x518044 | INT_XOR@0x518058 |
| bVar6 | (unique, 0x10000116, 1) | 0x517f74 | CBRANCH@0x51803c |

### SSA Def-Use Graph

Nodes: 104 | Edges: 295

## Decompiler AST

Nodes: 893 | Edges: 892

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x517eac | — |
| block_1 | BlockNode | B1 | 0x517ef0 | — |
| block_2 | BlockNode | B2 | 0x517ee8 | — |
| block_3 | BlockNode | B3 | 0x517ef4 | — |
| block_4 | BlockNode | B4 | 0x517f0c | — |
| block_5 | BlockNode | B5 | 0x517f3c | — |
| block_6 | BlockNode | B6 | 0x517f2c | — |
| block_7 | BlockNode | B7 | 0x517f40 | — |
| block_8 | BlockNode | B8 | 0x517f50 | — |
| block_9 | BlockNode | B9 | 0x517f64 | — |
| block_10 | BlockNode | B10 | 0x517f74 | — |
| block_11 | BlockNode | B11 | 0x517fa4 | — |
| block_12 | BlockNode | B12 | 0x517f84 | — |
| block_13 | BlockNode | B13 | 0x517f90 | — |
| block_14 | BlockNode | B14 | 0x517f94 | — |
| block_15 | BlockNode | B15 | 0x517fb4 | — |
| block_16 | BlockNode | B16 | 0x517fe0 | — |
| block_17 | BlockNode | B17 | 0x517fec | — |
| block_18 | BlockNode | B18 | 0x518004 | — |
| block_19 | BlockNode | B19 | 0x518010 | — |
| block_20 | BlockNode | B20 | 0x51801c | — |
| block_21 | BlockNode | B21 | 0x518078 | — |
| block_22 | BlockNode | B22 | 0x518094 | — |
| block_23 | BlockNode | B23 | 0x51809c | — |
| block_24 | BlockNode | B24 | 0x5180a0 | — |
| block_25 | BlockNode | B25 | 0x5180b4 | — |
| block_26 | BlockNode | B26 | 0x5180b4 | — |
| block_27 | BlockNode | B27 | 0x518228 | — |
| block_28 | BlockNode | B28 | 0x5180d0 | — |
| block_29 | BlockNode | B29 | 0x51822c | — |
| block_30 | BlockNode | B30 | 0x518240 | — |
| block_31 | BlockNode | B31 | 0x518248 | — |
| block_32 | BlockNode | B32 | 0x518278 | — |
| block_33 | BlockNode | B33 | 0x518264 | — |
| block_34 | BlockNode | B34 | 0x51827c | — |
| block_35 | BlockNode | B35 | 0x518290 | — |
| block_36 | BlockNode | B36 | 0x518298 | — |
| block_37 | BlockNode | B37 | 0x5182a0 | — |
| block_38 | BlockNode | B38 | 0x5182b0 | — |
| block_39 | BlockNode | B39 | 0x5182b8 | — |
| block_40 | BlockNode | B40 | 0x5182c4 | — |
| block_41 | BlockNode | B41 | 0x5182f0 | — |
| block_42 | BlockNode | B42 | 0x5182d8 | — |
| block_43 | BlockNode | B43 | 0x5182f8 | — |
| block_44 | BlockNode | B44 | 0x5182e4 | — |
| block_45 | BlockNode | B45 | 0x518040 | — |
| block_46 | BlockNode | B46 | 0x518044 | — |
| block_47 | BlockNode | B47 | 0x5180e4 | — |
| block_48 | BlockNode | B48 | 0x518060 | — |
| block_49 | BlockNode | B49 | 0x5180ec | — |
| block_50 | BlockNode | B50 | 0x5180f8 | — |
| block_51 | BlockNode | B51 | 0x518104 | — |
| block_52 | BlockNode | B52 | 0x518104 | — |
| block_53 | BlockNode | B53 | 0x518068 | — |
| block_54 | BlockNode | B54 | 0x51810c | — |
| block_55 | BlockNode | B55 | 0x518114 | — |
| block_56 | BlockNode | B56 | 0x518120 | — |
| block_57 | BlockNode | B57 | 0x518128 | — |
| block_58 | BlockNode | B58 | 0x51816c | — |
| block_59 | BlockNode | B59 | 0x518200 | — |
| stmt_0 | StmtNode | assignment | 0x517ed8 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x5fc, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x517ee4 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x6, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x517ee4 | 2 |
| expr_5 | ExprNode | None (ram, 0x517ef0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x517ee8 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 2) (const, 0x9, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x517eec | 4 |
| expr_9 | ExprNode | None (ram, 0x517ef4, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x517ef0 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 2) (const, 0x7, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x517ef4 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_14 | StmtNode | call | 0x517ef8 | 7 |
| expr_15 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x517ef8 | 8 |
| expr_17 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x45, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x517ef8 | 9 |
| expr_19 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x45, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x517ef8 | 10 |
| expr_21 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x45, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x517ef8 | 11 |
| expr_23 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x45, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x517ef8 | 12 |
| expr_25 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x45, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x517ef8 | 13 |
| expr_27 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x45, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x517ef8 | 14 |
| expr_29 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x45, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x517ef8 | 15 |
| expr_31 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x45, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x517f08 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (ram, 0xb001ac, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x517f08 | 17 |
| expr_35 | ExprNode | None (ram, 0x517f3c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x517f14 | 18 |
| expr_37 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000335, 4), (const, 0x8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x517f14 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (unique, 0x50c00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x517f14 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (unique, 0x50c00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x517f14 | 21 |
| expr_43 | ExprNode | (unique, 0x10000335, 4) (ram, 0xb001ac, 4) | — | — |
| stmt_44 | StmtNode | load | 0x517f1c | 22 |
| expr_45 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x517f1c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x517f20 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_50 | StmtNode | load | 0x517f20 | 25 |
| expr_51 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x517f24 | 26 |
| expr_53 | ExprNode | (unique, 0x9400, 4) (ram, 0xb001ac, 4), (const, 0xff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x517f24 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (unique, 0x9400, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x517f24 | 28 |
| expr_57 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x517f28 | 29 |
| expr_59 | ExprNode | None (ram, 0x517f3c, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x517f2c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000168, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x517f2c | 31 |
| expr_63 | ExprNode | (unique, 0x10000168, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x517f34 | 32 |
| expr_65 | ExprNode | (unique, 0x10000339, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_66 | StmtNode | assignment | 0x517f34 | 33 |
| expr_67 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000339, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x517f38 | 34 |
| expr_69 | ExprNode | None (ram, 0x517f40, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x517f3c | 35 |
| expr_71 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x517f40 | 36 |
| expr_73 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x5f9, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x517f40 | 37 |
| expr_75 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x517f48 | 38 |
| expr_77 | ExprNode | (unique, 0x10000119, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x517f4c | 39 |
| expr_79 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x9, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x517f4c | 40 |
| expr_81 | ExprNode | None (ram, 0x517f74, 1), (unique, 0x1d00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x517f54 | 41 |
| expr_83 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x517f54 | 42 |
| expr_85 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x517f54 | 43 |
| expr_87 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x517f5c | 44 |
| expr_89 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x1c7, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x517f60 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x517f60 | 46 |
| expr_93 | ExprNode | None (ram, 0x517f74, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | call | 0x517f68 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (ram, 0x516974, 8), (register, 0x40a8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x517f68 | 48 |
| expr_97 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x92, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x517f68 | 49 |
| expr_99 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x92, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x517f68 | 50 |
| expr_101 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x92, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x517f68 | 51 |
| expr_103 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x92, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x517f68 | 52 |
| expr_105 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x92, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x517f68 | 53 |
| expr_107 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x92, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x517f68 | 54 |
| expr_109 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x92, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x517f68 | 55 |
| expr_111 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x92, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x517f6c | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x517f74 | 57 |
| expr_115 | ExprNode | (unique, 0x10000116, 1) (unique, 0x10000119, 1), (unique, 0x10000119, 1), (re... | — | — |
| stmt_116 | StmtNode | assignment | 0x517f74 | 58 |
| expr_117 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x517f74 | 59 |
| expr_119 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x517f74 | 60 |
| expr_121 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x517f74 | 61 |
| expr_123 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x517f74 | 62 |
| expr_125 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x517f74 | 63 |
| expr_127 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x517f74 | 64 |
| expr_129 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x517f74 | 65 |
| expr_131 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x517f74 | 66 |
| expr_133 | ExprNode | (unique, 0x100002e6, 4) (ram, 0xb001b0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x517f74 | 67 |
| expr_135 | ExprNode | (unique, 0x100002ea, 4) (ram, 0xb001b4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x517f78 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (unique, 0x10000341, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x517f78 | 69 |
| expr_139 | ExprNode | (unique, 0x10000341, 4) (ram, 0xb001bc, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x517f80 | 70 |
| expr_141 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x6, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x517f80 | 71 |
| expr_143 | ExprNode | None (ram, 0x517fa4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x517f88 | 72 |
| expr_145 | ExprNode | (unique, 0x10000150, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x517f88 | 73 |
| expr_147 | ExprNode | (unique, 0x10000355, 8) (unique, 0x10000150, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_148 | StmtNode | assignment | 0x517f88 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000355, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x517f8c | 75 |
| expr_151 | ExprNode | (unique, 0x10000158, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x517f8c | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000158, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x517f90 | 77 |
| expr_155 | ExprNode | (unique, 0x177b00, 1) (unique, 0x1000035d, 4), (unique, 0x10000361, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x517f90 | 78 |
| expr_157 | ExprNode | None (ram, 0x517f94, 1), (unique, 0x177b00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x517f90 | 79 |
| expr_159 | ExprNode | (unique, 0x10000326, 4) (unique, 0x10000369, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x517f90 | 80 |
| expr_161 | ExprNode | (unique, 0x1000032a, 4) (unique, 0x10000365, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x517f90 | 81 |
| expr_163 | ExprNode | (unique, 0x1000035d, 4) (ram, 0xb001b8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x517f90 | 82 |
| expr_165 | ExprNode | (unique, 0x10000361, 4) (ram, 0xb001c4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x517f90 | 83 |
| expr_167 | ExprNode | (unique, 0x10000365, 4) (ram, 0xb001b8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x517f90 | 84 |
| expr_169 | ExprNode | (unique, 0x10000369, 4) (ram, 0xb001c4, 4) | — | — |
| stmt_170 | StmtNode | call | 0x517f94 | 85 |
| expr_171 | ExprNode | (unique, 0x1000036d, 4) (const, 0xa9, 4), (ram, 0xb001b8, 4), (ram, 0xb001c4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x517f94 | 86 |
| expr_173 | ExprNode | (unique, 0x1000006e, 4) (unique, 0x1000032a, 4), (unique, 0x10000326, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x517f94 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (unique, 0x1000036d, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x517fa0 | 88 |
| expr_177 | ExprNode | None (ram, 0x517fb4, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x517fa0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000031a, 4) (unique, 0x10000371, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x517fa0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000322, 4) (unique, 0x10000375, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x517fa0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000371, 4) (ram, 0xb001bc, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x517fa0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000375, 4) (ram, 0xb001c0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x517fa4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000140, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x517fa4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000345, 8) (unique, 0x10000140, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_190 | StmtNode | assignment | 0x517fa4 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000345, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x517fa8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000148, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x517fa8 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000148, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x517fb0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000316, 4) (unique, 0x1000034d, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x517fb0 | 99 |
| expr_199 | ExprNode | (unique, 0x1000031e, 4) (unique, 0x10000351, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x517fb0 | 100 |
| expr_201 | ExprNode | (unique, 0x1000034d, 4) (ram, 0xb001b8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x517fb0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000351, 4) (ram, 0xb001bc, 4) | — | — |
| stmt_204 | StmtNode | load | 0x517fb4 | 102 |
| expr_205 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x517fb4 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x517fb4 | 104 |
| expr_209 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x517fb4 | 105 |
| expr_211 | ExprNode | (register, 0x5140, 4) (unique, 0x1000031a, 4), (unique, 0x10000316, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x517fb4 | 106 |
| expr_213 | ExprNode | (register, 0x5160, 4) (unique, 0x10000322, 4), (unique, 0x1000031e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x517fb4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff7c, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x517fb4 | 108 |
| expr_217 | ExprNode | (register, 0x51e0, 4) (unique, 0x1000006e, 4), (register, 0x51e0, 4) | — | — |
| stmt_218 | StmtNode | load | 0x517fb8 | 109 |
| expr_219 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_220 | StmtNode | call | 0x517fcc | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (unique, 0x10000379, 4), (unique, 0... | — | — |
| stmt_222 | StmtNode | assignment | 0x517fcc | 111 |
| expr_223 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x103, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x517fcc | 112 |
| expr_225 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x103, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x517fcc | 113 |
| expr_227 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x103, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x517fcc | 114 |
| expr_229 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x103, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x517fcc | 115 |
| expr_231 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x103, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x517fcc | 116 |
| expr_233 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x103, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x517fcc | 117 |
| expr_235 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x103, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x517fcc | 118 |
| expr_237 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x103, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x517fcc | 119 |
| expr_239 | ExprNode | (unique, 0x10000379, 4) (ram, 0xb001b0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x517fcc | 120 |
| expr_241 | ExprNode | (unique, 0x1000037d, 4) (ram, 0xb001b4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x517fd8 | 121 |
| expr_243 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x517fdc | 122 |
| expr_245 | ExprNode | (unique, 0x1000023c, 1) (unique, 0x10000238, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x517fe0 | 123 |
| expr_247 | ExprNode | None (ram, 0x517ff8, 1), (unique, 0x1000023c, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x517fe0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000238, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x517fec | 125 |
| expr_251 | ExprNode | (register, 0x5180, 4) (unique, 0x10000238, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x518004 | 126 |
| expr_253 | ExprNode | (unique, 0x1000023d, 1) (const, 0x40c90fdb, 4), (unique, 0x10000242, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x518004 | 127 |
| expr_255 | ExprNode | None (ram, 0x51801c, 1), (unique, 0x1000023d, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x518004 | 128 |
| expr_257 | ExprNode | (unique, 0x10000242, 4) (register, 0x5180, 4), (unique, 0x10000238, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x518010 | 129 |
| expr_259 | ExprNode | (register, 0x5180, 4) (unique, 0x10000242, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_260 | StmtNode | call | 0x518020 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (unique, 0x10000242, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x518020 | 131 |
| expr_263 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x170, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x518020 | 132 |
| expr_265 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x170, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x518020 | 133 |
| expr_267 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x170, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x518020 | 134 |
| expr_269 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x170, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x518020 | 135 |
| expr_271 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x170, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x518020 | 136 |
| expr_273 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x170, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x518020 | 137 |
| expr_275 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x170, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x518020 | 138 |
| expr_277 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x170, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x518024 | 139 |
| expr_279 | ExprNode | (register, 0x51c0, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | call | 0x51802c | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (unique, 0x10000242, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x51802c | 141 |
| expr_283 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x17a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x51802c | 142 |
| expr_285 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x17a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x51802c | 143 |
| expr_287 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x17a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x51802c | 144 |
| expr_289 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x17a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x51802c | 145 |
| expr_291 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x17a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x51802c | 146 |
| expr_293 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x17a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x51802c | 147 |
| expr_295 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x17a, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x51802c | 148 |
| expr_297 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x17a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x518030 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x518034 | 150 |
| expr_301 | ExprNode | (register, 0x51a0, 4) (unique, 0x10000381, 4), (register, 0x51c0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x518034 | 151 |
| expr_303 | ExprNode | (unique, 0x10000381, 4) (unique, 0x100002e6, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x518038 | 152 |
| expr_305 | ExprNode | (register, 0x5180, 4) (unique, 0x10000385, 4), (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x518038 | 153 |
| expr_307 | ExprNode | (unique, 0x10000385, 4) (unique, 0x100002ea, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x51803c | 154 |
| expr_309 | ExprNode | None (ram, 0x518078, 1), (unique, 0x10000116, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x518040 | 155 |
| expr_311 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x518040 | 156 |
| expr_313 | ExprNode | (unique, 0x10000332, 1) (register, 0x4048, 1) | — | — |
| stmt_314 | StmtNode | load | 0x518044 | 157 |
| expr_315 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x518044 | 158 |
| expr_317 | ExprNode | (register, 0x4048, 1) (unique, 0x10000332, 1), (unique, 0x10000333, 1), (uniq... | — | — |
| stmt_318 | StmtNode | assignment | 0x518044 | 159 |
| expr_319 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x122, 8) | — | — |
| stmt_320 | StmtNode | load | 0x518048 | 160 |
| expr_321 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x518048 | 161 |
| expr_323 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x518050 | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x518058 | 163 |
| expr_327 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x51805c | 164 |
| expr_329 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_330 | StmtNode | branch | 0x51805c | 165 |
| expr_331 | ExprNode | None (ram, 0x5180e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x518060 | 166 |
| expr_333 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x518064 | 167 |
| expr_335 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a500, 2), (const, 0x9, 2) | — | — |
| stmt_336 | StmtNode | branch | 0x518064 | 168 |
| expr_337 | ExprNode | None (ram, 0x5180ec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_338 | StmtNode | load | 0x518068 | 169 |
| expr_339 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x518068 | 170 |
| expr_341 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x115, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x51806c | 171 |
| expr_343 | ExprNode | (unique, 0x78c00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x518070 | 172 |
| expr_345 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (unique, 0x74700, 1) | — | — |
| stmt_346 | StmtNode | branch | 0x518074 | 173 |
| expr_347 | ExprNode | None (ram, 0x51810c, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x518078 | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x584, 8) | — | — |
| stmt_350 | StmtNode | load | 0x51807c | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000389, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x51807c | 176 |
| expr_353 | ExprNode | (unique, 0x10000389, 8) (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x518080 | 177 |
| expr_355 | ExprNode | (register, 0x50a0, 4) (register, 0x5140, 4), (unique, 0x10000391, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x518080 | 178 |
| expr_357 | ExprNode | (unique, 0x10000391, 4) (unique, 0x100002e6, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x518084 | 179 |
| expr_359 | ExprNode | (register, 0x5080, 4) (register, 0x5160, 4), (unique, 0x10000395, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x518084 | 180 |
| expr_361 | ExprNode | (unique, 0x10000395, 4) (unique, 0x100002ea, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x518088 | 181 |
| expr_363 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x51808c | 182 |
| expr_365 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x51808c | 183 |
| expr_367 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x518090 | 184 |
| expr_369 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x518090 | 185 |
| expr_371 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x518090 | 186 |
| expr_373 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x518090 | 187 |
| expr_375 | ExprNode | None (ram, 0x5180a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x518090 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x518090 | 189 |
| expr_379 | ExprNode | (unique, 0x100002fe, 8) (register, 0x40a8, 8) | — | — |
| stmt_380 | StmtNode | load | 0x518094 | 190 |
| expr_381 | ExprNode | (unique, 0x10000399, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x518094 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x708, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x518094 | 192 |
| expr_385 | ExprNode | (register, 0x4048, 8) (unique, 0x10000399, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x518098 | 193 |
| expr_387 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x518098 | 194 |
| expr_389 | ExprNode | None (ram, 0x5180a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x51809c | 195 |
| expr_391 | ExprNode | (unique, 0x1000030e, 8) (register, 0x4048, 8) | — | — |
| stmt_392 | StmtNode | load | 0x5180a0 | 196 |
| expr_393 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5180a0 | 197 |
| expr_395 | ExprNode | (register, 0x40a8, 8) (unique, 0x100002fe, 8), (unique, 0x100002fe, 8), (uniq... | — | — |
| stmt_396 | StmtNode | assignment | 0x5180a0 | 198 |
| expr_397 | ExprNode | (unique, 0x100001b8, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5180a0 | 199 |
| expr_399 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5180a0 | 200 |
| expr_401 | ExprNode | (unique, 0x10000296, 8) (unique, 0x1000024e, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5180a0 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000296, 8), (const, 0x18, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5180a4 | 202 |
| expr_405 | ExprNode | (unique, 0x100001c8, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5180a4 | 203 |
| expr_407 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5180a4 | 204 |
| expr_409 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x1000025e, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5180a4 | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002a6, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5180a8 | 206 |
| expr_413 | ExprNode | (register, 0x50c0, 4) (register, 0x5040, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5180ac | 207 |
| expr_415 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5180b0 | 208 |
| expr_417 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | branch | 0x5180b4 | 209 |
| expr_419 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x5180b4 | 210 |
| expr_421 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002ee, 8), (unique, 0x100002f6, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5180b4 | 211 |
| expr_423 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x23700, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5180b4 | 212 |
| expr_425 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x100003a1, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5180b4 | 213 |
| expr_427 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x23700, 8) | — | — |
| stmt_428 | StmtNode | load | 0x5180b8 | 214 |
| expr_429 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002b6, 8) | — | — |
| stmt_430 | StmtNode | load | 0x5180b8 | 215 |
| expr_431 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5180b8 | 216 |
| expr_433 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5180b8 | 217 |
| expr_435 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5180b8 | 218 |
| expr_437 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5180b8 | 219 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x517ed8 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x5fc, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x5fc, 4) | exact |
| 1 | 0x517ee4 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 2 | 0x517ee4 | if ((unique, 0x1d00, 1)) goto (ram, 0x517ef0, 1) |  | (ram, 0x517ef0, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x517ee8 | (register, 0x4008, 2) = copy((const, 0x9, 2)) | (register, 0x4008, 2) | (const, 0x9, 2) | inferred |
| 4 | 0x517eec | branch((ram, 0x517ef4, 1)) |  | (ram, 0x517ef4, 1) | inferred |
| 5 | 0x517ef0 | (register, 0x4008, 2) = copy((const, 0x7, 2)) | (register, 0x4008, 2) | (const, 0x7, 2) | inferred |
| 6 | 0x517ef4 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 7 | 0x517ef8 | (ram, 0x324340, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 8 | 0x517ef8 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x45, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x45, 4) | inferred |
| 9 | 0x517ef8 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x45, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x45, 4) | inferred |
| 10 | 0x517ef8 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x45, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x45, 4) | inferred |
| 11 | 0x517ef8 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x45, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x45, 4) | inferred |
| 12 | 0x517ef8 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x45, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x45, 4) | inferred |
| 13 | 0x517ef8 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x45, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x45, 4) | inferred |
| 14 | 0x517ef8 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x45, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x45, 4) | inferred |
| 15 | 0x517ef8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x45, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x45, 4) | inferred |
| 16 | 0x517f08 | (unique, 0x30c00, 1) = int_sless((ram, 0xb001ac, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xb001ac, 4), (const, 0x0, 4) | inferred |
| 17 | 0x517f08 | if ((unique, 0x30c00, 1)) goto (ram, 0x517f3c, 1) |  | (ram, 0x517f3c, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x517f14 | (unique, 0x50c00, 4) = int_right((unique, 0x10000335, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000335, 4), (const, 0x8, 4) | inferred |
| 19 | 0x517f14 | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 20 | 0x517f14 | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 21 | 0x517f14 | (unique, 0x10000335, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x10000335, 4) | (ram, 0xb001ac, 4) | inferred |
| 22 | 0x517f1c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x517f1c | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 24 | 0x517f20 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 25 | 0x517f20 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x517f24 | (unique, 0x9400, 4) = int_and((ram, 0xb001ac, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (ram, 0xb001ac, 4), (const, 0xff, 4) | inferred |
| 27 | 0x517f24 | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9400, 4) | inferred |
| 28 | 0x517f24 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 29 | 0x517f28 | if ((register, 0x108, 1)) goto (ram, 0x517f3c, 1) |  | (ram, 0x517f3c, 1), (register, 0x108, 1) | inferred |
| 30 | 0x517f2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000168, 8) | exact |
| 31 | 0x517f2c | (unique, 0x10000168, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 32 | 0x517f34 | (unique, 0x10000339, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)) | (unique, 0x10000339, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8) | inferred |
| 33 | 0x517f34 | (register, 0x40a8, 8) = cast((unique, 0x10000339, 8)) | (register, 0x40a8, 8) | (unique, 0x10000339, 8) | inferred |
| 34 | 0x517f38 | branch((ram, 0x517f40, 1)) |  | (ram, 0x517f40, 1) | inferred |
| 35 | 0x517f3c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x517f40 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x5f9, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x5f9, 4) | exact |
| 37 | 0x517f40 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 38 | 0x517f48 | (unique, 0x10000119, 1) = copy((const, 0x0, 1)) | (unique, 0x10000119, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x517f4c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x9, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x9, 4) | inferred |
| 40 | 0x517f4c | if ((unique, 0x1d00, 1)) goto (ram, 0x517f74, 1) |  | (ram, 0x517f74, 1), (unique, 0x1d00, 1) | inferred |
| 41 | 0x517f54 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 42 | 0x517f54 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 43 | 0x517f54 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 44 | 0x517f5c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x1c7, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x1c7, 4) | inferred |
| 45 | 0x517f60 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 46 | 0x517f60 | if ((unique, 0x31500, 1)) goto (ram, 0x517f74, 1) |  | (ram, 0x517f74, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x517f68 | (register, 0x4000, 1) = (ram, 0x516974, 8)((register, 0x40a8, 8)) | (register, 0x4000, 1) | (ram, 0x516974, 8), (register, 0x40a8, 8) | inferred |
| 48 | 0x517f68 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x92, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x92, 4) | inferred |
| 49 | 0x517f68 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x92, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x92, 4) | inferred |
| 50 | 0x517f68 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x92, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x92, 4) | inferred |
| 51 | 0x517f68 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x92, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x92, 4) | inferred |
| 52 | 0x517f68 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x92, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x92, 4) | inferred |
| 53 | 0x517f68 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x92, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x92, 4) | inferred |
| 54 | 0x517f68 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x92, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x92, 4) | inferred |
| 55 | 0x517f68 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x92, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x92, 4) | inferred |
| 56 | 0x517f6c | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 57 | 0x517f74 | (unique, 0x10000116, 1) = phi((unique, 0x10000119, 1), (unique, 0x10000119, 1), (register, 0x108, 1)) | (unique, 0x10000116, 1) | (unique, 0x10000119, 1), (unique, 0x10000119, 1), (register, 0x108, 1) | inferred |
| 58 | 0x517f74 | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 59 | 0x517f74 | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 60 | 0x517f74 | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 61 | 0x517f74 | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | inferred |
| 62 | 0x517f74 | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | inferred |
| 63 | 0x517f74 | (ram, 0xb001c0, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | inferred |
| 64 | 0x517f74 | (ram, 0xb001c4, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | inferred |
| 65 | 0x517f74 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 66 | 0x517f74 | (unique, 0x100002e6, 4) = copy((ram, 0xb001b0, 4)) | (unique, 0x100002e6, 4) | (ram, 0xb001b0, 4) | inferred |
| 67 | 0x517f74 | (unique, 0x100002ea, 4) = copy((ram, 0xb001b4, 4)) | (unique, 0x100002ea, 4) | (ram, 0xb001b4, 4) | inferred |
| 68 | 0x517f78 | (register, 0x5000, 4) = copy((unique, 0x10000341, 4)) | (register, 0x5000, 4) | (unique, 0x10000341, 4) | inferred |
| 69 | 0x517f78 | (unique, 0x10000341, 4) = cast((ram, 0xb001bc, 4)) | (unique, 0x10000341, 4) | (ram, 0xb001bc, 4) | inferred |
| 70 | 0x517f80 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 71 | 0x517f80 | if ((unique, 0x1d00, 1)) goto (ram, 0x517fa4, 1) |  | (ram, 0x517fa4, 1), (unique, 0x1d00, 1) | inferred |
| 72 | 0x517f88 | (unique, 0x10000150, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x10000150, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 73 | 0x517f88 | (unique, 0x10000355, 8) = ptradd((unique, 0x10000150, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x10000355, 8) | (unique, 0x10000150, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 74 | 0x517f88 | (unique, 0x23700, 8) = cast((unique, 0x10000355, 8)) | (unique, 0x23700, 8) | (unique, 0x10000355, 8) | inferred |
| 75 | 0x517f8c | (unique, 0x10000158, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x10000158, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 76 | 0x517f8c | (unique, 0x23700, 8) = ptradd((unique, 0x10000158, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000158, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 77 | 0x517f90 | (unique, 0x177b00, 1) = float_lessequal((unique, 0x1000035d, 4), (unique, 0x10000361, 4)) | (unique, 0x177b00, 1) | (unique, 0x1000035d, 4), (unique, 0x10000361, 4) | inferred |
| 78 | 0x517f90 | if ((unique, 0x177b00, 1)) goto (ram, 0x517f94, 1) |  | (ram, 0x517f94, 1), (unique, 0x177b00, 1) | inferred |
| 79 | 0x517f90 | (unique, 0x10000326, 4) = copy((unique, 0x10000369, 4)) | (unique, 0x10000326, 4) | (unique, 0x10000369, 4) | inferred |
| 80 | 0x517f90 | (unique, 0x1000032a, 4) = copy((unique, 0x10000365, 4)) | (unique, 0x1000032a, 4) | (unique, 0x10000365, 4) | inferred |
| 81 | 0x517f90 | (unique, 0x1000035d, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x1000035d, 4) | (ram, 0xb001b8, 4) | inferred |
| 82 | 0x517f90 | (unique, 0x10000361, 4) = cast((ram, 0xb001c4, 4)) | (unique, 0x10000361, 4) | (ram, 0xb001c4, 4) | inferred |
| 83 | 0x517f90 | (unique, 0x10000365, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x10000365, 4) | (ram, 0xb001b8, 4) | inferred |
| 84 | 0x517f90 | (unique, 0x10000369, 4) = cast((ram, 0xb001c4, 4)) | (unique, 0x10000369, 4) | (ram, 0xb001c4, 4) | inferred |
| 85 | 0x517f94 | (unique, 0x1000036d, 4) = (const, 0xa9, 4)((ram, 0xb001b8, 4), (ram, 0xb001c4, 4)) | (unique, 0x1000036d, 4) | (const, 0xa9, 4), (ram, 0xb001b8, 4), (ram, 0xb001c4, 4) | inferred |
| 86 | 0x517f94 | (unique, 0x1000006e, 4) = phi((unique, 0x1000032a, 4), (unique, 0x10000326, 4)) | (unique, 0x1000006e, 4) | (unique, 0x1000032a, 4), (unique, 0x10000326, 4) | inferred |
| 87 | 0x517f94 | (register, 0x5020, 4) = cast((unique, 0x1000036d, 4)) | (register, 0x5020, 4) | (unique, 0x1000036d, 4) | inferred |
| 88 | 0x517fa0 | branch((ram, 0x517fb4, 1)) |  | (ram, 0x517fb4, 1) | inferred |
| 89 | 0x517fa0 | (unique, 0x1000031a, 4) = copy((unique, 0x10000371, 4)) | (unique, 0x1000031a, 4) | (unique, 0x10000371, 4) | inferred |
| 90 | 0x517fa0 | (unique, 0x10000322, 4) = copy((unique, 0x10000375, 4)) | (unique, 0x10000322, 4) | (unique, 0x10000375, 4) | inferred |
| 91 | 0x517fa0 | (unique, 0x10000371, 4) = cast((ram, 0xb001bc, 4)) | (unique, 0x10000371, 4) | (ram, 0xb001bc, 4) | inferred |
| 92 | 0x517fa0 | (unique, 0x10000375, 4) = cast((ram, 0xb001c0, 4)) | (unique, 0x10000375, 4) | (ram, 0xb001c0, 4) | inferred |
| 93 | 0x517fa4 | (unique, 0x10000140, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x10000140, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 94 | 0x517fa4 | (unique, 0x10000345, 8) = ptradd((unique, 0x10000140, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x10000345, 8) | (unique, 0x10000140, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 95 | 0x517fa4 | (unique, 0x23700, 8) = cast((unique, 0x10000345, 8)) | (unique, 0x23700, 8) | (unique, 0x10000345, 8) | inferred |
| 96 | 0x517fa8 | (unique, 0x10000148, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x10000148, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 97 | 0x517fa8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000148, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000148, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 98 | 0x517fb0 | (unique, 0x10000316, 4) = copy((unique, 0x1000034d, 4)) | (unique, 0x10000316, 4) | (unique, 0x1000034d, 4) | inferred |
| 99 | 0x517fb0 | (unique, 0x1000031e, 4) = copy((unique, 0x10000351, 4)) | (unique, 0x1000031e, 4) | (unique, 0x10000351, 4) | inferred |
| 100 | 0x517fb0 | (unique, 0x1000034d, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x1000034d, 4) | (ram, 0xb001b8, 4) | inferred |
| 101 | 0x517fb0 | (unique, 0x10000351, 4) = cast((ram, 0xb001bc, 4)) | (unique, 0x10000351, 4) | (ram, 0xb001bc, 4) | inferred |
| 102 | 0x517fb4 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 103 | 0x517fb4 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 104 | 0x517fb4 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 105 | 0x517fb4 | (register, 0x5140, 4) = phi((unique, 0x1000031a, 4), (unique, 0x10000316, 4)) | (register, 0x5140, 4) | (unique, 0x1000031a, 4), (unique, 0x10000316, 4) | inferred |
| 106 | 0x517fb4 | (register, 0x5160, 4) = phi((unique, 0x10000322, 4), (unique, 0x1000031e, 4)) | (register, 0x5160, 4) | (unique, 0x10000322, 4), (unique, 0x1000031e, 4) | inferred |
| 107 | 0x517fb4 | (stack, 0xffffffffffffff7c, 4) = phi((register, 0x5020, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff7c, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x517fb4 | (register, 0x51e0, 4) = phi((unique, 0x1000006e, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (unique, 0x1000006e, 4), (register, 0x51e0, 4) | inferred |
| 109 | 0x517fb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 110 | 0x517fcc | (register, 0x5000, 4) = (ram, 0x328de0, 8)((unique, 0x10000379, 4), (unique, 0x1000037d, 4), (register, 0x5140, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (unique, 0x10000379, 4), (unique, 0x1000037d, 4... | inferred |
| 111 | 0x517fcc | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x103, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x103, 4) | inferred |
| 112 | 0x517fcc | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x103, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x103, 4) | inferred |
| 113 | 0x517fcc | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x103, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x103, 4) | inferred |
| 114 | 0x517fcc | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x103, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x103, 4) | inferred |
| 115 | 0x517fcc | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x103, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x103, 4) | inferred |
| 116 | 0x517fcc | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x103, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x103, 4) | inferred |
| 117 | 0x517fcc | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x103, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x103, 4) | inferred |
| 118 | 0x517fcc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x103, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x103, 4) | inferred |
| 119 | 0x517fcc | (unique, 0x10000379, 4) = cast((ram, 0xb001b0, 4)) | (unique, 0x10000379, 4) | (ram, 0xb001b0, 4) | inferred |
| 120 | 0x517fcc | (unique, 0x1000037d, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x1000037d, 4) | (ram, 0xb001b4, 4) | inferred |
| 121 | 0x517fd8 | (register, 0x5180, 4) = float_add((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 122 | 0x517fdc | (unique, 0x1000023c, 1) = float_less((unique, 0x10000238, 4), (const, 0x0, 4)) | (unique, 0x1000023c, 1) | (unique, 0x10000238, 4), (const, 0x0, 4) | inferred |
| 123 | 0x517fe0 | if ((unique, 0x1000023c, 1)) goto (ram, 0x517ff8, 1) |  | (ram, 0x517ff8, 1), (unique, 0x1000023c, 1) | inferred |
| 124 | 0x517fe0 | (unique, 0x10000238, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (unique, 0x10000238, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 125 | 0x517fec | (register, 0x5180, 4) = float_add((unique, 0x10000238, 4), (const, 0x40c90fdb, 4)) | (register, 0x5180, 4) | (unique, 0x10000238, 4), (const, 0x40c90fdb, 4) | inferred |
| 126 | 0x518004 | (unique, 0x1000023d, 1) = float_less((const, 0x40c90fdb, 4), (unique, 0x10000242, 4)) | (unique, 0x1000023d, 1) | (const, 0x40c90fdb, 4), (unique, 0x10000242, 4) | inferred |
| 127 | 0x518004 | if ((unique, 0x1000023d, 1)) goto (ram, 0x51801c, 1) |  | (ram, 0x51801c, 1), (unique, 0x1000023d, 1) | inferred |
| 128 | 0x518004 | (unique, 0x10000242, 4) = phi((register, 0x5180, 4), (unique, 0x10000238, 4)) | (unique, 0x10000242, 4) | (register, 0x5180, 4), (unique, 0x10000238, 4) | inferred |
| 129 | 0x518010 | (register, 0x5180, 4) = float_add((unique, 0x10000242, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5180, 4) | (unique, 0x10000242, 4), (const, 0xc0c90fdb, 4) | inferred |
| 130 | 0x518020 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((unique, 0x10000242, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (unique, 0x10000242, 4) | inferred |
| 131 | 0x518020 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x170, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x170, 4) | inferred |
| 132 | 0x518020 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x170, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x170, 4) | inferred |
| 133 | 0x518020 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x170, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x170, 4) | inferred |
| 134 | 0x518020 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x170, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x170, 4) | inferred |
| 135 | 0x518020 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x170, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x170, 4) | inferred |
| 136 | 0x518020 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x170, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x170, 4) | inferred |
| 137 | 0x518020 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x170, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x170, 4) | inferred |
| 138 | 0x518020 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x170, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x170, 4) | inferred |
| 139 | 0x518024 | (register, 0x51c0, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 140 | 0x51802c | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((unique, 0x10000242, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (unique, 0x10000242, 4) | inferred |
| 141 | 0x51802c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x17a, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x17a, 4) | inferred |
| 142 | 0x51802c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x17a, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x17a, 4) | inferred |
| 143 | 0x51802c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x17a, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x17a, 4) | inferred |
| 144 | 0x51802c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x17a, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x17a, 4) | inferred |
| 145 | 0x51802c | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x17a, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x17a, 4) | inferred |
| 146 | 0x51802c | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x17a, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x17a, 4) | inferred |
| 147 | 0x51802c | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x17a, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x17a, 4) | inferred |
| 148 | 0x51802c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x17a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x17a, 4) | inferred |
| 149 | 0x518030 | (register, 0x5000, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 150 | 0x518034 | (register, 0x51a0, 4) = float_add((unique, 0x10000381, 4), (register, 0x51c0, 4)) | (register, 0x51a0, 4) | (unique, 0x10000381, 4), (register, 0x51c0, 4) | inferred |
| 151 | 0x518034 | (unique, 0x10000381, 4) = cast((unique, 0x100002e6, 4)) | (unique, 0x10000381, 4) | (unique, 0x100002e6, 4) | inferred |
| 152 | 0x518038 | (register, 0x5180, 4) = float_sub((unique, 0x10000385, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (unique, 0x10000385, 4), (register, 0x5000, 4) | inferred |
| 153 | 0x518038 | (unique, 0x10000385, 4) = cast((unique, 0x100002ea, 4)) | (unique, 0x10000385, 4) | (unique, 0x100002ea, 4) | inferred |
| 154 | 0x51803c | if ((unique, 0x10000116, 1)) goto (ram, 0x518078, 1) |  | (ram, 0x518078, 1), (unique, 0x10000116, 1) | inferred |
| 155 | 0x518040 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 156 | 0x518040 | (unique, 0x10000332, 1) = copy((register, 0x4048, 1)) | (unique, 0x10000332, 1) | (register, 0x4048, 1) | inferred |
| 157 | 0x518044 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 158 | 0x518044 | (register, 0x4048, 1) = phi((unique, 0x10000332, 1), (unique, 0x10000333, 1), (unique, 0x10000334, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (unique, 0x2b900, 1), (unique, 0x81f00, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (unique, 0x10000332, 1), (unique, 0x10000333, 1), (unique, 0x100003... | inferred |
| 159 | 0x518044 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x122, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x122, 8) | inferred |
| 160 | 0x518048 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 161 | 0x518048 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 162 | 0x518050 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 163 | 0x518058 | (unique, 0x74700, 1) = int_xor((register, 0x4048, 1), (register, 0x108, 1)) | (unique, 0x74700, 1) | (register, 0x4048, 1), (register, 0x108, 1) | inferred |
| 164 | 0x51805c | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 165 | 0x51805c | if ((unique, 0x31500, 1)) goto (ram, 0x5180e4, 1) |  | (ram, 0x5180e4, 1), (unique, 0x31500, 1) | inferred |
| 166 | 0x518060 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 167 | 0x518064 | (unique, 0x1d00, 1) = int_less((unique, 0x4a500, 2), (const, 0x9, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a500, 2), (const, 0x9, 2) | inferred |
| 168 | 0x518064 | if ((unique, 0x1d00, 1)) goto (ram, 0x5180ec, 1) |  | (ram, 0x5180ec, 1), (unique, 0x1d00, 1) | inferred |
| 169 | 0x518068 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 170 | 0x518068 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 171 | 0x51806c | (unique, 0x78c00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 172 | 0x518070 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (unique, 0x74700, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (unique, 0x74700, 1) | inferred |
| 173 | 0x518074 | branch((ram, 0x51810c, 1)) |  | (ram, 0x51810c, 1) | inferred |
| 174 | 0x518078 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x584, 8) | inferred |
| 175 | 0x51807c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000389, 8) | exact |
| 176 | 0x51807c | (unique, 0x10000389, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000389, 8) | (unique, 0x23700, 8) | inferred |
| 177 | 0x518080 | (register, 0x50a0, 4) = float_sub((register, 0x5140, 4), (unique, 0x10000391, 4)) | (register, 0x50a0, 4) | (register, 0x5140, 4), (unique, 0x10000391, 4) | inferred |
| 178 | 0x518080 | (unique, 0x10000391, 4) = cast((unique, 0x100002e6, 4)) | (unique, 0x10000391, 4) | (unique, 0x100002e6, 4) | inferred |
| 179 | 0x518084 | (register, 0x5080, 4) = float_sub((register, 0x5160, 4), (unique, 0x10000395, 4)) | (register, 0x5080, 4) | (register, 0x5160, 4), (unique, 0x10000395, 4) | inferred |
| 180 | 0x518084 | (unique, 0x10000395, 4) = cast((unique, 0x100002ea, 4)) | (unique, 0x10000395, 4) | (unique, 0x100002ea, 4) | inferred |
| 181 | 0x518088 | (register, 0x5020, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 182 | 0x51808c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 183 | 0x51808c | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 184 | 0x518090 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 185 | 0x518090 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 186 | 0x518090 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 187 | 0x518090 | if ((unique, 0x30c00, 1)) goto (ram, 0x5180a0, 1) |  | (ram, 0x5180a0, 1), (unique, 0x30c00, 1) | inferred |
| 188 | 0x518090 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 189 | 0x518090 | (unique, 0x100002fe, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100002fe, 8) | (register, 0x40a8, 8) | inferred |
| 190 | 0x518094 | (unique, 0x10000399, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000399, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x518094 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x708, 8) | inferred |
| 192 | 0x518094 | (register, 0x4048, 8) = cast((unique, 0x10000399, 8)) | (register, 0x4048, 8) | (unique, 0x10000399, 8) | inferred |
| 193 | 0x518098 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 194 | 0x518098 | if ((unique, 0x31600, 1)) goto (ram, 0x5180a0, 1) |  | (ram, 0x5180a0, 1), (unique, 0x31600, 1) | inferred |
| 195 | 0x51809c | (unique, 0x1000030e, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000030e, 8) | (register, 0x4048, 8) | inferred |
| 196 | 0x5180a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x5180a0 | (register, 0x40a8, 8) = phi((unique, 0x100002fe, 8), (unique, 0x100002fe, 8), (unique, 0x1000030e, 8)) | (register, 0x40a8, 8) | (unique, 0x100002fe, 8), (unique, 0x100002fe, 8), (unique, 0x100003... | inferred |
| 198 | 0x5180a0 | (unique, 0x100001b8, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 199 | 0x5180a0 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 200 | 0x5180a0 | (unique, 0x10000296, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x1000024e, 8), (const, 0x0, 8) | inferred |
| 201 | 0x5180a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000296, 8), (const, 0x18, 8) | inferred |
| 202 | 0x5180a4 | (unique, 0x100001c8, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 203 | 0x5180a4 | (unique, 0x1000025e, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 204 | 0x5180a4 | (unique, 0x100002a6, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0x1000025e, 8), (const, 0x0, 8) | inferred |
| 205 | 0x5180a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a6, 8), (const, 0x8, 8) | inferred |
| 206 | 0x5180a8 | (register, 0x50c0, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4) | inferred |
| 207 | 0x5180ac | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 208 | 0x5180b0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 209 | 0x5180b4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 210 | 0x5180b4 | (unique, 0x3b500, 8) = phi((unique, 0x100002ee, 8), (unique, 0x100002f6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002ee, 8), (unique, 0x100002f6, 8) | inferred |
| 211 | 0x5180b4 | (unique, 0x100002ee, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002ee, 8) | (unique, 0x23700, 8) | inferred |
| 212 | 0x5180b4 | (unique, 0x100002f6, 8) = copy((unique, 0x100003a1, 8)) | (unique, 0x100002f6, 8) | (unique, 0x100003a1, 8) | inferred |
| 213 | 0x5180b4 | (unique, 0x100003a1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003a1, 8) | (unique, 0x23700, 8) | inferred |
| 214 | 0x5180b8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002b6, 8) | exact |
| 215 | 0x5180b8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 216 | 0x5180b8 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 217 | 0x5180b8 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 218 | 0x5180b8 | (unique, 0x1000026e, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 219 | 0x5180b8 | (unique, 0x10000276, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 220 | 0x5180b8 | (unique, 0x100002b6, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0x1000026e, 8), (const, 0x0, 8) | inferred |
| 221 | 0x5180b8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000276, 8), (const, 0x4, 8) | inferred |
| 222 | 0x5180bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x5180bc | (unique, 0x100001f8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 224 | 0x5180bc | (unique, 0x10000286, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 225 | 0x5180bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000286, 8), (const, 0x8, 8) | inferred |
| 226 | 0x5180c4 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (unique, 0x100003a9, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x100003a9, 4) | inferred |
| 227 | 0x5180c4 | (unique, 0x100003a9, 4) = cast((unique, 0x100002e6, 4)) | (unique, 0x100003a9, 4) | (unique, 0x100002e6, 4) | inferred |
| 228 | 0x5180c8 | (register, 0x5060, 4) = float_sub((register, 0x50e0, 4), (unique, 0x100003ad, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (unique, 0x100003ad, 4) | inferred |
| 229 | 0x5180c8 | (unique, 0x100003ad, 4) = cast((unique, 0x100002ea, 4)) | (unique, 0x100003ad, 4) | (unique, 0x100002ea, 4) | inferred |
| 230 | 0x5180cc | if ((unique, 0x100000fb, 1)) goto (ram, 0x518228, 1) |  | (ram, 0x518228, 1), (unique, 0x100000fb, 1) | inferred |
| 231 | 0x5180cc | (unique, 0x100000fb, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x100000fb, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 232 | 0x5180d4 | (register, 0x50e0, 4) = float_div((const, 0x3f800000, 4), (register, 0x50c0, 4)) | (register, 0x50e0, 4) | (const, 0x3f800000, 4), (register, 0x50c0, 4) | inferred |
| 233 | 0x5180d8 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50e0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 234 | 0x5180dc | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 235 | 0x5180e0 | branch((ram, 0x51822c, 1)) |  | (ram, 0x51822c, 1) | inferred |
| 236 | 0x5180e4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 237 | 0x5180e4 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x321, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x321, 4) | inferred |
| 238 | 0x5180e4 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x321, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x321, 4) | inferred |
| 239 | 0x5180e4 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x321, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x321, 4) | inferred |
| 240 | 0x5180e4 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x321, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x321, 4) | inferred |
| 241 | 0x5180e4 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x321, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x321, 4) | inferred |
| 242 | 0x5180e4 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x321, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x321, 4) | inferred |
| 243 | 0x5180e4 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x321, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x321, 4) | inferred |
| 244 | 0x5180e4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x321, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x321, 4) | inferred |
| 245 | 0x5180e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 246 | 0x5180e8 | branch((ram, 0x518114, 1)) |  | (ram, 0x518114, 1) | inferred |
| 247 | 0x5180ec | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x15, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x15, 4) | exact |
| 248 | 0x5180f4 | (unique, 0x1d00, 1) = int_less((const, 0x7, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x7, 4), (unique, 0x78c00, 4) | inferred |
| 249 | 0x5180f4 | if ((unique, 0x1d00, 1)) goto (ram, 0x518114, 1) |  | (ram, 0x518114, 1), (unique, 0x1d00, 1) | inferred |
| 250 | 0x5180f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 251 | 0x5180f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 252 | 0x5180fc | (unique, 0x78c00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 253 | 0x518100 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (const, 0x15, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0x15, 4) | inferred |
| 254 | 0x518104 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 255 | 0x518104 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 256 | 0x518104 | (unique, 0x3b200, 2) = phi((unique, 0x1000032e, 2), (unique, 0x10000330, 2)) | (unique, 0x3b200, 2) | (unique, 0x1000032e, 2), (unique, 0x10000330, 2) | inferred |
| 257 | 0x518104 | (unique, 0x1000032e, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x1000032e, 2) | (unique, 0x3b200, 2) | inferred |
| 258 | 0x518104 | (unique, 0x10000330, 2) = copy((unique, 0x78c00, 2)) | (unique, 0x10000330, 2) | (unique, 0x78c00, 2) | inferred |
| 259 | 0x518108 | (unique, 0x5a100, 1) = int_or((unique, 0x4a100, 1), (unique, 0x74700, 1)) | (unique, 0x5a100, 1) | (unique, 0x4a100, 1), (unique, 0x74700, 1) | inferred |
| 260 | 0x51810c | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 261 | 0x51810c | (register, 0x4050, 2) = phi((unique, 0x78c00, 2), (unique, 0x3b200, 2)) | (register, 0x4050, 2) | (unique, 0x78c00, 2), (unique, 0x3b200, 2) | inferred |
| 262 | 0x51810c | (register, 0x4040, 1) = phi((unique, 0x24900, 1), (unique, 0x5a100, 1)) | (register, 0x4040, 1) | (unique, 0x24900, 1), (unique, 0x5a100, 1) | inferred |
| 263 | 0x51810c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x1be, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x1be, 4) | inferred |
| 264 | 0x51810c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x1be, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x1be, 4) | inferred |
| 265 | 0x51810c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x1be, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x1be, 4) | inferred |
| 266 | 0x51810c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x1be, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x1be, 4) | inferred |
| 267 | 0x51810c | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x1be, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x1be, 4) | inferred |
| 268 | 0x51810c | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x1be, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x1be, 4) | inferred |
| 269 | 0x51810c | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x1be, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x1be, 4) | inferred |
| 270 | 0x51810c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1be, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1be, 4) | inferred |
| 271 | 0x51810c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 272 | 0x518110 | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 273 | 0x518110 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x1c1, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x1c1, 4) | inferred |
| 274 | 0x518110 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x1c1, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x1c1, 4) | inferred |
| 275 | 0x518110 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x1c1, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x1c1, 4) | inferred |
| 276 | 0x518110 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x1c1, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x1c1, 4) | inferred |
| 277 | 0x518110 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x1c1, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x1c1, 4) | inferred |
| 278 | 0x518110 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x1c1, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x1c1, 4) | inferred |
| 279 | 0x518110 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x1c1, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x1c1, 4) | inferred |
| 280 | 0x518110 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1c1, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1c1, 4) | inferred |
| 281 | 0x518110 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 282 | 0x518114 | (register, 0x51e0, 4) = float_add((register, 0x5140, 4), (register, 0x51c0, 4)) | (register, 0x51e0, 4) | (register, 0x5140, 4), (register, 0x51c0, 4) | inferred |
| 283 | 0x518114 | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 284 | 0x518114 | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 285 | 0x518114 | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 286 | 0x518114 | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | inferred |
| 287 | 0x518114 | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | inferred |
| 288 | 0x518114 | (ram, 0xb001c0, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | inferred |
| 289 | 0x518114 | (ram, 0xb001c4, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | inferred |
| 290 | 0x518114 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 291 | 0x518118 | (register, 0x51c0, 4) = float_sub((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 292 | 0x51811c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 293 | 0x51811c | if ((unique, 0x31500, 1)) goto (ram, 0x5181a0, 1) |  | (ram, 0x5181a0, 1), (unique, 0x31500, 1) | inferred |
| 294 | 0x518124 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 295 | 0x518124 | if ((unique, 0x1d00, 1)) goto (ram, 0x51816c, 1) |  | (ram, 0x51816c, 1), (unique, 0x1d00, 1) | inferred |
| 296 | 0x51812c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 297 | 0x51812c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 298 | 0x518138 | (register, 0x5000, 4) = float_add((register, 0x51e0, 4), (stack, 0xffffffffffffff7c, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 299 | 0x518140 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 300 | 0x518144 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x100003c1, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x100003c1, 8), (const, 0x1, 8) | inferred |
| 301 | 0x518144 | (unique, 0x100003c1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003c1, 8) | (register, 0x4000, 8) | inferred |
| 302 | 0x518164 | (ram, 0x518300, 8)((unique, 0x100003c9, 8), (unique, 0x100003d1, 4), (unique, 0x100003d5, 4), (register, 0x5140, 4), (register, 0x5160, 4), (register, 0x51e0, 4), (register, 0x51c0, 4), (register, 0x51a0, 4), (register, 0x5180, 4), (register, 0x5000, 4)) |  | (ram, 0x518300, 8), (unique, 0x100003c9, 8), (unique, 0x100003d1, 4... | inferred |
| 303 | 0x518164 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x214, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x214, 4) | inferred |
| 304 | 0x518164 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x214, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x214, 4) | inferred |
| 305 | 0x518164 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x214, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x214, 4) | inferred |
| 306 | 0x518164 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x214, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x214, 4) | inferred |
| 307 | 0x518164 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x214, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x214, 4) | inferred |
| 308 | 0x518164 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x214, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x214, 4) | inferred |
| 309 | 0x518164 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x214, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x214, 4) | inferred |
| 310 | 0x518164 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x214, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x214, 4) | inferred |
| 311 | 0x518164 | (unique, 0x100003c9, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100003c9, 8) | (unique, 0x24100, 8) | inferred |
| 312 | 0x518164 | (unique, 0x100003d1, 4) = cast((unique, 0x100002e6, 4)) | (unique, 0x100003d1, 4) | (unique, 0x100002e6, 4) | inferred |
| 313 | 0x518164 | (unique, 0x100003d5, 4) = cast((unique, 0x100002ea, 4)) | (unique, 0x100003d5, 4) | (unique, 0x100002ea, 4) | inferred |
| 314 | 0x518168 | branch((ram, 0x518200, 1)) |  | (ram, 0x518200, 1) | inferred |
| 315 | 0x51816c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 316 | 0x51816c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 317 | 0x51817c | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x100003d9, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x100003d9, 8), (const, 0x1, 8) | inferred |
| 318 | 0x51817c | (unique, 0x100003d9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003d9, 8) | (register, 0x4000, 8) | inferred |
| 319 | 0x51819c | (ram, 0x518300, 8)((unique, 0x100003e1, 8), (unique, 0x100003e9, 4), (unique, 0x100003ed, 4), (register, 0x5140, 4), (register, 0x5160, 4), (register, 0x51e0, 4), (register, 0x51c0, 4), (register, 0x51a0, 4), (register, 0x5180, 4), (const, 0xc2c80000, 4)) |  | (ram, 0x518300, 8), (unique, 0x100003e1, 8), (unique, 0x100003e9, 4... | inferred |
| 320 | 0x51819c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x284, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x284, 4) | inferred |
| 321 | 0x51819c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x284, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x284, 4) | inferred |
| 322 | 0x51819c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x284, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x284, 4) | inferred |
| 323 | 0x51819c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x284, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x284, 4) | inferred |
| 324 | 0x51819c | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x284, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x284, 4) | inferred |
| 325 | 0x51819c | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x284, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x284, 4) | inferred |
| 326 | 0x51819c | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x284, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x284, 4) | inferred |
| 327 | 0x51819c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x284, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x284, 4) | inferred |
| 328 | 0x51819c | (unique, 0x100003e1, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100003e1, 8) | (unique, 0x24100, 8) | inferred |
| 329 | 0x51819c | (unique, 0x100003e9, 4) = cast((unique, 0x100002e6, 4)) | (unique, 0x100003e9, 4) | (unique, 0x100002e6, 4) | inferred |
| 330 | 0x51819c | (unique, 0x100003ed, 4) = cast((unique, 0x100002ea, 4)) | (unique, 0x100003ed, 4) | (unique, 0x100002ea, 4) | inferred |
| 331 | 0x518200 | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 332 | 0x518200 | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 333 | 0x518200 | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 334 | 0x518200 | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | inferred |
| 335 | 0x518200 | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | inferred |
| 336 | 0x518200 | (ram, 0xb001c0, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | inferred |
| 337 | 0x518200 | (ram, 0xb001c4, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | inferred |
| 338 | 0x518200 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 339 | 0x518224 | return  |  | (const, 0x0, 8) | inferred |
| 340 | 0x518224 | (ram, 0xb001ac, 4) = copy((ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4) | inferred |
| 341 | 0x518224 | (ram, 0xb001b0, 4) = copy((ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4) | inferred |
| 342 | 0x518224 | (ram, 0xb001b4, 4) = copy((ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4) | inferred |
| 343 | 0x518224 | (ram, 0xb001b8, 4) = copy((ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4) | inferred |
| 344 | 0x518224 | (ram, 0xb001bc, 4) = copy((ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4) | inferred |
| 345 | 0x518224 | (ram, 0xb001c0, 4) = copy((ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4) | inferred |
| 346 | 0x518224 | (ram, 0xb001c4, 4) = copy((ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4) | inferred |
| 347 | 0x518224 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 348 | 0x518228 | (register, 0x50a0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4) | inferred |
| 349 | 0x51822c | (register, 0x5080, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 350 | 0x51822c | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 351 | 0x51822c | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 352 | 0x518230 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 353 | 0x518230 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 354 | 0x518234 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5080, 4) | inferred |
| 355 | 0x518238 | (unique, 0x0, 1) = copy((const, 0x0, 1)) | (unique, 0x0, 1) | (const, 0x0, 1) | inferred |
| 356 | 0x518238 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 357 | 0x51823c | if ((register, 0x100, 1)) goto (ram, 0x518044, 1) |  | (ram, 0x518044, 1), (register, 0x100, 1) | inferred |
| 358 | 0x51823c | (unique, 0x10000333, 1) = copy((unique, 0x0, 1)) | (unique, 0x10000333, 1) | (unique, 0x0, 1) | inferred |
| 359 | 0x518244 | (unique, 0x2800, 1) = float_lessequal((register, 0x5080, 4), (register, 0x50c0, 4)) | (unique, 0x2800, 1) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 360 | 0x518244 | if ((unique, 0x2800, 1)) goto (ram, 0x518044, 1) |  | (ram, 0x518044, 1), (unique, 0x2800, 1) | inferred |
| 361 | 0x518244 | (unique, 0x10000334, 1) = copy((register, 0x4048, 1)) | (unique, 0x10000334, 1) | (register, 0x4048, 1) | inferred |
| 362 | 0x518248 | (register, 0x50a0, 4) = float_sub((register, 0x5180, 4), (unique, 0x100003b1, 4)) | (register, 0x50a0, 4) | (register, 0x5180, 4), (unique, 0x100003b1, 4) | inferred |
| 363 | 0x518248 | (unique, 0x100003b1, 4) = cast((unique, 0x100002ea, 4)) | (unique, 0x100003b1, 4) | (unique, 0x100002ea, 4) | inferred |
| 364 | 0x51824c | (register, 0x50c0, 4) = float_sub((register, 0x51a0, 4), (unique, 0x100003b5, 4)) | (register, 0x50c0, 4) | (register, 0x51a0, 4), (unique, 0x100003b5, 4) | inferred |
| 365 | 0x51824c | (unique, 0x100003b5, 4) = cast((unique, 0x100002e6, 4)) | (unique, 0x100003b5, 4) | (unique, 0x100002e6, 4) | inferred |
| 366 | 0x518250 | (register, 0x5080, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 367 | 0x518254 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 368 | 0x518254 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 369 | 0x51825c | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 370 | 0x518260 | if ((unique, 0x10000100, 1)) goto (ram, 0x518278, 1) |  | (ram, 0x518278, 1), (unique, 0x10000100, 1) | inferred |
| 371 | 0x518260 | (unique, 0x10000100, 1) = float_lessequal((register, 0x5080, 4), (const, 0x0, 4)) | (unique, 0x10000100, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 372 | 0x518268 | (register, 0x50e0, 4) = float_div((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x50e0, 4) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 373 | 0x51826c | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 374 | 0x518270 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50e0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 375 | 0x518274 | branch((ram, 0x51827c, 1)) |  | (ram, 0x51827c, 1) | inferred |
| 376 | 0x518278 | (register, 0x50c0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x50c0, 4) | (const, 0x3f800000, 4) | inferred |
| 377 | 0x51827c | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 378 | 0x51827c | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 379 | 0x51827c | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 380 | 0x518280 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 381 | 0x518280 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 382 | 0x518284 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 383 | 0x518288 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 384 | 0x51828c | if ((register, 0x100, 1)) goto (ram, 0x518044, 1) |  | (ram, 0x518044, 1), (register, 0x100, 1) | inferred |
| 385 | 0x518294 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 386 | 0x518294 | if ((unique, 0x2800, 1)) goto (ram, 0x518044, 1) |  | (ram, 0x518044, 1), (unique, 0x2800, 1) | inferred |
| 387 | 0x51829c | (unique, 0x1d00, 1) = int_less((const, 0x5, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x5, 4), (unique, 0x78c00, 4) | inferred |
| 388 | 0x51829c | if ((unique, 0x1d00, 1)) goto (ram, 0x5182b8, 1) |  | (ram, 0x5182b8, 1), (unique, 0x1d00, 1) | inferred |
| 389 | 0x5182a4 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 390 | 0x5182a8 | (register, 0x100, 1) = float_lessequal((stack, 0xffffffffffffff7c, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff7c, 4), (register, 0x5020, 4) | inferred |
| 391 | 0x5182ac | if ((register, 0x100, 1)) goto (ram, 0x518044, 1) |  | (ram, 0x518044, 1), (register, 0x100, 1) | inferred |
| 392 | 0x5182b4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x51e0, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x51e0, 4) | inferred |
| 393 | 0x5182b4 | if ((unique, 0x2800, 1)) goto (ram, 0x518044, 1) |  | (ram, 0x518044, 1), (unique, 0x2800, 1) | inferred |
| 394 | 0x5182b8 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x5f6, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x5f6, 4) | exact |
| 395 | 0x5182c0 | (unique, 0x1d00, 1) = int_less((const, 0xb, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0xb, 4), (unique, 0x78c00, 4) | inferred |
| 396 | 0x5182c0 | if ((unique, 0x1d00, 1)) goto (ram, 0x518040, 1) |  | (ram, 0x518040, 1), (unique, 0x1d00, 1) | inferred |
| 397 | 0x5182c8 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 398 | 0x5182c8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 399 | 0x5182c8 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 400 | 0x5182d0 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x249, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x249, 4) | inferred |
| 401 | 0x5182d4 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 402 | 0x5182d4 | if ((unique, 0x31300, 1)) goto (ram, 0x5182f0, 1) |  | (ram, 0x5182f0, 1), (unique, 0x31300, 1) | inferred |
| 403 | 0x5182dc | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x492, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x492, 4) | inferred |
| 404 | 0x5182e0 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 405 | 0x5182e0 | if ((unique, 0x31500, 1)) goto (ram, 0x5182f8, 1) |  | (ram, 0x5182f8, 1), (unique, 0x31500, 1) | inferred |
| 406 | 0x5182e0 | (unique, 0x1000013c, 1) = subpiece((unique, 0x100002de, 8), (const, 0x0, 4)) | (unique, 0x1000013c, 1) | (unique, 0x100002de, 8), (const, 0x0, 4) | inferred |
| 407 | 0x5182e0 | (unique, 0x100002de, 8) = int_right((unique, 0x100003b9, 8), (const, 0x8, 4)) | (unique, 0x100002de, 8) | (unique, 0x100003b9, 8), (const, 0x8, 4) | inferred |
| 408 | 0x5182e0 | (unique, 0x100003b9, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003b9, 8) | (register, 0x4040, 8) | inferred |
| 409 | 0x5182e8 | (unique, 0x1000013a, 1) = int_xor((unique, 0x1000013c, 1), (const, 0xff, 1)) | (unique, 0x1000013a, 1) | (unique, 0x1000013c, 1), (const, 0xff, 1) | inferred |
| 410 | 0x5182e8 | (unique, 0x2b900, 1) = int_and((unique, 0x1000013a, 1), (const, 0x1, 1)) | (unique, 0x2b900, 1) | (unique, 0x1000013a, 1), (const, 0x1, 1) | inferred |
| 411 | 0x5182ec | branch((ram, 0x518044, 1)) |  | (ram, 0x518044, 1) | inferred |
| 412 | 0x5182f0 | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 413 | 0x5182f4 | branch((ram, 0x518044, 1)) |  | (ram, 0x518044, 1) | inferred |
| 414 | 0x5182f8 | (unique, 0x81f00, 1) = int_and((unique, 0x1000013c, 1), (const, 0x1, 1)) | (unique, 0x81f00, 1) | (unique, 0x1000013c, 1), (const, 0x1, 1) | inferred |
| 415 | 0x5182fc | branch((ram, 0x518044, 1)) |  | (ram, 0x518044, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 60 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x517eac\n0x517ee4"]
    BB1["Block 1\n0x517ef0\n0x517ef0"]
    BB2["Block 2\n0x517ee8\n0x517eec"]
    BB3["Block 3\n0x517ef4\n0x517f08"]
    BB4["Block 4\n0x517f0c\n0x517f28"]
    BB5["Block 5\n0x517f3c\n0x517f3c"]
    BB6["Block 6\n0x517f2c\n0x517f38"]
    BB7["Block 7\n0x517f40\n0x517f4c"]
    BB8["Block 8\n0x517f50\n0x517f60"]
    BB9["Block 9\n0x517f64\n0x517f70"]
    BB10["Block 10\n0x517f74\n0x517f80"]
    BB11["Block 11\n0x517fa4\n0x517fb0"]
    BB12["Block 12\n0x517f84\n0x517f90"]
    BB13["Block 13\n0x517f90\n0x517f90"]
    BB14["Block 14\n0x517f94\n0x517fa0"]
    BB15["Block 15\n0x517fb4\n0x517fe0"]
    BB16["Block 16\n0x517fe0\n0x517fe0"]
    BB17["Block 17\n0x517fec\n0x517ff4"]
    BB18["Block 18\n0x518004\n0x518004"]
    BB19["Block 19\n0x518010\n0x518018"]
    BB20["Block 20\n0x51801c\n0x51803c"]
    BB21["Block 21\n0x518078\n0x518090"]
    BB22["Block 22\n0x518094\n0x518098"]
    BB23["Block 23\n0x51809c\n0x51809c"]
    BB24["Block 24\n0x5180a0\n0x5180b4"]
    BB25["Block 25\n0x5180b4\n0x5180b4"]
    BB26["Block 26\n0x5180b4\n0x5180cc"]
    BB27["Block 27\n0x518228\n0x518228"]
    BB28["Block 28\n0x5180d0\n0x5180e0"]
    BB29["Block 29\n0x51822c\n0x51823c"]
    BB30["Block 30\n0x518240\n0x518244"]
    BB31["Block 31\n0x518248\n0x518260"]
    BB32["Block 32\n0x518278\n0x518278"]
    BB33["Block 33\n0x518264\n0x518274"]
    BB34["Block 34\n0x51827c\n0x51828c"]
    BB35["Block 35\n0x518290\n0x518294"]
    BB36["Block 36\n0x518298\n0x51829c"]
    BB37["Block 37\n0x5182a0\n0x5182ac"]
    BB38["Block 38\n0x5182b0\n0x5182b4"]
    BB39["Block 39\n0x5182b8\n0x5182c0"]
    BB40["Block 40\n0x5182c4\n0x5182d4"]
    BB41["Block 41\n0x5182f0\n0x5182f4"]
    BB42["Block 42\n0x5182d8\n0x5182e0"]
    BB43["Block 43\n0x5182f8\n0x5182fc"]
    BB44["Block 44\n0x5182e4\n0x5182ec"]
    BB45["Block 45\n0x518040\n0x518040"]
    BB46["Block 46\n0x518044\n0x51805c"]
    BB47["Block 47\n0x5180e4\n0x5180e8"]
    BB48["Block 48\n0x518060\n0x518064"]
    BB49["Block 49\n0x5180ec\n0x5180f4"]
    BB50["Block 50\n0x5180f8\n0x518104"]
    BB51["Block 51\n0x518104\n0x518104"]
    BB52["Block 52\n0x518104\n0x518108"]
    BB53["Block 53\n0x518068\n0x518074"]
    BB54["Block 54\n0x51810c\n0x518110"]
    BB55["Block 55\n0x518114\n0x51811c"]
    BB56["Block 56\n0x518120\n0x518124"]
    BB57["Block 57\n0x518128\n0x518168"]
    BB58["Block 58\n0x51816c\n0x51819c"]
    BB59["Block 59\n0x518200\n0x518224"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB16
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB18
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB45
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB46
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB46
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB46
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB46
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
    BB37 -->|"branch false"| BB46
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB46
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB45
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB46
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB46
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB55
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB53
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB55
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB59
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB59
    BB58 -->|"fallthrough"| BB59
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x517eac | 0x517ee4 | 0 | 2 |
| 1 | 0x517ef0 | 0x517ef0 | 1 | 1 |
| 2 | 0x517ee8 | 0x517eec | 1 | 1 |
| 3 | 0x517ef4 | 0x517f08 | 2 | 2 |
| 4 | 0x517f0c | 0x517f28 | 1 | 2 |
| 5 | 0x517f3c | 0x517f3c | 2 | 1 |
| 6 | 0x517f2c | 0x517f38 | 1 | 1 |
| 7 | 0x517f40 | 0x517f4c | 2 | 2 |
| 8 | 0x517f50 | 0x517f60 | 1 | 2 |
| 9 | 0x517f64 | 0x517f70 | 1 | 1 |
| 10 | 0x517f74 | 0x517f80 | 3 | 2 |
| 11 | 0x517fa4 | 0x517fb0 | 1 | 1 |
| 12 | 0x517f84 | 0x517f90 | 1 | 2 |
| 13 | 0x517f90 | 0x517f90 | 1 | 1 |
| 14 | 0x517f94 | 0x517fa0 | 2 | 1 |
| 15 | 0x517fb4 | 0x517fe0 | 2 | 1 |
| 16 | 0x517fe0 | 0x517fe0 | 2 | 2 |
| 17 | 0x517fec | 0x517ff4 | 1 | 1 |
| 18 | 0x518004 | 0x518004 | 2 | 2 |
| 19 | 0x518010 | 0x518018 | 1 | 1 |
| 20 | 0x51801c | 0x51803c | 1 | 2 |
| 21 | 0x518078 | 0x518090 | 1 | 2 |
| 22 | 0x518094 | 0x518098 | 1 | 2 |
| 23 | 0x51809c | 0x51809c | 1 | 1 |
| 24 | 0x5180a0 | 0x5180b4 | 3 | 2 |
| 25 | 0x5180b4 | 0x5180b4 | 1 | 1 |
| 26 | 0x5180b4 | 0x5180cc | 2 | 2 |
| 27 | 0x518228 | 0x518228 | 1 | 1 |
| 28 | 0x5180d0 | 0x5180e0 | 1 | 1 |
| 29 | 0x51822c | 0x51823c | 2 | 2 |
| 30 | 0x518240 | 0x518244 | 1 | 2 |
| 31 | 0x518248 | 0x518260 | 1 | 2 |
| 32 | 0x518278 | 0x518278 | 1 | 1 |
| 33 | 0x518264 | 0x518274 | 1 | 1 |
| 34 | 0x51827c | 0x51828c | 2 | 2 |
| 35 | 0x518290 | 0x518294 | 1 | 2 |
| 36 | 0x518298 | 0x51829c | 1 | 2 |
| 37 | 0x5182a0 | 0x5182ac | 1 | 2 |
| 38 | 0x5182b0 | 0x5182b4 | 1 | 2 |
| 39 | 0x5182b8 | 0x5182c0 | 2 | 2 |
| 40 | 0x5182c4 | 0x5182d4 | 1 | 2 |
| 41 | 0x5182f0 | 0x5182f4 | 1 | 1 |
| 42 | 0x5182d8 | 0x5182e0 | 1 | 2 |
| 43 | 0x5182f8 | 0x5182fc | 1 | 1 |
| 44 | 0x5182e4 | 0x5182ec | 1 | 1 |
| 45 | 0x518040 | 0x518040 | 2 | 1 |
| 46 | 0x518044 | 0x51805c | 10 | 2 |
| 47 | 0x5180e4 | 0x5180e8 | 1 | 1 |
| 48 | 0x518060 | 0x518064 | 1 | 2 |
| 49 | 0x5180ec | 0x5180f4 | 1 | 2 |
| 50 | 0x5180f8 | 0x518104 | 1 | 2 |
| 51 | 0x518104 | 0x518104 | 1 | 1 |
| 52 | 0x518104 | 0x518108 | 2 | 1 |
| 53 | 0x518068 | 0x518074 | 1 | 1 |
| 54 | 0x51810c | 0x518110 | 2 | 1 |
| 55 | 0x518114 | 0x51811c | 3 | 2 |
| 56 | 0x518120 | 0x518124 | 1 | 2 |
| 57 | 0x518128 | 0x518168 | 1 | 1 |
| 58 | 0x51816c | 0x51819c | 1 | 1 |
| 59 | 0x518200 | 0x518224 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 58 | **Edges:** 88

```mermaid
flowchart TD
    BB0["Block 0\n0x517eac\n0x517ee7"]
    BB1["Block 1\n0x517ee8\n0x517eef"]
    BB2["Block 2\n0x517ef0\n0x517ef3"]
    BB3["Block 3\n0x517ef4\n0x517f0b"]
    BB4["Block 4\n0x517f0c\n0x517f2b"]
    BB5["Block 5\n0x517f2c\n0x517f3b"]
    BB6["Block 6\n0x517f3c\n0x517f3f"]
    BB7["Block 7\n0x517f40\n0x517f4f"]
    BB8["Block 8\n0x517f50\n0x517f63"]
    BB9["Block 9\n0x517f64\n0x517f73"]
    BB10["Block 10\n0x517f74\n0x517f83"]
    BB11["Block 11\n0x517f84\n0x517fa3"]
    BB12["Block 12\n0x517fa4\n0x517fb3"]
    BB13["Block 13\n0x517fb4\n0x517fe3"]
    BB14["Block 14\n0x517fe4\n0x517feb"]
    BB15["Block 15\n0x517fec\n0x517ff7"]
    BB16["Block 16\n0x517ff8\n0x518007"]
    BB17["Block 17\n0x518008\n0x51800f"]
    BB18["Block 18\n0x518010\n0x51801b"]
    BB19["Block 19\n0x51801c\n0x51803f"]
    BB20["Block 20\n0x518040\n0x518043"]
    BB21["Block 21\n0x518044\n0x51805f"]
    BB22["Block 22\n0x518060\n0x518067"]
    BB23["Block 23\n0x518068\n0x518077"]
    BB24["Block 24\n0x518078\n0x518093"]
    BB25["Block 25\n0x518094\n0x51809b"]
    BB26["Block 26\n0x51809c\n0x51809f"]
    BB27["Block 27\n0x5180a0\n0x5180cf"]
    BB28["Block 28\n0x5180d0\n0x5180e3"]
    BB29["Block 29\n0x5180e4\n0x5180eb"]
    BB30["Block 30\n0x5180ec\n0x5180f7"]
    BB31["Block 31\n0x5180f8\n0x51810b"]
    BB32["Block 32\n0x51810c\n0x518113"]
    BB33["Block 33\n0x518114\n0x51811f"]
    BB34["Block 34\n0x518120\n0x518127"]
    BB35["Block 35\n0x518128\n0x51816b"]
    BB36["Block 36\n0x51816c\n0x51819f"]
    BB37["Block 37\n0x5181a0\n0x5181a7"]
    BB38["Block 38\n0x5181a8\n0x5181b7"]
    BB39["Block 39\n0x5181b8\n0x5181ff"]
    BB40["Block 40\n0x518200\n0x518227"]
    BB41["Block 41\n0x518228\n0x51822b"]
    BB42["Block 42\n0x51822c\n0x51823f"]
    BB43["Block 43\n0x518240\n0x518247"]
    BB44["Block 44\n0x518248\n0x518263"]
    BB45["Block 45\n0x518264\n0x518277"]
    BB46["Block 46\n0x518278\n0x51827b"]
    BB47["Block 47\n0x51827c\n0x51828f"]
    BB48["Block 48\n0x518290\n0x518297"]
    BB49["Block 49\n0x518298\n0x51829f"]
    BB50["Block 50\n0x5182a0\n0x5182af"]
    BB51["Block 51\n0x5182b0\n0x5182b7"]
    BB52["Block 52\n0x5182b8\n0x5182c3"]
    BB53["Block 53\n0x5182c4\n0x5182d7"]
    BB54["Block 54\n0x5182d8\n0x5182e3"]
    BB55["Block 55\n0x5182e4\n0x5182ef"]
    BB56["Block 56\n0x5182f0\n0x5182f7"]
    BB57["Block 57\n0x5182f8\n0x5182ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB29
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB30
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB32
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB41
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB42
    BB29 -->|"UNCONDITIONAL JUMP"| BB33
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB21
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB21
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB47
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB21
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB21
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB21
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB21
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB20
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB21
    BB56 -->|"UNCONDITIONAL JUMP"| BB21
    BB57 -->|"UNCONDITIONAL JUMP"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x517eac | 0x517ee7 | 15 |
| 1 | 0x517ee8 | 0x517eef | 2 |
| 2 | 0x517ef0 | 0x517ef3 | 1 |
| 3 | 0x517ef4 | 0x517f0b | 6 |
| 4 | 0x517f0c | 0x517f2b | 8 |
| 5 | 0x517f2c | 0x517f3b | 4 |
| 6 | 0x517f3c | 0x517f3f | 1 |
| 7 | 0x517f40 | 0x517f4f | 4 |
| 8 | 0x517f50 | 0x517f63 | 5 |
| 9 | 0x517f64 | 0x517f73 | 4 |
| 10 | 0x517f74 | 0x517f83 | 4 |
| 11 | 0x517f84 | 0x517fa3 | 8 |
| 12 | 0x517fa4 | 0x517fb3 | 4 |
| 13 | 0x517fb4 | 0x517fe3 | 12 |
| 14 | 0x517fe4 | 0x517feb | 2 |
| 15 | 0x517fec | 0x517ff7 | 3 |
| 16 | 0x517ff8 | 0x518007 | 4 |
| 17 | 0x518008 | 0x51800f | 2 |
| 18 | 0x518010 | 0x51801b | 3 |
| 19 | 0x51801c | 0x51803f | 9 |
| 20 | 0x518040 | 0x518043 | 1 |
| 21 | 0x518044 | 0x51805f | 7 |
| 22 | 0x518060 | 0x518067 | 2 |
| 23 | 0x518068 | 0x518077 | 4 |
| 24 | 0x518078 | 0x518093 | 7 |
| 25 | 0x518094 | 0x51809b | 2 |
| 26 | 0x51809c | 0x51809f | 1 |
| 27 | 0x5180a0 | 0x5180cf | 12 |
| 28 | 0x5180d0 | 0x5180e3 | 5 |
| 29 | 0x5180e4 | 0x5180eb | 2 |
| 30 | 0x5180ec | 0x5180f7 | 3 |
| 31 | 0x5180f8 | 0x51810b | 5 |
| 32 | 0x51810c | 0x518113 | 2 |
| 33 | 0x518114 | 0x51811f | 3 |
| 34 | 0x518120 | 0x518127 | 2 |
| 35 | 0x518128 | 0x51816b | 17 |
| 36 | 0x51816c | 0x51819f | 13 |
| 37 | 0x5181a0 | 0x5181a7 | 2 |
| 38 | 0x5181a8 | 0x5181b7 | 4 |
| 39 | 0x5181b8 | 0x5181ff | 18 |
| 40 | 0x518200 | 0x518227 | 10 |
| 41 | 0x518228 | 0x51822b | 1 |
| 42 | 0x51822c | 0x51823f | 5 |
| 43 | 0x518240 | 0x518247 | 2 |
| 44 | 0x518248 | 0x518263 | 7 |
| 45 | 0x518264 | 0x518277 | 5 |
| 46 | 0x518278 | 0x51827b | 1 |
| 47 | 0x51827c | 0x51828f | 5 |
| 48 | 0x518290 | 0x518297 | 2 |
| 49 | 0x518298 | 0x51829f | 2 |
| 50 | 0x5182a0 | 0x5182af | 4 |
| 51 | 0x5182b0 | 0x5182b7 | 2 |
| 52 | 0x5182b8 | 0x5182c3 | 3 |
| 53 | 0x5182c4 | 0x5182d7 | 5 |
| 54 | 0x5182d8 | 0x5182e3 | 3 |
| 55 | 0x5182e4 | 0x5182ef | 3 |
| 56 | 0x5182f0 | 0x5182f7 | 2 |
| 57 | 0x5182f8 | 0x5182ff | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 10 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 26 | 27 |
| 26 | 28 |
| 26 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 31 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 36 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 49 | 50 |
| 48 | 53 |
| 55 | 56 |
| 56 | 57 |
| 56 | 58 |
| 55 | 59 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRunningScript * |
| parameter | CurrCommand | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x516974, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x518300, 8) |
| call_arg | callee: (ram, 0x518300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CharInAngledAreaCheckCommand["CharInAngledAreaCheckCommand"]
    CharInAngledAreaCheckCommand_caller["CharInAngledAreaCheckCommand"]
    CharInAngledAreaCheckCommand_caller --> CharInAngledAreaCheckCommand
    CollectParameters_callee["CollectParameters"]
    CharInAngledAreaCheckCommand -->|"call"| CollectParameters_callee
    IsPedStopped_callee["IsPedStopped"]
    CharInAngledAreaCheckCommand -->|"call"| IsPedStopped_callee
    None_callee[""]
    CharInAngledAreaCheckCommand -->|"call"| None_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    CharInAngledAreaCheckCommand -->|"call"| GetRadianAngleBetweenPoints_callee
    sinf_callee["sinf"]
    CharInAngledAreaCheckCommand -->|"call"| sinf_callee
    cosf_callee["cosf"]
    CharInAngledAreaCheckCommand -->|"call"| cosf_callee
    HighlightImportantAngledArea_callee["HighlightImportantAngledArea"]
    CharInAngledAreaCheckCommand -->|"call"| HighlightImportantAngledArea_callee
    HighlightImportantAngledArea_callee["HighlightImportantAngledArea"]
    CharInAngledAreaCheckCommand -->|"call"| HighlightImportantAngledArea_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CharInAngledAreaCheckCommand` | `CRunningScript` | `0x327c60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x517ef8` | No | Yes | CollectParameters |
| `IsPedStopped` | `CTheScripts` | `0x516974` | `0x517f68` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x517f94` | No | No |  |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x517fcc` | No | Yes | GetRadianAngleBetweenPoints |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x518020` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x51802c` | No | Yes | cosf |
| `HighlightImportantAngledArea` | `CTheScripts` | `0x518300` | `0x518164` | No | No |  |
| `HighlightImportantAngledArea` | `CTheScripts` | `0x518300` | `0x51819c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944ee0` | — | — | DATA | No | Yes |
| `0x327c6c` | CRunningScript::CharInAngledAreaCheckCommand | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x872e58` | — | — | INDIRECTION | No | Yes |
| `0x8b9e20` | — | — | DATA | No | Yes |

## Class Context: `CRunningScript`

```mermaid
classDiagram
    class CRunningScript {
        CRunningScript * pNext
        CRunningScript * pPrevious
        Char[8] ScriptName
        UInt8 * BaseAddressOfThisScript
        UInt8 * PCPointer
        GetPadState()
        UpdatePC()
        GivePedScriptedTask()
        PlayAnimScriptCommand()
        ReadParametersForNewlyStartedScript()
    }
    note "No inheritance relations found"
```

