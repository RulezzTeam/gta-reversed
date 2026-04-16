# Function: `FlameInAngledAreaCheckCommand`

> **Qualified Name:** `CRunningScript::FlameInAngledAreaCheckCommand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5189c8` |
| **Signature** | `void FlameInAngledAreaCheckCommand(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 247 |
| **Body Range** | `0x5189c8` .. `0x518da3` |

## Function Metadata

**Comment:**

script5.cpp:3287
DWARF DIE: 6ceb7b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FlameInAngledAreaCheckCommand(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5189c8
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void FlameInAngledAreaCheckCommand(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: GetPositionOfPossibleFlame @ 0x3211d0 | CShotInfo
 * CALLEE: HighlightImportantAngledArea @ 0x518300 | CTheScripts
 * TYPE: float | float
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: ushort | ushort
 * TYPE: int * | int
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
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
 * TYPE: CRunningScript * | CRunningScript
 */

/* WARNING: Removing unreachable block (ram,0x00518d5c) */
/* script5.cpp:3287
   DWARF DIE: 6ceb7b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FlameInAngledAreaCheckCommand(CRunningScript * this, Int32
   CurrCommand) */

void __thiscall
CRunningScript::FlameInAngledAreaCheckCommand(CRunningScript *this,Int32 CurrCommand)

{
  int iVar1;
  Int32 X1;
  Int32 Y1;
  Bool8 BVar2;
  bool bVar3;
  byte bVar4;
  float *pfVar5;
  UInt16 UVar6;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  ushort uVar10;
  float extraout_s0;
  float fVar11;
  float fVar12;
  float X4;
  float fVar13;
  float fVar14;
  float Y4;
  float fVar15;
  float fVar16;
  float fY2;
  float fVar17;
  float fVar18;
  float fX2;
  float fVar19;
  float fVar20;
  float local_94;
  CVector local_90;
  float local_38;
  
                    /* Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: float TargetZ2@[???]
                       Unresolved local var: float TargetZ1@[???]
                       Unresolved local var: float TargetX2@[???]
                       Unresolved local var: float TargetY2@[???]
                       Unresolved local var: float DistanceFrom1To4@[???]
                       Unresolved local var: Int32 HighlightArea@[???]
                       Unresolved local var: float RadiansBetweenFirstTwoPoints@[???]
                       Unresolved local var: float RadiansBetweenPoints1and4@[???]
                       Unresolved local var: float TargetX1@[???]
                       Unresolved local var: float TargetX4@[???]
                       Unresolved local var: float TargetY4@[???]
                       Unresolved local var: float DistanceFrom1To2@[???]
                       Unresolved local var: UInt16 FlameLoop@[???]
                       Unresolved local var: float DistanceFrom1To4Test@[???]
                       Unresolved local var: CVector FlamePos@[???]
                       Unresolved local var: float TestDistance@[???]
                       Unresolved local var: float TargetX3@[???]
                       Unresolved local var: float TargetY3@[???]
                       Unresolved local var: float CentreZ@[???]
                       Unresolved local var: float TargetY1@[???]
                       Unresolved local var: float temp_float@[???]
                       Unresolved local var: Bool8 Do3dCheck@[???]
                       Unresolved local var: CVector2D vec1To2@[???]
                       Unresolved local var: CVector2D vec1To4@[???]
                       Unresolved local var: CVector2D vec1ToFlame@[???]
                       Unresolved local var: float DistanceFrom1ToFlame@[???] */
  if (CurrCommand == 0x72e) {
    CollectParameters(this,8);
    pfVar8 = (float *)(ScriptParams + 3);
    pfVar9 = (float *)(ScriptParams + 4);
    pfVar5 = (float *)(ScriptParams + 6);
    local_38 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= (float)ScriptParams[5]) {
      local_38 = (float)ScriptParams[5];
    }
    local_94 = (float)NEON_fminnm(ScriptParams[2],ScriptParams[5]);
    piVar7 = ScriptParams + 7;
  }
  else {
    CollectParameters(this,6);
    pfVar8 = (float *)(ScriptParams + 2);
    pfVar9 = (float *)(ScriptParams + 3);
    pfVar5 = (float *)(ScriptParams + 4);
    piVar7 = ScriptParams + 5;
    local_94 = extraout_s0;
    local_38 = extraout_s0;
  }
  Y1 = ScriptParams[1];
  X1 = ScriptParams[0];
  fX2 = *pfVar8;
  fY2 = *pfVar9;
  fVar16 = *pfVar5;
  iVar1 = *piVar7;
  fVar11 = CGeneral::GetRadianAngleBetweenPoints
                     ((float)ScriptParams[0],(float)ScriptParams[1],fX2,fY2);
  for (fVar11 = fVar11 + 1.5707964; fVar11 < 0.0; fVar11 = fVar11 + 6.2831855) {
  }
  for (; 6.2831855 < fVar11; fVar11 = fVar11 + -6.2831855) {
  }
                    /* Begin: inline float Sin(float f) */
  fVar12 = sinf(fVar11);
  fVar12 = fVar16 * fVar12;
                    /* Begin: inline float Cos(float f) */
  fVar11 = cosf(fVar11);
  fVar16 = fVar16 * fVar11;
  X4 = (float)X1 + fVar12;
  fVar20 = fY2 - (float)Y1;
  fVar19 = fX2 - (float)X1;
  Y4 = (float)Y1 - fVar16;
  fVar18 = X4 - (float)X1;
                    /* Begin: inline float Magnitude(CVector2D * this) */
  fVar13 = fVar20 * fVar20;
  fVar17 = Y4 - (float)Y1;
  fVar11 = fVar19 * fVar19;
                    /* Begin: inline float Magnitude(CVector2D * this) */
  uVar10 = 0;
                    /* Begin: inline float Sqrt(float f) */
  fVar14 = SQRT(fVar17 * fVar17 + fVar18 * fVar18);
  do {
    BVar2 = CShotInfo::GetPositionOfPossibleFlame((UInt8)uVar10,&local_90);
    bVar3 = false;
    if (BVar2 != '\0') {
                    /* Begin: inline void Normalise(CVector2D * this)
                       Unresolved local var: float MagSqr@[???]
                       Begin: inline float MagnitudeSqr(CVector2D * this) */
      fVar15 = fVar20 * fVar20 + fVar19 * fVar19;
      if (fVar15 <= 0.0) {
        fVar19 = 1.0;
      }
      else {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
        fVar15 = 1.0 / SQRT(fVar15);
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
        fVar19 = fVar19 * fVar15;
        fVar20 = fVar20 * fVar15;
      }
                    /* Begin: inline float DotProduct(CVector2D * v1, CVector2D * v2) */
      fVar15 = (local_90.super_RwV3d.y - (float)Y1) * fVar20 +
               fVar19 * (local_90.super_RwV3d.x - (float)X1);
      bVar3 = false;
      if ((0.0 <= fVar15) && (fVar15 <= SQRT(fVar13 + fVar11))) {
                    /* Begin: inline void Normalise(CVector2D * this)
                       Unresolved local var: float MagSqr@[???]
                       Begin: inline float MagnitudeSqr(CVector2D * this) */
        fVar15 = fVar17 * fVar17 + fVar18 * fVar18;
        if (fVar15 <= 0.0) {
          fVar18 = 1.0;
        }
        else {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
          fVar15 = 1.0 / SQRT(fVar15);
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
          fVar18 = fVar18 * fVar15;
          fVar17 = fVar17 * fVar15;
        }
                    /* Begin: inline float DotProduct(CVector2D * v1, CVector2D * v2) */
        fVar15 = (local_90.super_RwV3d.y - (float)Y1) * fVar17 +
                 fVar18 * (local_90.super_RwV3d.x - (float)X1);
        if ((0.0 <= fVar15 && fVar15 <= fVar14) && CurrCommand == 0x72e) {
          bVar3 = local_90.super_RwV3d.z <= local_38 && local_94 <= local_90.super_RwV3d.z;
        }
        else {
          bVar3 = 0.0 <= fVar15 && fVar15 <= fVar14;
        }
      }
    }
    uVar10 = uVar10 + 1;
  } while ((uVar10 < 100) && ((bool)(bVar3 ^ 1U) != false));
                    /* Begin: inline void UpdateCompareFlag(CRunningScript * this, Bool8
                       LatestResult) */
  uVar10 = this->AndOrState;
  if (this->NotForLatestExpression != '\0') {
    bVar3 = (bool)(bVar3 ^ 1U);
  }
  if (uVar10 == 0) {
    this->CmpFlag = bVar3;
  }
  else {
    if (uVar10 < 9) {
      UVar6 = uVar10 - 1;
      bVar4 = this->CmpFlag & bVar3;
    }
    else {
      if (7 < uVar10 - 0x15) goto LAB_00518cb4;
      UVar6 = 0;
      if (uVar10 != 0x15) {
        UVar6 = uVar10 - 1;
      }
      bVar4 = this->CmpFlag | bVar3;
    }
    this->CmpFlag = bVar4;
    this->AndOrState = UVar6;
  }
LAB_00518cb4:
  fVar12 = fX2 + fVar12;
  fVar16 = fY2 - fVar16;
  if (iVar1 != 0) {
    if (CurrCommand == 0x72e) {
      CTheScripts::HighlightImportantAngledArea
                ((u_native)(this->PCPointer + (long)this),(float)X1,(float)Y1,fX2,fY2,fVar12,fVar16,
                 X4,Y4,(local_38 + local_94) * 0.5);
    }
    else {
      CTheScripts::HighlightImportantAngledArea
                ((u_native)(this->PCPointer + (long)this),(float)X1,(float)Y1,fX2,fY2,fVar12,fVar16,
                 X4,Y4,-100.0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5189f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x72e, 4)` | Integer equality comparison (==) |
