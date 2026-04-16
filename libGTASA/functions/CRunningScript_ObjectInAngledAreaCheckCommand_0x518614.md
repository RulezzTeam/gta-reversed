# Function: `ObjectInAngledAreaCheckCommand`

> **Qualified Name:** `CRunningScript::ObjectInAngledAreaCheckCommand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x518614` |
| **Signature** | `void ObjectInAngledAreaCheckCommand(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 237 |
| **Body Range** | `0x518614` .. `0x5189c7` |

## Function Metadata

**Comment:**

script5.cpp:2846
DWARF DIE: 6ce779
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ObjectInAngledAreaCheckCommand(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x518614
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void ObjectInAngledAreaCheckCommand(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: HighlightImportantAngledArea @ 0x518300 | CTheScripts
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: int | int
 * TYPE: uint8 * | uint8
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: ushort | ushort
 * TYPE: float | float
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: StorageType * | StorageType
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: byte | byte
 * TYPE: bool | bool
 */

/* WARNING: Removing unreachable block (ram,0x00518960) */
/* script5.cpp:2846
   DWARF DIE: 6ce779
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ObjectInAngledAreaCheckCommand(CRunningScript * this, Int32
   CurrCommand) */

void __thiscall
CRunningScript::ObjectInAngledAreaCheckCommand(CRunningScript *this,Int32 CurrCommand)

{
  uint8 *puVar1;
  int iVar2;
  ushort uVar3;
  Int32 X1;
  Int32 Y1;
  Int16 Number;
  bool bVar4;
  byte bVar5;
  int *piVar6;
  UInt16 UVar7;
  float *pfVar8;
  StorageType *pauVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fX2;
  float fY2;
  float fVar17;
  float unaff_s15;
  float local_74;
  
                    /* Unresolved local var: float TargetX1@[???]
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
                       Unresolved local var: float DistanceFrom1To2@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: CObject * pObject@[???]
                       Unresolved local var: float TestDistance@[???]
                       Unresolved local var: float TargetY4@[???]
                       Unresolved local var: float TargetX4@[???]
                       Unresolved local var: float DistanceFrom1To4Test@[???]
                       Unresolved local var: float TargetX3@[???]
                       Unresolved local var: float TargetY3@[???]
                       Unresolved local var: float CentreZ@[???]
                       Unresolved local var: CVector ObjectPos@[???]
                       Unresolved local var: Bool8 Do3dCheck@[???]
                       Unresolved local var: CVector2D vec1To2@[???]
                       Unresolved local var: CVector2D vec1To4@[???]
                       Unresolved local var: CVector2D vec1ToObject@[???]
                       Unresolved local var: float DistanceFrom1ToObject@[???] */
  if (CurrCommand == 0x8e4) {
    Number = 9;
  }
  else {
    Number = 7;
  }
  CollectParameters(this,Number);
  Y1 = ScriptParams[2];
  X1 = ScriptParams[1];
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
  if ((ScriptParams[0] < 0) ||
     ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
      (ScriptParams[0] & 0xffU))) {
    pauVar9 = (StorageType *)0x0;
  }
  else {
    pauVar9 = CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
  }
  local_74 = (float)ScriptParams[4];
  if (CurrCommand == 0x8e4) {
    pfVar8 = (float *)(ScriptParams + 7);
    piVar6 = ScriptParams + 8;
    unaff_s15 = (float)ScriptParams[3];
    if ((float)ScriptParams[3] <= (float)ScriptParams[6]) {
      unaff_s15 = (float)ScriptParams[6];
    }
    local_74 = (float)NEON_fminnm(ScriptParams[3],ScriptParams[6]);
    fX2 = (float)ScriptParams[4];
    fY2 = (float)ScriptParams[5];
  }
  else {
    pfVar8 = (float *)(ScriptParams + 5);
    piVar6 = ScriptParams + 6;
    fX2 = (float)ScriptParams[3];
    fY2 = (float)ScriptParams[4];
  }
  fVar17 = *pfVar8;
  iVar2 = *piVar6;
  fVar10 = CGeneral::GetRadianAngleBetweenPoints
                     ((float)ScriptParams[1],(float)ScriptParams[2],fX2,fY2);
  for (fVar10 = fVar10 + 1.5707964; fVar10 < 0.0; fVar10 = fVar10 + 6.2831855) {
  }
  for (; 6.2831855 < fVar10; fVar10 = fVar10 + -6.2831855) {
  }
                    /* Begin: inline float Sin(float f) */
  fVar11 = sinf(fVar10);
  fVar11 = fVar17 * fVar11;
                    /* Begin: inline float Cos(float f) */
  fVar10 = cosf(fVar10);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  fVar15 = fX2 - (float)X1;
  fVar13 = fY2 - (float)Y1;
  puVar1 = *pauVar9 + 8;
  if (*(long *)(*pauVar9 + 0x18) != 0) {
    puVar1 = (uint8 *)(*(long *)(*pauVar9 + 0x18) + 0x30);
  }
                    /* Begin: inline float Magnitude(CVector2D * this) */
  fVar12 = fVar15 * fVar15 + fVar13 * fVar13;
  fVar17 = fVar17 * fVar10;
  fVar10 = SQRT(fVar12);
                    /* Begin: inline void Normalise(CVector2D * this)
                       Unresolved local var: float MagSqr@[???] */
  if (fVar12 <= 0.0) {
    fVar15 = 1.0;
  }
  else {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
    fVar12 = 1.0 / fVar10;
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
    fVar15 = fVar15 * fVar12;
    fVar13 = fVar13 * fVar12;
  }
                    /* Begin: inline float DotProduct(CVector2D * v1, CVector2D * v2) */
  fVar13 = (*(float *)(puVar1 + 4) - (float)Y1) * fVar13 + fVar15 * (*(float *)puVar1 - (float)X1);
  bVar4 = false;
  fVar15 = (float)Y1 - fVar17;
  fVar12 = (float)X1 + fVar11;
  if ((0.0 <= fVar13) && (fVar13 <= fVar10)) {
    fVar14 = fVar15 - (float)Y1;
    fVar16 = fVar12 - (float)X1;
                    /* Begin: inline float Magnitude(CVector2D * this) */
    fVar10 = fVar14 * fVar14 + fVar16 * fVar16;
                    /* Begin: inline void Normalise(CVector2D * this)
                       Unresolved local var: float MagSqr@[???] */
    fVar13 = SQRT(fVar10);
    if (fVar10 <= 0.0) {
      fVar16 = 1.0;
    }
    else {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
      fVar16 = fVar16 * (1.0 / fVar13);
      fVar14 = fVar14 * (1.0 / fVar13);
    }
                    /* Begin: inline float DotProduct(CVector2D * v1, CVector2D * v2) */
    fVar10 = (*(float *)(puVar1 + 4) - (float)Y1) * fVar14 + fVar16 * (*(float *)puVar1 - (float)X1)
    ;
    bVar4 = 0.0 <= fVar10 && fVar10 <= fVar13;
    if (((0.0 <= fVar10) && (fVar10 <= fVar13)) && (CurrCommand == 0x8e4)) {
      bVar4 = *(float *)(puVar1 + 8) <= unaff_s15 && local_74 <= *(float *)(puVar1 + 8);
    }
  }
                    /* Begin: inline void UpdateCompareFlag(CRunningScript * this, Bool8
                       LatestResult) */
  uVar3 = this->AndOrState;
  bVar5 = bVar4 ^ this->NotForLatestExpression != '\0';
  if (uVar3 == 0) {
    this->CmpFlag = bVar5;
  }
  else {
    if (uVar3 < 9) {
      UVar7 = uVar3 - 1;
      bVar5 = this->CmpFlag & bVar5;
    }
    else {
      if (7 < uVar3 - 0x15) goto LAB_005188bc;
      UVar7 = 0;
      if (uVar3 != 0x15) {
        UVar7 = uVar3 - 1;
      }
      bVar5 = this->CmpFlag | bVar5;
    }
    this->CmpFlag = bVar5;
    this->AndOrState = UVar7;
  }
LAB_005188bc:
  fVar11 = fX2 + fVar11;
  fVar17 = fY2 - fVar17;
  if (iVar2 != 0) {
    if (CurrCommand == 0x8e4) {
      CTheScripts::HighlightImportantAngledArea
                ((u_native)(this->PCPointer + (long)this),(float)X1,(float)Y1,fX2,fY2,fVar11,fVar17,
                 fVar12,fVar15,(unaff_s15 + local_74) * 0.5);
    }
    else {
      CTheScripts::HighlightImportantAngledArea
                ((u_native)(this->PCPointer + (long)this),(float)X1,(float)Y1,fX2,fY2,fVar11,fVar17,
                 fVar12,fVar15,-100.0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51863c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x8e4, 4)` | Integer equality comparison (==) |
