# Function: `GetSoundLevel`

> **Qualified Name:** `CEvent::GetSoundLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x541438` |
| **Signature** | `float GetSoundLevel(CEvent * this, CEntity * pSourceEnt, CVector * vecMicPos)` |
| **Return Type** | `float` |
| **Namespace** | `CEvent` |
| **Class** | `CEvent` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x541438` .. `0x54158b` |

## Function Metadata

**Comment:**

Events.cpp:88
DWARF DIE: 7a9596
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float GetSoundLevel(CEvent * this, CEntity * pSourceEnt, CVector * vecMicPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x541438
 * Qualified namespace: CEvent
 * Class / struct (namespace): CEvent
 * Signature: float GetSoundLevel(CEvent * this, CEntity * pSourceEnt, CVector * vecMicPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: log10f @ 0x31fd90 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CEntity * | CEntity
 * TYPE: CEvent * | CEvent
 * TYPE: CVector * | CVector
 */

/* Events.cpp:88
   DWARF DIE: 7a9596
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float GetSoundLevel(CEvent * this, CEntity * pSourceEnt, CVector *
   vecMicPos) */

float __thiscall CEvent::GetSoundLevel(CEvent *this,CEntity *pSourceEnt,CVector *vecMicPos)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  float extraout_s0;
  float fVar5;
  float extraout_s0_00;
  float fVar6;
  float fVar7;
  
                    /* Unresolved local var: float fRange@[???] */
  if ((pSourceEnt != (CEntity *)0x0) &&
     (uVar2 = (*this->_vptr_CEvent[0xb])(this), (CEntity *)(ulong)uVar2 != pSourceEnt)) {
    return 0.0;
  }
  (*this->_vptr_CEvent[0xd])(this);
  if (extraout_s0 == 0.0) {
    return 0.0;
  }
  iVar3 = (*this->_vptr_CEvent[2])(this);
  if (iVar3 == 0x3e) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar5 = (vecMicPos->super_RwV3d).x - (float)this[2].m_iAccumulatedTime;
    fVar6 = (vecMicPos->super_RwV3d).y - *(float *)&this[2].m_bIsPersistent;
    fVar7 = (vecMicPos->super_RwV3d).z - *(float *)&this[3]._vptr_CEvent;
  }
  else {
    iVar3 = (*this->_vptr_CEvent[0xb])(this);
    if (iVar3 == 0) {
      fVar5 = 1000.0;
      goto LAB_0054153c;
    }
    uVar2 = (*this->_vptr_CEvent[0xb])(this);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    lVar4 = *(long *)((ulong)uVar2 + 0x18);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    pfVar1 = (float *)((ulong)uVar2 + 8);
    if (lVar4 != 0) {
      pfVar1 = (float *)(lVar4 + 0x30);
    }
    fVar5 = (vecMicPos->super_RwV3d).x - *pfVar1;
    fVar6 = (vecMicPos->super_RwV3d).y - pfVar1[1];
    fVar7 = (vecMicPos->super_RwV3d).z - pfVar1[2];
  }
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
  fVar5 = SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7);
LAB_0054153c:
  if (fVar5 <= 1.0) {
    fVar5 = 1.0;
  }
  (*this->_vptr_CEvent[0xd])(this);
                    /* Begin: inline float Log10(float x) */
  fVar6 = log10f(fVar5 * fVar5);
  return extraout_s0_00 + fVar6 * -10.0 + fVar5 / -100.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x541458` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x541458` | **CBRANCH** | `` | `(ram, 0x541478, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x54145c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 3 | `0x54145c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x541464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x541464` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x541468` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x541468` | **INT_ZEXT** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x541468` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 9 | `0x54146c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 10 | `0x541474` | **CBRANCH** | `` | `(ram, 0x541578, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x541478` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 12 | `0x541478` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x541480` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x541480` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x541484` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x541484` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x541488` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 18 | `0x541490` | **CBRANCH** | `` | `(ram, 0x541578, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 19 | `0x541494` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000073, 8)` | Load value from memory address |
| 20 | `0x541494` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x54149c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54149c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5414a0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x5414a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3e, 4)` | Integer equality comparison (==) |
| 25 | `0x5414a8` | **CBRANCH** | `` | `(ram, 0x5414cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5414ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8)` | Load value from memory address |
| 27 | `0x5414ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 28 | `0x5414ac` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5414ac` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5414ac` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5414ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000083, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5414b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 33 | `0x5414b0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8)` | Load value from memory address |
| 34 | `0x5414b0` | **PTRADD** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x5414b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000093, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5414b0` | **PTRADD** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5414b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000a3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5414b0` | **CAST** | `(unique, 0x100001b4, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 39 | `0x5414b4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x5414b4` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5414b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5414b8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8)` | Load value from memory address |
| 43 | `0x5414b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x5414b8` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5414b8` | **CAST** | `(unique, 0x100001bc, 8)` | `(unique, 0x100000cb, 8)` | Type cast without changing bit representation |
| 46 | `0x5414bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100001c4, 4)` | Floating-point subtraction |
| 47 | `0x5414bc` | **CAST** | `(unique, 0x100001c4, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 48 | `0x5414c0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 49 | `0x5414c4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 50 | `0x5414c8` | **BRANCH** | `` | `(ram, 0x541520, 1)` | Unconditional jump to target address |
| 51 | `0x5414cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8)` | Load value from memory address |
| 52 | `0x5414cc` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5414d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x5414d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5414d8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 56 | `0x5414dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 57 | `0x5414dc` | **CBRANCH** | `` | `(ram, 0x541534, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x5414e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000db, 8)` | Load value from memory address |
| 59 | `0x5414e0` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5414e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x5414e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x5414ec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 63 | `0x5414ec` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x5414f0` | **INT_ADD** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Integer addition |
| 65 | `0x5414f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x5414f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000019c, 8)` | Type cast without changing bit representation |
| 67 | `0x5414f4` | **INT_ADD** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Integer addition |
| 68 | `0x5414f4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001a4, 8)` | Type cast without changing bit representation |
| 69 | `0x5414f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000163, 8)` | Load value from memory address |
| 70 | `0x5414f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 71 | `0x5414f8` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5414f8` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5414f8` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5414f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5414fc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x5414fc` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5414fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x541500` | **INT_ADD** | `(unique, 0x100001ac, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 79 | `0x541500` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 80 | `0x541504` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 81 | `0x541508` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x541508` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000184, 8), (unique, 0x1000018c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x541508` | **COPY** | `(unique, 0x10000184, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 84 | `0x541508` | **COPY** | `(unique, 0x1000018c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 85 | `0x54150c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 86 | `0x54150c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 87 | `0x54150c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x541510` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x541510` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x541514` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 91 | `0x541518` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 92 | `0x54151c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 93 | `0x541520` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 94 | `0x541520` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x541520` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x541520` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x541524` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 98 | `0x541524` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 99 | `0x541528` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 100 | `0x541528` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 101 | `0x54152c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 102 | `0x541530` | **BRANCH** | `` | `(ram, 0x54153c, 1)` | Unconditional jump to target address |
| 103 | `0x541538` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 104 | `0x54153c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8)` | Load value from memory address |
| 105 | `0x54153c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x54153c` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x541548` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 108 | `0x541548` | **CBRANCH** | `` | `(ram, 0x54154c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 109 | `0x541548` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 110 | `0x54154c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x54154c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x54154c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x541550` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 114 | `0x541550` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x541558` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 116 | `0x54155c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fd90, 8), (register, 0x5000, 4)` | Direct function call |
| 117 | `0x54156c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xc1200000, 4)` | Floating-point multiplication |
| 118 | `0x54156c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 119 | `0x541570` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (const, 0xc2c80000, 4)` | Floating-point division |
| 120 | `0x541574` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 121 | `0x541578` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 122 | `0x541578` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 123 | `0x541578` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 124 | `0x541588` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 125 | `0x541588` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 126 | `0x541588` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5000, 4) | ? | — | 204 | 217 | 13 |
| fVar6 | (register, 0x5020, 4) | ? | — | 155 | 694 | 539 |
| fVar6 | (register, 0x5020, 4) | ? | — | 144 | 694 | 550 |
| fVar6 | (register, 0x5020, 4) | ? | — | 345 | 694 | 349 |
| extraout_s0_00 | (register, 0x5000, 4) | ? | — | 218 | 638 | 420 |
| fVar7 | (register, 0x5040, 4) | ? | — | 162 | 749 | 587 |
| fVar7 | (register, 0x5040, 4) | ? | — | 149 | 749 | 600 |
| fVar7 | (register, 0x5040, 4) | ? | — | 350 | 749 | 399 |
| lVar4 | (register, 0x4040, 8) | ? | — | 275 | 313 | 38 |
| iVar3 | (register, 0x4000, 4) | ? | — | 90 | 96 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 263 | 264 | 1 |
| fVar5 | (register, 0x5000, 4) | ? | — | 160 | 639 | 479 |
| fVar5 | (register, 0x5000, 4) | ? | — | 139 | 639 | 500 |
| fVar5 | (register, 0x5000, 4) | ? | — | 340 | 639 | 299 |
| fVar5 | (register, 0x5000, 4) | ? | — | 183 | 1057 | 874 |
| fVar5 | (register, 0x5000, 4) | ? | — | 164 | 641 | 477 |
| fVar5 | (register, 0x5000, 4) | ? | — | 357 | 641 | 284 |
| fVar5 | (register, 0x5120, 4) | ? | — | 198 | 1057 | 859 |
| fVar5 | (register, 0x5120, 4) | ? | — | 1057 | 1058 | 1 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 634 | 1048 | 414 |
| uVar2 | (register, 0x4000, 4) | ? | — | 37 | 551 | 514 |
| uVar2 | (register, 0x4000, 4) | ? | — | 273 | 559 | 286 |
| pfVar1 | (unique, 0x3b500, 8) | ? | — | 323 | 1166 | 843 |
| pfVar1 | (unique, 0x10000184, 8) | ? | — | 428 | 1185 | 757 |
| pfVar1 | (unique, 0x1000018c, 8) | ? | — | 428 | 1186 | 758 |
| pSourceEnt | (register, 0x4008, 8) | ? | — | 28 | 42 | 14 |
| this | (register, 0x4000, 8) | ? | — | 37 | 1167 | 1130 |
| vecMicPos | (register, 0x4010, 8) | ? | — | 1147 | 1163 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSourceEnt | CEntity * | 1 |
| this | CEvent * | 1 |
| vecMicPos | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar6 | float | (register, 0x5000, 4) |
| extraout_s0_00 | float | (register, 0x5000, 4) |
| fVar5 | float | (register, 0x5000, 4) |
| fVar5 | float | (register, 0x5000, 4) |
| fVar5 | float | (register, 0x5000, 4) |
| fVar5 | float | (register, 0x5000, 4) |
| fVar5 | float | (register, 0x5000, 4) |
| fVar5 | float | (register, 0x5000, 4) |
| extraout_s0 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar6 | (register, 0x5020, 4) | 0x541520 | FLOAT_MULT@0x541520, FLOAT_MULT@0x541520 |
| fVar7 | (register, 0x5040, 4) | 0x541520 | FLOAT_MULT@0x541528, FLOAT_MULT@0x541528 |
| fVar5 | (register, 0x5000, 4) | 0x541520 | FLOAT_MULT@0x541524, FLOAT_MULT@0x541524 |
| fVar5 | (register, 0x5000, 4) | 0x54153c | FLOAT_LESSEQUAL@0x541548, MULTIEQUAL@0x54154c |
| fVar5 | (register, 0x5120, 4) | 0x54154c | FLOAT_MULT@0x541558, FLOAT_MULT@0x541558, FLOAT_DIV@0x541570 |
| pfVar1 | (unique, 0x3b500, 8) | 0x541508 | LOAD@0x54150c, PTRADD@0x54150c, PTRADD@0x541510 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 82

## Decompiler AST

Nodes: 271 | Edges: 270

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x541438 | — |
| block_1 | BlockNode | B1 | 0x54145c | — |
| block_2 | BlockNode | B2 | 0x541578 | — |
| block_3 | BlockNode | B3 | 0x541478 | — |
| block_4 | BlockNode | B4 | 0x541578 | — |
| block_5 | BlockNode | B5 | 0x541494 | — |
| block_6 | BlockNode | B6 | 0x5414cc | — |
| block_7 | BlockNode | B7 | 0x5414e0 | — |
| block_8 | BlockNode | B8 | 0x541508 | — |
| block_9 | BlockNode | B9 | 0x541508 | — |
| block_10 | BlockNode | B10 | 0x541534 | — |
| block_11 | BlockNode | B11 | 0x5414ac | — |
| block_12 | BlockNode | B12 | 0x541520 | — |
| block_13 | BlockNode | B13 | 0x54153c | — |
| block_14 | BlockNode | B14 | 0x541548 | — |
| block_15 | BlockNode | B15 | 0x54154c | — |
| stmt_0 | StmtNode | assignment | 0x541458 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x541458 | 1 |
| expr_3 | ExprNode | None (ram, 0x541478, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54145c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54145c | 3 |
| expr_7 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x541464 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x541464 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x541468 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x541468 | 7 |
| expr_15 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x541468 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x10000194, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x54146c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x541474 | 10 |
| expr_21 | ExprNode | None (ram, 0x541578, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x541478 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x541478 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x541480 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x541480 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x541484 | 15 |
| expr_31 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x541484 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x3e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x541488 | 17 |
| expr_35 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x541490 | 18 |
| expr_37 | ExprNode | None (ram, 0x541578, 1), (register, 0x101, 1) | — | — |
| stmt_38 | StmtNode | load | 0x541494 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000073, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x541494 | 20 |
| expr_41 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x54149c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54149c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x5414a0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5414a4 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3e, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x5414a8 | 25 |
| expr_51 | ExprNode | None (ram, 0x5414cc, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x5414ac | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000013b, 8) | — | — |
| stmt_54 | StmtNode | load | 0x5414ac | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5414ac | 28 |
| expr_57 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5414ac | 29 |
| expr_59 | ExprNode | (unique, 0x10000083, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5414ac | 30 |
| expr_61 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5414ac | 31 |
| expr_63 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000083, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | load | 0x5414b0 | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_66 | StmtNode | load | 0x5414b0 | 33 |
| expr_67 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001b4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5414b0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5414b0 | 35 |
| expr_71 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000093, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5414b0 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5414b0 | 37 |
| expr_75 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000a3, 8), (const, 0xc, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5414b0 | 38 |
| expr_77 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_78 | StmtNode | load | 0x5414b4 | 39 |
| expr_79 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5414b4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5414b4 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b3, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x5414b8 | 42 |
| expr_85 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100001bc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5414b8 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5414b8 | 44 |
| expr_89 | ExprNode | (unique, 0x100000cb, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5414b8 | 45 |
| expr_91 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100000cb, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5414bc | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x100001c4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5414bc | 47 |
| expr_95 | ExprNode | (unique, 0x100001c4, 4) (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5414c0 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5414c4 | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x5414c8 | 50 |
| expr_101 | ExprNode | None (ram, 0x541520, 1) | — | — |
| stmt_102 | StmtNode | load | 0x5414cc | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d3, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5414cc | 52 |
| expr_105 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x5414d4 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5414d4 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x5414d8 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5414dc | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x5414dc | 57 |
| expr_115 | ExprNode | None (ram, 0x541534, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | load | 0x5414e0 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000db, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5414e0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x5414e8 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5414e8 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x5414ec | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5414ec | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5414f0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | load | 0x5414f0 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5414f0 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5414f4 | 67 |
| expr_135 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5414f4 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a4, 8) | — | — |
| stmt_138 | StmtNode | load | 0x5414f8 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000163, 8) | — | — |
| stmt_140 | StmtNode | load | 0x5414f8 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5414f8 | 71 |
| expr_143 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5414f8 | 72 |
| expr_145 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5414f8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000163, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5414f8 | 74 |
| expr_149 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000eb, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | load | 0x5414fc | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5414fc | 76 |
| expr_153 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5414fc | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fb, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x541500 | 78 |
| expr_157 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x541500 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x541504 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x541508 | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x541508 | 82 |
| expr_165 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000184, 8), (unique, 0x1000018c, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x541508 | 83 |
| expr_167 | ExprNode | (unique, 0x10000184, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x541508 | 84 |
| expr_169 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | load | 0x54150c | 85 |
| expr_171 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_172 | StmtNode | load | 0x54150c | 86 |
| expr_173 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x54150c | 87 |
| expr_175 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | load | 0x541510 | 88 |
| expr_177 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x541510 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x541514 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x541518 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x54151c | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x541520 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x541520 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x541520 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x541520 | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x541524 | 97 |
| expr_195 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x541524 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x541528 | 99 |
| expr_199 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x541528 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x54152c | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x541530 | 102 |
| expr_205 | ExprNode | None (ram, 0x54153c, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x541538 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (const, 0x447a0000, 4) | — | — |
| stmt_208 | StmtNode | load | 0x54153c | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011b, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x54153c | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x54153c | 106 |
| expr_213 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x541548 | 107 |
| expr_215 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x541548 | 108 |
| expr_217 | ExprNode | None (ram, 0x54154c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x541548 | 109 |
| expr_219 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4) | — | — |
| stmt_220 | StmtNode | load | 0x54154c | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x54154c | 111 |
| expr_223 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x54154c | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | call | 0x541550 | 113 |
| expr_227 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x541550 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0xc2, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x541558 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_232 | StmtNode | call | 0x54155c | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (ram, 0x31fd90, 8), (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x54156c | 117 |
| expr_235 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xc1200000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x54156c | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x541570 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (const, 0xc2c80000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x541574 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x541578 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x541578 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x541578 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | return | 0x541588 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | return | 0x541588 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | return | 0x541588 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x541458 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x541458 | if ((unique, 0x31600, 1)) goto (ram, 0x541478, 1) |  | (ram, 0x541478, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x54145c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 3 | 0x54145c | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x541464 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x541464 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 6 | 0x541468 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x541468 | (unique, 0x10000194, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000194, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x541468 | (register, 0x4000, 8) = cast((unique, 0x10000194, 8)) | (register, 0x4000, 8) | (unique, 0x10000194, 8) | inferred |
| 9 | 0x54146c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x541474 | if ((register, 0x108, 1)) goto (ram, 0x541578, 1) |  | (ram, 0x541578, 1), (register, 0x108, 1) | inferred |
| 11 | 0x541478 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 12 | 0x541478 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x541480 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x541480 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 15 | 0x541484 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x541484 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x3e, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x3e, 4) | inferred |
| 17 | 0x541488 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 18 | 0x541490 | if ((register, 0x101, 1)) goto (ram, 0x541578, 1) |  | (ram, 0x541578, 1), (register, 0x101, 1) | inferred |
| 19 | 0x541494 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000073, 8) | exact |
| 20 | 0x541494 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x54149c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54149c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 23 | 0x5414a0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x5414a4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3e, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3e, 4) | inferred |
| 25 | 0x5414a8 | if ((register, 0x108, 1)) goto (ram, 0x5414cc, 1) |  | (ram, 0x5414cc, 1), (register, 0x108, 1) | inferred |
| 26 | 0x5414ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000013b, 8) | exact |
| 27 | 0x5414ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 28 | 0x5414ac | (unique, 0x1000007b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5414ac | (unique, 0x10000083, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5414ac | (unique, 0x1000013b, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5414ac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000083, 8), (const, 0x4, 8) | inferred |
| 32 | 0x5414b0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 33 | 0x5414b0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001b4, 8) | exact |
| 34 | 0x5414b0 | (unique, 0x10000093, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 35 | 0x5414b0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000093, 8), (const, 0x8, 8) | inferred |
| 36 | 0x5414b0 | (unique, 0x100000a3, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 37 | 0x5414b0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000a3, 8), (const, 0xc, 8) | inferred |
| 38 | 0x5414b0 | (unique, 0x100001b4, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x100001b4, 8) | (unique, 0x1a2300, 8) | inferred |
| 39 | 0x5414b4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x5414b4 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5414b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b3, 8), (const, 0x8, 8) | inferred |
| 42 | 0x5414b8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100001bc, 8) | exact |
| 43 | 0x5414b8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 44 | 0x5414b8 | (unique, 0x100000cb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5414b8 | (unique, 0x100001bc, 8) = cast((unique, 0x100000cb, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100000cb, 8) | inferred |
| 46 | 0x5414bc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x100001c4, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100001c4, 4) | inferred |
| 47 | 0x5414bc | (unique, 0x100001c4, 4) = cast((register, 0x5040, 4)) | (unique, 0x100001c4, 4) | (register, 0x5040, 4) | inferred |
| 48 | 0x5414c0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 49 | 0x5414c4 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 50 | 0x5414c8 | branch((ram, 0x541520, 1)) |  | (ram, 0x541520, 1) | inferred |
| 51 | 0x5414cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d3, 8) | exact |
| 52 | 0x5414cc | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5414d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x5414d4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 55 | 0x5414d8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x5414dc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31600, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 57 | 0x5414dc | if ((unique, 0x31600, 1)) goto (ram, 0x541534, 1) |  | (ram, 0x541534, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x5414e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000db, 8) | exact |
| 59 | 0x5414e0 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5414e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x5414e8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 62 | 0x5414ec | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x5414ec | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 64 | 0x5414f0 | (unique, 0x1000019c, 8) = (register, 0x4000, 8) + (const, 0x18, 8) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x18, 8) | exact |
| 65 | 0x5414f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x5414f0 | (unique, 0xc200, 8) = cast((unique, 0x1000019c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019c, 8) | inferred |
| 67 | 0x5414f4 | (unique, 0x100001a4, 8) = (register, 0x4000, 8) + (const, 0x8, 8) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x8, 8) | exact |
| 68 | 0x5414f4 | (unique, 0x23700, 8) = cast((unique, 0x100001a4, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a4, 8) | inferred |
| 69 | 0x5414f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000163, 8) | exact |
| 70 | 0x5414f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 71 | 0x5414f8 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5414f8 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5414f8 | (unique, 0x10000163, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5414f8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000eb, 8), (const, 0x4, 8) | inferred |
| 75 | 0x5414fc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x5414fc | (unique, 0x100000fb, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5414fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fb, 8), (const, 0x8, 8) | inferred |
| 78 | 0x541500 | (unique, 0x100001ac, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x100001ac, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 79 | 0x541500 | (unique, 0x23700, 8) = cast((unique, 0x100001ac, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ac, 8) | inferred |
| 80 | 0x541504 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x541508 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 82 | 0x541508 | (unique, 0x3b500, 8) = phi((unique, 0x10000184, 8), (unique, 0x1000018c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000184, 8), (unique, 0x1000018c, 8) | inferred |
| 83 | 0x541508 | (unique, 0x10000184, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000184, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x541508 | (unique, 0x1000018c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000018c, 8) | (unique, 0x23700, 8) | inferred |
| 85 | 0x54150c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 86 | 0x54150c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 87 | 0x54150c | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 88 | 0x541510 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x541510 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 90 | 0x541514 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 91 | 0x541518 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 92 | 0x54151c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 93 | 0x541520 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 94 | 0x541520 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 95 | 0x541520 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 96 | 0x541520 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 97 | 0x541524 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 98 | 0x541524 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 99 | 0x541528 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 100 | 0x541528 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 101 | 0x54152c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 102 | 0x541530 | branch((ram, 0x54153c, 1)) |  | (ram, 0x54153c, 1) | inferred |
| 103 | 0x541538 | (register, 0x5000, 4) = copy((const, 0x447a0000, 4)) | (register, 0x5000, 4) | (const, 0x447a0000, 4) | inferred |
| 104 | 0x54153c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011b, 8) | exact |
| 105 | 0x54153c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x54153c | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x541548 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 108 | 0x541548 | if ((unique, 0x177b00, 1)) goto (ram, 0x54154c, 1) |  | (ram, 0x54154c, 1), (unique, 0x177b00, 1) | inferred |
| 109 | 0x541548 | (register, 0x5120, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4) | inferred |
| 110 | 0x54154c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x54154c | (register, 0x5120, 4) = phi((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 112 | 0x54154c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 113 | 0x541550 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 114 | 0x541550 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0xc2, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0xc2, 4) | inferred |
| 115 | 0x541558 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 116 | 0x54155c | (register, 0x5000, 4) = (ram, 0x31fd90, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31fd90, 8), (register, 0x5000, 4) | inferred |
| 117 | 0x54156c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xc1200000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xc1200000, 4) | inferred |
| 118 | 0x54156c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 119 | 0x541570 | (register, 0x5020, 4) = float_div((register, 0x5120, 4), (const, 0xc2c80000, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (const, 0xc2c80000, 4) | inferred |
| 120 | 0x541574 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 121 | 0x541578 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 122 | 0x541578 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 123 | 0x541578 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 124 | 0x541588 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 125 | 0x541588 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 126 | 0x541588 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x541438\n0x541458"]
    BB1["Block 1\n0x54145c\n0x541474"]
    BB2["Block 2\n0x541578\n0x541588"]
    BB3["Block 3\n0x541478\n0x541490"]
    BB4["Block 4\n0x541578\n0x541588"]
    BB5["Block 5\n0x541494\n0x5414a8"]
    BB6["Block 6\n0x5414cc\n0x5414dc"]
    BB7["Block 7\n0x5414e0\n0x541508"]
    BB8["Block 8\n0x541508\n0x541508"]
    BB9["Block 9\n0x541508\n0x54151c"]
    BB10["Block 10\n0x541534\n0x541538"]
    BB11["Block 11\n0x5414ac\n0x5414c8"]
    BB12["Block 12\n0x541520\n0x541530"]
    BB13["Block 13\n0x54153c\n0x541548"]
    BB14["Block 14\n0x541548\n0x541548"]
    BB15["Block 15\n0x54154c\n0x541588"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x541438 | 0x541458 | 0 | 2 |
| 1 | 0x54145c | 0x541474 | 1 | 2 |
| 2 | 0x541578 | 0x541588 | 1 | 0 |
| 3 | 0x541478 | 0x541490 | 2 | 2 |
| 4 | 0x541578 | 0x541588 | 1 | 0 |
| 5 | 0x541494 | 0x5414a8 | 1 | 2 |
| 6 | 0x5414cc | 0x5414dc | 1 | 2 |
| 7 | 0x5414e0 | 0x541508 | 1 | 2 |
| 8 | 0x541508 | 0x541508 | 1 | 1 |
| 9 | 0x541508 | 0x54151c | 2 | 1 |
| 10 | 0x541534 | 0x541538 | 1 | 1 |
| 11 | 0x5414ac | 0x5414c8 | 1 | 1 |
| 12 | 0x541520 | 0x541530 | 2 | 1 |
| 13 | 0x54153c | 0x541548 | 2 | 2 |
| 14 | 0x541548 | 0x541548 | 1 | 1 |
| 15 | 0x54154c | 0x541588 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x541438\n0x54145b"]
    BB1["Block 1\n0x54145c\n0x541477"]
    BB2["Block 2\n0x541478\n0x541493"]
    BB3["Block 3\n0x541494\n0x5414ab"]
    BB4["Block 4\n0x5414ac\n0x5414cb"]
    BB5["Block 5\n0x5414cc\n0x5414df"]
    BB6["Block 6\n0x5414e0\n0x54151f"]
    BB7["Block 7\n0x541520\n0x541533"]
    BB8["Block 8\n0x541534\n0x54153b"]
    BB9["Block 9\n0x54153c\n0x541577"]
    BB10["Block 10\n0x541578\n0x54158b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x541438 | 0x54145b | 9 |
| 1 | 0x54145c | 0x541477 | 7 |
| 2 | 0x541478 | 0x541493 | 7 |
| 3 | 0x541494 | 0x5414ab | 6 |
| 4 | 0x5414ac | 0x5414cb | 8 |
| 5 | 0x5414cc | 0x5414df | 5 |
| 6 | 0x5414e0 | 0x54151f | 16 |
| 7 | 0x541520 | 0x541533 | 5 |
| 8 | 0x541534 | 0x54153b | 2 |
| 9 | 0x54153c | 0x541577 | 15 |
| 10 | 0x541578 | 0x54158b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 0 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 10 |
| 5 | 11 |
| 13 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSourceEnt | CEntity * |
| parameter | this | CEvent * |
| parameter | vecMicPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31fd90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetSoundLevel["GetSoundLevel"]
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetSoundLevel
    GetSoundLevel_caller["GetSoundLevel"]
    GetSoundLevel_caller --> GetSoundLevel
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetSoundLevel
    None_callee[""]
    GetSoundLevel --->|"indirect"| None_callee
    None_callee[""]
    GetSoundLevel --->|"indirect"| None_callee
    None_callee[""]
    GetSoundLevel --->|"indirect"| None_callee
    None_callee[""]
    GetSoundLevel --->|"indirect"| None_callee
    None_callee[""]
    GetSoundLevel --->|"indirect"| None_callee
    None_callee[""]
    GetSoundLevel --->|"indirect"| None_callee
    log10f_callee["log10f"]
    GetSoundLevel -->|"call"| log10f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AffectsPed` | `CEventSoundQuiet` | `0x54b754` |
| `GetSoundLevel` | `CEvent` | `0x32a1f0` |
| `AffectsPed` | `CEventSoundLoud` | `0x54b8c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x541468` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x541484` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5414a0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5414d8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5414ec` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x541550` | Yes | No |  |
| `log10f` | `<EXTERNAL>` | `0x31fd90` | `0x54155c` | No | Yes | log10f |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9461a8` | — | — | DATA | No | Yes |
| `0x32a1fc` | CEvent::GetSoundLevel | CEvent | COMPUTED_CALL | Yes | Yes |
| `0x874028` | — | — | INDIRECTION | No | Yes |
| `0x8be6a8` | — | — | DATA | No | Yes |
| `0x54b7bc` | CEventSoundQuiet::AffectsPed | CEventSoundQuiet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b8a4` | CEventSoundQuiet::AffectsPed | CEventSoundQuiet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b91c` | CEventSoundLoud::AffectsPed | CEventSoundLoud | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CEvent::GetSoundLevel | CEvent | WRITE | Yes | Yes |

## Class Context: `CEvent`

```mermaid
classDiagram
    class CEvent {
        _func_int * * _vptr$CEvent
        int m_iAccumulatedTime
        bool m_bIsPersistent
        ~CEvent()
        ~CEvent()
        ~CEvent()
        ~CEvent()
        ~CEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb98`