| 1 | `0x5189fc` | **CBRANCH** | `` | `(ram, 0x518a40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x518a08` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x8, 2)` | Direct function call |
| 3 | `0x518a08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x518a08` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x518a08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x518a08` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x518a08` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x518a08` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x518a08` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x518a1c` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x518a1c` | **PTRADD** | `(unique, 0x10000231, 8)` | `(unique, 0x10000125, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x518a1c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000231, 8)` | Type cast without changing bit representation |
| 13 | `0x518a20` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x518a20` | **PTRADD** | `(unique, 0x10000239, 8)` | `(unique, 0x10000135, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x518a20` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000239, 8)` | Type cast without changing bit representation |
| 16 | `0x518a24` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x518a24` | **PTRADD** | `(unique, 0x10000241, 8)` | `(unique, 0x1000014d, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x518a24` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000241, 8)` | Type cast without changing bit representation |
| 19 | `0x518a28` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10000249, 4), (unique, 0x1000024d, 4)` | Floating-point less-than-or-equal |
| 20 | `0x518a28` | **CBRANCH** | `` | `(ram, 0x518a2c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x518a28` | **COPY** | `(unique, 0x10000203, 4)` | `(unique, 0x10000255, 4)` | Direct copy/assignment of a value |
| 22 | `0x518a28` | **COPY** | `(unique, 0x10000207, 4)` | `(unique, 0x10000251, 4)` | Direct copy/assignment of a value |
| 23 | `0x518a28` | **CAST** | `(unique, 0x10000249, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 24 | `0x518a28` | **CAST** | `(unique, 0x1000024d, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 25 | `0x518a28` | **CAST** | `(unique, 0x10000251, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 26 | `0x518a28` | **CAST** | `(unique, 0x10000255, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 27 | `0x518a2c` | **CALLOTHER** | `(unique, 0x10000259, 4)` | `(const, 0xa9, 4), (ram, 0xb001b4, 4), (ram, 0xb001c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 28 | `0x518a2c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000207, 4), (unique, 0x10000203, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x518a2c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| 30 | `0x518a38` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x518a38` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000155, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x518a3c` | **BRANCH** | `` | `(ram, 0x518a6c, 1)` | Unconditional jump to target address |
| 33 | `0x518a48` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 34 | `0x518a48` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x518a48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x518a48` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x518a48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x518a48` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x518a48` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x518a48` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x518a48` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x518a5c` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x518a5c` | **PTRADD** | `(unique, 0x10000219, 8)` | `(unique, 0x1000011d, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x518a5c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000219, 8)` | Type cast without changing bit representation |
| 45 | `0x518a60` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x518a60` | **PTRADD** | `(unique, 0x10000221, 8)` | `(unique, 0x1000012d, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x518a60` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000221, 8)` | Type cast without changing bit representation |
| 48 | `0x518a64` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x518a64` | **PTRADD** | `(unique, 0x10000229, 8)` | `(unique, 0x1000013d, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x518a64` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000229, 8)` | Type cast without changing bit representation |
| 51 | `0x518a68` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x518a68` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000145, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x518a68` | **COPY** | `(unique, 0x1000020f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 54 | `0x518a68` | **COPY** | `(unique, 0x10000213, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 55 | `0x518a6c` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 56 | `0x518a6c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x518a6c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x518a6c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x518a6c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x518a6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5000, 4), (unique, 0x1000020f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x518a6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x518a6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x518a6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x518a6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (unique, 0x10000213, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x518a6c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x518a6c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x518a6c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x518a6c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x518a6c` | **COPY** | `(unique, 0x100001fb, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 70 | `0x518a6c` | **COPY** | `(unique, 0x100001ff, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 71 | `0x518a74` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 72 | `0x518a7c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 73 | `0x518a80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 74 | `0x518a98` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (unique, 0x1000025d, 4), (unique, 0x10000261, 4),...` | Direct function call |
| 75 | `0x518a98` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x518a98` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x518a98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x518a98` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x518a98` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x518a98` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x518a98` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x518a98` | **CAST** | `(unique, 0x1000025d, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 83 | `0x518a98` | **CAST** | `(unique, 0x10000261, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 84 | `0x518aa4` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 85 | `0x518aa8` | **FLOAT_LESS** | `(unique, 0x100001f1, 1)` | `(unique, 0x100001ed, 4), (const, 0x0, 4)` | Floating-point less-than |
| 86 | `0x518aac` | **CBRANCH** | `` | `(ram, 0x518ac4, 1), (unique, 0x100001f1, 1)` | Conditional branch based on boolean condition |
| 87 | `0x518aac` | **MULTIEQUAL** | `(unique, 0x100001ed, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x518ab8` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(unique, 0x100001ed, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 89 | `0x518ad0` | **FLOAT_LESS** | `(unique, 0x100001f2, 1)` | `(const, 0x40c90fdb, 4), (unique, 0x100001f7, 4)` | Floating-point less-than |
| 90 | `0x518ad0` | **CBRANCH** | `` | `(ram, 0x518ae8, 1), (unique, 0x100001f2, 1)` | Conditional branch based on boolean condition |
| 91 | `0x518ad0` | **MULTIEQUAL** | `(unique, 0x100001f7, 4)` | `(register, 0x5180, 4), (unique, 0x100001ed, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x518adc` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(unique, 0x100001f7, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 93 | `0x518ae8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x72e, 4)` | Integer equality comparison (==) |
| 94 | `0x518af4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (unique, 0x100001f7, 4)` | Direct function call |
| 95 | `0x518af4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x518af4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x518af4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x518af4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x518af4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x518af4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x518af4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x518af8` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 103 | `0x518b00` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (unique, 0x100001f7, 4)` | Direct function call |
| 104 | `0x518b00` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x518b00` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x518b00` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x518b00` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x518b00` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x518b00` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x518b00` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x518b04` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 112 | `0x518b08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000265, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 113 | `0x518b08` | **CAST** | `(unique, 0x10000265, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| 114 | `0x518b0c` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(register, 0x5120, 4), (unique, 0x10000269, 4)` | Floating-point subtraction |
| 115 | `0x518b0c` | **CAST** | `(unique, 0x10000269, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| 116 | `0x518b14` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x51a0, 4), (unique, 0x1000026d, 4)` | Floating-point subtraction |
| 117 | `0x518b14` | **CAST** | `(unique, 0x1000026d, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| 118 | `0x518b1c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000271, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 119 | `0x518b1c` | **CAST** | `(unique, 0x10000271, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| 120 | `0x518b20` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (unique, 0x10000275, 4)` | Floating-point subtraction |
| 121 | `0x518b20` | **CAST** | `(unique, 0x10000275, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| 122 | `0x518b24` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 123 | `0x518b2c` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x10000279, 4)` | Floating-point subtraction |
| 124 | `0x518b2c` | **CAST** | `(unique, 0x10000279, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| 125 | `0x518b30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 126 | `0x518b30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 127 | `0x518b34` | **FLOAT_SQRT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 128 | `0x518b38` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 129 | `0x518b3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 130 | `0x518b3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 131 | `0x518b40` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 132 | `0x518b44` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 133 | `0x518b54` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x518b54` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x518b54` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x518b54` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x518b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x518b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x518b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x518b54` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x518b54` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x518b54` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x518b54` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x518b54` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x518b54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x518b5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3211d0, 8), (register, 0x4000, 1), (unique, 0x23700, 8)` | Direct function call |
| 147 | `0x518b5c` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x40a8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x518b5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x518b5c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x518b5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x518b5c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x518b5c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x518b5c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x518b5c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x518b64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 156 | `0x518b64` | **CBRANCH** | `` | `(ram, 0x518c38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 157 | `0x518b64` | **COPY** | `(unique, 0x1000011c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 158 | `0x518b6c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 159 | `0x518b70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 160 | `0x518b70` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 161 | `0x518b78` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x1000027d, 4)` | Floating-point subtraction |
| 162 | `0x518b78` | **CAST** | `(unique, 0x1000027d, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| 163 | `0x518b7c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x10000281, 4)` | Floating-point subtraction |
| 164 | `0x518b7c` | **CAST** | `(unique, 0x10000281, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| 165 | `0x518b80` | **CBRANCH** | `` | `(ram, 0x518b98, 1), (unique, 0x100000f2, 1)` | Conditional branch based on boolean condition |
| 166 | `0x518b80` | **FLOAT_LESSEQUAL** | `(unique, 0x100000f2, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 167 | `0x518b84` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 168 | `0x518b88` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 169 | `0x518b8c` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 170 | `0x518b90` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 171 | `0x518b94` | **BRANCH** | `` | `(ram, 0x518b9c, 1)` | Unconditional jump to target address |
| 172 | `0x518b98` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 173 | `0x518b9c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 174 | `0x518b9c` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x518b9c` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x518ba0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 177 | `0x518ba0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 178 | `0x518ba4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 179 | `0x518ba8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 180 | `0x518bac` | **CBRANCH** | `` | `(ram, 0x518c38, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 181 | `0x518bb4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x51a0, 4)` | Floating-point less-than-or-equal |
| 182 | `0x518bb4` | **CBRANCH** | `` | `(ram, 0x518c38, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 183 | `0x518bb8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 184 | `0x518bbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 185 | `0x518bbc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 186 | `0x518bc4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 187 | `0x518bc4` | **CBRANCH** | `` | `(ram, 0x518bdc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 188 | `0x518bc8` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 189 | `0x518bcc` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 190 | `0x518bd0` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 191 | `0x518bd4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 192 | `0x518bd8` | **BRANCH** | `` | `(ram, 0x518be0, 1)` | Unconditional jump to target address |
| 193 | `0x518bdc` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 194 | `0x518be0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 195 | `0x518be0` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x518be0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x518be4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 198 | `0x518be4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 199 | `0x518bec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 200 | `0x518c08` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 201 | `0x518c0c` | **CBRANCH** | `` | `(ram, 0x518c18, 1), (unique, 0x100000d7, 1)` | Conditional branch based on boolean condition |
| 202 | `0x518c0c` | **BOOL_AND** | `(unique, 0x100000d7, 1)` | `(unique, 0x100000da, 1), (register, 0x108, 1)` | Boolean AND |
| 203 | `0x518c0c` | **BOOL_AND** | `(unique, 0x100000da, 1)` | `(register, 0x100, 1), (unique, 0x100000dd, 1)` | Boolean AND |
| 204 | `0x518c0c` | **FLOAT_LESSEQUAL** | `(unique, 0x100000dd, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 205 | `0x518c10` | **BOOL_AND** | `(unique, 0x100000d8, 1)` | `(register, 0x100, 1), (unique, 0x5d00, 1)` | Boolean AND |
| 206 | `0x518c14` | **BRANCH** | `` | `(ram, 0x518c38, 1)` | Unconditional jump to target address |
| 207 | `0x518c20` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point less-than-or-equal |
| 208 | `0x518c30` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point less-than-or-equal |
| 209 | `0x518c34` | **BOOL_AND** | `(unique, 0x100000d9, 1)` | `(unique, 0x5d00, 1), (register, 0x100, 1)` | Boolean AND |
| 210 | `0x518c38` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x518c38` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x518c38` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x518c38` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x518c38` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x1000011c, 1), (register, 0x4040, 1), (register, 0x4040, 1)...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x518c38` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40a8, 2), (const, 0x1, 2)` | Integer addition |
| 216 | `0x518c44` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(register, 0x4040, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 217 | `0x518c48` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 2), (const, 0x64, 2)` | Unsigned integer less-than (<) |
| 218 | `0x518c48` | **CBRANCH** | `` | `(ram, 0x518c50, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 219 | `0x518c4c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000285, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 220 | `0x518c4c` | **CBRANCH** | `` | `(ram, 0x518b54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 221 | `0x518c4c` | **CAST** | `(unique, 0x10000285, 1)` | `(unique, 0x3f800, 1)` | Type cast without changing bit representation |
| 222 | `0x518c50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 223 | `0x518c50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x122, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x518c54` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 225 | `0x518c54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x518c58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 227 | `0x518c5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 228 | `0x518c5c` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000217, 1), (unique, 0x10000218, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x518c5c` | **COPY** | `(unique, 0x10000217, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 230 | `0x518c5c` | **COPY** | `(unique, 0x10000218, 1)` | `(unique, 0x10000286, 1)` | Direct copy/assignment of a value |
| 231 | `0x518c5c` | **CAST** | `(unique, 0x10000286, 1)` | `(unique, 0x3f800, 1)` | Type cast without changing bit representation |
| 232 | `0x518c60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 233 | `0x518c60` | **CBRANCH** | `` | `(ram, 0x518c80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 234 | `0x518c68` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 235 | `0x518c6c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x9, 2)` | Unsigned integer less-than (<) |
| 236 | `0x518c6c` | **CBRANCH** | `` | `(ram, 0x518c8c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 237 | `0x518c70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 238 | `0x518c70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x518c74` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 240 | `0x518c78` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (unique, 0x3b200, 1)` | Bitwise AND |
| 241 | `0x518c7c` | **BRANCH** | `` | `(ram, 0x518cac, 1)` | Unconditional jump to target address |
| 242 | `0x518c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 243 | `0x518c80` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x518c80` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x518c80` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x518c80` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x518c80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x518c88` | **BRANCH** | `` | `(ram, 0x518cb4, 1)` | Unconditional jump to target address |
| 249 | `0x518c8c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x15, 4)` | Integer subtraction |
| 250 | `0x518c94` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 251 | `0x518c94` | **CBRANCH** | `` | `(ram, 0x518cb4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 252 | `0x518c98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 253 | `0x518c98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x518c9c` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 255 | `0x518ca0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x15, 4)` | Integer inequality comparison (!=) |
| 256 | `0x518ca4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 257 | `0x518ca4` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 258 | `0x518ca4` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x1000020b, 2), (unique, 0x1000020d, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x518ca4` | **COPY** | `(unique, 0x1000020b, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 260 | `0x518ca4` | **COPY** | `(unique, 0x1000020d, 2)` | `(unique, 0x78c00, 2)` | Direct copy/assignment of a value |
| 261 | `0x518ca8` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x3b200, 1)` | Bitwise OR |
| 262 | `0x518cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 263 | `0x518cac` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x78c00, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x518cac` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x24900, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x518cac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x518cac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x518cac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x518cac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x518cac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x518cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2)` | Store value to memory address |
| 271 | `0x518cb0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x518cb0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x518cb0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x518cb0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x518cb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x518cb4` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x518cb4` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x518cb4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x518cb4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x518cb8` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x51a0, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 281 | `0x518cc0` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 282 | `0x518cc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 283 | `0x518cc4` | **CBRANCH** | `` | `(ram, 0x518d44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 284 | `0x518cc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x72e, 4)` | Integer equality comparison (==) |
| 285 | `0x518ccc` | **CBRANCH** | `` | `(ram, 0x518d14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 286 | `0x518cd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 287 | `0x518cd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x518ce4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point addition |
| 289 | `0x518cec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 290 | `0x518cf0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x10000287, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x518cf0` | **CAST** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 292 | `0x518d0c` | **CALL** | `` | `(ram, 0x518300, 8), (unique, 0x1000028f, 8), (unique, 0x10000297, 4),...` | Direct function call |
| 293 | `0x518d0c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x518d0c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x518d0c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x518d0c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x518d0c` | **CAST** | `(unique, 0x1000028f, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 298 | `0x518d0c` | **CAST** | `(unique, 0x10000297, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| 299 | `0x518d0c` | **CAST** | `(unique, 0x1000029b, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| 300 | `0x518d10` | **BRANCH** | `` | `(ram, 0x518d7c, 1)` | Unconditional jump to target address |
| 301 | `0x518d14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 302 | `0x518d14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x518d24` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x1000029f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x518d24` | **CAST** | `(unique, 0x1000029f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 305 | `0x518d40` | **CALL** | `` | `(ram, 0x518300, 8), (unique, 0x100002a7, 8), (unique, 0x100002af, 4),...` | Direct function call |
| 306 | `0x518d40` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x518d40` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x518d40` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x518d40` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x518d40` | **CAST** | `(unique, 0x100002a7, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 311 | `0x518d40` | **CAST** | `(unique, 0x100002af, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| 312 | `0x518d40` | **CAST** | `(unique, 0x100002b3, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| 313 | `0x518d7c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x518d7c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x518d7c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x518d7c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x518da0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 318 | `0x518da0` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 319 | `0x518da0` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 320 | `0x518da0` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 321 | `0x518da0` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_DIV | Floating-point division |
| BOOL_AND | Boolean AND |
| INT_ADD | Integer addition |
| INT_XOR | Bitwise exclusive OR |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar12 | (register, 0x5000, 4) | ? | — | 293 | 294 | 1 |
| fVar12 | (register, 0x51c0, 4) | ? | — | 294 | 705 | 411 |
| fVar12 | (register, 0x51e0, 4) | ? | — | 705 | 918 | 213 |
| X4 | (register, 0x5000, 4) | ? | — | 309 | 918 | 609 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 3041 | 3915 | 874 |
| fVar11 | (unique, 0x176400, 4) | ? | — | 354 | 355 | 1 |
| fVar11 | (unique, 0x100001ed, 4) | ? | — | 207 | 3907 | 3700 |
| fVar11 | (unique, 0x100001f7, 4) | ? | — | 247 | 3907 | 3660 |
| fVar11 | (register, 0x5000, 4) | ? | — | 172 | 180 | 8 |
| fVar11 | (register, 0x5000, 4) | ? | — | 303 | 304 | 1 |
| fVar11 | (register, 0x5180, 4) | ? | — | 256 | 3907 | 3651 |
| fVar11 | (register, 0x5180, 4) | ? | — | 180 | 3903 | 3723 |
| fVar11 | (register, 0x5180, 4) | ? | — | 207 | 3903 | 3696 |
| Y4 | (register, 0x5020, 4) | ? | — | 332 | 918 | 586 |
| fVar15 | (register, 0x5000, 4) | ? | — | 554 | 3358 | 2804 |
| fVar15 | (register, 0x5040, 4) | ? | — | 416 | 3387 | 2971 |
| fVar15 | (register, 0x5040, 4) | ? | — | 448 | 458 | 10 |
| fVar15 | (register, 0x5040, 4) | ? | — | 470 | 3201 | 2731 |
| fVar15 | (register, 0x5040, 4) | ? | — | 510 | 527 | 17 |
| fVar15 | (register, 0x5040, 4) | ? | — | 532 | 542 | 10 |
| fVar13 | (register, 0x5000, 4) | ? | — | 342 | 355 | 13 |
| fVar14 | (register, 0x5000, 4) | ? | — | 370 | 3358 | 2988 |
| pfVar5 | (unique, 0x23700, 8) | ? | — | 1615 | 3923 | 2308 |
| pfVar5 | (unique, 0x23700, 8) | ? | — | 1615 | 3920 | 2305 |
| pfVar5 | (register, 0x4040, 8) | ? | — | 139 | 1615 | 1476 |
| UVar6 | (unique, 0x3b200, 2) | ? | — | 3354 | 3382 | 28 |
| UVar6 | (unique, 0x78c00, 2) | ? | — | 3354 | 3377 | 23 |
| UVar6 | (unique, 0x1000020b, 2) | ? | — | 3382 | 3912 | 530 |
| UVar6 | (unique, 0x1000020d, 2) | ? | — | 3382 | 3913 | 531 |
| UVar6 | (register, 0x4048, 2) | ? | — | 698 | 3354 | 2656 |
| bVar3 | (unique, 0x3b200, 1) | ? | — | 690 | 3768 | 3078 |
| bVar3 | (unique, 0x100000d8, 1) | ? | — | 3350 | 3766 | 416 |
| bVar3 | (unique, 0x100000d9, 1) | ? | — | 3351 | 3766 | 415 |
| bVar3 | (unique, 0x1000011c, 1) | ? | — | 3766 | 3804 | 38 |
| bVar3 | (unique, 0x10000217, 1) | ? | — | 3768 | 3916 | 148 |
| bVar3 | (unique, 0x10000218, 1) | ? | — | 3768 | 3917 | 149 |
| bVar3 | (register, 0x4040, 1) | ? | — | 3766 | 3916 | 150 |
| bVar3 | (register, 0x4040, 1) | ? | — | 3766 | 3772 | 6 |
| bVar4 | (unique, 0x24900, 1) | ? | — | 690 | 3367 | 2677 |
| bVar4 | (unique, 0x5a100, 1) | ? | — | 1005 | 3367 | 2362 |
| bVar4 | (register, 0x4040, 1) | ? | — | 695 | 3367 | 2672 |
| pfVar9 | (unique, 0x23700, 8) | ? | — | 1693 | 3922 | 2229 |
| pfVar9 | (unique, 0x23700, 8) | ? | — | 1693 | 3919 | 2226 |
| pfVar9 | (register, 0x4058, 8) | ? | — | 131 | 1693 | 1562 |
| uVar10 | (unique, 0x22f00, 2) | ? | — | 631 | 3794 | 3163 |
| uVar10 | (unique, 0x4a500, 2) | ? | — | 642 | 3377 | 2735 |
| uVar10 | (register, 0x40a8, 2) | ? | — | 1552 | 3794 | 2242 |
| uVar10 | (register, 0x40a8, 2) | ? | — | 3794 | 3795 | 1 |
| piVar7 | (unique, 0x23700, 8) | ? | — | 1649 | 3888 | 2239 |
| piVar7 | (unique, 0x23700, 8) | ? | — | 1649 | 3892 | 2243 |
| piVar7 | (register, 0x4048, 8) | ? | — | 145 | 1649 | 1504 |
| pfVar8 | (unique, 0x23700, 8) | ? | — | 1674 | 3921 | 2247 |
| pfVar8 | (unique, 0x23700, 8) | ? | — | 1674 | 3918 | 2244 |
| pfVar8 | (register, 0x4050, 8) | ? | — | 124 | 1674 | 1550 |
| Y1 | (unique, 0x100001ff, 4) | ? | — | 3909 | 3948 | 39 |
| BVar2 | (register, 0x4000, 1) | ? | — | 393 | 396 | 3 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 145 | 721 | 576 |
| X1 | (unique, 0x100001fb, 4) | ? | — | 3908 | 3947 | 39 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3494 | 3495 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3495 | 3506 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3494 | 3506 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3496 | 3506 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3496 | 3497 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3497 | 3498 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3498 | 3505 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3499 | 3505 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 430 | 3505 | 3075 |
| this | (register, 0x4000, 8) | ? | — | 61 | 3945 | 3884 |
| local_94 | (unique, 0x1000020f, 4) | ? | — | 3493 | 3914 | 421 |
| local_94 | (register, 0x5000, 4) | ? | — | 3493 | 3928 | 435 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 764 | 3493 | 2729 |
| CurrCommand | (register, 0x4008, 4) | ? | — | 50 | 728 | 678 |
| local_38 | (unique, 0x10000203, 4) | ? | — | 3037 | 3910 | 873 |
| local_38 | (unique, 0x10000207, 4) | ? | — | 3037 | 3911 | 874 |
| local_38 | (unique, 0x10000213, 4) | ? | — | 3662 | 3915 | 253 |
| local_38 | (register, 0x5040, 4) | ? | — | 3037 | 3662 | 625 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 764 | 3662 | 2898 |
| fVar17 | (register, 0x5120, 4) | ? | — | 548 | 3153 | 2605 |
| fVar17 | (register, 0x5120, 4) | ? | — | 542 | 3151 | 2609 |
| fVar17 | (register, 0x5120, 4) | ? | — | 504 | 3153 | 2649 |
| fVar17 | (register, 0x5120, 4) | ? | — | 349 | 3150 | 2801 |
| fVar17 | (register, 0x5120, 4) | ? | — | 3150 | 3153 | 3 |
| fVar18 | (register, 0x5180, 4) | ? | — | 3138 | 3139 | 1 |
| fVar18 | (register, 0x5180, 4) | ? | — | 509 | 3139 | 2630 |
| fVar18 | (register, 0x5180, 4) | ? | — | 553 | 3138 | 2585 |
| fVar18 | (register, 0x5180, 4) | ? | — | 537 | 3137 | 2600 |
| fVar18 | (register, 0x5180, 4) | ? | — | 3136 | 3137 | 1 |
| fVar18 | (register, 0x5180, 4) | ? | — | 337 | 3139 | 2802 |
| fVar16 | (register, 0x5020, 4) | ? | — | 304 | 716 | 412 |
| fVar16 | (register, 0x5100, 4) | ? | — | 139 | 304 | 165 |
| fVar16 | (register, 0x51c0, 4) | ? | — | 716 | 918 | 202 |
| fY2 | (register, 0x5120, 4) | ? | — | 131 | 918 | 787 |
| fVar20 | (register, 0x51e0, 4) | ? | — | 464 | 3128 | 2664 |
| fVar20 | (register, 0x51e0, 4) | ? | — | 458 | 3126 | 2668 |
| fVar20 | (register, 0x51e0, 4) | ? | — | 410 | 3128 | 2718 |
| fVar20 | (register, 0x51e0, 4) | ? | — | 314 | 3125 | 2811 |
| fVar20 | (register, 0x51e0, 4) | ? | — | 3125 | 3128 | 3 |
| fX2 | (register, 0x51a0, 4) | ? | — | 124 | 918 | 794 |
| fVar19 | (register, 0x51c0, 4) | ? | — | 415 | 3132 | 2717 |
| fVar19 | (register, 0x51c0, 4) | ? | — | 323 | 3131 | 2808 |
| fVar19 | (register, 0x51c0, 4) | ? | — | 3131 | 3132 | 1 |
| fVar19 | (register, 0x51c0, 4) | ? | — | 469 | 3133 | 2664 |
| fVar19 | (register, 0x51c0, 4) | ? | — | 453 | 3133 | 2680 |
| fVar19 | (register, 0x51c0, 4) | ? | — | 3133 | 3134 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRunningScript * | 1 |
| CurrCommand | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar11 | (unique, 0x100001ed, 4) | 0x518aac | FLOAT_LESS@0x518aa8, FLOAT_ADD@0x518ab8, MULTIEQUAL@0x518ad0 |
| fVar11 | (unique, 0x100001f7, 4) | 0x518ad0 | FLOAT_LESS@0x518ad0, FLOAT_ADD@0x518adc, CALL@0x518af4, CALL@0x518b00 |
| pfVar5 | (register, 0x4040, 8) | 0x518a6c | LOAD@0x518a7c |
| UVar6 | (unique, 0x3b200, 2) | 0x518ca4 | MULTIEQUAL@0x518cac |
| UVar6 | (register, 0x4048, 2) | 0x518cac | STORE@0x518cb0 |
| bVar3 | (unique, 0x3b200, 1) | 0x518c5c | STORE@0x518c80, INT_OR@0x518ca8, INT_AND@0x518c78 |
| bVar3 | (register, 0x4040, 1) | 0x518c38 | INT_XOR@0x518c44, COPY@0x518c5c |
| bVar4 | (register, 0x4040, 1) | 0x518cac | STORE@0x518cac |
| pfVar9 | (register, 0x4058, 8) | 0x518a6c | LOAD@0x518a74 |
| uVar10 | (register, 0x40a8, 2) | 0x518b54 | SUBPIECE@0x518b5c, INT_ADD@0x518c38 |
| piVar7 | (register, 0x4048, 8) | 0x518a6c | LOAD@0x518a80 |
| pfVar8 | (register, 0x4050, 8) | 0x518a6c | LOAD@0x518a6c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x518a6c | INDIRECT@0x518a98 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x518b54 | INDIRECT@0x518b5c |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x518a6c | FLOAT_LESSEQUAL@0x518c20, FLOAT_ADD@0x518ce4 |
| local_38 | (register, 0x5040, 4) | 0x518a2c | MULTIEQUAL@0x518a6c |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x518a6c | FLOAT_LESSEQUAL@0x518c30, FLOAT_ADD@0x518ce4 |
| fVar17 | (register, 0x5120, 4) | 0x518be0 | FLOAT_MULT@0x518be0, MULTIEQUAL@0x518c38, MULTIEQUAL@0x518c38 |
| fVar17 | (register, 0x5120, 4) | 0x518b54 | FLOAT_MULT@0x518bb8, FLOAT_MULT@0x518bb8, FLOAT_MULT@0x518bd4, MULTIEQUAL@0x518be0, MUL... |
| fVar17 | (register, 0x5120, 4) | 0x518c38 | MULTIEQUAL@0x518b54 |
| fVar18 | (register, 0x5180, 4) | 0x518c38 | MULTIEQUAL@0x518b54 |
| fVar18 | (register, 0x5180, 4) | 0x518b54 | FLOAT_MULT@0x518bbc, FLOAT_MULT@0x518bbc, FLOAT_MULT@0x518bd0, MULTIEQUAL@0x518c38, MUL... |
| fVar18 | (register, 0x5180, 4) | 0x518be0 | FLOAT_MULT@0x518be4, MULTIEQUAL@0x518c38, MULTIEQUAL@0x518c38 |
| fVar20 | (register, 0x51e0, 4) | 0x518b9c | FLOAT_MULT@0x518b9c, MULTIEQUAL@0x518c38, MULTIEQUAL@0x518c38, MULTIEQUAL@0x518c38, MUL... |
| fVar20 | (register, 0x51e0, 4) | 0x518b54 | FLOAT_MULT@0x518b6c, FLOAT_MULT@0x518b6c, FLOAT_MULT@0x518b90, MULTIEQUAL@0x518b9c, MUL... |
| fVar20 | (register, 0x51e0, 4) | 0x518c38 | MULTIEQUAL@0x518b54 |
| fVar19 | (register, 0x51c0, 4) | 0x518b54 | FLOAT_MULT@0x518b70, FLOAT_MULT@0x518b70, FLOAT_MULT@0x518b8c, MULTIEQUAL@0x518c38 |
| fVar19 | (register, 0x51c0, 4) | 0x518c38 | MULTIEQUAL@0x518b54 |
| fVar19 | (register, 0x51c0, 4) | 0x518b9c | FLOAT_MULT@0x518ba0, MULTIEQUAL@0x518c38, MULTIEQUAL@0x518c38, MULTIEQUAL@0x518c38, MUL... |

### SSA Def-Use Graph

Nodes: 104 | Edges: 312

## Decompiler AST

Nodes: 686 | Edges: 685

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5189c8 | — |
| block_1 | BlockNode | B1 | 0x518a40 | — |
| block_2 | BlockNode | B2 | 0x518a00 | — |
| block_3 | BlockNode | B3 | 0x518a28 | — |
| block_4 | BlockNode | B4 | 0x518a2c | — |
| block_5 | BlockNode | B5 | 0x518a6c | — |
| block_6 | BlockNode | B6 | 0x518aac | — |
| block_7 | BlockNode | B7 | 0x518ab8 | — |
| block_8 | BlockNode | B8 | 0x518ad0 | — |
| block_9 | BlockNode | B9 | 0x518adc | — |
| block_10 | BlockNode | B10 | 0x518ae8 | — |
| block_11 | BlockNode | B11 | 0x518b54 | — |
| block_12 | BlockNode | B12 | 0x518b68 | — |
| block_13 | BlockNode | B13 | 0x518b98 | — |
| block_14 | BlockNode | B14 | 0x518b84 | — |
| block_15 | BlockNode | B15 | 0x518b9c | — |
| block_16 | BlockNode | B16 | 0x518bb0 | — |
| block_17 | BlockNode | B17 | 0x518bb8 | — |
| block_18 | BlockNode | B18 | 0x518bdc | — |
| block_19 | BlockNode | B19 | 0x518bc8 | — |
| block_20 | BlockNode | B20 | 0x518be0 | — |
| block_21 | BlockNode | B21 | 0x518c18 | — |
| block_22 | BlockNode | B22 | 0x518c10 | — |
| block_23 | BlockNode | B23 | 0x518c38 | — |
| block_24 | BlockNode | B24 | 0x518c4c | — |
| block_25 | BlockNode | B25 | 0x518c50 | — |
| block_26 | BlockNode | B26 | 0x518c5c | — |
| block_27 | BlockNode | B27 | 0x518c5c | — |
| block_28 | BlockNode | B28 | 0x518c80 | — |
| block_29 | BlockNode | B29 | 0x518c64 | — |
| block_30 | BlockNode | B30 | 0x518c8c | — |
| block_31 | BlockNode | B31 | 0x518c98 | — |
| block_32 | BlockNode | B32 | 0x518ca4 | — |
| block_33 | BlockNode | B33 | 0x518ca4 | — |
| block_34 | BlockNode | B34 | 0x518c70 | — |
| block_35 | BlockNode | B35 | 0x518cac | — |
| block_36 | BlockNode | B36 | 0x518cb4 | — |
| block_37 | BlockNode | B37 | 0x518cc8 | — |
| block_38 | BlockNode | B38 | 0x518cd0 | — |
| block_39 | BlockNode | B39 | 0x518d14 | — |
| block_40 | BlockNode | B40 | 0x518d7c | — |
| stmt_0 | StmtNode | assignment | 0x5189f4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x72e, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5189fc | 1 |
| expr_3 | ExprNode | None (ram, 0x518a40, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | call | 0x518a08 | 2 |
| expr_5 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x8, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x518a08 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x3d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x518a08 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x3d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x518a08 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x3d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x518a08 | 6 |
| expr_13 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x3d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x518a08 | 7 |
| expr_15 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x3d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x518a08 | 8 |
| expr_17 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x3d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x518a08 | 9 |
| expr_19 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x3d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x518a1c | 10 |
| expr_21 | ExprNode | (unique, 0x10000125, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x518a1c | 11 |
| expr_23 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000125, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_24 | StmtNode | assignment | 0x518a1c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000231, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x518a20 | 13 |
| expr_27 | ExprNode | (unique, 0x10000135, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x518a20 | 14 |
| expr_29 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000135, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_30 | StmtNode | assignment | 0x518a20 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000239, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x518a24 | 16 |
| expr_33 | ExprNode | (unique, 0x1000014d, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x518a24 | 17 |
| expr_35 | ExprNode | (unique, 0x10000241, 8) (unique, 0x1000014d, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_36 | StmtNode | assignment | 0x518a24 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000241, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x518a28 | 19 |
| expr_39 | ExprNode | (unique, 0x177b00, 1) (unique, 0x10000249, 4), (unique, 0x1000024d, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x518a28 | 20 |
| expr_41 | ExprNode | None (ram, 0x518a2c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x518a28 | 21 |
| expr_43 | ExprNode | (unique, 0x10000203, 4) (unique, 0x10000255, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x518a28 | 22 |
| expr_45 | ExprNode | (unique, 0x10000207, 4) (unique, 0x10000251, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x518a28 | 23 |
| expr_47 | ExprNode | (unique, 0x10000249, 4) (ram, 0xb001b4, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x518a28 | 24 |
| expr_49 | ExprNode | (unique, 0x1000024d, 4) (ram, 0xb001c0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x518a28 | 25 |
| expr_51 | ExprNode | (unique, 0x10000251, 4) (ram, 0xb001b4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x518a28 | 26 |
| expr_53 | ExprNode | (unique, 0x10000255, 4) (ram, 0xb001c0, 4) | — | — |
| stmt_54 | StmtNode | call | 0x518a2c | 27 |
| expr_55 | ExprNode | (unique, 0x10000259, 4) (const, 0xa9, 4), (ram, 0xb001b4, 4), (ram, 0xb001c0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x518a2c | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (unique, 0x10000207, 4), (unique, 0x10000203, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x518a2c | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (unique, 0x10000259, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x518a38 | 30 |
| expr_61 | ExprNode | (unique, 0x10000155, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x518a38 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000155, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x518a3c | 32 |
| expr_65 | ExprNode | None (ram, 0x518a6c, 1) | — | — |
| stmt_66 | StmtNode | call | 0x518a48 | 33 |
| expr_67 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x518a48 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x43b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x518a48 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x43b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x518a48 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x43b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x518a48 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x43b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x518a48 | 38 |
| expr_77 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x43b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x518a48 | 39 |
| expr_79 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x43b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x518a48 | 40 |
| expr_81 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x43b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x518a48 | 41 |
| expr_83 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x43b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x518a5c | 42 |
| expr_85 | ExprNode | (unique, 0x1000011d, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x518a5c | 43 |
| expr_87 | ExprNode | (unique, 0x10000219, 8) (unique, 0x1000011d, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_88 | StmtNode | assignment | 0x518a5c | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000219, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x518a60 | 45 |
| expr_91 | ExprNode | (unique, 0x1000012d, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x518a60 | 46 |
| expr_93 | ExprNode | (unique, 0x10000221, 8) (unique, 0x1000012d, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_94 | StmtNode | assignment | 0x518a60 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000221, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x518a64 | 48 |
| expr_97 | ExprNode | (unique, 0x1000013d, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x518a64 | 49 |
| expr_99 | ExprNode | (unique, 0x10000229, 8) (unique, 0x1000013d, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_100 | StmtNode | assignment | 0x518a64 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000229, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x518a68 | 51 |
| expr_103 | ExprNode | (unique, 0x10000145, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x518a68 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000145, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x518a68 | 53 |
| expr_107 | ExprNode | (unique, 0x1000020f, 4) (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x518a68 | 54 |
| expr_109 | ExprNode | (unique, 0x10000213, 4) (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | load | 0x518a6c | 55 |
| expr_111 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x518a6c | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x518a6c | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x518a6c | 58 |
| expr_117 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x518a6c | 59 |
| expr_119 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x518a6c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff6c, 4) (register, 0x5000, 4), (unique, 0x1000020f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x518a6c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x518a6c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x518a6c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x518a6c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (unique, 0x10000213, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x518a6c | 65 |
| expr_131 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x518a6c | 66 |
| expr_133 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x518a6c | 67 |
| expr_135 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x518a6c | 68 |
| expr_137 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x518a6c | 69 |
| expr_139 | ExprNode | (unique, 0x100001fb, 4) (ram, 0xb001ac, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x518a6c | 70 |
| expr_141 | ExprNode | (unique, 0x100001ff, 4) (ram, 0xb001b0, 4) | — | — |
| stmt_142 | StmtNode | load | 0x518a74 | 71 |
| expr_143 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_144 | StmtNode | load | 0x518a7c | 72 |
| expr_145 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_146 | StmtNode | load | 0x518a80 | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_148 | StmtNode | call | 0x518a98 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (unique, 0x1000025d, 4), (unique, 0... | — | — |
| stmt_150 | StmtNode | assignment | 0x518a98 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xac, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x518a98 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xac, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x518a98 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xac, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x518a98 | 78 |
| expr_157 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0xac, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x518a98 | 79 |
| expr_159 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0xac, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x518a98 | 80 |
| expr_161 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0xac, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x518a98 | 81 |
| expr_163 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0xac, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x518a98 | 82 |
| expr_165 | ExprNode | (unique, 0x1000025d, 4) (ram, 0xb001ac, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x518a98 | 83 |
| expr_167 | ExprNode | (unique, 0x10000261, 4) (ram, 0xb001b0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x518aa4 | 84 |
| expr_169 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x518aa8 | 85 |
| expr_171 | ExprNode | (unique, 0x100001f1, 1) (unique, 0x100001ed, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x518aac | 86 |
| expr_173 | ExprNode | None (ram, 0x518ac4, 1), (unique, 0x100001f1, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x518aac | 87 |
| expr_175 | ExprNode | (unique, 0x100001ed, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x518ab8 | 88 |
| expr_177 | ExprNode | (register, 0x5180, 4) (unique, 0x100001ed, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x518ad0 | 89 |
| expr_179 | ExprNode | (unique, 0x100001f2, 1) (const, 0x40c90fdb, 4), (unique, 0x100001f7, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x518ad0 | 90 |
| expr_181 | ExprNode | None (ram, 0x518ae8, 1), (unique, 0x100001f2, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x518ad0 | 91 |
| expr_183 | ExprNode | (unique, 0x100001f7, 4) (register, 0x5180, 4), (unique, 0x100001ed, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x518adc | 92 |
| expr_185 | ExprNode | (register, 0x5180, 4) (unique, 0x100001f7, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x518ae8 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x72e, 4) | — | — |
| stmt_188 | StmtNode | call | 0x518af4 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (unique, 0x100001f7, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x518af4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x125, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x518af4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x125, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x518af4 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x125, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x518af4 | 98 |
| expr_197 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x125, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x518af4 | 99 |
| expr_199 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x125, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x518af4 | 100 |
| expr_201 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x125, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x518af4 | 101 |
| expr_203 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x125, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x518af8 | 102 |
| expr_205 | ExprNode | (register, 0x51c0, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | call | 0x518b00 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (unique, 0x100001f7, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x518b00 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x12f, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x518b00 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x12f, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x518b00 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x12f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x518b00 | 107 |
| expr_215 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x12f, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x518b00 | 108 |
| expr_217 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x12f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x518b00 | 109 |
| expr_219 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x12f, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x518b00 | 110 |
| expr_221 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x12f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x518b04 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x518b08 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (unique, 0x10000265, 4), (register, 0x51c0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x518b08 | 113 |
| expr_227 | ExprNode | (unique, 0x10000265, 4) (unique, 0x100001fb, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x518b0c | 114 |
| expr_229 | ExprNode | (register, 0x51e0, 4) (register, 0x5120, 4), (unique, 0x10000269, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x518b0c | 115 |
| expr_231 | ExprNode | (unique, 0x10000269, 4) (unique, 0x100001ff, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x518b14 | 116 |
| expr_233 | ExprNode | (register, 0x51c0, 4) (register, 0x51a0, 4), (unique, 0x1000026d, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x518b14 | 117 |
| expr_235 | ExprNode | (unique, 0x1000026d, 4) (unique, 0x100001fb, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x518b1c | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (unique, 0x10000271, 4), (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x518b1c | 119 |
| expr_239 | ExprNode | (unique, 0x10000271, 4) (unique, 0x100001ff, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x518b20 | 120 |
| expr_241 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (unique, 0x10000275, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x518b20 | 121 |
| expr_243 | ExprNode | (unique, 0x10000275, 4) (unique, 0x100001fb, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x518b24 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x51e0, 4), (register, 0x51e0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x518b2c | 123 |
| expr_247 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (unique, 0x10000279, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x518b2c | 124 |
| expr_249 | ExprNode | (unique, 0x10000279, 4) (unique, 0x100001ff, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x518b30 | 125 |
| expr_251 | ExprNode | (unique, 0x176400, 4) (register, 0x51c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x518b30 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x518b34 | 127 |
| expr_255 | ExprNode | (register, 0x51a0, 4) (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x518b38 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x518b3c | 129 |
| expr_259 | ExprNode | (unique, 0x176400, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x518b3c | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x518b40 | 131 |
| expr_263 | ExprNode | (register, 0x40a8, 2) (const, 0x0, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x518b44 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x518b54 | 133 |
| expr_267 | ExprNode | (register, 0x51e0, 4) (register, 0x51e0, 4), (register, 0x51e0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x518b54 | 134 |
| expr_269 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x518b54 | 135 |
| expr_271 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x518b54 | 136 |
| expr_273 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x518b54 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x518b54 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x518b54 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x518b54 | 140 |
| expr_281 | ExprNode | (register, 0x40a8, 2) (register, 0x40a8, 2), (unique, 0x22f00, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x518b54 | 141 |
| expr_283 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x518b54 | 142 |
| expr_285 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x518b54 | 143 |
| expr_287 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x518b54 | 144 |
| expr_289 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x518b54 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_292 | StmtNode | call | 0x518b5c | 146 |
| expr_293 | ExprNode | (register, 0x4000, 1) (ram, 0x3211d0, 8), (register, 0x4000, 1), (unique, 0x2... | — | — |
| stmt_294 | StmtNode | assignment | 0x518b5c | 147 |
| expr_295 | ExprNode | (register, 0x4000, 1) (register, 0x40a8, 2), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x518b5c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x189, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x518b5c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x189, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x518b5c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x189, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x518b5c | 151 |
| expr_303 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x189, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x518b5c | 152 |
| expr_305 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x189, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x518b5c | 153 |
| expr_307 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x189, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x518b5c | 154 |
| expr_309 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x189, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x518b64 | 155 |
| expr_311 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x518b64 | 156 |
| expr_313 | ExprNode | None (ram, 0x518c38, 1), (unique, 0x31500, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x518b64 | 157 |
| expr_315 | ExprNode | (unique, 0x1000011c, 1) (const, 0x0, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x518b6c | 158 |
| expr_317 | ExprNode | (register, 0x5040, 4) (register, 0x51e0, 4), (register, 0x51e0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x518b70 | 159 |
| expr_319 | ExprNode | (unique, 0x176400, 4) (register, 0x51c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x518b70 | 160 |
| expr_321 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x518b78 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff70, 4), (unique, 0x1000027d, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x518b78 | 162 |
| expr_325 | ExprNode | (unique, 0x1000027d, 4) (unique, 0x100001fb, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x518b7c | 163 |
| expr_327 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff74, 4), (unique, 0x10000281, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x518b7c | 164 |
| expr_329 | ExprNode | (unique, 0x10000281, 4) (unique, 0x100001ff, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x518b80 | 165 |
| expr_331 | ExprNode | None (ram, 0x518b98, 1), (unique, 0x100000f2, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x518b80 | 166 |
| expr_333 | ExprNode | (unique, 0x100000f2, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x518b84 | 167 |
| expr_335 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x518b88 | 168 |
| expr_337 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x518b8c | 169 |
| expr_339 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (register, 0x5040, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x518b90 | 170 |
| expr_341 | ExprNode | (register, 0x51e0, 4) (register, 0x51e0, 4), (register, 0x5040, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x518b94 | 171 |
| expr_343 | ExprNode | None (ram, 0x518b9c, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x518b98 | 172 |
| expr_345 | ExprNode | (register, 0x51c0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x518b9c | 173 |
| expr_347 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x51e0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x518b9c | 174 |
| expr_349 | ExprNode | (register, 0x51e0, 4) (register, 0x51e0, 4), (register, 0x51e0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x518b9c | 175 |
| expr_351 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x518ba0 | 176 |
| expr_353 | ExprNode | (unique, 0x176400, 4) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x518ba0 | 177 |
| expr_355 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x518ba4 | 178 |
| expr_357 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x518ba8 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_360 | StmtNode | branch | 0x518bac | 180 |
| expr_361 | ExprNode | None (ram, 0x518c38, 1), (register, 0x100, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x518bb4 | 181 |
| expr_363 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x51a0, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x518bb4 | 182 |
| expr_365 | ExprNode | None (ram, 0x518c38, 1), (unique, 0x2800, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x518bb8 | 183 |
| expr_367 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x518bbc | 184 |
| expr_369 | ExprNode | (unique, 0x176400, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x518bbc | 185 |
| expr_371 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x518bc4 | 186 |
| expr_373 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x518bc4 | 187 |
| expr_375 | ExprNode | None (ram, 0x518bdc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x518bc8 | 188 |
| expr_377 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x518bcc | 189 |
| expr_379 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x518bd0 | 190 |
| expr_381 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5040, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x518bd4 | 191 |
| expr_383 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5040, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x518bd8 | 192 |
| expr_385 | ExprNode | None (ram, 0x518be0, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x518bdc | 193 |
| expr_387 | ExprNode | (register, 0x5180, 4) (const, 0x3f800000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x518be0 | 194 |
| expr_389 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5120, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x518be0 | 195 |
| expr_391 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x518be0 | 196 |
| expr_393 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x518be4 | 197 |
| expr_395 | ExprNode | (unique, 0x176400, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x518be4 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x518bec | 199 |
| expr_399 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x518c08 | 200 |
| expr_401 | ExprNode | (unique, 0x5d00, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x518c0c | 201 |
| expr_403 | ExprNode | None (ram, 0x518c18, 1), (unique, 0x100000d7, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x518c0c | 202 |
| expr_405 | ExprNode | (unique, 0x100000d7, 1) (unique, 0x100000da, 1), (register, 0x108, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x518c0c | 203 |
| expr_407 | ExprNode | (unique, 0x100000da, 1) (register, 0x100, 1), (unique, 0x100000dd, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x518c0c | 204 |
| expr_409 | ExprNode | (unique, 0x100000dd, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x518c10 | 205 |
| expr_411 | ExprNode | (unique, 0x100000d8, 1) (register, 0x100, 1), (unique, 0x5d00, 1) | — | — |
| stmt_412 | StmtNode | branch | 0x518c14 | 206 |
| expr_413 | ExprNode | None (ram, 0x518c38, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x518c20 | 207 |
| expr_415 | ExprNode | (register, 0x100, 1) (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x518c30 | 208 |
| expr_417 | ExprNode | (unique, 0x5d00, 1) (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffffc... | — | — |
| stmt_418 | StmtNode | assignment | 0x518c34 | 209 |
| expr_419 | ExprNode | (unique, 0x100000d9, 1) (unique, 0x5d00, 1), (register, 0x100, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x518c38 | 210 |
| expr_421 | ExprNode | (register, 0x51e0, 4) (register, 0x51e0, 4), (register, 0x51e0, 4), (register... | — | — |
| stmt_422 | StmtNode | assignment | 0x518c38 | 211 |
| expr_423 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (register, 0x51c0, 4), (register... | — | — |
| stmt_424 | StmtNode | assignment | 0x518c38 | 212 |
| expr_425 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4), (register... | — | — |
| stmt_426 | StmtNode | assignment | 0x518c38 | 213 |
| expr_427 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_428 | StmtNode | assignment | 0x518c38 | 214 |
| expr_429 | ExprNode | (register, 0x4040, 1) (unique, 0x1000011c, 1), (register, 0x4040, 1), (regist... | — | — |
| stmt_430 | StmtNode | assignment | 0x518c38 | 215 |
| expr_431 | ExprNode | (unique, 0x22f00, 2) (register, 0x40a8, 2), (const, 0x1, 2) | — | — |
| stmt_432 | StmtNode | assignment | 0x518c44 | 216 |
| expr_433 | ExprNode | (unique, 0x3f800, 1) (register, 0x4040, 1), (const, 0x1, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x518c48 | 217 |
| expr_435 | ExprNode | (unique, 0x1d00, 1) (unique, 0x22f00, 2), (const, 0x64, 2) | — | — |
| stmt_436 | StmtNode | branch | 0x518c48 | 218 |
| expr_437 | ExprNode | None (ram, 0x518c50, 1), (unique, 0x1d00, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x518c4c | 219 |
| expr_439 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000285, 1), (const, 0x0, 1) | — | — |
| stmt_440 | StmtNode | branch | 0x518c4c | 220 |
| expr_441 | ExprNode | None (ram, 0x518b54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x518c4c | 221 |
| expr_443 | ExprNode | (unique, 0x10000285, 1) (unique, 0x3f800, 1) | — | — |
| stmt_444 | StmtNode | load | 0x518c50 | 222 |
| expr_445 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x518c50 | 223 |
| expr_447 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x122, 8) | — | — |
| stmt_448 | StmtNode | load | 0x518c54 | 224 |
| expr_449 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x518c54 | 225 |
| expr_451 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x518c58 | 226 |
| expr_453 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_454 | StmtNode | branch | 0x518c5c | 227 |
| expr_455 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x518c5c | 228 |
| expr_457 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000217, 1), (unique, 0x10000218, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5189f4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x72e, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x72e, 4) | inferred |
| 1 | 0x5189fc | if ((register, 0x108, 1)) goto (ram, 0x518a40, 1) |  | (ram, 0x518a40, 1), (register, 0x108, 1) | inferred |
| 2 | 0x518a08 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x8, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x8, 2) | inferred |
| 3 | 0x518a08 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x3d, 4) | inferred |
| 4 | 0x518a08 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x3d, 4) | inferred |
| 5 | 0x518a08 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3d, 4) | inferred |
| 6 | 0x518a08 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x3d, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x3d, 4) | inferred |
| 7 | 0x518a08 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x3d, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x3d, 4) | inferred |
| 8 | 0x518a08 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x3d, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x3d, 4) | inferred |
| 9 | 0x518a08 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x3d, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x3d, 4) | inferred |
| 10 | 0x518a1c | (unique, 0x10000125, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x10000125, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 11 | 0x518a1c | (unique, 0x10000231, 8) = ptradd((unique, 0x10000125, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000125, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 12 | 0x518a1c | (unique, 0x23700, 8) = cast((unique, 0x10000231, 8)) | (unique, 0x23700, 8) | (unique, 0x10000231, 8) | inferred |
| 13 | 0x518a20 | (unique, 0x10000135, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x10000135, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 14 | 0x518a20 | (unique, 0x10000239, 8) = ptradd((unique, 0x10000135, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000135, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 15 | 0x518a20 | (unique, 0x23700, 8) = cast((unique, 0x10000239, 8)) | (unique, 0x23700, 8) | (unique, 0x10000239, 8) | inferred |
| 16 | 0x518a24 | (unique, 0x1000014d, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x1000014d, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 17 | 0x518a24 | (unique, 0x10000241, 8) = ptradd((unique, 0x1000014d, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x10000241, 8) | (unique, 0x1000014d, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 18 | 0x518a24 | (unique, 0x23700, 8) = cast((unique, 0x10000241, 8)) | (unique, 0x23700, 8) | (unique, 0x10000241, 8) | inferred |
| 19 | 0x518a28 | (unique, 0x177b00, 1) = float_lessequal((unique, 0x10000249, 4), (unique, 0x1000024d, 4)) | (unique, 0x177b00, 1) | (unique, 0x10000249, 4), (unique, 0x1000024d, 4) | inferred |
| 20 | 0x518a28 | if ((unique, 0x177b00, 1)) goto (ram, 0x518a2c, 1) |  | (ram, 0x518a2c, 1), (unique, 0x177b00, 1) | inferred |
| 21 | 0x518a28 | (unique, 0x10000203, 4) = copy((unique, 0x10000255, 4)) | (unique, 0x10000203, 4) | (unique, 0x10000255, 4) | inferred |
| 22 | 0x518a28 | (unique, 0x10000207, 4) = copy((unique, 0x10000251, 4)) | (unique, 0x10000207, 4) | (unique, 0x10000251, 4) | inferred |
| 23 | 0x518a28 | (unique, 0x10000249, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x10000249, 4) | (ram, 0xb001b4, 4) | inferred |
| 24 | 0x518a28 | (unique, 0x1000024d, 4) = cast((ram, 0xb001c0, 4)) | (unique, 0x1000024d, 4) | (ram, 0xb001c0, 4) | inferred |
| 25 | 0x518a28 | (unique, 0x10000251, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x10000251, 4) | (ram, 0xb001b4, 4) | inferred |
| 26 | 0x518a28 | (unique, 0x10000255, 4) = cast((ram, 0xb001c0, 4)) | (unique, 0x10000255, 4) | (ram, 0xb001c0, 4) | inferred |
| 27 | 0x518a2c | (unique, 0x10000259, 4) = (const, 0xa9, 4)((ram, 0xb001b4, 4), (ram, 0xb001c0, 4)) | (unique, 0x10000259, 4) | (const, 0xa9, 4), (ram, 0xb001b4, 4), (ram, 0xb001c0, 4) | inferred |
| 28 | 0x518a2c | (register, 0x5040, 4) = phi((unique, 0x10000207, 4), (unique, 0x10000203, 4)) | (register, 0x5040, 4) | (unique, 0x10000207, 4), (unique, 0x10000203, 4) | inferred |
| 29 | 0x518a2c | (register, 0x5000, 4) = cast((unique, 0x10000259, 4)) | (register, 0x5000, 4) | (unique, 0x10000259, 4) | inferred |
| 30 | 0x518a38 | (unique, 0x10000155, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x10000155, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 31 | 0x518a38 | (unique, 0x23700, 8) = ptradd((unique, 0x10000155, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000155, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 32 | 0x518a3c | branch((ram, 0x518a6c, 1)) |  | (ram, 0x518a6c, 1) | inferred |
| 33 | 0x518a48 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x6, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2) | inferred |
| 34 | 0x518a48 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x43b, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x43b, 4) | inferred |
| 35 | 0x518a48 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x43b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x43b, 4) | inferred |
| 36 | 0x518a48 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x43b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x43b, 4) | inferred |
| 37 | 0x518a48 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x43b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x43b, 4) | inferred |
| 38 | 0x518a48 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x43b, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x43b, 4) | inferred |
| 39 | 0x518a48 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x43b, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x43b, 4) | inferred |
| 40 | 0x518a48 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x43b, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x43b, 4) | inferred |
| 41 | 0x518a48 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x43b, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x43b, 4) | inferred |
| 42 | 0x518a5c | (unique, 0x1000011d, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x1000011d, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 43 | 0x518a5c | (unique, 0x10000219, 8) = ptradd((unique, 0x1000011d, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000219, 8) | (unique, 0x1000011d, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 44 | 0x518a5c | (unique, 0x23700, 8) = cast((unique, 0x10000219, 8)) | (unique, 0x23700, 8) | (unique, 0x10000219, 8) | inferred |
| 45 | 0x518a60 | (unique, 0x1000012d, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x1000012d, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 46 | 0x518a60 | (unique, 0x10000221, 8) = ptradd((unique, 0x1000012d, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000221, 8) | (unique, 0x1000012d, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 47 | 0x518a60 | (unique, 0x23700, 8) = cast((unique, 0x10000221, 8)) | (unique, 0x23700, 8) | (unique, 0x10000221, 8) | inferred |
| 48 | 0x518a64 | (unique, 0x1000013d, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x1000013d, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 49 | 0x518a64 | (unique, 0x10000229, 8) = ptradd((unique, 0x1000013d, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000229, 8) | (unique, 0x1000013d, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 50 | 0x518a64 | (unique, 0x23700, 8) = cast((unique, 0x10000229, 8)) | (unique, 0x23700, 8) | (unique, 0x10000229, 8) | inferred |
| 51 | 0x518a68 | (unique, 0x10000145, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x10000145, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 52 | 0x518a68 | (unique, 0x23700, 8) = ptradd((unique, 0x10000145, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000145, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 53 | 0x518a68 | (unique, 0x1000020f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000020f, 4) | (register, 0x5000, 4) | inferred |
| 54 | 0x518a68 | (unique, 0x10000213, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000213, 4) | (register, 0x5000, 4) | inferred |
| 55 | 0x518a6c | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 56 | 0x518a6c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 57 | 0x518a6c | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x518a6c | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x518a6c | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x518a6c | (stack, 0xffffffffffffff6c, 4) = phi((register, 0x5000, 4), (unique, 0x1000020f, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x5000, 4), (unique, 0x1000020f, 4) | inferred |
| 61 | 0x518a6c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 62 | 0x518a6c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 63 | 0x518a6c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 64 | 0x518a6c | (stack, 0xffffffffffffffc8, 4) = phi((register, 0x5040, 4), (unique, 0x10000213, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (unique, 0x10000213, 4) | inferred |
| 65 | 0x518a6c | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 66 | 0x518a6c | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 67 | 0x518a6c | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 68 | 0x518a6c | (ram, 0xb001c0, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | inferred |
| 69 | 0x518a6c | (unique, 0x100001fb, 4) = copy((ram, 0xb001ac, 4)) | (unique, 0x100001fb, 4) | (ram, 0xb001ac, 4) | inferred |
| 70 | 0x518a6c | (unique, 0x100001ff, 4) = copy((ram, 0xb001b0, 4)) | (unique, 0x100001ff, 4) | (ram, 0xb001b0, 4) | inferred |
| 71 | 0x518a74 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 72 | 0x518a7c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 73 | 0x518a80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 74 | 0x518a98 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((unique, 0x1000025d, 4), (unique, 0x10000261, 4), (register, 0x51a0, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (unique, 0x1000025d, 4), (unique, 0x10000261, 4... | inferred |
| 75 | 0x518a98 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xac, 4) | inferred |
| 76 | 0x518a98 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xac, 4) | inferred |
| 77 | 0x518a98 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xac, 4) | inferred |
| 78 | 0x518a98 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xac, 4) | inferred |
| 79 | 0x518a98 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xac, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xac, 4) | inferred |
| 80 | 0x518a98 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xac, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xac, 4) | inferred |
| 81 | 0x518a98 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xac, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xac, 4) | inferred |
| 82 | 0x518a98 | (unique, 0x1000025d, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x1000025d, 4) | (ram, 0xb001ac, 4) | inferred |
| 83 | 0x518a98 | (unique, 0x10000261, 4) = cast((ram, 0xb001b0, 4)) | (unique, 0x10000261, 4) | (ram, 0xb001b0, 4) | inferred |
| 84 | 0x518aa4 | (register, 0x5180, 4) = float_add((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 85 | 0x518aa8 | (unique, 0x100001f1, 1) = float_less((unique, 0x100001ed, 4), (const, 0x0, 4)) | (unique, 0x100001f1, 1) | (unique, 0x100001ed, 4), (const, 0x0, 4) | inferred |
| 86 | 0x518aac | if ((unique, 0x100001f1, 1)) goto (ram, 0x518ac4, 1) |  | (ram, 0x518ac4, 1), (unique, 0x100001f1, 1) | inferred |
| 87 | 0x518aac | (unique, 0x100001ed, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (unique, 0x100001ed, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 88 | 0x518ab8 | (register, 0x5180, 4) = float_add((unique, 0x100001ed, 4), (const, 0x40c90fdb, 4)) | (register, 0x5180, 4) | (unique, 0x100001ed, 4), (const, 0x40c90fdb, 4) | inferred |
| 89 | 0x518ad0 | (unique, 0x100001f2, 1) = float_less((const, 0x40c90fdb, 4), (unique, 0x100001f7, 4)) | (unique, 0x100001f2, 1) | (const, 0x40c90fdb, 4), (unique, 0x100001f7, 4) | inferred |
| 90 | 0x518ad0 | if ((unique, 0x100001f2, 1)) goto (ram, 0x518ae8, 1) |  | (ram, 0x518ae8, 1), (unique, 0x100001f2, 1) | inferred |
| 91 | 0x518ad0 | (unique, 0x100001f7, 4) = phi((register, 0x5180, 4), (unique, 0x100001ed, 4)) | (unique, 0x100001f7, 4) | (register, 0x5180, 4), (unique, 0x100001ed, 4) | inferred |
| 92 | 0x518adc | (register, 0x5180, 4) = float_add((unique, 0x100001f7, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5180, 4) | (unique, 0x100001f7, 4), (const, 0xc0c90fdb, 4) | inferred |
| 93 | 0x518ae8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x72e, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x72e, 4) | inferred |
| 94 | 0x518af4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((unique, 0x100001f7, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (unique, 0x100001f7, 4) | inferred |
| 95 | 0x518af4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x125, 4) | inferred |
| 96 | 0x518af4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x125, 4) | inferred |
| 97 | 0x518af4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x125, 4) | inferred |
| 98 | 0x518af4 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x125, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x125, 4) | inferred |
| 99 | 0x518af4 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x125, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x125, 4) | inferred |
| 100 | 0x518af4 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x125, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x125, 4) | inferred |
| 101 | 0x518af4 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x125, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x125, 4) | inferred |
| 102 | 0x518af8 | (register, 0x51c0, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 103 | 0x518b00 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((unique, 0x100001f7, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (unique, 0x100001f7, 4) | inferred |
| 104 | 0x518b00 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x12f, 4) | inferred |
| 105 | 0x518b00 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x12f, 4) | inferred |
| 106 | 0x518b00 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x12f, 4) | inferred |
| 107 | 0x518b00 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x12f, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x12f, 4) | inferred |
| 108 | 0x518b00 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x12f, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x12f, 4) | inferred |
| 109 | 0x518b00 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x12f, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x12f, 4) | inferred |
| 110 | 0x518b00 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x12f, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x12f, 4) | inferred |
| 111 | 0x518b04 | (register, 0x5020, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 112 | 0x518b08 | (register, 0x5000, 4) = float_add((unique, 0x10000265, 4), (register, 0x51c0, 4)) | (register, 0x5000, 4) | (unique, 0x10000265, 4), (register, 0x51c0, 4) | inferred |
| 113 | 0x518b08 | (unique, 0x10000265, 4) = cast((unique, 0x100001fb, 4)) | (unique, 0x10000265, 4) | (unique, 0x100001fb, 4) | inferred |
| 114 | 0x518b0c | (register, 0x51e0, 4) = float_sub((register, 0x5120, 4), (unique, 0x10000269, 4)) | (register, 0x51e0, 4) | (register, 0x5120, 4), (unique, 0x10000269, 4) | inferred |
| 115 | 0x518b0c | (unique, 0x10000269, 4) = cast((unique, 0x100001ff, 4)) | (unique, 0x10000269, 4) | (unique, 0x100001ff, 4) | inferred |
| 116 | 0x518b14 | (register, 0x51c0, 4) = float_sub((register, 0x51a0, 4), (unique, 0x1000026d, 4)) | (register, 0x51c0, 4) | (register, 0x51a0, 4), (unique, 0x1000026d, 4) | inferred |
| 117 | 0x518b14 | (unique, 0x1000026d, 4) = cast((unique, 0x100001fb, 4)) | (unique, 0x1000026d, 4) | (unique, 0x100001fb, 4) | inferred |
| 118 | 0x518b1c | (register, 0x5020, 4) = float_sub((unique, 0x10000271, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000271, 4), (register, 0x5020, 4) | inferred |
| 119 | 0x518b1c | (unique, 0x10000271, 4) = cast((unique, 0x100001ff, 4)) | (unique, 0x10000271, 4) | (unique, 0x100001ff, 4) | inferred |
| 120 | 0x518b20 | (register, 0x5180, 4) = float_sub((register, 0x5000, 4), (unique, 0x10000275, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (unique, 0x10000275, 4) | inferred |
| 121 | 0x518b20 | (unique, 0x10000275, 4) = cast((unique, 0x100001fb, 4)) | (unique, 0x10000275, 4) | (unique, 0x100001fb, 4) | inferred |
| 122 | 0x518b24 | (register, 0x5000, 4) = float_mult((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 123 | 0x518b2c | (register, 0x5120, 4) = float_sub((register, 0x5020, 4), (unique, 0x10000279, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (unique, 0x10000279, 4) | inferred |
| 124 | 0x518b2c | (unique, 0x10000279, 4) = cast((unique, 0x100001ff, 4)) | (unique, 0x10000279, 4) | (unique, 0x100001ff, 4) | inferred |
| 125 | 0x518b30 | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 126 | 0x518b30 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 127 | 0x518b34 | (register, 0x51a0, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4) | inferred |
| 128 | 0x518b38 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 129 | 0x518b3c | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 130 | 0x518b3c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 131 | 0x518b40 | (register, 0x40a8, 2) = copy((const, 0x0, 2)) | (register, 0x40a8, 2) | (const, 0x0, 2) | inferred |
| 132 | 0x518b44 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 133 | 0x518b54 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 134 | 0x518b54 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 135 | 0x518b54 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 136 | 0x518b54 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 137 | 0x518b54 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 138 | 0x518b54 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 139 | 0x518b54 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 140 | 0x518b54 | (register, 0x40a8, 2) = phi((register, 0x40a8, 2), (unique, 0x22f00, 2)) | (register, 0x40a8, 2) | (register, 0x40a8, 2), (unique, 0x22f00, 2) | inferred |
| 141 | 0x518b54 | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 142 | 0x518b54 | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 143 | 0x518b54 | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 144 | 0x518b54 | (ram, 0xb001c0, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | inferred |
| 145 | 0x518b54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 146 | 0x518b5c | (register, 0x4000, 1) = (ram, 0x3211d0, 8)((register, 0x4000, 1), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3211d0, 8), (register, 0x4000, 1), (unique, 0x23700, 8) | inferred |
| 147 | 0x518b5c | (register, 0x4000, 1) = subpiece((register, 0x40a8, 2), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x40a8, 2), (const, 0x0, 4) | inferred |
| 148 | 0x518b5c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x189, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x189, 4) | inferred |
| 149 | 0x518b5c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x189, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x189, 4) | inferred |
| 150 | 0x518b5c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x189, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x189, 4) | inferred |
| 151 | 0x518b5c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x189, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x189, 4) | inferred |
| 152 | 0x518b5c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x189, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x189, 4) | inferred |
| 153 | 0x518b5c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x189, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x189, 4) | inferred |
| 154 | 0x518b5c | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x189, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x189, 4) | inferred |
| 155 | 0x518b64 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 156 | 0x518b64 | if ((unique, 0x31500, 1)) goto (ram, 0x518c38, 1) |  | (ram, 0x518c38, 1), (unique, 0x31500, 1) | inferred |
| 157 | 0x518b64 | (unique, 0x1000011c, 1) = copy((const, 0x0, 1)) | (unique, 0x1000011c, 1) | (const, 0x0, 1) | inferred |
| 158 | 0x518b6c | (register, 0x5040, 4) = float_mult((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x5040, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 159 | 0x518b70 | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 160 | 0x518b70 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 161 | 0x518b78 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff70, 4), (unique, 0x1000027d, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff70, 4), (unique, 0x1000027d, 4) | inferred |
| 162 | 0x518b78 | (unique, 0x1000027d, 4) = cast((unique, 0x100001fb, 4)) | (unique, 0x1000027d, 4) | (unique, 0x100001fb, 4) | inferred |
| 163 | 0x518b7c | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff74, 4), (unique, 0x10000281, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff74, 4), (unique, 0x10000281, 4) | inferred |
| 164 | 0x518b7c | (unique, 0x10000281, 4) = cast((unique, 0x100001ff, 4)) | (unique, 0x10000281, 4) | (unique, 0x100001ff, 4) | inferred |
| 165 | 0x518b80 | if ((unique, 0x100000f2, 1)) goto (ram, 0x518b98, 1) |  | (ram, 0x518b98, 1), (unique, 0x100000f2, 1) | inferred |
| 166 | 0x518b80 | (unique, 0x100000f2, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x100000f2, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 167 | 0x518b84 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 168 | 0x518b88 | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 169 | 0x518b8c | (register, 0x51c0, 4) = float_mult((register, 0x51c0, 4), (register, 0x5040, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x5040, 4) | inferred |
| 170 | 0x518b90 | (register, 0x51e0, 4) = float_mult((register, 0x51e0, 4), (register, 0x5040, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x5040, 4) | inferred |
| 171 | 0x518b94 | branch((ram, 0x518b9c, 1)) |  | (ram, 0x518b9c, 1) | inferred |
| 172 | 0x518b98 | (register, 0x51c0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x51c0, 4) | (const, 0x3f800000, 4) | inferred |
| 173 | 0x518b9c | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x51e0, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x51e0, 4) | inferred |
| 174 | 0x518b9c | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 175 | 0x518b9c | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 176 | 0x518ba0 | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 177 | 0x518ba0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 178 | 0x518ba4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 179 | 0x518ba8 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 180 | 0x518bac | if ((register, 0x100, 1)) goto (ram, 0x518c38, 1) |  | (ram, 0x518c38, 1), (register, 0x100, 1) | inferred |
| 181 | 0x518bb4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x51a0, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x51a0, 4) | inferred |
| 182 | 0x518bb4 | if ((unique, 0x2800, 1)) goto (ram, 0x518c38, 1) |  | (ram, 0x518c38, 1), (unique, 0x2800, 1) | inferred |
| 183 | 0x518bb8 | (register, 0x5040, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 184 | 0x518bbc | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 185 | 0x518bbc | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 186 | 0x518bc4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 187 | 0x518bc4 | if ((unique, 0x2b00, 1)) goto (ram, 0x518bdc, 1) |  | (ram, 0x518bdc, 1), (unique, 0x2b00, 1) | inferred |
| 188 | 0x518bc8 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 189 | 0x518bcc | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 190 | 0x518bd0 | (register, 0x5180, 4) = float_mult((register, 0x5180, 4), (register, 0x5040, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5040, 4) | inferred |
| 191 | 0x518bd4 | (register, 0x5120, 4) = float_mult((register, 0x5120, 4), (register, 0x5040, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5040, 4) | inferred |
| 192 | 0x518bd8 | branch((ram, 0x518be0, 1)) |  | (ram, 0x518be0, 1) | inferred |
| 193 | 0x518bdc | (register, 0x5180, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5180, 4) | (const, 0x3f800000, 4) | inferred |
| 194 | 0x518be0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 195 | 0x518be0 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 196 | 0x518be0 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 197 | 0x518be4 | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 198 | 0x518be4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 199 | 0x518bec | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 200 | 0x518c08 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x5d00, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 201 | 0x518c0c | if ((unique, 0x100000d7, 1)) goto (ram, 0x518c18, 1) |  | (ram, 0x518c18, 1), (unique, 0x100000d7, 1) | inferred |
| 202 | 0x518c0c | (unique, 0x100000d7, 1) = bool_and((unique, 0x100000da, 1), (register, 0x108, 1)) | (unique, 0x100000d7, 1) | (unique, 0x100000da, 1), (register, 0x108, 1) | inferred |
| 203 | 0x518c0c | (unique, 0x100000da, 1) = bool_and((register, 0x100, 1), (unique, 0x100000dd, 1)) | (unique, 0x100000da, 1) | (register, 0x100, 1), (unique, 0x100000dd, 1) | inferred |
| 204 | 0x518c0c | (unique, 0x100000dd, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x100000dd, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 205 | 0x518c10 | (unique, 0x100000d8, 1) = bool_and((register, 0x100, 1), (unique, 0x5d00, 1)) | (unique, 0x100000d8, 1) | (register, 0x100, 1), (unique, 0x5d00, 1) | inferred |
| 206 | 0x518c14 | branch((ram, 0x518c38, 1)) |  | (ram, 0x518c38, 1) | inferred |
| 207 | 0x518c20 | (register, 0x100, 1) = float_lessequal((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff78, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 208 | 0x518c30 | (unique, 0x5d00, 1) = float_lessequal((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x5d00, 1) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 209 | 0x518c34 | (unique, 0x100000d9, 1) = bool_and((unique, 0x5d00, 1), (register, 0x100, 1)) | (unique, 0x100000d9, 1) | (unique, 0x5d00, 1), (register, 0x100, 1) | inferred |
| 210 | 0x518c38 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)... | inferred |
| 211 | 0x518c38 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)... | inferred |
| 212 | 0x518c38 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)... | inferred |
| 213 | 0x518c38 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 214 | 0x518c38 | (register, 0x4040, 1) = phi((unique, 0x1000011c, 1), (register, 0x4040, 1), (register, 0x4040, 1), (unique, 0x100000d8, 1), (unique, 0x100000d9, 1)) | (register, 0x4040, 1) | (unique, 0x1000011c, 1), (register, 0x4040, 1), (register, 0x4040, ... | inferred |
| 215 | 0x518c38 | (unique, 0x22f00, 2) = (register, 0x40a8, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x40a8, 2), (const, 0x1, 2) | exact |
| 216 | 0x518c44 | (unique, 0x3f800, 1) = int_xor((register, 0x4040, 1), (const, 0x1, 1)) | (unique, 0x3f800, 1) | (register, 0x4040, 1), (const, 0x1, 1) | inferred |
| 217 | 0x518c48 | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 2), (const, 0x64, 2)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 2), (const, 0x64, 2) | inferred |
| 218 | 0x518c48 | if ((unique, 0x1d00, 1)) goto (ram, 0x518c50, 1) |  | (ram, 0x518c50, 1), (unique, 0x1d00, 1) | inferred |
| 219 | 0x518c4c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000285, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000285, 1), (const, 0x0, 1) | inferred |
| 220 | 0x518c4c | if ((unique, 0x30c00, 1)) goto (ram, 0x518b54, 1) |  | (ram, 0x518b54, 1), (unique, 0x30c00, 1) | inferred |
| 221 | 0x518c4c | (unique, 0x10000285, 1) = cast((unique, 0x3f800, 1)) | (unique, 0x10000285, 1) | (unique, 0x3f800, 1) | inferred |
| 222 | 0x518c50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 223 | 0x518c50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x122, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x122, 8) | inferred |
| 224 | 0x518c54 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 225 | 0x518c54 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 226 | 0x518c58 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 227 | 0x518c5c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 228 | 0x518c5c | (unique, 0x3b200, 1) = phi((unique, 0x10000217, 1), (unique, 0x10000218, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000217, 1), (unique, 0x10000218, 1) | inferred |
| 229 | 0x518c5c | (unique, 0x10000217, 1) = copy((register, 0x4040, 1)) | (unique, 0x10000217, 1) | (register, 0x4040, 1) | inferred |
| 230 | 0x518c5c | (unique, 0x10000218, 1) = copy((unique, 0x10000286, 1)) | (unique, 0x10000218, 1) | (unique, 0x10000286, 1) | inferred |
| 231 | 0x518c5c | (unique, 0x10000286, 1) = cast((unique, 0x3f800, 1)) | (unique, 0x10000286, 1) | (unique, 0x3f800, 1) | inferred |
| 232 | 0x518c60 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 233 | 0x518c60 | if ((unique, 0x31500, 1)) goto (ram, 0x518c80, 1) |  | (ram, 0x518c80, 1), (unique, 0x31500, 1) | inferred |
| 234 | 0x518c68 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 235 | 0x518c6c | (unique, 0x1d00, 1) = int_less((unique, 0x4a500, 2), (const, 0x9, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a500, 2), (const, 0x9, 2) | inferred |
| 236 | 0x518c6c | if ((unique, 0x1d00, 1)) goto (ram, 0x518c8c, 1) |  | (ram, 0x518c8c, 1), (unique, 0x1d00, 1) | inferred |
| 237 | 0x518c70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 238 | 0x518c70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 239 | 0x518c74 | (unique, 0x78c00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 240 | 0x518c78 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (unique, 0x3b200, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (unique, 0x3b200, 1) | inferred |
| 241 | 0x518c7c | branch((ram, 0x518cac, 1)) |  | (ram, 0x518cac, 1) | inferred |
| 242 | 0x518c80 | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 243 | 0x518c80 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x3f1, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x3f1, 4) | inferred |
| 244 | 0x518c80 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x3f1, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x3f1, 4) | inferred |
| 245 | 0x518c80 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x3f1, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x3f1, 4) | inferred |
| 246 | 0x518c80 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x3f1, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x3f1, 4) | inferred |
| 247 | 0x518c80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 248 | 0x518c88 | branch((ram, 0x518cb4, 1)) |  | (ram, 0x518cb4, 1) | inferred |
| 249 | 0x518c8c | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x15, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x15, 4) | exact |
| 250 | 0x518c94 | (unique, 0x1d00, 1) = int_less((const, 0x7, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x7, 4), (unique, 0x78c00, 4) | inferred |
| 251 | 0x518c94 | if ((unique, 0x1d00, 1)) goto (ram, 0x518cb4, 1) |  | (ram, 0x518cb4, 1), (unique, 0x1d00, 1) | inferred |
| 252 | 0x518c98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 253 | 0x518c98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 254 | 0x518c9c | (unique, 0x78c00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 255 | 0x518ca0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (const, 0x15, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x15, 4) | inferred |
| 256 | 0x518ca4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 257 | 0x518ca4 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 258 | 0x518ca4 | (unique, 0x3b200, 2) = phi((unique, 0x1000020b, 2), (unique, 0x1000020d, 2)) | (unique, 0x3b200, 2) | (unique, 0x1000020b, 2), (unique, 0x1000020d, 2) | inferred |
| 259 | 0x518ca4 | (unique, 0x1000020b, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x1000020b, 2) | (unique, 0x3b200, 2) | inferred |
| 260 | 0x518ca4 | (unique, 0x1000020d, 2) = copy((unique, 0x78c00, 2)) | (unique, 0x1000020d, 2) | (unique, 0x78c00, 2) | inferred |
| 261 | 0x518ca8 | (unique, 0x5a100, 1) = int_or((unique, 0x4a100, 1), (unique, 0x3b200, 1)) | (unique, 0x5a100, 1) | (unique, 0x4a100, 1), (unique, 0x3b200, 1) | inferred |
| 262 | 0x518cac | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 263 | 0x518cac | (register, 0x4048, 2) = phi((unique, 0x78c00, 2), (unique, 0x3b200, 2)) | (register, 0x4048, 2) | (unique, 0x78c00, 2), (unique, 0x3b200, 2) | inferred |
| 264 | 0x518cac | (register, 0x4040, 1) = phi((unique, 0x24900, 1), (unique, 0x5a100, 1)) | (register, 0x4040, 1) | (unique, 0x24900, 1), (unique, 0x5a100, 1) | inferred |
| 265 | 0x518cac | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x2b7, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x2b7, 4) | inferred |
| 266 | 0x518cac | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x2b7, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x2b7, 4) | inferred |
| 267 | 0x518cac | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x2b7, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x2b7, 4) | inferred |
| 268 | 0x518cac | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x2b7, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x2b7, 4) | inferred |
| 269 | 0x518cac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 270 | 0x518cb0 | *((unique, 0xbe00, 8)) = (register, 0x4048, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2) | exact |
| 271 | 0x518cb0 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x2ba, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x2ba, 4) | inferred |
| 272 | 0x518cb0 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x2ba, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x2ba, 4) | inferred |
| 273 | 0x518cb0 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x2ba, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x2ba, 4) | inferred |
| 274 | 0x518cb0 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x2ba, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x2ba, 4) | inferred |
| 275 | 0x518cb0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 276 | 0x518cb4 | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 277 | 0x518cb4 | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 278 | 0x518cb4 | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 279 | 0x518cb4 | (ram, 0xb001c0, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | inferred |
| 280 | 0x518cb8 | (register, 0x51e0, 4) = float_add((register, 0x51a0, 4), (register, 0x51c0, 4)) | (register, 0x51e0, 4) | (register, 0x51a0, 4), (register, 0x51c0, 4) | inferred |
| 281 | 0x518cc0 | (register, 0x51c0, 4) = float_sub((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x51c0, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 282 | 0x518cc4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 283 | 0x518cc4 | if ((unique, 0x31500, 1)) goto (ram, 0x518d44, 1) |  | (ram, 0x518d44, 1), (unique, 0x31500, 1) | inferred |
| 284 | 0x518cc8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x72e, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x72e, 4) | inferred |
| 285 | 0x518ccc | if ((register, 0x108, 1)) goto (ram, 0x518d14, 1) |  | (ram, 0x518d14, 1), (register, 0x108, 1) | inferred |
| 286 | 0x518cd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 287 | 0x518cd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 288 | 0x518ce4 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffff6c, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 289 | 0x518cec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 290 | 0x518cf0 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000287, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x10000287, 8), (const, 0x1, 8) | inferred |
| 291 | 0x518cf0 | (unique, 0x10000287, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8) | inferred |
| 292 | 0x518d0c | (ram, 0x518300, 8)((unique, 0x1000028f, 8), (unique, 0x10000297, 4), (unique, 0x1000029b, 4), (register, 0x51a0, 4), (register, 0x5120, 4), (register, 0x51e0, 4), (register, 0x51c0, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5000, 4)) |  | (ram, 0x518300, 8), (unique, 0x1000028f, 8), (unique, 0x10000297, 4... | inferred |
| 293 | 0x518d0c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x324, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x324, 4) | inferred |
| 294 | 0x518d0c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x324, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x324, 4) | inferred |
| 295 | 0x518d0c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x324, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x324, 4) | inferred |
| 296 | 0x518d0c | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x324, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x324, 4) | inferred |
| 297 | 0x518d0c | (unique, 0x1000028f, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000028f, 8) | (unique, 0x24100, 8) | inferred |
| 298 | 0x518d0c | (unique, 0x10000297, 4) = cast((unique, 0x100001fb, 4)) | (unique, 0x10000297, 4) | (unique, 0x100001fb, 4) | inferred |
| 299 | 0x518d0c | (unique, 0x1000029b, 4) = cast((unique, 0x100001ff, 4)) | (unique, 0x1000029b, 4) | (unique, 0x100001ff, 4) | inferred |
| 300 | 0x518d10 | branch((ram, 0x518d7c, 1)) |  | (ram, 0x518d7c, 1) | inferred |
| 301 | 0x518d14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 302 | 0x518d14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 303 | 0x518d24 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000029f, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x1000029f, 8), (const, 0x1, 8) | inferred |
| 304 | 0x518d24 | (unique, 0x1000029f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000029f, 8) | (register, 0x4000, 8) | inferred |
| 305 | 0x518d40 | (ram, 0x518300, 8)((unique, 0x100002a7, 8), (unique, 0x100002af, 4), (unique, 0x100002b3, 4), (register, 0x51a0, 4), (register, 0x5120, 4), (register, 0x51e0, 4), (register, 0x51c0, 4), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0xc2c80000, 4)) |  | (ram, 0x518300, 8), (unique, 0x100002a7, 8), (unique, 0x100002af, 4... | inferred |
| 306 | 0x518d40 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x396, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x396, 4) | inferred |
| 307 | 0x518d40 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x396, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x396, 4) | inferred |
| 308 | 0x518d40 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x396, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x396, 4) | inferred |
| 309 | 0x518d40 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x396, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x396, 4) | inferred |
| 310 | 0x518d40 | (unique, 0x100002a7, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100002a7, 8) | (unique, 0x24100, 8) | inferred |
| 311 | 0x518d40 | (unique, 0x100002af, 4) = cast((unique, 0x100001fb, 4)) | (unique, 0x100002af, 4) | (unique, 0x100001fb, 4) | inferred |
| 312 | 0x518d40 | (unique, 0x100002b3, 4) = cast((unique, 0x100001ff, 4)) | (unique, 0x100002b3, 4) | (unique, 0x100001ff, 4) | inferred |
| 313 | 0x518d7c | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 314 | 0x518d7c | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 315 | 0x518d7c | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 316 | 0x518d7c | (ram, 0xb001c0, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | inferred |
| 317 | 0x518da0 | return  |  | (const, 0x0, 8) | inferred |
| 318 | 0x518da0 | (ram, 0xb001ac, 4) = copy((ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4) | inferred |
| 319 | 0x518da0 | (ram, 0xb001b0, 4) = copy((ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4) | inferred |
| 320 | 0x518da0 | (ram, 0xb001b4, 4) = copy((ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4) | inferred |
| 321 | 0x518da0 | (ram, 0xb001c0, 4) = copy((ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x5189c8\n0x5189fc"]
    BB1["Block 1\n0x518a40\n0x518a68"]
    BB2["Block 2\n0x518a00\n0x518a28"]
    BB3["Block 3\n0x518a28\n0x518a28"]
    BB4["Block 4\n0x518a2c\n0x518a3c"]
    BB5["Block 5\n0x518a6c\n0x518aac"]
    BB6["Block 6\n0x518aac\n0x518aac"]
    BB7["Block 7\n0x518ab8\n0x518ac0"]
    BB8["Block 8\n0x518ad0\n0x518ad0"]
    BB9["Block 9\n0x518adc\n0x518ae4"]
    BB10["Block 10\n0x518ae8\n0x518b50"]
    BB11["Block 11\n0x518b54\n0x518b64"]
    BB12["Block 12\n0x518b68\n0x518b80"]
    BB13["Block 13\n0x518b98\n0x518b98"]
    BB14["Block 14\n0x518b84\n0x518b94"]
    BB15["Block 15\n0x518b9c\n0x518bac"]
    BB16["Block 16\n0x518bb0\n0x518bb4"]
    BB17["Block 17\n0x518bb8\n0x518bc4"]
    BB18["Block 18\n0x518bdc\n0x518bdc"]
    BB19["Block 19\n0x518bc8\n0x518bd8"]
    BB20["Block 20\n0x518be0\n0x518c0c"]
    BB21["Block 21\n0x518c18\n0x518c34"]
    BB22["Block 22\n0x518c10\n0x518c14"]
    BB23["Block 23\n0x518c38\n0x518c48"]
    BB24["Block 24\n0x518c4c\n0x518c4c"]
    BB25["Block 25\n0x518c50\n0x518c5c"]
    BB26["Block 26\n0x518c5c\n0x518c5c"]
    BB27["Block 27\n0x518c5c\n0x518c60"]
    BB28["Block 28\n0x518c80\n0x518c88"]
    BB29["Block 29\n0x518c64\n0x518c6c"]
    BB30["Block 30\n0x518c8c\n0x518c94"]
    BB31["Block 31\n0x518c98\n0x518ca4"]
    BB32["Block 32\n0x518ca4\n0x518ca4"]
    BB33["Block 33\n0x518ca4\n0x518ca8"]
    BB34["Block 34\n0x518c70\n0x518c7c"]
    BB35["Block 35\n0x518cac\n0x518cb0"]
    BB36["Block 36\n0x518cb4\n0x518cc4"]
    BB37["Block 37\n0x518cc8\n0x518ccc"]
    BB38["Block 38\n0x518cd0\n0x518d10"]
    BB39["Block 39\n0x518d14\n0x518d40"]
    BB40["Block 40\n0x518d7c\n0x518da0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB6
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB11
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB36
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB34
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB36
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5189c8 | 0x5189fc | 0 | 2 |
| 1 | 0x518a40 | 0x518a68 | 1 | 1 |
| 2 | 0x518a00 | 0x518a28 | 1 | 2 |
| 3 | 0x518a28 | 0x518a28 | 1 | 1 |
| 4 | 0x518a2c | 0x518a3c | 2 | 1 |
| 5 | 0x518a6c | 0x518aac | 2 | 1 |
| 6 | 0x518aac | 0x518aac | 2 | 2 |
| 7 | 0x518ab8 | 0x518ac0 | 1 | 1 |
| 8 | 0x518ad0 | 0x518ad0 | 2 | 2 |
| 9 | 0x518adc | 0x518ae4 | 1 | 1 |
| 10 | 0x518ae8 | 0x518b50 | 1 | 1 |
| 11 | 0x518b54 | 0x518b64 | 2 | 2 |
| 12 | 0x518b68 | 0x518b80 | 1 | 2 |
| 13 | 0x518b98 | 0x518b98 | 1 | 1 |
| 14 | 0x518b84 | 0x518b94 | 1 | 1 |
| 15 | 0x518b9c | 0x518bac | 2 | 2 |
| 16 | 0x518bb0 | 0x518bb4 | 1 | 2 |
| 17 | 0x518bb8 | 0x518bc4 | 1 | 2 |
| 18 | 0x518bdc | 0x518bdc | 1 | 1 |
| 19 | 0x518bc8 | 0x518bd8 | 1 | 1 |
| 20 | 0x518be0 | 0x518c0c | 2 | 2 |
| 21 | 0x518c18 | 0x518c34 | 1 | 1 |
| 22 | 0x518c10 | 0x518c14 | 1 | 1 |
| 23 | 0x518c38 | 0x518c48 | 5 | 2 |
| 24 | 0x518c4c | 0x518c4c | 1 | 2 |
| 25 | 0x518c50 | 0x518c5c | 2 | 2 |
| 26 | 0x518c5c | 0x518c5c | 1 | 1 |
| 27 | 0x518c5c | 0x518c60 | 2 | 2 |
| 28 | 0x518c80 | 0x518c88 | 1 | 1 |
| 29 | 0x518c64 | 0x518c6c | 1 | 2 |
| 30 | 0x518c8c | 0x518c94 | 1 | 2 |
| 31 | 0x518c98 | 0x518ca4 | 1 | 2 |
| 32 | 0x518ca4 | 0x518ca4 | 1 | 1 |
| 33 | 0x518ca4 | 0x518ca8 | 2 | 1 |
| 34 | 0x518c70 | 0x518c7c | 1 | 1 |
| 35 | 0x518cac | 0x518cb0 | 2 | 1 |
| 36 | 0x518cb4 | 0x518cc4 | 3 | 2 |
| 37 | 0x518cc8 | 0x518ccc | 1 | 2 |
| 38 | 0x518cd0 | 0x518d10 | 1 | 1 |
| 39 | 0x518d14 | 0x518d40 | 1 | 1 |
| 40 | 0x518d7c | 0x518da0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x5189c8\n0x5189ff"]
    BB1["Block 1\n0x518a00\n0x518a3f"]
    BB2["Block 2\n0x518a40\n0x518a6b"]
    BB3["Block 3\n0x518a6c\n0x518aaf"]
    BB4["Block 4\n0x518ab0\n0x518ab7"]
    BB5["Block 5\n0x518ab8\n0x518ac3"]
    BB6["Block 6\n0x518ac4\n0x518ad3"]
    BB7["Block 7\n0x518ad4\n0x518adb"]
    BB8["Block 8\n0x518adc\n0x518ae7"]
    BB9["Block 9\n0x518ae8\n0x518b53"]
    BB10["Block 10\n0x518b54\n0x518b67"]
    BB11["Block 11\n0x518b68\n0x518b83"]
    BB12["Block 12\n0x518b84\n0x518b97"]
    BB13["Block 13\n0x518b98\n0x518b9b"]
    BB14["Block 14\n0x518b9c\n0x518baf"]
    BB15["Block 15\n0x518bb0\n0x518bb7"]
    BB16["Block 16\n0x518bb8\n0x518bc7"]
    BB17["Block 17\n0x518bc8\n0x518bdb"]
    BB18["Block 18\n0x518bdc\n0x518bdf"]
    BB19["Block 19\n0x518be0\n0x518c0f"]
    BB20["Block 20\n0x518c10\n0x518c17"]
    BB21["Block 21\n0x518c18\n0x518c37"]
    BB22["Block 22\n0x518c38\n0x518c4b"]
    BB23["Block 23\n0x518c4c\n0x518c4f"]
    BB24["Block 24\n0x518c50\n0x518c63"]
    BB25["Block 25\n0x518c64\n0x518c6f"]
    BB26["Block 26\n0x518c70\n0x518c7f"]
    BB27["Block 27\n0x518c80\n0x518c8b"]
    BB28["Block 28\n0x518c8c\n0x518c97"]
    BB29["Block 29\n0x518c98\n0x518cab"]
    BB30["Block 30\n0x518cac\n0x518cb3"]
    BB31["Block 31\n0x518cb4\n0x518cc7"]
    BB32["Block 32\n0x518cc8\n0x518ccf"]
    BB33["Block 33\n0x518cd0\n0x518d13"]
    BB34["Block 34\n0x518d14\n0x518d43"]
    BB35["Block 35\n0x518d44\n0x518d4b"]
    BB36["Block 36\n0x518d4c\n0x518d5b"]
    BB37["Block 37\n0x518d5c\n0x518d7b"]
    BB38["Block 38\n0x518d7c\n0x518da3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB10
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB30
    BB27 -->|"UNCONDITIONAL JUMP"| BB31
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5189c8 | 0x5189ff | 14 |
| 1 | 0x518a00 | 0x518a3f | 16 |
| 2 | 0x518a40 | 0x518a6b | 11 |
| 3 | 0x518a6c | 0x518aaf | 17 |
| 4 | 0x518ab0 | 0x518ab7 | 2 |
| 5 | 0x518ab8 | 0x518ac3 | 3 |
| 6 | 0x518ac4 | 0x518ad3 | 4 |
| 7 | 0x518ad4 | 0x518adb | 2 |
| 8 | 0x518adc | 0x518ae7 | 3 |
| 9 | 0x518ae8 | 0x518b53 | 27 |
| 10 | 0x518b54 | 0x518b67 | 5 |
| 11 | 0x518b68 | 0x518b83 | 7 |
| 12 | 0x518b84 | 0x518b97 | 5 |
| 13 | 0x518b98 | 0x518b9b | 1 |
| 14 | 0x518b9c | 0x518baf | 5 |
| 15 | 0x518bb0 | 0x518bb7 | 2 |
| 16 | 0x518bb8 | 0x518bc7 | 4 |
| 17 | 0x518bc8 | 0x518bdb | 5 |
| 18 | 0x518bdc | 0x518bdf | 1 |
| 19 | 0x518be0 | 0x518c0f | 12 |
| 20 | 0x518c10 | 0x518c17 | 2 |
| 21 | 0x518c18 | 0x518c37 | 8 |
| 22 | 0x518c38 | 0x518c4b | 5 |
| 23 | 0x518c4c | 0x518c4f | 1 |
| 24 | 0x518c50 | 0x518c63 | 5 |
| 25 | 0x518c64 | 0x518c6f | 3 |
| 26 | 0x518c70 | 0x518c7f | 4 |
| 27 | 0x518c80 | 0x518c8b | 3 |
| 28 | 0x518c8c | 0x518c97 | 3 |
| 29 | 0x518c98 | 0x518cab | 5 |
| 30 | 0x518cac | 0x518cb3 | 2 |
| 31 | 0x518cb4 | 0x518cc7 | 5 |
| 32 | 0x518cc8 | 0x518ccf | 2 |
| 33 | 0x518cd0 | 0x518d13 | 17 |
| 34 | 0x518d14 | 0x518d43 | 12 |
| 35 | 0x518d44 | 0x518d4b | 2 |
| 36 | 0x518d4c | 0x518d5b | 4 |
| 37 | 0x518d5c | 0x518d7b | 8 |
| 38 | 0x518d7c | 0x518da3 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 20 | 21 |
| 20 | 22 |
| 11 | 23 |
| 23 | 24 |
| 23 | 25 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 34 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 36 | 40 |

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
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x3211d0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x518300, 8) |
| call_arg | callee: (ram, 0x518300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FlameInAngledAreaCheckCommand["FlameInAngledAreaCheckCommand"]
    FlameInAngledAreaCheckCommand_caller["FlameInAngledAreaCheckCommand"]
    FlameInAngledAreaCheckCommand_caller --> FlameInAngledAreaCheckCommand
    CollectParameters_callee["CollectParameters"]
    FlameInAngledAreaCheckCommand -->|"call"| CollectParameters_callee
    None_callee[""]
    FlameInAngledAreaCheckCommand -->|"call"| None_callee
    CollectParameters_callee["CollectParameters"]
    FlameInAngledAreaCheckCommand -->|"call"| CollectParameters_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    FlameInAngledAreaCheckCommand -->|"call"| GetRadianAngleBetweenPoints_callee
    sinf_callee["sinf"]
    FlameInAngledAreaCheckCommand -->|"call"| sinf_callee
    cosf_callee["cosf"]
    FlameInAngledAreaCheckCommand -->|"call"| cosf_callee
    GetPositionOfPossibleFlame_callee["GetPositionOfPossibleFlame"]
    FlameInAngledAreaCheckCommand -->|"call"| GetPositionOfPossibleFlame_callee
    HighlightImportantAngledArea_callee["HighlightImportantAngledArea"]
    FlameInAngledAreaCheckCommand -->|"call"| HighlightImportantAngledArea_callee
    HighlightImportantAngledArea_callee["HighlightImportantAngledArea"]
    FlameInAngledAreaCheckCommand -->|"call"| HighlightImportantAngledArea_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FlameInAngledAreaCheckCommand` | `CRunningScript` | `0x331710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x518a08` | No | Yes | CollectParameters |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x518a2c` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x518a48` | No | Yes | CollectParameters |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x518a98` | No | Yes | GetRadianAngleBetweenPoints |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x518af4` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x518b00` | No | Yes | cosf |
| `GetPositionOfPossibleFlame` | `CShotInfo` | `0x3211d0` | `0x518b5c` | No | Yes | GetPositionOfPossibleFlame |
| `HighlightImportantAngledArea` | `CTheScripts` | `0x518300` | `0x518d0c` | No | No |  |
| `HighlightImportantAngledArea` | `CTheScripts` | `0x518300` | `0x518d40` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949c38` | — | — | DATA | No | Yes |
| `0x33171c` | CRunningScript::FlameInAngledAreaCheckCommand | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x872e80` | — | — | INDIRECTION | No | Yes |
| `0x8b9f18` | — | — | DATA | No | Yes |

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