| 1 | `0x518644` | **CBRANCH** | `` | `(ram, 0x518650, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x518648` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x9, 2)` | Direct copy/assignment of a value |
| 3 | `0x51864c` | **BRANCH** | `` | `(ram, 0x518654, 1)` | Unconditional jump to target address |
| 4 | `0x518650` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| 5 | `0x518654` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x518658` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 7 | `0x518658` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x518658` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x518658` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x518658` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x518658` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x518658` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x518658` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x518658` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x518658` | **COPY** | `(unique, 0x100001ff, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 16 | `0x518658` | **COPY** | `(unique, 0x10000203, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 17 | `0x518668` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 18 | `0x518668` | **CBRANCH** | `` | `(ram, 0x51869c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x518674` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000233, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x518674` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x518674` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x518674` | **CAST** | `(unique, 0x10000233, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 23 | `0x51867c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x51867c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x518680` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x518680` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x518684` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 28 | `0x518684` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 29 | `0x518684` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x518688` | **CBRANCH** | `` | `(ram, 0x51869c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x51868c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000149, 8)` | Load value from memory address |
| 32 | `0x51868c` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x518694` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x518698` | **BRANCH** | `` | `(ram, 0x5186a0, 1)` | Unconditional jump to target address |
| 35 | `0x51869c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x5186a0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5186a4` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10000237, 4)` | Direct copy/assignment of a value |
| 38 | `0x5186a4` | **CAST** | `(unique, 0x10000237, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 39 | `0x5186a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x8e4, 4)` | Integer equality comparison (==) |
| 40 | `0x5186ac` | **CBRANCH** | `` | `(ram, 0x5186d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5186b4` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5186b4` | **PTRADD** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000131, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5186b4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000024b, 8)` | Type cast without changing bit representation |
| 44 | `0x5186b8` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5186b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000139, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x5186bc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10000253, 4), (unique, 0x10000257, 4)` | Floating-point less-than-or-equal |
| 47 | `0x5186bc` | **CBRANCH** | `` | `(ram, 0x5186c0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5186bc` | **COPY** | `(unique, 0x10000227, 4)` | `(unique, 0x1000025f, 4)` | Direct copy/assignment of a value |
| 49 | `0x5186bc` | **COPY** | `(unique, 0x1000022b, 4)` | `(unique, 0x1000025b, 4)` | Direct copy/assignment of a value |
| 50 | `0x5186bc` | **CAST** | `(unique, 0x10000253, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 51 | `0x5186bc` | **CAST** | `(unique, 0x10000257, 4)` | `(ram, 0xb001c4, 4)` | Type cast without changing bit representation |
| 52 | `0x5186bc` | **CAST** | `(unique, 0x1000025b, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 53 | `0x5186bc` | **CAST** | `(unique, 0x1000025f, 4)` | `(ram, 0xb001c4, 4)` | Type cast without changing bit representation |
| 54 | `0x5186c0` | **CALLOTHER** | `(unique, 0x10000263, 4)` | `(const, 0xa9, 4), (ram, 0xb001b8, 4), (ram, 0xb001c4, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 55 | `0x5186c0` | **MULTIEQUAL** | `(unique, 0x10000059, 4)` | `(unique, 0x1000022b, 4), (unique, 0x10000227, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5186c0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| 57 | `0x5186cc` | **BRANCH** | `` | `(ram, 0x5186e0, 1)` | Unconditional jump to target address |
| 58 | `0x5186cc` | **COPY** | `(unique, 0x1000021b, 4)` | `(unique, 0x10000267, 4)` | Direct copy/assignment of a value |
| 59 | `0x5186cc` | **COPY** | `(unique, 0x10000223, 4)` | `(unique, 0x1000026b, 4)` | Direct copy/assignment of a value |
| 60 | `0x5186cc` | **CAST** | `(unique, 0x10000267, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 61 | `0x5186cc` | **CAST** | `(unique, 0x1000026b, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 62 | `0x5186d0` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5186d0` | **PTRADD** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000121, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x5186d0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000023b, 8)` | Type cast without changing bit representation |
| 65 | `0x5186d4` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5186d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000129, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x5186dc` | **COPY** | `(unique, 0x10000217, 4)` | `(unique, 0x10000243, 4)` | Direct copy/assignment of a value |
| 68 | `0x5186dc` | **COPY** | `(unique, 0x1000021f, 4)` | `(unique, 0x10000247, 4)` | Direct copy/assignment of a value |
| 69 | `0x5186dc` | **CAST** | `(unique, 0x10000243, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 70 | `0x5186dc` | **CAST** | `(unique, 0x10000247, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 71 | `0x5186e0` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 72 | `0x5186e0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5186e0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5186e0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x1000021b, 4), (unique, 0x10000217, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5186e0` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000223, 4), (unique, 0x1000021f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5186e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5186e0` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x10000059, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5186e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 79 | `0x5186f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (unique, 0x1000026f, 4), (unique, 0x10000273, 4),...` | Direct function call |
| 80 | `0x5186f8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5186f8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5186f8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5186f8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5186f8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5186f8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5186f8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5186f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5186f8` | **CAST** | `(unique, 0x1000026f, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 89 | `0x5186f8` | **CAST** | `(unique, 0x10000273, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 90 | `0x518704` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 91 | `0x518708` | **FLOAT_LESS** | `(unique, 0x100001cd, 1)` | `(unique, 0x100001c9, 4), (const, 0x0, 4)` | Floating-point less-than |
| 92 | `0x51870c` | **CBRANCH** | `` | `(ram, 0x518724, 1), (unique, 0x100001cd, 1)` | Conditional branch based on boolean condition |
| 93 | `0x51870c` | **MULTIEQUAL** | `(unique, 0x100001c9, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x518718` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(unique, 0x100001c9, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 95 | `0x518730` | **FLOAT_LESS** | `(unique, 0x100001ce, 1)` | `(const, 0x40c90fdb, 4), (unique, 0x100001d3, 4)` | Floating-point less-than |
| 96 | `0x518730` | **CBRANCH** | `` | `(ram, 0x518748, 1), (unique, 0x100001ce, 1)` | Conditional branch based on boolean condition |
| 97 | `0x518730` | **MULTIEQUAL** | `(unique, 0x100001d3, 4)` | `(register, 0x5180, 4), (unique, 0x100001c9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x51873c` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(unique, 0x100001d3, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 99 | `0x51874c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (unique, 0x100001d3, 4)` | Direct function call |
| 100 | `0x51874c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x51874c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x51874c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x51874c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x51874c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x51874c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x51874c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x51874c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x518750` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 109 | `0x518758` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (unique, 0x100001d3, 4)` | Direct function call |
| 110 | `0x518758` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x518758` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x518758` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x518758` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x518758` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x518758` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x518758` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x518758` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x51875c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000277, 8)` | Load value from memory address |
| 119 | `0x51875c` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x51875c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001df, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x51875c` | **CAST** | `(unique, 0x10000277, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 122 | `0x518760` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x518760` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001ef, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x518764` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5140, 4), (unique, 0x1000027f, 4)` | Floating-point subtraction |
| 125 | `0x518764` | **CAST** | `(unique, 0x1000027f, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| 126 | `0x518768` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5160, 4), (unique, 0x10000283, 4)` | Floating-point subtraction |
| 127 | `0x518768` | **CAST** | `(unique, 0x10000283, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| 128 | `0x51876c` | **INT_ADD** | `(unique, 0x10000287, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 129 | `0x51876c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000287, 8)` | Type cast without changing bit representation |
| 130 | `0x518770` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 131 | `0x518774` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x518774` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000207, 8), (unique, 0x1000020f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x518774` | **COPY** | `(unique, 0x10000207, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 134 | `0x518774` | **COPY** | `(unique, 0x1000020f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 135 | `0x518778` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 136 | `0x51877c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028f, 8)` | Load value from memory address |
| 137 | `0x51877c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000297, 8)` | Load value from memory address |
| 138 | `0x51877c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x51877c` | **CAST** | `(unique, 0x1000028f, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 140 | `0x51877c` | **CAST** | `(unique, 0x10000297, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 141 | `0x518780` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 142 | `0x518780` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 143 | `0x518784` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029f, 8)` | Load value from memory address |
| 144 | `0x518784` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x518784` | **CAST** | `(unique, 0x1000029f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 146 | `0x518788` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 147 | `0x51878c` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 148 | `0x518794` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x100002a7, 4)` | Floating-point subtraction |
| 149 | `0x518794` | **CAST** | `(unique, 0x100002a7, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| 150 | `0x518798` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (unique, 0x100002ab, 4)` | Floating-point subtraction |
| 151 | `0x518798` | **CAST** | `(unique, 0x100002ab, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| 152 | `0x51879c` | **CBRANCH** | `` | `(ram, 0x5187b4, 1), (unique, 0x100000ea, 1)` | Conditional branch based on boolean condition |
| 153 | `0x51879c` | **FLOAT_LESSEQUAL** | `(unique, 0x100000ea, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 154 | `0x5187a4` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 155 | `0x5187a8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 156 | `0x5187ac` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 157 | `0x5187b0` | **BRANCH** | `` | `(ram, 0x5187b8, 1)` | Unconditional jump to target address |
| 158 | `0x5187b4` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 159 | `0x5187b8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 160 | `0x5187b8` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x5187b8` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x5187bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 163 | `0x5187bc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 164 | `0x5187c0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 165 | `0x5187c4` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(unique, 0x100002af, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 166 | `0x5187c4` | **CAST** | `(unique, 0x100002af, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| 167 | `0x5187c8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 168 | `0x5187cc` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(unique, 0x100002b3, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 169 | `0x5187cc` | **CAST** | `(unique, 0x100002b3, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| 170 | `0x5187d0` | **CBRANCH** | `` | `(ram, 0x518858, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 171 | `0x5187d8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 172 | `0x5187d8` | **CBRANCH** | `` | `(ram, 0x518858, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 173 | `0x5187dc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5180, 4), (unique, 0x100002b7, 4)` | Floating-point subtraction |
| 174 | `0x5187dc` | **CAST** | `(unique, 0x100002b7, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| 175 | `0x5187e0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x51a0, 4), (unique, 0x100002bb, 4)` | Floating-point subtraction |
| 176 | `0x5187e0` | **CAST** | `(unique, 0x100002bb, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| 177 | `0x5187e4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 178 | `0x5187e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 179 | `0x5187e8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 180 | `0x5187f0` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 181 | `0x5187f4` | **CBRANCH** | `` | `(ram, 0x51880c, 1), (unique, 0x100000eb, 1)` | Conditional branch based on boolean condition |
| 182 | `0x5187f4` | **FLOAT_LESSEQUAL** | `(unique, 0x100000eb, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 183 | `0x5187fc` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 184 | `0x518800` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 185 | `0x518804` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 186 | `0x518808` | **BRANCH** | `` | `(ram, 0x518810, 1)` | Unconditional jump to target address |
| 187 | `0x51880c` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 188 | `0x518810` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 189 | `0x518810` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x518810` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x518814` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 192 | `0x518814` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 193 | `0x51881c` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 194 | `0x518820` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 195 | `0x518828` | **BOOL_AND** | `(unique, 0x100000d8, 1)` | `(register, 0x100, 1), (unique, 0x5d00, 1)` | Boolean AND |
| 196 | `0x51882c` | **CBRANCH** | `` | `(ram, 0x518858, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 197 | `0x518834` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 198 | `0x518834` | **CBRANCH** | `` | `(ram, 0x518858, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 199 | `0x518838` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x8e4, 4)` | Integer equality comparison (==) |
| 200 | `0x51883c` | **CBRANCH** | `` | `(ram, 0x518858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x518844` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff8c, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 202 | `0x518850` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5020, 4), (register, 0x51e0, 4)` | Floating-point less-than-or-equal |
| 203 | `0x518854` | **BOOL_AND** | `(unique, 0x100000dd, 1)` | `(unique, 0x5d00, 1), (register, 0x100, 1)` | Boolean AND |
| 204 | `0x518858` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 205 | `0x518858` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (unique, 0x100000d8, 1)...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x518858` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x122, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x51885c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 208 | `0x51885c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x518864` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 210 | `0x51886c` | **INT_XOR** | `(unique, 0x3fe00, 1)` | `(register, 0x4040, 1), (register, 0x108, 1)` | Bitwise exclusive OR |
| 211 | `0x518870` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 212 | `0x518870` | **CBRANCH** | `` | `(ram, 0x51888c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 213 | `0x518874` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 214 | `0x518878` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x9, 2)` | Unsigned integer less-than (<) |
| 215 | `0x518878` | **CBRANCH** | `` | `(ram, 0x518894, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 216 | `0x51887c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 217 | `0x51887c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x518880` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 219 | `0x518884` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (unique, 0x3fe00, 1)` | Bitwise AND |
| 220 | `0x518888` | **BRANCH** | `` | `(ram, 0x5188b4, 1)` | Unconditional jump to target address |
| 221 | `0x51888c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3fe00, 1)` | Store value to memory address |
| 222 | `0x51888c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x51888c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x51888c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x51888c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x51888c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x51888c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x51888c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x51888c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x51888c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x518890` | **BRANCH** | `` | `(ram, 0x5188bc, 1)` | Unconditional jump to target address |
| 232 | `0x518894` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x15, 4)` | Integer subtraction |
| 233 | `0x51889c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 234 | `0x51889c` | **CBRANCH** | `` | `(ram, 0x5188bc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 235 | `0x5188a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 236 | `0x5188a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5188a4` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 238 | `0x5188a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x15, 4)` | Integer inequality comparison (!=) |
| 239 | `0x5188ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 240 | `0x5188ac` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 241 | `0x5188ac` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x1000022f, 2), (unique, 0x10000231, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x5188ac` | **COPY** | `(unique, 0x1000022f, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 243 | `0x5188ac` | **COPY** | `(unique, 0x10000231, 2)` | `(unique, 0x78c00, 2)` | Direct copy/assignment of a value |
| 244 | `0x5188b0` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x3fe00, 1)` | Bitwise OR |
| 245 | `0x5188b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 246 | `0x5188b4` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x78c00, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x5188b4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x24900, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x5188b4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5188b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5188b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5188b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5188b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5188b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5188b4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5188b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5188b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5188b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2)` | Store value to memory address |
| 258 | `0x5188b8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5188b8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5188b8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5188b8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5188b8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5188b8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5188b8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5188b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5188b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5188bc` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5140, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 268 | `0x5188bc` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x5188bc` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x5188bc` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x5188bc` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x5188bc` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x5188bc` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x5188bc` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x5188bc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x5188c0` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 277 | `0x5188c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 278 | `0x5188c4` | **CBRANCH** | `` | `(ram, 0x518948, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 279 | `0x5188c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x8e4, 4)` | Integer equality comparison (==) |
| 280 | `0x5188cc` | **CBRANCH** | `` | `(ram, 0x518914, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 281 | `0x5188d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 282 | `0x5188d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5188e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point addition |
| 284 | `0x5188e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 285 | `0x5188ec` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x100002bf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x5188ec` | **CAST** | `(unique, 0x100002bf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 287 | `0x51890c` | **CALL** | `` | `(ram, 0x518300, 8), (unique, 0x100002c7, 8), (unique, 0x100002cf, 4),...` | Direct function call |
| 288 | `0x51890c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x51890c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x51890c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x51890c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x51890c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x51890c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x51890c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x51890c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x51890c` | **CAST** | `(unique, 0x100002c7, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 297 | `0x51890c` | **CAST** | `(unique, 0x100002cf, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| 298 | `0x51890c` | **CAST** | `(unique, 0x100002d3, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| 299 | `0x518910` | **BRANCH** | `` | `(ram, 0x5189a4, 1)` | Unconditional jump to target address |
| 300 | `0x518914` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 301 | `0x518914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x518924` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x100002d7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x518924` | **CAST** | `(unique, 0x100002d7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 304 | `0x518944` | **CALL** | `` | `(ram, 0x518300, 8), (unique, 0x100002df, 8), (unique, 0x100002e7, 4),...` | Direct function call |
| 305 | `0x518944` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x518944` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x518944` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x518944` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x518944` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x518944` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x518944` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x518944` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x518944` | **CAST** | `(unique, 0x100002df, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 314 | `0x518944` | **CAST** | `(unique, 0x100002e7, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| 315 | `0x518944` | **CAST** | `(unique, 0x100002eb, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| 316 | `0x5189a4` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x5189a4` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x5189a4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x5189a4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x5189a4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x5189a4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x5189a4` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x5189a4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x5189c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 325 | `0x5189c4` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 326 | `0x5189c4` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 327 | `0x5189c4` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 328 | `0x5189c4` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 329 | `0x5189c4` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 330 | `0x5189c4` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 331 | `0x5189c4` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 332 | `0x5189c4` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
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
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| INT_ADD | Integer addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| BOOL_AND | Boolean AND |
| INT_XOR | Bitwise exclusive OR |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 60 | 3361 | 3301 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 196 | 730 | 534 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 1276 | 3348 | 2072 |
| puVar1 | (unique, 0x10000207, 8) | ? | — | 1276 | 3319 | 2043 |
| puVar1 | (unique, 0x1000020f, 8) | ? | — | 1276 | 3320 | 2044 |
| X1 | (unique, 0x100001ff, 4) | ? | — | 3317 | 3363 | 46 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 672 | 2954 | 2282 |
| CurrCommand | (register, 0x4008, 4) | ? | — | 48 | 737 | 689 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 458 | 2784 | 2326 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 442 | 2784 | 2342 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 2784 | 2785 | 1 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 340 | 442 | 102 |
| fVar15 | (register, 0x5180, 4) | ? | — | 462 | 907 | 445 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 562 | 2820 | 2258 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 556 | 2820 | 2264 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 503 | 2820 | 2317 |
| fX2 | (unique, 0x10000217, 4) | ? | — | 2668 | 3321 | 653 |
| fX2 | (unique, 0x1000021b, 4) | ? | — | 2668 | 3322 | 654 |
| fX2 | (register, 0x5140, 4) | ? | — | 211 | 2668 | 2457 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 567 | 2842 | 2275 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 551 | 2842 | 2291 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 2842 | 2843 | 1 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 508 | 551 | 43 |
| fVar11 | (register, 0x5000, 4) | ? | — | 320 | 321 | 1 |
| fVar11 | (register, 0x51c0, 4) | ? | — | 321 | 720 | 399 |
| fVar11 | (register, 0x51e0, 4) | ? | — | 720 | 907 | 187 |
| fVar10 | (unique, 0x100001c9, 4) | ? | — | 246 | 3309 | 3063 |
| fVar10 | (unique, 0x100001d3, 4) | ? | — | 286 | 3309 | 3023 |
| fVar10 | (register, 0x5000, 4) | ? | — | 211 | 219 | 8 |
| fVar10 | (register, 0x5000, 4) | ? | — | 330 | 396 | 66 |
| fVar10 | (register, 0x5040, 4) | ? | — | 568 | 2859 | 2291 |
| fVar10 | (register, 0x5080, 4) | ? | — | 401 | 501 | 100 |
| fVar10 | (register, 0x5080, 4) | ? | — | 519 | 2963 | 2444 |
| fVar10 | (register, 0x5180, 4) | ? | — | 295 | 3309 | 3014 |
| fVar10 | (register, 0x5180, 4) | ? | — | 219 | 3305 | 3086 |
| fVar10 | (register, 0x5180, 4) | ? | — | 246 | 3305 | 3059 |
| fVar13 | (register, 0x5080, 4) | ? | — | 533 | 617 | 84 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 453 | 2751 | 2298 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 447 | 2751 | 2304 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 345 | 2751 | 2406 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 459 | 2800 | 2341 |
| fVar12 | (register, 0x5040, 4) | ? | — | 389 | 2962 | 2573 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 437 | 447 | 10 |
| fVar12 | (register, 0x51a0, 4) | ? | — | 480 | 907 | 427 |
| UVar7 | (unique, 0x3b200, 2) | ? | — | 2941 | 2959 | 18 |
| UVar7 | (unique, 0x78c00, 2) | ? | — | 2941 | 2954 | 13 |
| UVar7 | (unique, 0x1000022f, 2) | ? | — | 2959 | 3327 | 368 |
| UVar7 | (unique, 0x10000231, 2) | ? | — | 2959 | 3328 | 369 |
| UVar7 | (register, 0x4048, 2) | ? | — | 719 | 2941 | 2222 |
| piVar6 | (unique, 0x23700, 8) | ? | — | 1536 | 3291 | 1755 |
| piVar6 | (unique, 0x23700, 8) | ? | — | 1536 | 3293 | 1757 |
| piVar6 | (register, 0x4040, 8) | ? | — | 196 | 1536 | 1340 |
| pauVar9 | (register, 0x40b0, 8) | ? | — | 1633 | 3313 | 1680 |
| pauVar9 | (register, 0x40b0, 8) | ? | — | 1633 | 3310 | 1677 |
| pauVar9 | (register, 0x40b0, 8) | ? | — | 1088 | 1633 | 545 |
| local_74 | (register, 0x5000, 4) | ? | — | 127 | 2984 | 2857 |
| local_74 | (register, 0x5020, 4) | ? | — | 2984 | 3339 | 355 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 758 | 2984 | 2226 |
| pfVar8 | (unique, 0x23700, 8) | ? | — | 1565 | 3334 | 1769 |
| pfVar8 | (unique, 0x23700, 8) | ? | — | 1565 | 3331 | 1766 |
| pfVar8 | (register, 0x4048, 8) | ? | — | 190 | 1565 | 1375 |
| Number | (register, 0x4008, 2) | ? | — | 60 | 3113 | 3053 |
| Number | (register, 0x4008, 2) | ? | — | 3111 | 3113 | 2 |
| Number | (register, 0x4008, 2) | ? | — | 3112 | 3113 | 1 |
| Y1 | (unique, 0x10000203, 4) | ? | — | 3318 | 3364 | 46 |
| bVar5 | (unique, 0x24900, 1) | ? | — | 711 | 2944 | 2233 |
| bVar5 | (unique, 0x3fe00, 1) | ? | — | 711 | 3142 | 2431 |
| bVar5 | (unique, 0x5a100, 1) | ? | — | 1053 | 2944 | 1891 |
| bVar5 | (register, 0x4040, 1) | ? | — | 716 | 2944 | 2228 |
| bVar4 | (unique, 0x100000d8, 1) | ? | — | 2932 | 3141 | 209 |
| bVar4 | (unique, 0x100000dd, 1) | ? | — | 2938 | 3141 | 203 |
| bVar4 | (register, 0x4040, 1) | ? | — | 3141 | 3142 | 1 |
| bVar4 | (register, 0x4040, 1) | ? | — | 3141 | 3145 | 4 |
| fVar17 | (register, 0x5000, 4) | ? | — | 396 | 725 | 329 |
| fVar17 | (register, 0x51a0, 4) | ? | — | 190 | 396 | 206 |
| fVar17 | (register, 0x51c0, 4) | ? | — | 725 | 907 | 182 |
| fY2 | (unique, 0x1000021f, 4) | ? | — | 2674 | 3323 | 649 |
| fY2 | (unique, 0x10000223, 4) | ? | — | 2674 | 3324 | 650 |
| fY2 | (register, 0x5160, 4) | ? | — | 211 | 2674 | 2463 |
| unaff_s15 | (unique, 0x10000059, 4) | ? | — | 2688 | 3116 | 428 |
| unaff_s15 | (unique, 0x10000227, 4) | ? | — | 2688 | 3325 | 637 |
| unaff_s15 | (unique, 0x1000022b, 4) | ? | — | 2688 | 3326 | 638 |
| unaff_s15 | (register, 0x51e0, 4) | ? | — | 664 | 3116 | 2452 |
| unaff_s15 | (register, 0x51e0, 4) | ? | — | 3116 | 3116 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRunningScript * | 1 |
| CurrCommand | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar1 | (unique, 0x3b500, 8) | 0x518774 | CAST@0x51877c, PTRADD@0x51877c, PTRADD@0x518784 |
| fVar15 | (register, 0x50c0, 4) | 0x5187b8 | FLOAT_MULT@0x5187bc |
| fVar14 | (register, 0x50a0, 4) | 0x518810 | FLOAT_MULT@0x518810 |
| fX2 | (register, 0x5140, 4) | 0x5186e0 | CALL@0x5186f8, FLOAT_SUB@0x518764, FLOAT_ADD@0x5188bc, CALL@0x51890c, CALL@0x518944 |
| fVar16 | (register, 0x50c0, 4) | 0x518810 | FLOAT_MULT@0x518814 |
| fVar10 | (unique, 0x100001c9, 4) | 0x51870c | FLOAT_LESS@0x518708, FLOAT_ADD@0x518718, MULTIEQUAL@0x518730 |
| fVar10 | (unique, 0x100001d3, 4) | 0x518730 | FLOAT_LESS@0x518730, FLOAT_ADD@0x51873c, CALL@0x51874c, CALL@0x518758 |
| fVar13 | (register, 0x50a0, 4) | 0x5187b8 | FLOAT_MULT@0x5187b8 |
| UVar7 | (unique, 0x3b200, 2) | 0x5188ac | MULTIEQUAL@0x5188b4 |
| UVar7 | (register, 0x4048, 2) | 0x5188b4 | STORE@0x5188b8 |
| piVar6 | (register, 0x4040, 8) | 0x5186e0 | LOAD@0x5186e4 |
| pauVar9 | (register, 0x40b0, 8) | 0x5186a0 | PTRSUB@0x51875c, PTRSUB@0x518760 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x5186e0 | FLOAT_LESSEQUAL@0x518844, FLOAT_ADD@0x5188e0 |
| pfVar8 | (register, 0x4048, 8) | 0x5186e0 | LOAD@0x5186e0 |
| Number | (register, 0x4008, 2) | 0x518654 | CALL@0x518658 |
| bVar5 | (register, 0x4040, 1) | 0x5188b4 | STORE@0x5188b4 |
| bVar4 | (register, 0x4040, 1) | 0x518858 | INT_XOR@0x51886c |
| fY2 | (register, 0x5160, 4) | 0x5186e0 | CALL@0x5186f8, FLOAT_SUB@0x518768, FLOAT_SUB@0x5188c0, CALL@0x51890c, CALL@0x518944 |
| unaff_s15 | (unique, 0x10000059, 4) | 0x5186c0 | MULTIEQUAL@0x5186e0 |
| unaff_s15 | (register, 0x51e0, 4) | 0x5186e0 | FLOAT_LESSEQUAL@0x518850, FLOAT_ADD@0x5188e0 |

### SSA Def-Use Graph

Nodes: 84 | Edges: 244

## Decompiler AST

Nodes: 712 | Edges: 711

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x518614 | — |
| block_1 | BlockNode | B1 | 0x518650 | — |
| block_2 | BlockNode | B2 | 0x518648 | — |
| block_3 | BlockNode | B3 | 0x518654 | — |
| block_4 | BlockNode | B4 | 0x51866c | — |
| block_5 | BlockNode | B5 | 0x51869c | — |
| block_6 | BlockNode | B6 | 0x51868c | — |
| block_7 | BlockNode | B7 | 0x5186a0 | — |
| block_8 | BlockNode | B8 | 0x5186d0 | — |
| block_9 | BlockNode | B9 | 0x5186b0 | — |
| block_10 | BlockNode | B10 | 0x5186bc | — |
| block_11 | BlockNode | B11 | 0x5186c0 | — |
| block_12 | BlockNode | B12 | 0x5186e0 | — |
| block_13 | BlockNode | B13 | 0x51870c | — |
| block_14 | BlockNode | B14 | 0x518718 | — |
| block_15 | BlockNode | B15 | 0x518730 | — |
| block_16 | BlockNode | B16 | 0x51873c | — |
| block_17 | BlockNode | B17 | 0x518748 | — |
| block_18 | BlockNode | B18 | 0x518774 | — |
| block_19 | BlockNode | B19 | 0x518774 | — |
| block_20 | BlockNode | B20 | 0x5187b4 | — |
| block_21 | BlockNode | B21 | 0x5187a0 | — |
| block_22 | BlockNode | B22 | 0x5187b8 | — |
| block_23 | BlockNode | B23 | 0x5187d4 | — |
| block_24 | BlockNode | B24 | 0x5187dc | — |
| block_25 | BlockNode | B25 | 0x51880c | — |
| block_26 | BlockNode | B26 | 0x5187f8 | — |
| block_27 | BlockNode | B27 | 0x518810 | — |
| block_28 | BlockNode | B28 | 0x518830 | — |
| block_29 | BlockNode | B29 | 0x518838 | — |
| block_30 | BlockNode | B30 | 0x518840 | — |
| block_31 | BlockNode | B31 | 0x518858 | — |
| block_32 | BlockNode | B32 | 0x51888c | — |
| block_33 | BlockNode | B33 | 0x518874 | — |
| block_34 | BlockNode | B34 | 0x518894 | — |
| block_35 | BlockNode | B35 | 0x5188a0 | — |
| block_36 | BlockNode | B36 | 0x5188ac | — |
| block_37 | BlockNode | B37 | 0x5188ac | — |
| block_38 | BlockNode | B38 | 0x51887c | — |
| block_39 | BlockNode | B39 | 0x5188b4 | — |
| block_40 | BlockNode | B40 | 0x5188bc | — |
| block_41 | BlockNode | B41 | 0x5188c8 | — |
| block_42 | BlockNode | B42 | 0x5188d0 | — |
| block_43 | BlockNode | B43 | 0x518914 | — |
| block_44 | BlockNode | B44 | 0x5189a4 | — |
| stmt_0 | StmtNode | assignment | 0x51863c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x8e4, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x518644 | 1 |
| expr_3 | ExprNode | None (ram, 0x518650, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x518648 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 2) (const, 0x9, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x51864c | 3 |
| expr_7 | ExprNode | None (ram, 0x518654, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x518650 | 4 |
| expr_9 | ExprNode | (register, 0x4008, 2) (const, 0x7, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x518654 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_12 | StmtNode | call | 0x518658 | 6 |
| expr_13 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x518658 | 7 |
| expr_15 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x3c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x518658 | 8 |
| expr_17 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x3c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x518658 | 9 |
| expr_19 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x3c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x518658 | 10 |
| expr_21 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x3c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x518658 | 11 |
| expr_23 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x3c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x518658 | 12 |
| expr_25 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x3c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x518658 | 13 |
| expr_27 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x3c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x518658 | 14 |
| expr_29 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x3c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x518658 | 15 |
| expr_31 | ExprNode | (unique, 0x100001ff, 4) (ram, 0xb001b0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x518658 | 16 |
| expr_33 | ExprNode | (unique, 0x10000203, 4) (ram, 0xb001b4, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x518668 | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (ram, 0xb001ac, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x518668 | 18 |
| expr_37 | ExprNode | None (ram, 0x51869c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x518674 | 19 |
| expr_39 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000233, 4), (const, 0x8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x518674 | 20 |
| expr_41 | ExprNode | (register, 0x4058, 8) (unique, 0x50c00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x518674 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (unique, 0x50c00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x518674 | 22 |
| expr_45 | ExprNode | (unique, 0x10000233, 4) (ram, 0xb001ac, 4) | — | — |
| stmt_46 | StmtNode | load | 0x51867c | 23 |
| expr_47 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x51867c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bd0, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x518680 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_52 | StmtNode | load | 0x518680 | 26 |
| expr_53 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x518684 | 27 |
| expr_55 | ExprNode | (unique, 0x9400, 4) (ram, 0xb001ac, 4), (const, 0xff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x518684 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (unique, 0x9400, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x518684 | 29 |
| expr_59 | ExprNode | (register, 0x4060, 4) (unique, 0x4a300, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x518688 | 30 |
| expr_61 | ExprNode | None (ram, 0x51869c, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x51868c | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000149, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x51868c | 32 |
| expr_65 | ExprNode | (unique, 0x10000149, 8) (ram, 0xcc3bd0, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x518694 | 33 |
| expr_67 | ExprNode | (register, 0x40b0, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_68 | StmtNode | branch | 0x518698 | 34 |
| expr_69 | ExprNode | None (ram, 0x5186a0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x51869c | 35 |
| expr_71 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5186a0 | 36 |
| expr_73 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5186a4 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (unique, 0x10000237, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5186a4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000237, 4) (ram, 0xb001bc, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5186a8 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x8e4, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x5186ac | 40 |
| expr_81 | ExprNode | None (ram, 0x5186d0, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5186b4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000131, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5186b4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000131, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_86 | StmtNode | assignment | 0x5186b4 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000024b, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5186b8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000139, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5186b8 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000139, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5186bc | 46 |
| expr_93 | ExprNode | (unique, 0x177b00, 1) (unique, 0x10000253, 4), (unique, 0x10000257, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x5186bc | 47 |
| expr_95 | ExprNode | None (ram, 0x5186c0, 1), (unique, 0x177b00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5186bc | 48 |
| expr_97 | ExprNode | (unique, 0x10000227, 4) (unique, 0x1000025f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5186bc | 49 |
| expr_99 | ExprNode | (unique, 0x1000022b, 4) (unique, 0x1000025b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5186bc | 50 |
| expr_101 | ExprNode | (unique, 0x10000253, 4) (ram, 0xb001b8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5186bc | 51 |
| expr_103 | ExprNode | (unique, 0x10000257, 4) (ram, 0xb001c4, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5186bc | 52 |
| expr_105 | ExprNode | (unique, 0x1000025b, 4) (ram, 0xb001b8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5186bc | 53 |
| expr_107 | ExprNode | (unique, 0x1000025f, 4) (ram, 0xb001c4, 4) | — | — |
| stmt_108 | StmtNode | call | 0x5186c0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000263, 4) (const, 0xa9, 4), (ram, 0xb001b8, 4), (ram, 0xb001c4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5186c0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000059, 4) (unique, 0x1000022b, 4), (unique, 0x10000227, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5186c0 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (unique, 0x10000263, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x5186cc | 57 |
| expr_115 | ExprNode | None (ram, 0x5186e0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5186cc | 58 |
| expr_117 | ExprNode | (unique, 0x1000021b, 4) (unique, 0x10000267, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5186cc | 59 |
| expr_119 | ExprNode | (unique, 0x10000223, 4) (unique, 0x1000026b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5186cc | 60 |
| expr_121 | ExprNode | (unique, 0x10000267, 4) (ram, 0xb001bc, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5186cc | 61 |
| expr_123 | ExprNode | (unique, 0x1000026b, 4) (ram, 0xb001c0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5186d0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000121, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5186d0 | 63 |
| expr_127 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x10000121, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_128 | StmtNode | assignment | 0x5186d0 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023b, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5186d4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000129, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5186d4 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000129, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5186dc | 67 |
| expr_135 | ExprNode | (unique, 0x10000217, 4) (unique, 0x10000243, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5186dc | 68 |
| expr_137 | ExprNode | (unique, 0x1000021f, 4) (unique, 0x10000247, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5186dc | 69 |
| expr_139 | ExprNode | (unique, 0x10000243, 4) (ram, 0xb001b8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5186dc | 70 |
| expr_141 | ExprNode | (unique, 0x10000247, 4) (ram, 0xb001bc, 4) | — | — |
| stmt_142 | StmtNode | load | 0x5186e0 | 71 |
| expr_143 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5186e0 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5186e0 | 73 |
| expr_147 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5186e0 | 74 |
| expr_149 | ExprNode | (register, 0x5140, 4) (unique, 0x1000021b, 4), (unique, 0x10000217, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5186e0 | 75 |
| expr_151 | ExprNode | (register, 0x5160, 4) (unique, 0x10000223, 4), (unique, 0x1000021f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5186e0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff8c, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5186e0 | 77 |
| expr_155 | ExprNode | (register, 0x51e0, 4) (unique, 0x10000059, 4), (register, 0x51e0, 4) | — | — |
| stmt_156 | StmtNode | load | 0x5186e4 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_158 | StmtNode | call | 0x5186f8 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (unique, 0x1000026f, 4), (unique, 0... | — | — |
| stmt_160 | StmtNode | assignment | 0x5186f8 | 80 |
| expr_161 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0xd3, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5186f8 | 81 |
| expr_163 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0xd3, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5186f8 | 82 |
| expr_165 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0xd3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5186f8 | 83 |
| expr_167 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0xd3, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5186f8 | 84 |
| expr_169 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0xd3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5186f8 | 85 |
| expr_171 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0xd3, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5186f8 | 86 |
| expr_173 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0xd3, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5186f8 | 87 |
| expr_175 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xd3, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5186f8 | 88 |
| expr_177 | ExprNode | (unique, 0x1000026f, 4) (ram, 0xb001b0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5186f8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000273, 4) (ram, 0xb001b4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x518704 | 90 |
| expr_181 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x518708 | 91 |
| expr_183 | ExprNode | (unique, 0x100001cd, 1) (unique, 0x100001c9, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x51870c | 92 |
| expr_185 | ExprNode | None (ram, 0x518724, 1), (unique, 0x100001cd, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x51870c | 93 |
| expr_187 | ExprNode | (unique, 0x100001c9, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x518718 | 94 |
| expr_189 | ExprNode | (register, 0x5180, 4) (unique, 0x100001c9, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x518730 | 95 |
| expr_191 | ExprNode | (unique, 0x100001ce, 1) (const, 0x40c90fdb, 4), (unique, 0x100001d3, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x518730 | 96 |
| expr_193 | ExprNode | None (ram, 0x518748, 1), (unique, 0x100001ce, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x518730 | 97 |
| expr_195 | ExprNode | (unique, 0x100001d3, 4) (register, 0x5180, 4), (unique, 0x100001c9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x51873c | 98 |
| expr_197 | ExprNode | (register, 0x5180, 4) (unique, 0x100001d3, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_198 | StmtNode | call | 0x51874c | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (unique, 0x100001d3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x51874c | 100 |
| expr_201 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x140, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x51874c | 101 |
| expr_203 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x140, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x51874c | 102 |
| expr_205 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x140, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x51874c | 103 |
| expr_207 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x140, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x51874c | 104 |
| expr_209 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x140, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x51874c | 105 |
| expr_211 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x140, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x51874c | 106 |
| expr_213 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x140, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x51874c | 107 |
| expr_215 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x140, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x518750 | 108 |
| expr_217 | ExprNode | (register, 0x51c0, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | call | 0x518758 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (unique, 0x100001d3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x518758 | 110 |
| expr_221 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x14a, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x518758 | 111 |
| expr_223 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x14a, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x518758 | 112 |
| expr_225 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x14a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x518758 | 113 |
| expr_227 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x14a, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x518758 | 114 |
| expr_229 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x14a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x518758 | 115 |
| expr_231 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x14a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x518758 | 116 |
| expr_233 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x14a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x518758 | 117 |
| expr_235 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x14a, 4) | — | — |
| stmt_236 | StmtNode | load | 0x51875c | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000277, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x51875c | 119 |
| expr_239 | ExprNode | (unique, 0x100001df, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x51875c | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001df, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x51875c | 121 |
| expr_243 | ExprNode | (unique, 0x10000277, 8) (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x518760 | 122 |
| expr_245 | ExprNode | (unique, 0x100001ef, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x518760 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ef, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x518764 | 124 |
| expr_249 | ExprNode | (register, 0x50c0, 4) (register, 0x5140, 4), (unique, 0x1000027f, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x518764 | 125 |
| expr_251 | ExprNode | (unique, 0x1000027f, 4) (unique, 0x100001ff, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x518768 | 126 |
| expr_253 | ExprNode | (register, 0x50a0, 4) (register, 0x5160, 4), (unique, 0x10000283, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x518768 | 127 |
| expr_255 | ExprNode | (unique, 0x10000283, 4) (unique, 0x10000203, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x51876c | 128 |
| expr_257 | ExprNode | (unique, 0x10000287, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x51876c | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000287, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x518770 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x518774 | 131 |
| expr_263 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x518774 | 132 |
| expr_265 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000207, 8), (unique, 0x1000020f, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x518774 | 133 |
| expr_267 | ExprNode | (unique, 0x10000207, 8) (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x518774 | 134 |
| expr_269 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x518778 | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_272 | StmtNode | load | 0x51877c | 136 |
| expr_273 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000028f, 8) | — | — |
| stmt_274 | StmtNode | load | 0x51877c | 137 |
| expr_275 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000297, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x51877c | 138 |
| expr_277 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x51877c | 139 |
| expr_279 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x3b500, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x51877c | 140 |
| expr_281 | ExprNode | (unique, 0x10000297, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x518780 | 141 |
| expr_283 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x518780 | 142 |
| expr_285 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_286 | StmtNode | load | 0x518784 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000029f, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x518784 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x518784 | 145 |
| expr_291 | ExprNode | (unique, 0x1000029f, 8) (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x518788 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x51878c | 147 |
| expr_295 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x518794 | 148 |
| expr_297 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x100002a7, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x518794 | 149 |
| expr_299 | ExprNode | (unique, 0x100002a7, 4) (unique, 0x100001ff, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x518798 | 150 |
| expr_301 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4), (unique, 0x100002ab, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x518798 | 151 |
| expr_303 | ExprNode | (unique, 0x100002ab, 4) (unique, 0x10000203, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x51879c | 152 |
| expr_305 | ExprNode | None (ram, 0x5187b4, 1), (unique, 0x100000ea, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x51879c | 153 |
| expr_307 | ExprNode | (unique, 0x100000ea, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5187a4 | 154 |
| expr_309 | ExprNode | (register, 0x50e0, 4) (const, 0x3f800000, 4), (register, 0x5080, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5187a8 | 155 |
| expr_311 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5187ac | 156 |
| expr_313 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50e0, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x5187b0 | 157 |
| expr_315 | ExprNode | None (ram, 0x5187b8, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x5187b4 | 158 |
| expr_317 | ExprNode | (register, 0x50c0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5187b8 | 159 |
| expr_319 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5187b8 | 160 |
| expr_321 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5187b8 | 161 |
| expr_323 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5187bc | 162 |
| expr_325 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5187bc | 163 |
| expr_327 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5187c0 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x5187c4 | 165 |
| expr_331 | ExprNode | (register, 0x5180, 4) (unique, 0x100002af, 4), (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5187c4 | 166 |
| expr_333 | ExprNode | (unique, 0x100002af, 4) (unique, 0x10000203, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5187c8 | 167 |
| expr_335 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x50a0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5187cc | 168 |
| expr_337 | ExprNode | (register, 0x51a0, 4) (unique, 0x100002b3, 4), (register, 0x51c0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5187cc | 169 |
| expr_339 | ExprNode | (unique, 0x100002b3, 4) (unique, 0x100001ff, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x5187d0 | 170 |
| expr_341 | ExprNode | None (ram, 0x518858, 1), (register, 0x100, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x5187d8 | 171 |
| expr_343 | ExprNode | (unique, 0x2800, 1) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x5187d8 | 172 |
| expr_345 | ExprNode | None (ram, 0x518858, 1), (unique, 0x2800, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x5187dc | 173 |
| expr_347 | ExprNode | (register, 0x50a0, 4) (register, 0x5180, 4), (unique, 0x100002b7, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5187dc | 174 |
| expr_349 | ExprNode | (unique, 0x100002b7, 4) (unique, 0x10000203, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5187e0 | 175 |
| expr_351 | ExprNode | (register, 0x50c0, 4) (register, 0x51a0, 4), (unique, 0x100002bb, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5187e0 | 176 |
| expr_353 | ExprNode | (unique, 0x100002bb, 4) (unique, 0x100001ff, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5187e4 | 177 |
| expr_355 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5187e8 | 178 |
| expr_357 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5187e8 | 179 |
| expr_359 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5187f0 | 180 |
| expr_361 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x5187f4 | 181 |
| expr_363 | ExprNode | None (ram, 0x51880c, 1), (unique, 0x100000eb, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x5187f4 | 182 |
| expr_365 | ExprNode | (unique, 0x100000eb, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5187fc | 183 |
| expr_367 | ExprNode | (register, 0x50e0, 4) (const, 0x3f800000, 4), (register, 0x5080, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x518800 | 184 |
| expr_369 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x518804 | 185 |
| expr_371 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50e0, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x518808 | 186 |
| expr_373 | ExprNode | None (ram, 0x518810, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x51880c | 187 |
| expr_375 | ExprNode | (register, 0x50c0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x518810 | 188 |
| expr_377 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x518810 | 189 |
| expr_379 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x518810 | 190 |
| expr_381 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x518814 | 191 |
| expr_383 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x518814 | 192 |
| expr_385 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x51881c | 193 |
| expr_387 | ExprNode | (unique, 0x5d00, 1) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x518820 | 194 |
| expr_389 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x518828 | 195 |
| expr_391 | ExprNode | (unique, 0x100000d8, 1) (register, 0x100, 1), (unique, 0x5d00, 1) | — | — |
| stmt_392 | StmtNode | branch | 0x51882c | 196 |
| expr_393 | ExprNode | None (ram, 0x518858, 1), (register, 0x100, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x518834 | 197 |
| expr_395 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x518834 | 198 |
| expr_397 | ExprNode | None (ram, 0x518858, 1), (unique, 0x2800, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x518838 | 199 |
| expr_399 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x8e4, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x51883c | 200 |
| expr_401 | ExprNode | None (ram, 0x518858, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x518844 | 201 |
| expr_403 | ExprNode | (register, 0x100, 1) (stack, 0xffffffffffffff8c, 4), (register, 0x5020, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x518850 | 202 |
| expr_405 | ExprNode | (unique, 0x5d00, 1) (register, 0x5020, 4), (register, 0x51e0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x518854 | 203 |
| expr_407 | ExprNode | (unique, 0x100000dd, 1) (unique, 0x5d00, 1), (register, 0x100, 1) | — | — |
| stmt_408 | StmtNode | load | 0x518858 | 204 |
| expr_409 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x518858 | 205 |
| expr_411 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1), (unique, ... | — | — |
| stmt_412 | StmtNode | assignment | 0x518858 | 206 |
| expr_413 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x122, 8) | — | — |
| stmt_414 | StmtNode | load | 0x51885c | 207 |
| expr_415 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x51885c | 208 |
| expr_417 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x518864 | 209 |
| expr_419 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x51886c | 210 |
| expr_421 | ExprNode | (unique, 0x3fe00, 1) (register, 0x4040, 1), (register, 0x108, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x518870 | 211 |
| expr_423 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_424 | StmtNode | branch | 0x518870 | 212 |
| expr_425 | ExprNode | None (ram, 0x51888c, 1), (unique, 0x31500, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x518874 | 213 |
| expr_427 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x518878 | 214 |
| expr_429 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a500, 2), (const, 0x9, 2) | — | — |
| stmt_430 | StmtNode | branch | 0x518878 | 215 |
| expr_431 | ExprNode | None (ram, 0x518894, 1), (unique, 0x1d00, 1) | — | — |
| stmt_432 | StmtNode | load | 0x51887c | 216 |
| expr_433 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x51887c | 217 |
| expr_435 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x115, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x518880 | 218 |
| expr_437 | ExprNode | (unique, 0x78c00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_438 | StmtNode | assignment | 0x518884 | 219 |
| expr_439 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (unique, 0x3fe00, 1) | — | — |
| stmt_440 | StmtNode | branch | 0x518888 | 220 |
| expr_441 | ExprNode | None (ram, 0x5188b4, 1) | — | — |
| stmt_442 | StmtNode | store | 0x51888c | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3fe00, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x51888c | 222 |
| expr_445 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x421, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x51888c | 223 |
| expr_447 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x421, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x51888c | 224 |
| expr_449 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x421, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x51888c | 225 |
| expr_451 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x421, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x51888c | 226 |
| expr_453 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x421, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x51863c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x8e4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x8e4, 4) | inferred |
| 1 | 0x518644 | if ((register, 0x108, 1)) goto (ram, 0x518650, 1) |  | (ram, 0x518650, 1), (register, 0x108, 1) | inferred |
| 2 | 0x518648 | (register, 0x4008, 2) = copy((const, 0x9, 2)) | (register, 0x4008, 2) | (const, 0x9, 2) | inferred |
| 3 | 0x51864c | branch((ram, 0x518654, 1)) |  | (ram, 0x518654, 1) | inferred |
| 4 | 0x518650 | (register, 0x4008, 2) = copy((const, 0x7, 2)) | (register, 0x4008, 2) | (const, 0x7, 2) | inferred |
| 5 | 0x518654 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 6 | 0x518658 | (ram, 0x324340, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 7 | 0x518658 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x3c, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x3c, 4) | inferred |
| 8 | 0x518658 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x3c, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x3c, 4) | inferred |
| 9 | 0x518658 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x3c, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x3c, 4) | inferred |
| 10 | 0x518658 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x3c, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x3c, 4) | inferred |
| 11 | 0x518658 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x3c, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x3c, 4) | inferred |
| 12 | 0x518658 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x3c, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x3c, 4) | inferred |
| 13 | 0x518658 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x3c, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x3c, 4) | inferred |
| 14 | 0x518658 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x3c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x3c, 4) | inferred |
| 15 | 0x518658 | (unique, 0x100001ff, 4) = copy((ram, 0xb001b0, 4)) | (unique, 0x100001ff, 4) | (ram, 0xb001b0, 4) | inferred |
| 16 | 0x518658 | (unique, 0x10000203, 4) = copy((ram, 0xb001b4, 4)) | (unique, 0x10000203, 4) | (ram, 0xb001b4, 4) | inferred |
| 17 | 0x518668 | (unique, 0x30c00, 1) = int_sless((ram, 0xb001ac, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xb001ac, 4), (const, 0x0, 4) | inferred |
| 18 | 0x518668 | if ((unique, 0x30c00, 1)) goto (ram, 0x51869c, 1) |  | (ram, 0x51869c, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x518674 | (unique, 0x50c00, 4) = int_right((unique, 0x10000233, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000233, 4), (const, 0x8, 4) | inferred |
| 20 | 0x518674 | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 21 | 0x518674 | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 22 | 0x518674 | (unique, 0x10000233, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x10000233, 4) | (ram, 0xb001ac, 4) | inferred |
| 23 | 0x51867c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x51867c | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 25 | 0x518680 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 26 | 0x518680 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x518684 | (unique, 0x9400, 4) = int_and((ram, 0xb001ac, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (ram, 0xb001ac, 4), (const, 0xff, 4) | inferred |
| 28 | 0x518684 | (register, 0x108, 1) = int_notequal((register, 0x4060, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (unique, 0x9400, 4) | inferred |
| 29 | 0x518684 | (register, 0x4060, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4060, 4) | (unique, 0x4a300, 1) | inferred |
| 30 | 0x518688 | if ((register, 0x108, 1)) goto (ram, 0x51869c, 1) |  | (ram, 0x51869c, 1), (register, 0x108, 1) | inferred |
| 31 | 0x51868c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000149, 8) | exact |
| 32 | 0x51868c | (unique, 0x10000149, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 33 | 0x518694 | (register, 0x40b0, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8)) | (register, 0x40b0, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8) | inferred |
| 34 | 0x518698 | branch((ram, 0x5186a0, 1)) |  | (ram, 0x5186a0, 1) | inferred |
| 35 | 0x51869c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x5186a0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 37 | 0x5186a4 | (register, 0x5000, 4) = copy((unique, 0x10000237, 4)) | (register, 0x5000, 4) | (unique, 0x10000237, 4) | inferred |
| 38 | 0x5186a4 | (unique, 0x10000237, 4) = cast((ram, 0xb001bc, 4)) | (unique, 0x10000237, 4) | (ram, 0xb001bc, 4) | inferred |
| 39 | 0x5186a8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x8e4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x8e4, 4) | inferred |
| 40 | 0x5186ac | if ((register, 0x108, 1)) goto (ram, 0x5186d0, 1) |  | (ram, 0x5186d0, 1), (register, 0x108, 1) | inferred |
| 41 | 0x5186b4 | (unique, 0x10000131, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x10000131, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 42 | 0x5186b4 | (unique, 0x1000024b, 8) = ptradd((unique, 0x10000131, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x1000024b, 8) | (unique, 0x10000131, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 43 | 0x5186b4 | (unique, 0x23700, 8) = cast((unique, 0x1000024b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000024b, 8) | inferred |
| 44 | 0x5186b8 | (unique, 0x10000139, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x10000139, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 45 | 0x5186b8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000139, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000139, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 46 | 0x5186bc | (unique, 0x177b00, 1) = float_lessequal((unique, 0x10000253, 4), (unique, 0x10000257, 4)) | (unique, 0x177b00, 1) | (unique, 0x10000253, 4), (unique, 0x10000257, 4) | inferred |
| 47 | 0x5186bc | if ((unique, 0x177b00, 1)) goto (ram, 0x5186c0, 1) |  | (ram, 0x5186c0, 1), (unique, 0x177b00, 1) | inferred |
| 48 | 0x5186bc | (unique, 0x10000227, 4) = copy((unique, 0x1000025f, 4)) | (unique, 0x10000227, 4) | (unique, 0x1000025f, 4) | inferred |
| 49 | 0x5186bc | (unique, 0x1000022b, 4) = copy((unique, 0x1000025b, 4)) | (unique, 0x1000022b, 4) | (unique, 0x1000025b, 4) | inferred |
| 50 | 0x5186bc | (unique, 0x10000253, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x10000253, 4) | (ram, 0xb001b8, 4) | inferred |
| 51 | 0x5186bc | (unique, 0x10000257, 4) = cast((ram, 0xb001c4, 4)) | (unique, 0x10000257, 4) | (ram, 0xb001c4, 4) | inferred |
| 52 | 0x5186bc | (unique, 0x1000025b, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x1000025b, 4) | (ram, 0xb001b8, 4) | inferred |
| 53 | 0x5186bc | (unique, 0x1000025f, 4) = cast((ram, 0xb001c4, 4)) | (unique, 0x1000025f, 4) | (ram, 0xb001c4, 4) | inferred |
| 54 | 0x5186c0 | (unique, 0x10000263, 4) = (const, 0xa9, 4)((ram, 0xb001b8, 4), (ram, 0xb001c4, 4)) | (unique, 0x10000263, 4) | (const, 0xa9, 4), (ram, 0xb001b8, 4), (ram, 0xb001c4, 4) | inferred |
| 55 | 0x5186c0 | (unique, 0x10000059, 4) = phi((unique, 0x1000022b, 4), (unique, 0x10000227, 4)) | (unique, 0x10000059, 4) | (unique, 0x1000022b, 4), (unique, 0x10000227, 4) | inferred |
| 56 | 0x5186c0 | (register, 0x5020, 4) = cast((unique, 0x10000263, 4)) | (register, 0x5020, 4) | (unique, 0x10000263, 4) | inferred |
| 57 | 0x5186cc | branch((ram, 0x5186e0, 1)) |  | (ram, 0x5186e0, 1) | inferred |
| 58 | 0x5186cc | (unique, 0x1000021b, 4) = copy((unique, 0x10000267, 4)) | (unique, 0x1000021b, 4) | (unique, 0x10000267, 4) | inferred |
| 59 | 0x5186cc | (unique, 0x10000223, 4) = copy((unique, 0x1000026b, 4)) | (unique, 0x10000223, 4) | (unique, 0x1000026b, 4) | inferred |
| 60 | 0x5186cc | (unique, 0x10000267, 4) = cast((ram, 0xb001bc, 4)) | (unique, 0x10000267, 4) | (ram, 0xb001bc, 4) | inferred |
| 61 | 0x5186cc | (unique, 0x1000026b, 4) = cast((ram, 0xb001c0, 4)) | (unique, 0x1000026b, 4) | (ram, 0xb001c0, 4) | inferred |
| 62 | 0x5186d0 | (unique, 0x10000121, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x10000121, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 63 | 0x5186d0 | (unique, 0x1000023b, 8) = ptradd((unique, 0x10000121, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x1000023b, 8) | (unique, 0x10000121, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 64 | 0x5186d0 | (unique, 0x23700, 8) = cast((unique, 0x1000023b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023b, 8) | inferred |
| 65 | 0x5186d4 | (unique, 0x10000129, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 66 | 0x5186d4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000129, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000129, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 67 | 0x5186dc | (unique, 0x10000217, 4) = copy((unique, 0x10000243, 4)) | (unique, 0x10000217, 4) | (unique, 0x10000243, 4) | inferred |
| 68 | 0x5186dc | (unique, 0x1000021f, 4) = copy((unique, 0x10000247, 4)) | (unique, 0x1000021f, 4) | (unique, 0x10000247, 4) | inferred |
| 69 | 0x5186dc | (unique, 0x10000243, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x10000243, 4) | (ram, 0xb001b8, 4) | inferred |
| 70 | 0x5186dc | (unique, 0x10000247, 4) = cast((ram, 0xb001bc, 4)) | (unique, 0x10000247, 4) | (ram, 0xb001bc, 4) | inferred |
| 71 | 0x5186e0 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 72 | 0x5186e0 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 73 | 0x5186e0 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x5186e0 | (register, 0x5140, 4) = phi((unique, 0x1000021b, 4), (unique, 0x10000217, 4)) | (register, 0x5140, 4) | (unique, 0x1000021b, 4), (unique, 0x10000217, 4) | inferred |
| 75 | 0x5186e0 | (register, 0x5160, 4) = phi((unique, 0x10000223, 4), (unique, 0x1000021f, 4)) | (register, 0x5160, 4) | (unique, 0x10000223, 4), (unique, 0x1000021f, 4) | inferred |
| 76 | 0x5186e0 | (stack, 0xffffffffffffff8c, 4) = phi((register, 0x5020, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff8c, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x5186e0 | (register, 0x51e0, 4) = phi((unique, 0x10000059, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (unique, 0x10000059, 4), (register, 0x51e0, 4) | inferred |
| 78 | 0x5186e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 79 | 0x5186f8 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((unique, 0x1000026f, 4), (unique, 0x10000273, 4), (register, 0x5140, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (unique, 0x1000026f, 4), (unique, 0x10000273, 4... | inferred |
| 80 | 0x5186f8 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xd3, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xd3, 4) | inferred |
| 81 | 0x5186f8 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xd3, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xd3, 4) | inferred |
| 82 | 0x5186f8 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xd3, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xd3, 4) | inferred |
| 83 | 0x5186f8 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xd3, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xd3, 4) | inferred |
| 84 | 0x5186f8 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xd3, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xd3, 4) | inferred |
| 85 | 0x5186f8 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xd3, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xd3, 4) | inferred |
| 86 | 0x5186f8 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0xd3, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0xd3, 4) | inferred |
| 87 | 0x5186f8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xd3, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xd3, 4) | inferred |
| 88 | 0x5186f8 | (unique, 0x1000026f, 4) = cast((ram, 0xb001b0, 4)) | (unique, 0x1000026f, 4) | (ram, 0xb001b0, 4) | inferred |
| 89 | 0x5186f8 | (unique, 0x10000273, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x10000273, 4) | (ram, 0xb001b4, 4) | inferred |
| 90 | 0x518704 | (register, 0x5180, 4) = float_add((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 91 | 0x518708 | (unique, 0x100001cd, 1) = float_less((unique, 0x100001c9, 4), (const, 0x0, 4)) | (unique, 0x100001cd, 1) | (unique, 0x100001c9, 4), (const, 0x0, 4) | inferred |
| 92 | 0x51870c | if ((unique, 0x100001cd, 1)) goto (ram, 0x518724, 1) |  | (ram, 0x518724, 1), (unique, 0x100001cd, 1) | inferred |
| 93 | 0x51870c | (unique, 0x100001c9, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (unique, 0x100001c9, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 94 | 0x518718 | (register, 0x5180, 4) = float_add((unique, 0x100001c9, 4), (const, 0x40c90fdb, 4)) | (register, 0x5180, 4) | (unique, 0x100001c9, 4), (const, 0x40c90fdb, 4) | inferred |
| 95 | 0x518730 | (unique, 0x100001ce, 1) = float_less((const, 0x40c90fdb, 4), (unique, 0x100001d3, 4)) | (unique, 0x100001ce, 1) | (const, 0x40c90fdb, 4), (unique, 0x100001d3, 4) | inferred |
| 96 | 0x518730 | if ((unique, 0x100001ce, 1)) goto (ram, 0x518748, 1) |  | (ram, 0x518748, 1), (unique, 0x100001ce, 1) | inferred |
| 97 | 0x518730 | (unique, 0x100001d3, 4) = phi((register, 0x5180, 4), (unique, 0x100001c9, 4)) | (unique, 0x100001d3, 4) | (register, 0x5180, 4), (unique, 0x100001c9, 4) | inferred |
| 98 | 0x51873c | (register, 0x5180, 4) = float_add((unique, 0x100001d3, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5180, 4) | (unique, 0x100001d3, 4), (const, 0xc0c90fdb, 4) | inferred |
| 99 | 0x51874c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((unique, 0x100001d3, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (unique, 0x100001d3, 4) | inferred |
| 100 | 0x51874c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x140, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x140, 4) | inferred |
| 101 | 0x51874c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x140, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x140, 4) | inferred |
| 102 | 0x51874c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x140, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x140, 4) | inferred |
| 103 | 0x51874c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x140, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x140, 4) | inferred |
| 104 | 0x51874c | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x140, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x140, 4) | inferred |
| 105 | 0x51874c | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x140, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x140, 4) | inferred |
| 106 | 0x51874c | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x140, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x140, 4) | inferred |
| 107 | 0x51874c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x140, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x140, 4) | inferred |
| 108 | 0x518750 | (register, 0x51c0, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x518758 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((unique, 0x100001d3, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (unique, 0x100001d3, 4) | inferred |
| 110 | 0x518758 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x14a, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x14a, 4) | inferred |
| 111 | 0x518758 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x14a, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x14a, 4) | inferred |
| 112 | 0x518758 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x14a, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x14a, 4) | inferred |
| 113 | 0x518758 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x14a, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x14a, 4) | inferred |
| 114 | 0x518758 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x14a, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x14a, 4) | inferred |
| 115 | 0x518758 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x14a, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x14a, 4) | inferred |
| 116 | 0x518758 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x14a, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x14a, 4) | inferred |
| 117 | 0x518758 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x14a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x14a, 4) | inferred |
| 118 | 0x51875c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000277, 8) | exact |
| 119 | 0x51875c | (unique, 0x100001df, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 120 | 0x51875c | (unique, 0xc200, 8) = ptradd((unique, 0x100001df, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100001df, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 121 | 0x51875c | (unique, 0x10000277, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000277, 8) | (unique, 0xc200, 8) | inferred |
| 122 | 0x518760 | (unique, 0x100001ef, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 123 | 0x518760 | (unique, 0x23700, 8) = ptradd((unique, 0x100001ef, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ef, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 124 | 0x518764 | (register, 0x50c0, 4) = float_sub((register, 0x5140, 4), (unique, 0x1000027f, 4)) | (register, 0x50c0, 4) | (register, 0x5140, 4), (unique, 0x1000027f, 4) | inferred |
| 125 | 0x518764 | (unique, 0x1000027f, 4) = cast((unique, 0x100001ff, 4)) | (unique, 0x1000027f, 4) | (unique, 0x100001ff, 4) | inferred |
| 126 | 0x518768 | (register, 0x50a0, 4) = float_sub((register, 0x5160, 4), (unique, 0x10000283, 4)) | (register, 0x50a0, 4) | (register, 0x5160, 4), (unique, 0x10000283, 4) | inferred |
| 127 | 0x518768 | (unique, 0x10000283, 4) = cast((unique, 0x10000203, 4)) | (unique, 0x10000283, 4) | (unique, 0x10000203, 4) | inferred |
| 128 | 0x51876c | (unique, 0x10000287, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x10000287, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 129 | 0x51876c | (unique, 0x23700, 8) = cast((unique, 0x10000287, 8)) | (unique, 0x23700, 8) | (unique, 0x10000287, 8) | inferred |
| 130 | 0x518770 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 131 | 0x518774 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 132 | 0x518774 | (unique, 0x3b500, 8) = phi((unique, 0x10000207, 8), (unique, 0x1000020f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000207, 8), (unique, 0x1000020f, 8) | inferred |
| 133 | 0x518774 | (unique, 0x10000207, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000207, 8) | (unique, 0x23700, 8) | inferred |
| 134 | 0x518774 | (unique, 0x1000020f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000020f, 8) | (unique, 0x23700, 8) | inferred |
| 135 | 0x518778 | (register, 0x5020, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 136 | 0x51877c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000028f, 8) | exact |
| 137 | 0x51877c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000297, 8) | exact |
| 138 | 0x51877c | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 139 | 0x51877c | (unique, 0x1000028f, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x1000028f, 8) | (unique, 0x3b500, 8) | inferred |
| 140 | 0x51877c | (unique, 0x10000297, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000297, 8) | (unique, 0x1a2300, 8) | inferred |
| 141 | 0x518780 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 142 | 0x518780 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 143 | 0x518784 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000029f, 8) | exact |
| 144 | 0x518784 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 145 | 0x518784 | (unique, 0x1000029f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000029f, 8) | (unique, 0xc000, 8) | inferred |
| 146 | 0x518788 | (register, 0x5000, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 147 | 0x51878c | (register, 0x5080, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4) | inferred |
| 148 | 0x518794 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (unique, 0x100002a7, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x100002a7, 4) | inferred |
| 149 | 0x518794 | (unique, 0x100002a7, 4) = cast((unique, 0x100001ff, 4)) | (unique, 0x100002a7, 4) | (unique, 0x100001ff, 4) | inferred |
| 150 | 0x518798 | (register, 0x5060, 4) = float_sub((register, 0x50e0, 4), (unique, 0x100002ab, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (unique, 0x100002ab, 4) | inferred |
| 151 | 0x518798 | (unique, 0x100002ab, 4) = cast((unique, 0x10000203, 4)) | (unique, 0x100002ab, 4) | (unique, 0x10000203, 4) | inferred |
| 152 | 0x51879c | if ((unique, 0x100000ea, 1)) goto (ram, 0x5187b4, 1) |  | (ram, 0x5187b4, 1), (unique, 0x100000ea, 1) | inferred |
| 153 | 0x51879c | (unique, 0x100000ea, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x100000ea, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 154 | 0x5187a4 | (register, 0x50e0, 4) = float_div((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x50e0, 4) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 155 | 0x5187a8 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 156 | 0x5187ac | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50e0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 157 | 0x5187b0 | branch((ram, 0x5187b8, 1)) |  | (ram, 0x5187b8, 1) | inferred |
| 158 | 0x5187b4 | (register, 0x50c0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x50c0, 4) | (const, 0x3f800000, 4) | inferred |
| 159 | 0x5187b8 | (register, 0x50a0, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 160 | 0x5187b8 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 161 | 0x5187b8 | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 162 | 0x5187bc | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 163 | 0x5187bc | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 164 | 0x5187c0 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 165 | 0x5187c4 | (register, 0x5180, 4) = float_sub((unique, 0x100002af, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (unique, 0x100002af, 4), (register, 0x5000, 4) | inferred |
| 166 | 0x5187c4 | (unique, 0x100002af, 4) = cast((unique, 0x10000203, 4)) | (unique, 0x100002af, 4) | (unique, 0x10000203, 4) | inferred |
| 167 | 0x5187c8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50a0, 4) | inferred |
| 168 | 0x5187cc | (register, 0x51a0, 4) = float_add((unique, 0x100002b3, 4), (register, 0x51c0, 4)) | (register, 0x51a0, 4) | (unique, 0x100002b3, 4), (register, 0x51c0, 4) | inferred |
| 169 | 0x5187cc | (unique, 0x100002b3, 4) = cast((unique, 0x100001ff, 4)) | (unique, 0x100002b3, 4) | (unique, 0x100001ff, 4) | inferred |
| 170 | 0x5187d0 | if ((register, 0x100, 1)) goto (ram, 0x518858, 1) |  | (ram, 0x518858, 1), (register, 0x100, 1) | inferred |
| 171 | 0x5187d8 | (unique, 0x2800, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 172 | 0x5187d8 | if ((unique, 0x2800, 1)) goto (ram, 0x518858, 1) |  | (ram, 0x518858, 1), (unique, 0x2800, 1) | inferred |
| 173 | 0x5187dc | (register, 0x50a0, 4) = float_sub((register, 0x5180, 4), (unique, 0x100002b7, 4)) | (register, 0x50a0, 4) | (register, 0x5180, 4), (unique, 0x100002b7, 4) | inferred |
| 174 | 0x5187dc | (unique, 0x100002b7, 4) = cast((unique, 0x10000203, 4)) | (unique, 0x100002b7, 4) | (unique, 0x10000203, 4) | inferred |
| 175 | 0x5187e0 | (register, 0x50c0, 4) = float_sub((register, 0x51a0, 4), (unique, 0x100002bb, 4)) | (register, 0x50c0, 4) | (register, 0x51a0, 4), (unique, 0x100002bb, 4) | inferred |
| 176 | 0x5187e0 | (unique, 0x100002bb, 4) = cast((unique, 0x100001ff, 4)) | (unique, 0x100002bb, 4) | (unique, 0x100001ff, 4) | inferred |
| 177 | 0x5187e4 | (register, 0x5080, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 178 | 0x5187e8 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 179 | 0x5187e8 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 180 | 0x5187f0 | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 181 | 0x5187f4 | if ((unique, 0x100000eb, 1)) goto (ram, 0x51880c, 1) |  | (ram, 0x51880c, 1), (unique, 0x100000eb, 1) | inferred |
| 182 | 0x5187f4 | (unique, 0x100000eb, 1) = float_lessequal((register, 0x5080, 4), (const, 0x0, 4)) | (unique, 0x100000eb, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 183 | 0x5187fc | (register, 0x50e0, 4) = float_div((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x50e0, 4) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 184 | 0x518800 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 185 | 0x518804 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50e0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 186 | 0x518808 | branch((ram, 0x518810, 1)) |  | (ram, 0x518810, 1) | inferred |
| 187 | 0x51880c | (register, 0x50c0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x50c0, 4) | (const, 0x3f800000, 4) | inferred |
| 188 | 0x518810 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 189 | 0x518810 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 190 | 0x518810 | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 191 | 0x518814 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 192 | 0x518814 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 193 | 0x51881c | (unique, 0x5d00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x5d00, 1) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 194 | 0x518820 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 195 | 0x518828 | (unique, 0x100000d8, 1) = bool_and((register, 0x100, 1), (unique, 0x5d00, 1)) | (unique, 0x100000d8, 1) | (register, 0x100, 1), (unique, 0x5d00, 1) | inferred |
| 196 | 0x51882c | if ((register, 0x100, 1)) goto (ram, 0x518858, 1) |  | (ram, 0x518858, 1), (register, 0x100, 1) | inferred |
| 197 | 0x518834 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 198 | 0x518834 | if ((unique, 0x2800, 1)) goto (ram, 0x518858, 1) |  | (ram, 0x518858, 1), (unique, 0x2800, 1) | inferred |
| 199 | 0x518838 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x8e4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x8e4, 4) | inferred |
| 200 | 0x51883c | if ((register, 0x108, 1)) goto (ram, 0x518858, 1) |  | (ram, 0x518858, 1), (register, 0x108, 1) | inferred |
| 201 | 0x518844 | (register, 0x100, 1) = float_lessequal((stack, 0xffffffffffffff8c, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff8c, 4), (register, 0x5020, 4) | inferred |
| 202 | 0x518850 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x51e0, 4)) | (unique, 0x5d00, 1) | (register, 0x5020, 4), (register, 0x51e0, 4) | inferred |
| 203 | 0x518854 | (unique, 0x100000dd, 1) = bool_and((unique, 0x5d00, 1), (register, 0x100, 1)) | (unique, 0x100000dd, 1) | (unique, 0x5d00, 1), (register, 0x100, 1) | inferred |
| 204 | 0x518858 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 205 | 0x518858 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (unique, 0x100000d8, 1), (unique, 0x100000d8, 1), (unique, 0x100000d8, 1), (unique, 0x100000dd, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (unique, 0x100000d8, ... | inferred |
| 206 | 0x518858 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x122, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x122, 8) | inferred |
| 207 | 0x51885c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 208 | 0x51885c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 209 | 0x518864 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 210 | 0x51886c | (unique, 0x3fe00, 1) = int_xor((register, 0x4040, 1), (register, 0x108, 1)) | (unique, 0x3fe00, 1) | (register, 0x4040, 1), (register, 0x108, 1) | inferred |
| 211 | 0x518870 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 212 | 0x518870 | if ((unique, 0x31500, 1)) goto (ram, 0x51888c, 1) |  | (ram, 0x51888c, 1), (unique, 0x31500, 1) | inferred |
| 213 | 0x518874 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 214 | 0x518878 | (unique, 0x1d00, 1) = int_less((unique, 0x4a500, 2), (const, 0x9, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a500, 2), (const, 0x9, 2) | inferred |
| 215 | 0x518878 | if ((unique, 0x1d00, 1)) goto (ram, 0x518894, 1) |  | (ram, 0x518894, 1), (unique, 0x1d00, 1) | inferred |
| 216 | 0x51887c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 217 | 0x51887c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 218 | 0x518880 | (unique, 0x78c00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 219 | 0x518884 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (unique, 0x3fe00, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (unique, 0x3fe00, 1) | inferred |
| 220 | 0x518888 | branch((ram, 0x5188b4, 1)) |  | (ram, 0x5188b4, 1) | inferred |
| 221 | 0x51888c | *((unique, 0xbc00, 8)) = (unique, 0x3fe00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3fe00, 1) | exact |
| 222 | 0x51888c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x421, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x421, 4) | inferred |
| 223 | 0x51888c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x421, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x421, 4) | inferred |
| 224 | 0x51888c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x421, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x421, 4) | inferred |
| 225 | 0x51888c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x421, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x421, 4) | inferred |
| 226 | 0x51888c | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x421, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x421, 4) | inferred |
| 227 | 0x51888c | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x421, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x421, 4) | inferred |
| 228 | 0x51888c | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x421, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x421, 4) | inferred |
| 229 | 0x51888c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x421, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x421, 4) | inferred |
| 230 | 0x51888c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 231 | 0x518890 | branch((ram, 0x5188bc, 1)) |  | (ram, 0x5188bc, 1) | inferred |
| 232 | 0x518894 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x15, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x15, 4) | exact |
| 233 | 0x51889c | (unique, 0x1d00, 1) = int_less((const, 0x7, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x7, 4), (unique, 0x78c00, 4) | inferred |
| 234 | 0x51889c | if ((unique, 0x1d00, 1)) goto (ram, 0x5188bc, 1) |  | (ram, 0x5188bc, 1), (unique, 0x1d00, 1) | inferred |
| 235 | 0x5188a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 236 | 0x5188a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 237 | 0x5188a4 | (unique, 0x78c00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 238 | 0x5188a8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (const, 0x15, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x15, 4) | inferred |
| 239 | 0x5188ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 240 | 0x5188ac | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 241 | 0x5188ac | (unique, 0x3b200, 2) = phi((unique, 0x1000022f, 2), (unique, 0x10000231, 2)) | (unique, 0x3b200, 2) | (unique, 0x1000022f, 2), (unique, 0x10000231, 2) | inferred |
| 242 | 0x5188ac | (unique, 0x1000022f, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x1000022f, 2) | (unique, 0x3b200, 2) | inferred |
| 243 | 0x5188ac | (unique, 0x10000231, 2) = copy((unique, 0x78c00, 2)) | (unique, 0x10000231, 2) | (unique, 0x78c00, 2) | inferred |
| 244 | 0x5188b0 | (unique, 0x5a100, 1) = int_or((unique, 0x4a100, 1), (unique, 0x3fe00, 1)) | (unique, 0x5a100, 1) | (unique, 0x4a100, 1), (unique, 0x3fe00, 1) | inferred |
| 245 | 0x5188b4 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 246 | 0x5188b4 | (register, 0x4048, 2) = phi((unique, 0x78c00, 2), (unique, 0x3b200, 2)) | (register, 0x4048, 2) | (unique, 0x78c00, 2), (unique, 0x3b200, 2) | inferred |
| 247 | 0x5188b4 | (register, 0x4040, 1) = phi((unique, 0x24900, 1), (unique, 0x5a100, 1)) | (register, 0x4040, 1) | (unique, 0x24900, 1), (unique, 0x5a100, 1) | inferred |
| 248 | 0x5188b4 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x2cc, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x2cc, 4) | inferred |
| 249 | 0x5188b4 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x2cc, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x2cc, 4) | inferred |
| 250 | 0x5188b4 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x2cc, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x2cc, 4) | inferred |
| 251 | 0x5188b4 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x2cc, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x2cc, 4) | inferred |
| 252 | 0x5188b4 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x2cc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x2cc, 4) | inferred |
| 253 | 0x5188b4 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x2cc, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x2cc, 4) | inferred |
| 254 | 0x5188b4 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x2cc, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x2cc, 4) | inferred |
| 255 | 0x5188b4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x2cc, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x2cc, 4) | inferred |
| 256 | 0x5188b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 257 | 0x5188b8 | *((unique, 0xbe00, 8)) = (register, 0x4048, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2) | exact |
| 258 | 0x5188b8 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x2cf, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x2cf, 4) | inferred |
| 259 | 0x5188b8 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x2cf, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x2cf, 4) | inferred |
| 260 | 0x5188b8 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x2cf, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x2cf, 4) | inferred |
| 261 | 0x5188b8 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x2cf, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x2cf, 4) | inferred |
| 262 | 0x5188b8 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x2cf, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x2cf, 4) | inferred |
| 263 | 0x5188b8 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x2cf, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x2cf, 4) | inferred |
| 264 | 0x5188b8 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x2cf, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x2cf, 4) | inferred |
| 265 | 0x5188b8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x2cf, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x2cf, 4) | inferred |
| 266 | 0x5188b8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 267 | 0x5188bc | (register, 0x51e0, 4) = float_add((register, 0x5140, 4), (register, 0x51c0, 4)) | (register, 0x51e0, 4) | (register, 0x5140, 4), (register, 0x51c0, 4) | inferred |
| 268 | 0x5188bc | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 269 | 0x5188bc | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 270 | 0x5188bc | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 271 | 0x5188bc | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | inferred |
| 272 | 0x5188bc | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | inferred |
| 273 | 0x5188bc | (ram, 0xb001c0, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | inferred |
| 274 | 0x5188bc | (ram, 0xb001c4, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | inferred |
| 275 | 0x5188bc | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 276 | 0x5188c0 | (register, 0x51c0, 4) = float_sub((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 277 | 0x5188c4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 278 | 0x5188c4 | if ((unique, 0x31500, 1)) goto (ram, 0x518948, 1) |  | (ram, 0x518948, 1), (unique, 0x31500, 1) | inferred |
| 279 | 0x5188c8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x8e4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x8e4, 4) | inferred |
| 280 | 0x5188cc | if ((register, 0x108, 1)) goto (ram, 0x518914, 1) |  | (ram, 0x518914, 1), (register, 0x108, 1) | inferred |
| 281 | 0x5188d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 282 | 0x5188d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 283 | 0x5188e0 | (register, 0x5000, 4) = float_add((register, 0x51e0, 4), (stack, 0xffffffffffffff8c, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 284 | 0x5188e8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 285 | 0x5188ec | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x100002bf, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x100002bf, 8), (const, 0x1, 8) | inferred |
| 286 | 0x5188ec | (unique, 0x100002bf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002bf, 8) | (register, 0x4000, 8) | inferred |
| 287 | 0x51890c | (ram, 0x518300, 8)((unique, 0x100002c7, 8), (unique, 0x100002cf, 4), (unique, 0x100002d3, 4), (register, 0x5140, 4), (register, 0x5160, 4), (register, 0x51e0, 4), (register, 0x51c0, 4), (register, 0x51a0, 4), (register, 0x5180, 4), (register, 0x5000, 4)) |  | (ram, 0x518300, 8), (unique, 0x100002c7, 8), (unique, 0x100002cf, 4... | inferred |
| 288 | 0x51890c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x321, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x321, 4) | inferred |
| 289 | 0x51890c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x321, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x321, 4) | inferred |
| 290 | 0x51890c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x321, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x321, 4) | inferred |
| 291 | 0x51890c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x321, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x321, 4) | inferred |
| 292 | 0x51890c | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x321, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x321, 4) | inferred |
| 293 | 0x51890c | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x321, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x321, 4) | inferred |
| 294 | 0x51890c | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x321, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x321, 4) | inferred |
| 295 | 0x51890c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x321, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x321, 4) | inferred |
| 296 | 0x51890c | (unique, 0x100002c7, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100002c7, 8) | (unique, 0x24100, 8) | inferred |
| 297 | 0x51890c | (unique, 0x100002cf, 4) = cast((unique, 0x100001ff, 4)) | (unique, 0x100002cf, 4) | (unique, 0x100001ff, 4) | inferred |
| 298 | 0x51890c | (unique, 0x100002d3, 4) = cast((unique, 0x10000203, 4)) | (unique, 0x100002d3, 4) | (unique, 0x10000203, 4) | inferred |
| 299 | 0x518910 | branch((ram, 0x5189a4, 1)) |  | (ram, 0x5189a4, 1) | inferred |
| 300 | 0x518914 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 301 | 0x518914 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 302 | 0x518924 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x100002d7, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x100002d7, 8), (const, 0x1, 8) | inferred |
| 303 | 0x518924 | (unique, 0x100002d7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002d7, 8) | (register, 0x4000, 8) | inferred |
| 304 | 0x518944 | (ram, 0x518300, 8)((unique, 0x100002df, 8), (unique, 0x100002e7, 4), (unique, 0x100002eb, 4), (register, 0x5140, 4), (register, 0x5160, 4), (register, 0x51e0, 4), (register, 0x51c0, 4), (register, 0x51a0, 4), (register, 0x5180, 4), (const, 0xc2c80000, 4)) |  | (ram, 0x518300, 8), (unique, 0x100002df, 8), (unique, 0x100002e7, 4... | inferred |
| 305 | 0x518944 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x38b, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x38b, 4) | inferred |
| 306 | 0x518944 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x38b, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x38b, 4) | inferred |
| 307 | 0x518944 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x38b, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x38b, 4) | inferred |
| 308 | 0x518944 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x38b, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x38b, 4) | inferred |
| 309 | 0x518944 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x38b, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x38b, 4) | inferred |
| 310 | 0x518944 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x38b, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x38b, 4) | inferred |
| 311 | 0x518944 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x38b, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x38b, 4) | inferred |
| 312 | 0x518944 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x38b, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x38b, 4) | inferred |
| 313 | 0x518944 | (unique, 0x100002df, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100002df, 8) | (unique, 0x24100, 8) | inferred |
| 314 | 0x518944 | (unique, 0x100002e7, 4) = cast((unique, 0x100001ff, 4)) | (unique, 0x100002e7, 4) | (unique, 0x100001ff, 4) | inferred |
| 315 | 0x518944 | (unique, 0x100002eb, 4) = cast((unique, 0x10000203, 4)) | (unique, 0x100002eb, 4) | (unique, 0x10000203, 4) | inferred |
| 316 | 0x5189a4 | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 317 | 0x5189a4 | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 318 | 0x5189a4 | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 319 | 0x5189a4 | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | inferred |
| 320 | 0x5189a4 | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | inferred |
| 321 | 0x5189a4 | (ram, 0xb001c0, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | inferred |
| 322 | 0x5189a4 | (ram, 0xb001c4, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | inferred |
| 323 | 0x5189a4 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 324 | 0x5189c4 | return  |  | (const, 0x0, 8) | inferred |
| 325 | 0x5189c4 | (ram, 0xb001ac, 4) = copy((ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4) | inferred |
| 326 | 0x5189c4 | (ram, 0xb001b0, 4) = copy((ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4) | inferred |
| 327 | 0x5189c4 | (ram, 0xb001b4, 4) = copy((ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4) | inferred |
| 328 | 0x5189c4 | (ram, 0xb001b8, 4) = copy((ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4) | inferred |
| 329 | 0x5189c4 | (ram, 0xb001bc, 4) = copy((ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4) | inferred |
| 330 | 0x5189c4 | (ram, 0xb001c0, 4) = copy((ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4) | inferred |
| 331 | 0x5189c4 | (ram, 0xb001c4, 4) = copy((ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4) | inferred |
| 332 | 0x5189c4 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x518614\n0x518644"]
    BB1["Block 1\n0x518650\n0x518650"]
    BB2["Block 2\n0x518648\n0x51864c"]
    BB3["Block 3\n0x518654\n0x518668"]
    BB4["Block 4\n0x51866c\n0x518688"]
    BB5["Block 5\n0x51869c\n0x51869c"]
    BB6["Block 6\n0x51868c\n0x518698"]
    BB7["Block 7\n0x5186a0\n0x5186ac"]
    BB8["Block 8\n0x5186d0\n0x5186dc"]
    BB9["Block 9\n0x5186b0\n0x5186bc"]
    BB10["Block 10\n0x5186bc\n0x5186bc"]
    BB11["Block 11\n0x5186c0\n0x5186cc"]
    BB12["Block 12\n0x5186e0\n0x51870c"]
    BB13["Block 13\n0x51870c\n0x51870c"]
    BB14["Block 14\n0x518718\n0x518720"]
    BB15["Block 15\n0x518730\n0x518730"]
    BB16["Block 16\n0x51873c\n0x518744"]
    BB17["Block 17\n0x518748\n0x518774"]
    BB18["Block 18\n0x518774\n0x518774"]
    BB19["Block 19\n0x518774\n0x51879c"]
    BB20["Block 20\n0x5187b4\n0x5187b4"]
    BB21["Block 21\n0x5187a0\n0x5187b0"]
    BB22["Block 22\n0x5187b8\n0x5187d0"]
    BB23["Block 23\n0x5187d4\n0x5187d8"]
    BB24["Block 24\n0x5187dc\n0x5187f4"]
    BB25["Block 25\n0x51880c\n0x51880c"]
    BB26["Block 26\n0x5187f8\n0x518808"]
    BB27["Block 27\n0x518810\n0x51882c"]
    BB28["Block 28\n0x518830\n0x518834"]
    BB29["Block 29\n0x518838\n0x51883c"]
    BB30["Block 30\n0x518840\n0x518854"]
    BB31["Block 31\n0x518858\n0x518870"]
    BB32["Block 32\n0x51888c\n0x518890"]
    BB33["Block 33\n0x518874\n0x518878"]
    BB34["Block 34\n0x518894\n0x51889c"]
    BB35["Block 35\n0x5188a0\n0x5188ac"]
    BB36["Block 36\n0x5188ac\n0x5188ac"]
    BB37["Block 37\n0x5188ac\n0x5188b0"]
    BB38["Block 38\n0x51887c\n0x518888"]
    BB39["Block 39\n0x5188b4\n0x5188b8"]
    BB40["Block 40\n0x5188bc\n0x5188c4"]
    BB41["Block 41\n0x5188c8\n0x5188cc"]
    BB42["Block 42\n0x5188d0\n0x518910"]
    BB43["Block 43\n0x518914\n0x518944"]
    BB44["Block 44\n0x5189a4\n0x5189c4"]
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
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB13
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB15
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB31
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB40
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB38
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB40
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x518614 | 0x518644 | 0 | 2 |
| 1 | 0x518650 | 0x518650 | 1 | 1 |
| 2 | 0x518648 | 0x51864c | 1 | 1 |
| 3 | 0x518654 | 0x518668 | 2 | 2 |
| 4 | 0x51866c | 0x518688 | 1 | 2 |
| 5 | 0x51869c | 0x51869c | 2 | 1 |
| 6 | 0x51868c | 0x518698 | 1 | 1 |
| 7 | 0x5186a0 | 0x5186ac | 2 | 2 |
| 8 | 0x5186d0 | 0x5186dc | 1 | 1 |
| 9 | 0x5186b0 | 0x5186bc | 1 | 2 |
| 10 | 0x5186bc | 0x5186bc | 1 | 1 |
| 11 | 0x5186c0 | 0x5186cc | 2 | 1 |
| 12 | 0x5186e0 | 0x51870c | 2 | 1 |
| 13 | 0x51870c | 0x51870c | 2 | 2 |
| 14 | 0x518718 | 0x518720 | 1 | 1 |
| 15 | 0x518730 | 0x518730 | 2 | 2 |
| 16 | 0x51873c | 0x518744 | 1 | 1 |
| 17 | 0x518748 | 0x518774 | 1 | 2 |
| 18 | 0x518774 | 0x518774 | 1 | 1 |
| 19 | 0x518774 | 0x51879c | 2 | 2 |
| 20 | 0x5187b4 | 0x5187b4 | 1 | 1 |
| 21 | 0x5187a0 | 0x5187b0 | 1 | 1 |
| 22 | 0x5187b8 | 0x5187d0 | 2 | 2 |
| 23 | 0x5187d4 | 0x5187d8 | 1 | 2 |
| 24 | 0x5187dc | 0x5187f4 | 1 | 2 |
| 25 | 0x51880c | 0x51880c | 1 | 1 |
| 26 | 0x5187f8 | 0x518808 | 1 | 1 |
| 27 | 0x518810 | 0x51882c | 2 | 2 |
| 28 | 0x518830 | 0x518834 | 1 | 2 |
| 29 | 0x518838 | 0x51883c | 1 | 2 |
| 30 | 0x518840 | 0x518854 | 1 | 1 |
| 31 | 0x518858 | 0x518870 | 6 | 2 |
| 32 | 0x51888c | 0x518890 | 1 | 1 |
| 33 | 0x518874 | 0x518878 | 1 | 2 |
| 34 | 0x518894 | 0x51889c | 1 | 2 |
| 35 | 0x5188a0 | 0x5188ac | 1 | 2 |
| 36 | 0x5188ac | 0x5188ac | 1 | 1 |
| 37 | 0x5188ac | 0x5188b0 | 2 | 1 |
| 38 | 0x51887c | 0x518888 | 1 | 1 |
| 39 | 0x5188b4 | 0x5188b8 | 2 | 1 |
| 40 | 0x5188bc | 0x5188c4 | 3 | 2 |
| 41 | 0x5188c8 | 0x5188cc | 1 | 2 |
| 42 | 0x5188d0 | 0x518910 | 1 | 1 |
| 43 | 0x518914 | 0x518944 | 1 | 1 |
| 44 | 0x5189a4 | 0x5189c4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x518614\n0x518647"]
    BB1["Block 1\n0x518648\n0x51864f"]
    BB2["Block 2\n0x518650\n0x518653"]
    BB3["Block 3\n0x518654\n0x51866b"]
    BB4["Block 4\n0x51866c\n0x51868b"]
    BB5["Block 5\n0x51868c\n0x51869b"]
    BB6["Block 6\n0x51869c\n0x51869f"]
    BB7["Block 7\n0x5186a0\n0x5186af"]
    BB8["Block 8\n0x5186b0\n0x5186cf"]
    BB9["Block 9\n0x5186d0\n0x5186df"]
    BB10["Block 10\n0x5186e0\n0x51870f"]
    BB11["Block 11\n0x518710\n0x518717"]
    BB12["Block 12\n0x518718\n0x518723"]
    BB13["Block 13\n0x518724\n0x518733"]
    BB14["Block 14\n0x518734\n0x51873b"]
    BB15["Block 15\n0x51873c\n0x518747"]
    BB16["Block 16\n0x518748\n0x51879f"]
    BB17["Block 17\n0x5187a0\n0x5187b3"]
    BB18["Block 18\n0x5187b4\n0x5187b7"]
    BB19["Block 19\n0x5187b8\n0x5187d3"]
    BB20["Block 20\n0x5187d4\n0x5187db"]
    BB21["Block 21\n0x5187dc\n0x5187f7"]
    BB22["Block 22\n0x5187f8\n0x51880b"]
    BB23["Block 23\n0x51880c\n0x51880f"]
    BB24["Block 24\n0x518810\n0x51882f"]
    BB25["Block 25\n0x518830\n0x518837"]
    BB26["Block 26\n0x518838\n0x51883f"]
    BB27["Block 27\n0x518840\n0x518857"]
    BB28["Block 28\n0x518858\n0x518873"]
    BB29["Block 29\n0x518874\n0x51887b"]
    BB30["Block 30\n0x51887c\n0x51888b"]
    BB31["Block 31\n0x51888c\n0x518893"]
    BB32["Block 32\n0x518894\n0x51889f"]
    BB33["Block 33\n0x5188a0\n0x5188b3"]
    BB34["Block 34\n0x5188b4\n0x5188bb"]
    BB35["Block 35\n0x5188bc\n0x5188c7"]
    BB36["Block 36\n0x5188c8\n0x5188cf"]
    BB37["Block 37\n0x5188d0\n0x518913"]
    BB38["Block 38\n0x518914\n0x518947"]
    BB39["Block 39\n0x518948\n0x51894f"]
    BB40["Block 40\n0x518950\n0x51895f"]
    BB41["Block 41\n0x518960\n0x5189a3"]
    BB42["Block 42\n0x5189a4\n0x5189c7"]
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
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB28
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB34
    BB31 -->|"UNCONDITIONAL JUMP"| BB35
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x518614 | 0x518647 | 13 |
| 1 | 0x518648 | 0x51864f | 2 |
| 2 | 0x518650 | 0x518653 | 1 |
| 3 | 0x518654 | 0x51866b | 6 |
| 4 | 0x51866c | 0x51868b | 8 |
| 5 | 0x51868c | 0x51869b | 4 |
| 6 | 0x51869c | 0x51869f | 1 |
| 7 | 0x5186a0 | 0x5186af | 4 |
| 8 | 0x5186b0 | 0x5186cf | 8 |
| 9 | 0x5186d0 | 0x5186df | 4 |
| 10 | 0x5186e0 | 0x51870f | 12 |
| 11 | 0x518710 | 0x518717 | 2 |
| 12 | 0x518718 | 0x518723 | 3 |
| 13 | 0x518724 | 0x518733 | 4 |
| 14 | 0x518734 | 0x51873b | 2 |
| 15 | 0x51873c | 0x518747 | 3 |
| 16 | 0x518748 | 0x51879f | 22 |
| 17 | 0x5187a0 | 0x5187b3 | 5 |
| 18 | 0x5187b4 | 0x5187b7 | 1 |
| 19 | 0x5187b8 | 0x5187d3 | 7 |
| 20 | 0x5187d4 | 0x5187db | 2 |
| 21 | 0x5187dc | 0x5187f7 | 7 |
| 22 | 0x5187f8 | 0x51880b | 5 |
| 23 | 0x51880c | 0x51880f | 1 |
| 24 | 0x518810 | 0x51882f | 8 |
| 25 | 0x518830 | 0x518837 | 2 |
| 26 | 0x518838 | 0x51883f | 2 |
| 27 | 0x518840 | 0x518857 | 6 |
| 28 | 0x518858 | 0x518873 | 7 |
| 29 | 0x518874 | 0x51887b | 2 |
| 30 | 0x51887c | 0x51888b | 4 |
| 31 | 0x51888c | 0x518893 | 2 |
| 32 | 0x518894 | 0x51889f | 3 |
| 33 | 0x5188a0 | 0x5188b3 | 5 |
| 34 | 0x5188b4 | 0x5188bb | 2 |
| 35 | 0x5188bc | 0x5188c7 | 3 |
| 36 | 0x5188c8 | 0x5188cf | 2 |
| 37 | 0x5188d0 | 0x518913 | 17 |
| 38 | 0x518914 | 0x518947 | 13 |
| 39 | 0x518948 | 0x51894f | 2 |
| 40 | 0x518950 | 0x51895f | 4 |
| 41 | 0x518960 | 0x5189a3 | 17 |
| 42 | 0x5189a4 | 0x5189c7 | 9 |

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
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 7 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 24 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 22 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 34 | 35 |
| 33 | 38 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 40 | 44 |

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
    ObjectInAngledAreaCheckCommand["ObjectInAngledAreaCheckCommand"]
    ObjectInAngledAreaCheckCommand_caller["ObjectInAngledAreaCheckCommand"]
    ObjectInAngledAreaCheckCommand_caller --> ObjectInAngledAreaCheckCommand
    CollectParameters_callee["CollectParameters"]
    ObjectInAngledAreaCheckCommand -->|"call"| CollectParameters_callee
    None_callee[""]
    ObjectInAngledAreaCheckCommand -->|"call"| None_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ObjectInAngledAreaCheckCommand -->|"call"| GetRadianAngleBetweenPoints_callee
    sinf_callee["sinf"]
    ObjectInAngledAreaCheckCommand -->|"call"| sinf_callee
    cosf_callee["cosf"]
    ObjectInAngledAreaCheckCommand -->|"call"| cosf_callee
    HighlightImportantAngledArea_callee["HighlightImportantAngledArea"]
    ObjectInAngledAreaCheckCommand -->|"call"| HighlightImportantAngledArea_callee
    HighlightImportantAngledArea_callee["HighlightImportantAngledArea"]
    ObjectInAngledAreaCheckCommand -->|"call"| HighlightImportantAngledArea_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ObjectInAngledAreaCheckCommand` | `CRunningScript` | `0x325400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x518658` | No | Yes | CollectParameters |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5186c0` | No | No |  |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x5186f8` | No | Yes | GetRadianAngleBetweenPoints |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x51874c` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x518758` | No | Yes | cosf |
| `HighlightImportantAngledArea` | `CTheScripts` | `0x518300` | `0x51890c` | No | No |  |
| `HighlightImportantAngledArea` | `CTheScripts` | `0x518300` | `0x518944` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943ab0` | — | — | DATA | No | Yes |
| `0x32540c` | CRunningScript::ObjectInAngledAreaCheckCommand | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x872e78` | — | — | INDIRECTION | No | Yes |
| `0x8b9ed8` | — | — | DATA | No | Yes |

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

