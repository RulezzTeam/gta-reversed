# Function: `Process`

> **Qualified Name:** `CHandShaker::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b283c` |
| **Signature** | `void Process(CHandShaker * this, float degree)` |
| **Return Type** | `void` |
| **Namespace** | `CHandShaker` |
| **Class** | `CHandShaker` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 204 |
| **Body Range** | `0x5b283c` .. `0x5b2b6b` |

## Function Metadata

**Comment:**

Camera.cpp:17424
DWARF DIE: 97d7bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process(CHandShaker * this, float degree)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b283c
 * Qualified namespace: CHandShaker
 * Class / struct (namespace): CHandShaker
 * Signature: void Process(CHandShaker * this, float degree)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CHandShaker * | CHandShaker
 */

/* Camera.cpp:17424
   DWARF DIE: 97d7bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process(CHandShaker * this, float degree) */

void __thiscall CHandShaker::Process(CHandShaker *this,float degree)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  RwReal RVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
                    /* Unresolved local var: float timeExpiredScale@[???]
                       Unresolved local var: int32 twitch@[???]
                       Unresolved local var: CVector scaleReaction@[???]
                       Unresolved local var: CVector rDelta@[???] */
  fVar13 = (this->ang).super_RwV3d.z;
  fVar9 = (this->ang).super_RwV3d.x;
  fVar7 = (this->ang).super_RwV3d.y;
  fVar5 = this->scaleReactionMin;
  fVar6 = this->scaleReactionMax - fVar5;
  fVar10 = fVar5 + fVar6 * ABS(fVar9 / (this->lim).super_RwV3d.x);
  if (((0.0 < fVar9) && (0.0 < (this->vel).super_RwV3d.x)) ||
     ((fVar9 < 0.0 && ((this->vel).super_RwV3d.x < 0.0)))) {
    fVar10 = fVar10 * (this->slow).super_RwV3d.x;
  }
  fVar9 = fVar5 + ABS(fVar7 / (this->lim).super_RwV3d.y) * fVar6;
  if (((0.0 < fVar7) && (0.0 < (this->vel).super_RwV3d.y)) ||
     ((fVar7 < 0.0 && ((this->vel).super_RwV3d.y < 0.0)))) {
    fVar9 = fVar9 * (this->slow).super_RwV3d.y;
  }
  fVar5 = fVar5 + ABS(fVar13 / (this->lim).super_RwV3d.z) * fVar6;
  if (((0.0 < fVar13) && (0.0 < (this->vel).super_RwV3d.z)) ||
     ((fVar13 < 0.0 && ((this->vel).super_RwV3d.z < 0.0)))) {
    fVar5 = fVar5 * (this->slow).super_RwV3d.z;
  }
  fVar6 = (this->motion).super_RwV3d.x;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar1 = rand();
  fVar7 = (this->motion).super_RwV3d.y;
  fVar11 = (float)iVar1 * 4.656613e-10 * fVar6 + 0.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar1 = rand();
  fVar13 = (this->motion).super_RwV3d.z;
  fVar12 = (float)iVar1 * 4.656613e-10 * fVar7 + 0.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar1 = rand();
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  fVar7 = (this->vel).super_RwV3d.y;
  fVar6 = -(fVar10 * fVar11);
  if ((this->ang).super_RwV3d.x <= 0.0) {
    fVar6 = fVar10 * fVar11;
  }
  fVar11 = (this->vel).super_RwV3d.z;
                    /* Begin: inline uint32 GetTimeElapsedInMillisecondsNonClipped(void) */
  fVar13 = (float)iVar1 * 4.656613e-10 * fVar13 + 0.0;
  fVar10 = -(fVar9 * fVar12);
  if ((this->ang).super_RwV3d.y <= 0.0) {
    fVar10 = fVar9 * fVar12;
  }
  fVar9 = -(fVar5 * fVar13);
  if ((this->ang).super_RwV3d.z <= 0.0) {
    fVar9 = fVar5 * fVar13;
  }
  (this->vel).super_RwV3d.x = fVar6 + (this->vel).super_RwV3d.x;
  (this->vel).super_RwV3d.y = fVar10 + fVar7;
  (this->vel).super_RwV3d.z = fVar9 + fVar11;
  iVar1 = this->twitchFreq;
  fVar5 = (float)(uint)(int)((CTimer::ms_fTimeStepNonClipped / 50.0) * 1000.0) / 33.333332;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar2 = rand();
  if ((int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * (float)((int)(fVar5 * (float)iVar1) + -1)) ==
      1) {
    fVar6 = this->twitchVel;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar1 = rand();
    fVar7 = this->twitchVel;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar3 = rand();
    fVar9 = this->twitchVel;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar4 = rand();
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar6 = ((fVar6 + fVar6) * (float)iVar1 * 4.656613e-10 - fVar6) + (this->vel).super_RwV3d.x;
    fVar7 = ((fVar7 + fVar7) * (float)iVar3 * 4.656613e-10 - fVar7) + (this->vel).super_RwV3d.y;
    fVar9 = ((fVar9 + fVar9) * (float)iVar4 * 4.656613e-10 - fVar9) + (this->vel).super_RwV3d.z;
    (this->vel).super_RwV3d.x = fVar6;
    (this->vel).super_RwV3d.y = fVar7;
    (this->vel).super_RwV3d.z = fVar9;
  }
  else {
    fVar6 = (this->vel).super_RwV3d.x;
    fVar7 = (this->vel).super_RwV3d.y;
    fVar9 = (this->vel).super_RwV3d.z;
  }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  RVar8 = (this->lim).super_RwV3d.x;
  fVar6 = (this->ang).super_RwV3d.x + fVar6 * fVar5;
  fVar7 = (this->ang).super_RwV3d.y + fVar7 * fVar5;
  fVar5 = (this->ang).super_RwV3d.z + fVar9 * fVar5;
  (this->ang).super_RwV3d.x = fVar6;
  (this->ang).super_RwV3d.y = fVar7;
  (this->ang).super_RwV3d.z = fVar5;
  if ((RVar8 < fVar6) || (RVar8 = -RVar8, fVar6 < RVar8)) {
    (this->ang).super_RwV3d.x = RVar8;
    fVar6 = RVar8;
  }
  RVar8 = (this->lim).super_RwV3d.y;
  if ((RVar8 < fVar7) || (RVar8 = -RVar8, fVar7 < RVar8)) {
    (this->ang).super_RwV3d.y = RVar8;
    fVar7 = RVar8;
  }
  RVar8 = (this->lim).super_RwV3d.z;
  if ((RVar8 < fVar5) || (RVar8 = -RVar8, fVar5 < RVar8)) {
    (this->ang).super_RwV3d.z = RVar8;
    fVar5 = RVar8;
  }
  CMatrix::SetRotate(&this->resultMat,fVar6 * degree,fVar7 * degree,fVar5 * degree);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b2860` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x5b2860` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000438, 8)` | Load value from memory address |
| 2 | `0x5b2860` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b2860` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5b2860` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5b2860` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b2860` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5b2860` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000440, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5b2864` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100006c8, 8)` | Load value from memory address |
| 9 | `0x5b2864` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 10 | `0x5b2864` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5b2864` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5b2864` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5b2864` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5b2864` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(unique, 0x10000450, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5b2864` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000458, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5b2868` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17 | `0x5b2868` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x5b2868` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5b2868` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5b286c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 21 | `0x5b286c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 22 | `0x5b286c` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5b286c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5b286c` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5b286c` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5b286c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000468, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5b286c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000478, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5b2870` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point division |
| 29 | `0x5b2874` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 30 | `0x5b2878` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point division |
| 31 | `0x5b287c` | **FLOAT_ABS** | `(register, 0x5200, 4)` | `(register, 0x5200, 4)` | Floating-point absolute value |
| 32 | `0x5b2884` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 33 | `0x5b2888` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 34 | `0x5b2888` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x5b288c` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5220, 4), (register, 0x50e0, 4)` | Floating-point division |
| 36 | `0x5b2890` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 37 | `0x5b2890` | **CBRANCH** | `` | `(ram, 0x5b28a0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5b2894` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000488, 8)` | Load value from memory address |
| 39 | `0x5b2894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5b2894` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5b2894` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5b289c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x50e0, 4)` | Floating-point less-than |
| 43 | `0x5b289c` | **CBRANCH** | `` | `(ram, 0x5b28b4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5b28a0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 45 | `0x5b28a4` | **CBRANCH** | `` | `(ram, 0x5b28bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5b28a8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000490, 8)` | Load value from memory address |
| 47 | `0x5b28a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5b28a8` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5b28a8` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5b28ac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 51 | `0x5b28b0` | **CBRANCH** | `` | `(ram, 0x5b28bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5b28b4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000498, 8)` | Load value from memory address |
| 53 | `0x5b28b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5b28b4` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5b28b4` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5b28b8` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 57 | `0x5b28bc` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 58 | `0x5b28bc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5b28c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 60 | `0x5b28c4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x5b28c8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 62 | `0x5b28c8` | **CBRANCH** | `` | `(ram, 0x5b28d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x5b28cc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x5b28cc` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5b28cc` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5b28cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5b28d4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 68 | `0x5b28d4` | **CBRANCH** | `` | `(ram, 0x5b28ec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5b28d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 70 | `0x5b28dc` | **CBRANCH** | `` | `(ram, 0x5b28f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 71 | `0x5b28e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x5b28e0` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5b28e0` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5b28e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5b28e4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 76 | `0x5b28e8` | **CBRANCH** | `` | `(ram, 0x5b28f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 77 | `0x5b28ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x5b28ec` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5b28ec` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5b28ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5b28f0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 82 | `0x5b28f4` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5b28f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 84 | `0x5b28f8` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 85 | `0x5b2900` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5220, 4)` | Floating-point less-than |
| 86 | `0x5b2900` | **CBRANCH** | `` | `(ram, 0x5b2910, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5b2904` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x5b2904` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5b2904` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5b2904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5b290c` | **CBRANCH** | `` | `(ram, 0x5b2924, 1), (unique, 0x100000f7, 1)` | Conditional branch based on boolean condition |
| 92 | `0x5b290c` | **FLOAT_LESS** | `(unique, 0x100000f7, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 93 | `0x5b2910` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5220, 4), (const, 0x0, 4)` | Floating-point less-than |
| 94 | `0x5b2914` | **CBRANCH** | `` | `(ram, 0x5b292c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 95 | `0x5b2918` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x5b2918` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5b2918` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5b2918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5b291c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 100 | `0x5b2920` | **CBRANCH** | `` | `(ram, 0x5b292c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 101 | `0x5b2924` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x5b2924` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5b2924` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5b2924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5b2928` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 106 | `0x5b292c` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000500, 8)` | Load value from memory address |
| 107 | `0x5b292c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x5b292c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5b292c` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5b292c` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5b2930` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 112 | `0x5b2930` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5b293c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 114 | `0x5b2940` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x5b2940` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5b2940` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5b2940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000508, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5b2948` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 119 | `0x5b294c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 120 | `0x5b294c` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 121 | `0x5b2950` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 122 | `0x5b2958` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 123 | `0x5b2958` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5b2960` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 125 | `0x5b2964` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x5b2964` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5b2964` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5b2964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000518, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5b2968` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 130 | `0x5b296c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 131 | `0x5b296c` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 132 | `0x5b2970` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 133 | `0x5b2978` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 134 | `0x5b2978` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5b297c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000728, 8)` | Load value from memory address |
| 136 | `0x5b297c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 137 | `0x5b297c` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5b297c` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5b297c` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5b297c` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5b297c` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(unique, 0x10000528, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5b297c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000530, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5b2984` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x5b2984` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5b2984` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5b2984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000540, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5b2988` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 148 | `0x5b298c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5100, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 149 | `0x5b298c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 150 | `0x5b2994` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000550, 8)` | Load value from memory address |
| 151 | `0x5b2994` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 152 | `0x5b2994` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5b2994` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5b2994` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5b2994` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5b2994` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5b2994` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000558, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5b299c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x50c0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 159 | `0x5b299c` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 160 | `0x5b29a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 161 | `0x5b29a4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 162 | `0x5b29a4` | **CBRANCH** | `` | `(ram, 0x5b29a8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 163 | `0x5b29a4` | **COPY** | `(unique, 0x100007e8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 164 | `0x5b29a4` | **COPY** | `(unique, 0x100007ec, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 165 | `0x5b29a8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x5b29a8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100007e8, 4), (unique, 0x100007ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x5b29a8` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5b29a8` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5b29a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000568, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5b29b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 171 | `0x5b29b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 172 | `0x5b29bc` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 173 | `0x5b29bc` | **CBRANCH** | `` | `(ram, 0x5b29c0, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 174 | `0x5b29bc` | **COPY** | `(unique, 0x100007f0, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 175 | `0x5b29bc` | **COPY** | `(unique, 0x100007f4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 176 | `0x5b29c0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100007f0, 4), (unique, 0x100007f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5b29c8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 178 | `0x5b29cc` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 179 | `0x5b29cc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 180 | `0x5b29d8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 181 | `0x5b29dc` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 182 | `0x5b29dc` | **CBRANCH** | `` | `(ram, 0x5b29e0, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 183 | `0x5b29dc` | **COPY** | `(unique, 0x100007f8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 184 | `0x5b29dc` | **COPY** | `(unique, 0x100007fc, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 185 | `0x5b29e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000578, 8), (register, 0x5020, 4)` | Store value to memory address |
| 186 | `0x5b29e0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100007f8, 4), (unique, 0x100007fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5b29e0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5b29e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5b29e0` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5b29e0` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5b29e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 192 | `0x5b29e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point addition |
| 193 | `0x5b29ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 194 | `0x5b29ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 195 | `0x5b29ec` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5b29ec` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5b29ec` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5b29ec` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5b29ec` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5b29ec` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5b29ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000580, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5b29ec` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000590, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5b29f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x5b29f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5b2a00` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc584, 4), (const, 0x42480000, 4)` | Floating-point division |
| 206 | `0x5b2a04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 207 | `0x5b2a08` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 208 | `0x5b2a0c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x10000818, 4)` | Zero-extend integer to a larger bit-width |
| 209 | `0x5b2a0c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 210 | `0x5b2a0c` | **CAST** | `(unique, 0x10000818, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 211 | `0x5b2a10` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x42055555, 4)` | Floating-point division |
| 212 | `0x5b2a14` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 213 | `0x5b2a18` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 214 | `0x5b2a1c` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 215 | `0x5b2a20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 216 | `0x5b2a20` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5b2a2c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 218 | `0x5b2a30` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 219 | `0x5b2a34` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 220 | `0x5b2a38` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 221 | `0x5b2a3c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 222 | `0x5b2a40` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 223 | `0x5b2a44` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 224 | `0x5b2a48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 225 | `0x5b2a4c` | **CBRANCH** | `` | `(ram, 0x5b2ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 226 | `0x5b2a50` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 227 | `0x5b2a50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5b2a54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 229 | `0x5b2a54` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5b2a58` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 231 | `0x5b2a58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5b2a5c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 233 | `0x5b2a60` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 234 | `0x5b2a64` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point addition |
| 235 | `0x5b2a68` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 236 | `0x5b2a68` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(unique, 0x199c00, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 237 | `0x5b2a6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 238 | `0x5b2a6c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5b2a70` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 240 | `0x5b2a70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5b2a74` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 242 | `0x5b2a78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 243 | `0x5b2a7c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point addition |
| 244 | `0x5b2a80` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 245 | `0x5b2a80` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(unique, 0x199c00, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 246 | `0x5b2a84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 247 | `0x5b2a84` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5b2a88` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a0, 8)` | Load value from memory address |
| 249 | `0x5b2a88` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 250 | `0x5b2a88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x5b2a88` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5b2a88` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x5b2a88` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5b2a88` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(unique, 0x10000308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5b2a88` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x5b2a8c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 257 | `0x5b2a8c` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5b2a8c` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5b2a8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x5b2a90` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 261 | `0x5b2a94` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point addition |
| 262 | `0x5b2a98` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 263 | `0x5b2a9c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 264 | `0x5b2a9c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x199c00, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 265 | `0x5b2aa0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point addition |
| 266 | `0x5b2aa4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5060, 4)` | Floating-point addition |
| 267 | `0x5b2aa8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 268 | `0x5b2aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 269 | `0x5b2aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 270 | `0x5b2aac` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5b2aac` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5b2aac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5b2aac` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x5b2aac` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x5b2aac` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5b2aac` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x10000338, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x5b2aac` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100005d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x5b2ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 279 | `0x5b2ab0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5b2ab0` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x5b2ab0` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(unique, 0x10000348, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x5b2ab0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5b2ab4` | **BRANCH** | `` | `(ram, 0x5b2ac0, 1)` | Unconditional jump to target address |
| 284 | `0x5b2ab8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f0, 8)` | Load value from memory address |
| 285 | `0x5b2ab8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 286 | `0x5b2ab8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x5b2ab8` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5b2ab8` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5b2ab8` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x5b2ab8` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(unique, 0x10000368, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x5b2ab8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x5b2abc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 293 | `0x5b2abc` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5b2abc` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(unique, 0x10000378, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x5b2abc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000608, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5b2ac0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000790, 8)` | Load value from memory address |
| 297 | `0x5b2ac0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 298 | `0x5b2ac0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x5b2ac0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x5b2ac0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x5b2ac0` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x5b2ac0` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x5b2ac0` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x5b2ac0` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(unique, 0x10000388, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5b2ac0` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(unique, 0x10000390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x5b2ac0` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(unique, 0x10000618, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x5b2ac0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000620, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x5b2ac4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 309 | `0x5b2ac4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000630, 8)` | Load value from memory address |
| 310 | `0x5b2ac4` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x5b2ac4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x5b2ac4` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x5b2ac4` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(unique, 0x100003b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x5b2ac4` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0x100003a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x5b2ac4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000638, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x5b2ac8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 317 | `0x5b2ac8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 318 | `0x5b2acc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 319 | `0x5b2acc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 320 | `0x5b2ad0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 321 | `0x5b2ad0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 322 | `0x5b2ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 323 | `0x5b2ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 324 | `0x5b2ad4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5b2ad4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5b2ad4` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5b2ad4` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x5b2ad4` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x5b2ad4` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(unique, 0x100003c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x5b2ad4` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(unique, 0x10000648, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x5b2ad4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000650, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x5b2ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 333 | `0x5b2ad8` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5b2ad8` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x5b2ad8` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(unique, 0x100003d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x5b2ad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000660, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x5b2ae4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 338 | `0x5b2ae4` | **CBRANCH** | `` | `(ram, 0x5b2af4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 339 | `0x5b2ae8` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 340 | `0x5b2aec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 341 | `0x5b2af0` | **CBRANCH** | `` | `(ram, 0x5b2afc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 342 | `0x5b2af0` | **COPY** | `(unique, 0x10000800, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 343 | `0x5b2af4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x5b2af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c0, 8), (register, 0x5060, 4)` | Store value to memory address |
| 345 | `0x5b2af8` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5b2af8` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x5b2af8` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(unique, 0x100003e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x5b2af8` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(unique, 0x10000670, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x5b2af8` | **COPY** | `(unique, 0x10000804, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 350 | `0x5b2afc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 351 | `0x5b2afc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000800, 4), (unique, 0x10000804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x5b2afc` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x5b2afc` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x5b2afc` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(unique, 0x100003f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x5b2afc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000678, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x5b2b04` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 357 | `0x5b2b04` | **CBRANCH** | `` | `(ram, 0x5b2b14, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 358 | `0x5b2b08` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 359 | `0x5b2b0c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 360 | `0x5b2b10` | **CBRANCH** | `` | `(ram, 0x5b2b1c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 361 | `0x5b2b10` | **COPY** | `(unique, 0x10000808, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 362 | `0x5b2b14` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x5b2b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 364 | `0x5b2b18` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5b2b18` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x5b2b18` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(unique, 0x10000400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x5b2b18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000688, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x5b2b18` | **COPY** | `(unique, 0x1000080c, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 369 | `0x5b2b1c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 370 | `0x5b2b1c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000808, 4), (unique, 0x1000080c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x5b2b1c` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x5b2b1c` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x5b2b1c` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(unique, 0x10000410, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x5b2b1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000698, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x5b2b24` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 376 | `0x5b2b24` | **CBRANCH** | `` | `(ram, 0x5b2b34, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 377 | `0x5b2b28` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 378 | `0x5b2b2c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 379 | `0x5b2b30` | **CBRANCH** | `` | `(ram, 0x5b2b3c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 380 | `0x5b2b30` | **COPY** | `(unique, 0x10000810, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 381 | `0x5b2b34` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x5b2b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 383 | `0x5b2b38` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5b2b38` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x5b2b38` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(unique, 0x10000420, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x5b2b38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x5b2b38` | **COPY** | `(unique, 0x10000814, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 388 | `0x5b2b3c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000810, 4), (unique, 0x10000814, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x5b2b3c` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x5b2b3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x5b2b58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 392 | `0x5b2b5c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 393 | `0x5b2b60` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 394 | `0x5b2b68` | **CALL** | `` | `(ram, 0x319cb0, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 395 | `0x5b2b68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 396 | `0x5b2b68` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5b2b68` | **COPY** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| TRUNC | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar11 | (register, 0x51a0, 4) | ? | — | 426 | 504 | 78 |
| fVar11 | (register, 0x5200, 4) | ? | — | 563 | 665 | 102 |
| fVar10 | (unique, 0x100007f0, 4) | ? | — | 2993 | 3622 | 629 |
| fVar10 | (unique, 0x100007f4, 4) | ? | — | 2993 | 3623 | 630 |
| fVar10 | (register, 0x5040, 4) | ? | — | 660 | 2993 | 2333 |
| fVar10 | (register, 0x5100, 4) | ? | — | 427 | 2844 | 2417 |
| fVar10 | (register, 0x5100, 4) | ? | — | 124 | 2844 | 2720 |
| fVar10 | (register, 0x5100, 4) | ? | — | 198 | 2844 | 2646 |
| fVar9 | (unique, 0x100007f8, 4) | ? | — | 3014 | 3624 | 610 |
| fVar9 | (unique, 0x100007fc, 4) | ? | — | 3014 | 3625 | 611 |
| fVar9 | (register, 0x5000, 4) | ? | — | 665 | 3014 | 2349 |
| fVar9 | (register, 0x5040, 4) | ? | — | 930 | 3108 | 2178 |
| fVar9 | (register, 0x5040, 4) | ? | — | 890 | 3108 | 2218 |
| fVar9 | (register, 0x5040, 4) | ? | — | 1172 | 3108 | 1936 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 50 | 2855 | 2805 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 460 | 2297 | 1837 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 222 | 2297 | 2075 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 291 | 2297 | 2006 |
| fVar9 | (register, 0x5180, 4) | ? | — | 813 | 875 | 62 |
| RVar8 | (register, 0x5060, 4) | ? | — | 983 | 3627 | 2644 |
| RVar8 | (register, 0x5060, 4) | ? | — | 921 | 2110 | 1189 |
| RVar8 | (register, 0x5060, 4) | ? | — | 960 | 3134 | 2174 |
| RVar8 | (register, 0x5060, 4) | ? | — | 1029 | 3629 | 2600 |
| RVar8 | (register, 0x5060, 4) | ? | — | 985 | 2108 | 1123 |
| RVar8 | (register, 0x5060, 4) | ? | — | 1006 | 3146 | 2140 |
| RVar8 | (register, 0x5060, 4) | ? | — | 1075 | 3631 | 2556 |
| RVar8 | (register, 0x5060, 4) | ? | — | 1031 | 2106 | 1075 |
| RVar8 | (register, 0x5060, 4) | ? | — | 1052 | 3158 | 2106 |
| fVar7 | (unique, 0x10000808, 4) | ? | — | 3118 | 3628 | 510 |
| fVar7 | (unique, 0x1000080c, 4) | ? | — | 3118 | 3629 | 511 |
| fVar7 | (register, 0x5020, 4) | ? | — | 928 | 3104 | 2176 |
| fVar7 | (register, 0x5020, 4) | ? | — | 885 | 3104 | 2219 |
| fVar7 | (register, 0x5020, 4) | ? | — | 1166 | 3104 | 1938 |
| fVar7 | (register, 0x5020, 4) | ? | — | 1140 | 3118 | 1978 |
| fVar7 | (register, 0x5020, 4) | ? | — | 929 | 3628 | 2699 |
| fVar7 | (register, 0x5060, 4) | ? | — | 56 | 2880 | 2824 |
| fVar7 | (register, 0x50e0, 4) | ? | — | 530 | 660 | 130 |
| fVar7 | (register, 0x5160, 4) | ? | — | 784 | 834 | 50 |
| fVar7 | (register, 0x51c0, 4) | ? | — | 409 | 458 | 49 |
| degree | (register, 0x5000, 4) | ? | — | 1135 | 1145 | 10 |
| fVar6 | (unique, 0x100007e8, 4) | ? | — | 2975 | 3620 | 645 |
| fVar6 | (unique, 0x100007ec, 4) | ? | — | 2975 | 3621 | 646 |
| fVar6 | (unique, 0x10000800, 4) | ? | — | 3114 | 3626 | 512 |
| fVar6 | (unique, 0x10000804, 4) | ? | — | 3114 | 3627 | 513 |
| fVar6 | (register, 0x5000, 4) | ? | — | 926 | 3100 | 2174 |
| fVar6 | (register, 0x5000, 4) | ? | — | 880 | 3100 | 2220 |
| fVar6 | (register, 0x5000, 4) | ? | — | 1160 | 3100 | 1940 |
| fVar6 | (register, 0x5000, 4) | ? | — | 1135 | 3114 | 1979 |
| fVar6 | (register, 0x5000, 4) | ? | — | 927 | 3626 | 2699 |
| fVar6 | (register, 0x5020, 4) | ? | — | 638 | 2975 | 2337 |
| fVar6 | (register, 0x5040, 4) | ? | — | 90 | 309 | 219 |
| fVar6 | (register, 0x5100, 4) | ? | — | 776 | 805 | 29 |
| fVar6 | (register, 0x51a0, 4) | ? | — | 389 | 425 | 36 |
| fVar5 | (unique, 0x10000810, 4) | ? | — | 3122 | 3630 | 508 |
| fVar5 | (unique, 0x10000814, 4) | ? | — | 3122 | 3631 | 509 |
| fVar5 | (register, 0x5020, 4) | ? | — | 62 | 310 | 248 |
| fVar5 | (register, 0x5040, 4) | ? | — | 1145 | 3122 | 1977 |
| fVar5 | (register, 0x5040, 4) | ? | — | 931 | 3630 | 2699 |
| fVar5 | (register, 0x5140, 4) | ? | — | 711 | 930 | 219 |
| fVar5 | (register, 0x5180, 4) | ? | — | 612 | 2892 | 2280 |
| fVar5 | (register, 0x5180, 4) | ? | — | 310 | 2892 | 2582 |
| fVar5 | (register, 0x5180, 4) | ? | — | 383 | 2892 | 2509 |
| iVar4 | (register, 0x4000, 4) | ? | — | 840 | 859 | 19 |
| iVar3 | (register, 0x4000, 4) | ? | — | 811 | 818 | 7 |
| uVar2 | (register, 0x4000, 4) | ? | — | 729 | 737 | 8 |
| iVar1 | (register, 0x4000, 4) | ? | — | 395 | 403 | 8 |
| iVar1 | (register, 0x4000, 4) | ? | — | 435 | 442 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 468 | 499 | 31 |
| iVar1 | (register, 0x4000, 4) | ? | — | 782 | 789 | 7 |
| iVar1 | (register, 0x5020, 4) | ? | — | 682 | 716 | 34 |
| fVar13 | (register, 0x5000, 4) | ? | — | 589 | 617 | 28 |
| fVar13 | (register, 0x5140, 4) | ? | — | 448 | 588 | 140 |
| fVar13 | (register, 0x5220, 4) | ? | — | 38 | 2909 | 2871 |
| fVar12 | (register, 0x51c0, 4) | ? | — | 459 | 536 | 77 |
| this | (register, 0x4000, 8) | ? | — | 3397 | 3494 | 97 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| degree | float | 1 |
| this | CHandShaker * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar10 | (register, 0x5040, 4) | 0x5b29c0 | FLOAT_ADD@0x5b29e4 |
| fVar10 | (register, 0x5100, 4) | 0x5b28bc | FLOAT_MULT@0x5b2950, FLOAT_MULT@0x5b298c |
| fVar9 | (register, 0x5000, 4) | 0x5b29e0 | FLOAT_ADD@0x5b29e8 |
| fVar9 | (register, 0x5040, 4) | 0x5b2ac0 | FLOAT_MULT@0x5b2ad0 |
| fVar9 | (register, 0x50c0, 4) | 0x5b28f4 | FLOAT_MULT@0x5b2970, FLOAT_MULT@0x5b299c |
| RVar8 | (register, 0x5060, 4) | 0x5b2af4 | STORE@0x5b2af8, COPY@0x5b2af8 |
| RVar8 | (register, 0x5060, 4) | 0x5b2b14 | STORE@0x5b2b18, COPY@0x5b2b18 |
| RVar8 | (register, 0x5060, 4) | 0x5b2b34 | STORE@0x5b2b38, COPY@0x5b2b38 |
| fVar7 | (register, 0x5020, 4) | 0x5b2ac0 | FLOAT_MULT@0x5b2acc |
| fVar7 | (register, 0x5020, 4) | 0x5b2b1c | FLOAT_MULT@0x5b2b5c |
| fVar6 | (register, 0x5000, 4) | 0x5b2ac0 | FLOAT_MULT@0x5b2ac8 |
| fVar6 | (register, 0x5000, 4) | 0x5b2afc | FLOAT_MULT@0x5b2b58 |
| fVar6 | (register, 0x5020, 4) | 0x5b29a8 | FLOAT_ADD@0x5b29d8 |
| fVar5 | (register, 0x5040, 4) | 0x5b2b3c | FLOAT_MULT@0x5b2b60 |
| fVar5 | (register, 0x5180, 4) | 0x5b292c | FLOAT_MULT@0x5b29c8, FLOAT_MULT@0x5b29cc |

### SSA Def-Use Graph

Nodes: 75 | Edges: 260

## Decompiler AST

Nodes: 831 | Edges: 830

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b283c | — |
| block_1 | BlockNode | B1 | 0x5b2894 | — |
| block_2 | BlockNode | B2 | 0x5b28a0 | — |
| block_3 | BlockNode | B3 | 0x5b28a8 | — |
| block_4 | BlockNode | B4 | 0x5b28b4 | — |
| block_5 | BlockNode | B5 | 0x5b28bc | — |
| block_6 | BlockNode | B6 | 0x5b28cc | — |
| block_7 | BlockNode | B7 | 0x5b28d8 | — |
| block_8 | BlockNode | B8 | 0x5b28e0 | — |
| block_9 | BlockNode | B9 | 0x5b28ec | — |
| block_10 | BlockNode | B10 | 0x5b28f4 | — |
| block_11 | BlockNode | B11 | 0x5b2904 | — |
| block_12 | BlockNode | B12 | 0x5b2910 | — |
| block_13 | BlockNode | B13 | 0x5b2918 | — |
| block_14 | BlockNode | B14 | 0x5b2924 | — |
| block_15 | BlockNode | B15 | 0x5b292c | — |
| block_16 | BlockNode | B16 | 0x5b29a4 | — |
| block_17 | BlockNode | B17 | 0x5b29a8 | — |
| block_18 | BlockNode | B18 | 0x5b29bc | — |
| block_19 | BlockNode | B19 | 0x5b29c0 | — |
| block_20 | BlockNode | B20 | 0x5b29dc | — |
| block_21 | BlockNode | B21 | 0x5b29e0 | — |
| block_22 | BlockNode | B22 | 0x5b2ab8 | — |
| block_23 | BlockNode | B23 | 0x5b2a50 | — |
| block_24 | BlockNode | B24 | 0x5b2ac0 | — |
| block_25 | BlockNode | B25 | 0x5b2ae8 | — |
| block_26 | BlockNode | B26 | 0x5b2af4 | — |
| block_27 | BlockNode | B27 | 0x5b2afc | — |
| block_28 | BlockNode | B28 | 0x5b2b08 | — |
| block_29 | BlockNode | B29 | 0x5b2b14 | — |
| block_30 | BlockNode | B30 | 0x5b2b1c | — |
| block_31 | BlockNode | B31 | 0x5b2b28 | — |
| block_32 | BlockNode | B32 | 0x5b2b34 | — |
| block_33 | BlockNode | B33 | 0x5b2b3c | — |
| stmt_0 | StmtNode | load | 0x5b2860 | 0 |
| expr_1 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5b2860 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000438, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b2860 | 2 |
| expr_5 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b2860 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b2860 | 4 |
| expr_9 | ExprNode | (unique, 0x10000140, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b2860 | 5 |
| expr_11 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b2860 | 6 |
| expr_13 | ExprNode | (unique, 0x10000440, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b2860 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000440, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5b2864 | 8 |
| expr_17 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100006c8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5b2864 | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b2864 | 10 |
| expr_21 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b2864 | 11 |
| expr_23 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b2864 | 12 |
| expr_25 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b2864 | 13 |
| expr_27 | ExprNode | (unique, 0x10000458, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b2864 | 14 |
| expr_29 | ExprNode | (unique, 0x100006c8, 8) (unique, 0x10000450, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b2864 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000458, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5b2868 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5b2868 | 17 |
| expr_35 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b2868 | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b2868 | 19 |
| expr_39 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5b286c | 20 |
| expr_41 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5b286c | 21 |
| expr_43 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b286c | 22 |
| expr_45 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b286c | 23 |
| expr_47 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b286c | 24 |
| expr_49 | ExprNode | (unique, 0x10000468, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b286c | 25 |
| expr_51 | ExprNode | (unique, 0x10000478, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b286c | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000468, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b286c | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000478, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b2870 | 28 |
| expr_57 | ExprNode | (register, 0x5200, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b2874 | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b2878 | 30 |
| expr_61 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b287c | 31 |
| expr_63 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b2884 | 32 |
| expr_65 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b2888 | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5200, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b2888 | 34 |
| expr_69 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b288c | 35 |
| expr_71 | ExprNode | (register, 0x5080, 4) (register, 0x5220, 4), (register, 0x50e0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b2890 | 36 |
| expr_73 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x50c0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x5b2890 | 37 |
| expr_75 | ExprNode | None (ram, 0x5b28a0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_76 | StmtNode | load | 0x5b2894 | 38 |
| expr_77 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000488, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b2894 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b2894 | 40 |
| expr_81 | ExprNode | (unique, 0x10000198, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b2894 | 41 |
| expr_83 | ExprNode | (unique, 0x10000488, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b289c | 42 |
| expr_85 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x50e0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x5b289c | 43 |
| expr_87 | ExprNode | None (ram, 0x5b28b4, 1), (unique, 0x2800, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b28a0 | 44 |
| expr_89 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x5b28a4 | 45 |
| expr_91 | ExprNode | None (ram, 0x5b28bc, 1), (register, 0x100, 1) | — | — |
| stmt_92 | StmtNode | load | 0x5b28a8 | 46 |
| expr_93 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000490, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b28a8 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b28a8 | 48 |
| expr_97 | ExprNode | (unique, 0x100001a8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b28a8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000490, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b28ac | 50 |
| expr_101 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x5b28b0 | 51 |
| expr_103 | ExprNode | None (ram, 0x5b28bc, 1), (register, 0x100, 1) | — | — |
| stmt_104 | StmtNode | load | 0x5b28b4 | 52 |
| expr_105 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000498, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b28b4 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b28b4 | 54 |
| expr_109 | ExprNode | (unique, 0x100001b8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5b28b4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000498, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b28b8 | 56 |
| expr_113 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x50c0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b28bc | 57 |
| expr_115 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b28bc | 58 |
| expr_117 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_118 | StmtNode | assignment | 0x5b28c4 | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5b28c4 | 60 |
| expr_121 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b28c8 | 61 |
| expr_123 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5060, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x5b28c8 | 62 |
| expr_125 | ExprNode | None (ram, 0x5b28d8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_126 | StmtNode | load | 0x5b28cc | 63 |
| expr_127 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5b28cc | 64 |
| expr_129 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5b28cc | 65 |
| expr_131 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b28cc | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004a0, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b28d4 | 67 |
| expr_135 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x50a0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x5b28d4 | 68 |
| expr_137 | ExprNode | None (ram, 0x5b28ec, 1), (unique, 0x2800, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b28d8 | 69 |
| expr_139 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x5b28dc | 70 |
| expr_141 | ExprNode | None (ram, 0x5b28f4, 1), (register, 0x100, 1) | — | — |
| stmt_142 | StmtNode | load | 0x5b28e0 | 71 |
| expr_143 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b28e0 | 72 |
| expr_145 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5b28e0 | 73 |
| expr_147 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5b28e0 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004b0, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5b28e4 | 75 |
| expr_151 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x5b28e8 | 76 |
| expr_153 | ExprNode | None (ram, 0x5b28f4, 1), (register, 0x100, 1) | — | — |
| stmt_154 | StmtNode | load | 0x5b28ec | 77 |
| expr_155 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5b28ec | 78 |
| expr_157 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5b28ec | 79 |
| expr_159 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5b28ec | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004c0, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5b28f0 | 81 |
| expr_163 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5b28f4 | 82 |
| expr_165 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4), (register... | — | — |
| stmt_166 | StmtNode | assignment | 0x5b28f8 | 83 |
| expr_167 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5b28f8 | 84 |
| expr_169 | ExprNode | (register, 0x5180, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5b2900 | 85 |
| expr_171 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5220, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x5b2900 | 86 |
| expr_173 | ExprNode | None (ram, 0x5b2910, 1), (unique, 0x2b00, 1) | — | — |
| stmt_174 | StmtNode | load | 0x5b2904 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5b2904 | 88 |
| expr_177 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5b2904 | 89 |
| expr_179 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5b2904 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004d0, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x5b290c | 91 |
| expr_183 | ExprNode | None (ram, 0x5b2924, 1), (unique, 0x100000f7, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5b290c | 92 |
| expr_185 | ExprNode | (unique, 0x100000f7, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5b2910 | 93 |
| expr_187 | ExprNode | (register, 0x100, 1) (register, 0x5220, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x5b2914 | 94 |
| expr_189 | ExprNode | None (ram, 0x5b292c, 1), (register, 0x100, 1) | — | — |
| stmt_190 | StmtNode | load | 0x5b2918 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5b2918 | 96 |
| expr_193 | ExprNode | (unique, 0x10000200, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5b2918 | 97 |
| expr_195 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5b2918 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004e0, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5b291c | 99 |
| expr_199 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x5b2920 | 100 |
| expr_201 | ExprNode | None (ram, 0x5b292c, 1), (register, 0x100, 1) | — | — |
| stmt_202 | StmtNode | load | 0x5b2924 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5b2924 | 102 |
| expr_205 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5b2924 | 103 |
| expr_207 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5b2924 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004f0, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5b2928 | 105 |
| expr_211 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | load | 0x5b292c | 106 |
| expr_213 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x10000500, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5b292c | 107 |
| expr_215 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4), (register... | — | — |
| stmt_216 | StmtNode | assignment | 0x5b292c | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5b292c | 109 |
| expr_219 | ExprNode | (unique, 0x10000228, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5b292c | 110 |
| expr_221 | ExprNode | (unique, 0x10000500, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | call | 0x5b2930 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5b2930 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x18b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5b293c | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_228 | StmtNode | load | 0x5b2940 | 114 |
| expr_229 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5b2940 | 115 |
| expr_231 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5b2940 | 116 |
| expr_233 | ExprNode | (unique, 0x10000508, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5b2940 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000508, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5b2948 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5b294c | 119 |
| expr_239 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x51a0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5b294c | 120 |
| expr_241 | ExprNode | (register, 0x51a0, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5b2950 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x51a0, 4) | — | — |
| stmt_244 | StmtNode | call | 0x5b2958 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5b2958 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x1b3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5b2960 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_250 | StmtNode | load | 0x5b2964 | 125 |
| expr_251 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5b2964 | 126 |
| expr_253 | ExprNode | (unique, 0x10000240, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5b2964 | 127 |
| expr_255 | ExprNode | (unique, 0x10000518, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5b2964 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000518, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5b2968 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5b296c | 130 |
| expr_261 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x51c0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5b296c | 131 |
| expr_263 | ExprNode | (register, 0x51c0, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5b2970 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_266 | StmtNode | call | 0x5b2978 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5b2978 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x1d4, 4) | — | — |
| stmt_270 | StmtNode | load | 0x5b297c | 135 |
| expr_271 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000728, 8) | — | — |
| stmt_272 | StmtNode | load | 0x5b297c | 136 |
| expr_273 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5b297c | 137 |
| expr_275 | ExprNode | (unique, 0x10000250, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5b297c | 138 |
| expr_277 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5b297c | 139 |
| expr_279 | ExprNode | (unique, 0x10000528, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5b297c | 140 |
| expr_281 | ExprNode | (unique, 0x10000530, 8) (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5b297c | 141 |
| expr_283 | ExprNode | (unique, 0x10000728, 8) (unique, 0x10000528, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5b297c | 142 |
| expr_285 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000530, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | load | 0x5b2984 | 143 |
| expr_287 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5b2984 | 144 |
| expr_289 | ExprNode | (unique, 0x10000268, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5b2984 | 145 |
| expr_291 | ExprNode | (unique, 0x10000540, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5b2984 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000540, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5b2988 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5b298c | 148 |
| expr_297 | ExprNode | (unique, 0x19a400, 4) (register, 0x5100, 4), (register, 0x51a0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5b298c | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (unique, 0x19a400, 4) | — | — |
| stmt_300 | StmtNode | load | 0x5b2994 | 150 |
| expr_301 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000550, 8) | — | — |
| stmt_302 | StmtNode | load | 0x5b2994 | 151 |
| expr_303 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5b2994 | 152 |
| expr_305 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5b2994 | 153 |
| expr_307 | ExprNode | (unique, 0x10000280, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5b2994 | 154 |
| expr_309 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5b2994 | 155 |
| expr_311 | ExprNode | (unique, 0x10000550, 8) (unique, 0x10000280, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5b2994 | 156 |
| expr_313 | ExprNode | (unique, 0x10000558, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5b2994 | 157 |
| expr_315 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000558, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5b299c | 158 |
| expr_317 | ExprNode | (unique, 0x19a400, 4) (register, 0x50c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5b299c | 159 |
| expr_319 | ExprNode | (register, 0x5040, 4) (unique, 0x19a400, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5b29a0 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5b29a4 | 161 |
| expr_323 | ExprNode | (unique, 0x4100, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x5b29a4 | 162 |
| expr_325 | ExprNode | None (ram, 0x5b29a8, 1), (unique, 0x4100, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x5b29a4 | 163 |
| expr_327 | ExprNode | (unique, 0x100007e8, 4) (register, 0x5020, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5b29a4 | 164 |
| expr_329 | ExprNode | (unique, 0x100007ec, 4) (register, 0x5000, 4) | — | — |
| stmt_330 | StmtNode | load | 0x5b29a8 | 165 |
| expr_331 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5b29a8 | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (unique, 0x100007e8, 4), (unique, 0x100007ec, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5b29a8 | 167 |
| expr_335 | ExprNode | (unique, 0x10000298, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5b29a8 | 168 |
| expr_337 | ExprNode | (unique, 0x10000568, 8) (unique, 0x10000298, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5b29a8 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000568, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5b29b8 | 170 |
| expr_341 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5b29b8 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5b29bc | 172 |
| expr_345 | ExprNode | (unique, 0x4100, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x5b29bc | 173 |
| expr_347 | ExprNode | None (ram, 0x5b29c0, 1), (unique, 0x4100, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x5b29bc | 174 |
| expr_349 | ExprNode | (unique, 0x100007f0, 4) (register, 0x5040, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5b29bc | 175 |
| expr_351 | ExprNode | (unique, 0x100007f4, 4) (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5b29c0 | 176 |
| expr_353 | ExprNode | (register, 0x5040, 4) (unique, 0x100007f0, 4), (unique, 0x100007f4, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5b29c8 | 177 |
| expr_355 | ExprNode | (register, 0x50c0, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5b29cc | 178 |
| expr_357 | ExprNode | (unique, 0x19a400, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5b29cc | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (unique, 0x19a400, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5b29d8 | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5b29dc | 181 |
| expr_363 | ExprNode | (unique, 0x4100, 1) (register, 0x50a0, 4), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x5b29dc | 182 |
| expr_365 | ExprNode | None (ram, 0x5b29e0, 1), (unique, 0x4100, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x5b29dc | 183 |
| expr_367 | ExprNode | (unique, 0x100007f8, 4) (register, 0x5000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5b29dc | 184 |
| expr_369 | ExprNode | (unique, 0x100007fc, 4) (register, 0x50c0, 4) | — | — |
| stmt_370 | StmtNode | store | 0x5b29e0 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000578, 8), (register, 0x5020, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5b29e0 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (unique, 0x100007f8, 4), (unique, 0x100007fc, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5b29e0 | 187 |
| expr_375 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x293, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5b29e0 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5b29e0 | 189 |
| expr_379 | ExprNode | (unique, 0x100002b0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5b29e0 | 190 |
| expr_381 | ExprNode | (unique, 0x10000578, 8) (unique, 0x100002b0, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5b29e4 | 191 |
| expr_383 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5b29e8 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5200, 4) | — | — |
| stmt_386 | StmtNode | store | 0x5b29ec | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_388 | StmtNode | store | 0x5b29ec | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5b29ec | 195 |
| expr_391 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x29f, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5b29ec | 196 |
| expr_393 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x2a1, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5b29ec | 197 |
| expr_395 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5b29ec | 198 |
| expr_397 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5b29ec | 199 |
| expr_399 | ExprNode | (unique, 0x10000580, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5b29ec | 200 |
| expr_401 | ExprNode | (unique, 0x10000590, 8) (unique, 0x100002c8, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5b29ec | 201 |
| expr_403 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000580, 8), (const, 0x4, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5b29ec | 202 |
| expr_405 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000590, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | load | 0x5b29f8 | 203 |
| expr_407 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5b29f8 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5b2a00 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc584, 4), (const, 0x42480000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5b2a04 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5b2a08 | 207 |
| expr_415 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5b2a0c | 208 |
| expr_417 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x10000818, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5b2a0c | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5b2a0c | 210 |
| expr_421 | ExprNode | (unique, 0x10000818, 4) (register, 0x4040, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5b2a10 | 211 |
| expr_423 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (const, 0x42055555, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5b2a14 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5b2a18 | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5b2a1c | 214 |
| expr_429 | ExprNode | (register, 0x40a0, 4) (register, 0x5000, 4) | — | — |
| stmt_430 | StmtNode | call | 0x5b2a20 | 215 |
| expr_431 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5b2a20 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x2d9, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5b2a2c | 217 |
| expr_435 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5b2a30 | 218 |
| expr_437 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5b2a34 | 219 |
| expr_439 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5b2a38 | 220 |
| expr_441 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5b2a3c | 221 |
| expr_443 | ExprNode | (register, 0x5020, 4) (unique, 0x78c00, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5b2a40 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5b2a44 | 223 |
| expr_447 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5b2a48 | 224 |
| expr_449 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_450 | StmtNode | branch | 0x5b2a4c | 225 |
| expr_451 | ExprNode | None (ram, 0x5b2ab8, 1), (register, 0x108, 1) | — | — |
| stmt_452 | StmtNode | load | 0x5b2a50 | 226 |
| expr_453 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5b2a50 | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_456 | StmtNode | call | 0x5b2a54 | 228 |
| expr_457 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x5b2a54 | 229 |
| expr_459 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x30e, 4) | — | — |
| stmt_460 | StmtNode | load | 0x5b2a58 | 230 |
| expr_461 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x5b2a58 | 231 |
| expr_463 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x5b2a5c | 232 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b2860 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x5b2860 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000438, 8) | exact |
| 2 | 0x5b2860 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5b2860 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 4 | 0x5b2860 | (unique, 0x10000140, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5b2860 | (unique, 0x10000438, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5b2860 | (unique, 0x10000440, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5b2860 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000440, 8), (const, 0x8, 8) | inferred |
| 8 | 0x5b2864 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100006c8, 8) | exact |
| 9 | 0x5b2864 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 10 | 0x5b2864 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5b2864 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5b2864 | (unique, 0x10000450, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5b2864 | (unique, 0x10000458, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5b2864 | (unique, 0x100006c8, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x0, 8)) | (unique, 0x100006c8, 8) | (unique, 0x10000450, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5b2864 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000458, 8), (const, 0x4, 8) | inferred |
| 16 | 0x5b2868 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 17 | 0x5b2868 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x5b2868 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 19 | 0x5b2868 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 20 | 0x5b286c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 21 | 0x5b286c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 22 | 0x5b286c | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 23 | 0x5b286c | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 24 | 0x5b286c | (unique, 0x10000468, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5b286c | (unique, 0x10000478, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5b286c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000468, 8), (const, 0x4, 8) | inferred |
| 27 | 0x5b286c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000478, 8), (const, 0x8, 8) | inferred |
| 28 | 0x5b2870 | (register, 0x5200, 4) = float_div((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5200, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 29 | 0x5b2874 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x5b2878 | (register, 0x5080, 4) = float_div((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 31 | 0x5b287c | (register, 0x5200, 4) = float_abs((register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4) | inferred |
| 32 | 0x5b2884 | (register, 0x50a0, 4) = float_abs((register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4) | inferred |
| 33 | 0x5b2888 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5200, 4) | inferred |
| 34 | 0x5b2888 | (register, 0x5100, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x5b288c | (register, 0x5080, 4) = float_div((register, 0x5220, 4), (register, 0x50e0, 4)) | (register, 0x5080, 4) | (register, 0x5220, 4), (register, 0x50e0, 4) | inferred |
| 36 | 0x5b2890 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x50c0, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x50c0, 4) | inferred |
| 37 | 0x5b2890 | if ((unique, 0x2b00, 1)) goto (ram, 0x5b28a0, 1) |  | (ram, 0x5b28a0, 1), (unique, 0x2b00, 1) | inferred |
| 38 | 0x5b2894 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000488, 8) | exact |
| 39 | 0x5b2894 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 40 | 0x5b2894 | (unique, 0x10000198, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5b2894 | (unique, 0x10000488, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5b289c | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x50e0, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x50e0, 4) | inferred |
| 43 | 0x5b289c | if ((unique, 0x2800, 1)) goto (ram, 0x5b28b4, 1) |  | (ram, 0x5b28b4, 1), (unique, 0x2800, 1) | inferred |
| 44 | 0x5b28a0 | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 45 | 0x5b28a4 | if ((register, 0x100, 1)) goto (ram, 0x5b28bc, 1) |  | (ram, 0x5b28bc, 1), (register, 0x100, 1) | inferred |
| 46 | 0x5b28a8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000490, 8) | exact |
| 47 | 0x5b28a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 48 | 0x5b28a8 | (unique, 0x100001a8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5b28a8 | (unique, 0x10000490, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5b28ac | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 51 | 0x5b28b0 | if ((register, 0x100, 1)) goto (ram, 0x5b28bc, 1) |  | (ram, 0x5b28bc, 1), (register, 0x100, 1) | inferred |
| 52 | 0x5b28b4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000498, 8) | exact |
| 53 | 0x5b28b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 54 | 0x5b28b4 | (unique, 0x100001b8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5b28b4 | (unique, 0x10000498, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5b28b8 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x50c0, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x50c0, 4) | inferred |
| 57 | 0x5b28bc | (register, 0x5080, 4) = float_abs((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 58 | 0x5b28bc | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 59 | 0x5b28c4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 60 | 0x5b28c4 | (register, 0x50c0, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x5b28c8 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 62 | 0x5b28c8 | if ((unique, 0x2b00, 1)) goto (ram, 0x5b28d8, 1) |  | (ram, 0x5b28d8, 1), (unique, 0x2b00, 1) | inferred |
| 63 | 0x5b28cc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x5b28cc | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 65 | 0x5b28cc | (unique, 0x100004a0, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5b28cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a0, 8), (const, 0x4, 8) | inferred |
| 67 | 0x5b28d4 | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x50a0, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x50a0, 4) | inferred |
| 68 | 0x5b28d4 | if ((unique, 0x2800, 1)) goto (ram, 0x5b28ec, 1) |  | (ram, 0x5b28ec, 1), (unique, 0x2800, 1) | inferred |
| 69 | 0x5b28d8 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 70 | 0x5b28dc | if ((register, 0x100, 1)) goto (ram, 0x5b28f4, 1) |  | (ram, 0x5b28f4, 1), (register, 0x100, 1) | inferred |
| 71 | 0x5b28e0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x5b28e0 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 73 | 0x5b28e0 | (unique, 0x100004b0, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5b28e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b0, 8), (const, 0x4, 8) | inferred |
| 75 | 0x5b28e4 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 76 | 0x5b28e8 | if ((register, 0x100, 1)) goto (ram, 0x5b28f4, 1) |  | (ram, 0x5b28f4, 1), (register, 0x100, 1) | inferred |
| 77 | 0x5b28ec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x5b28ec | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 79 | 0x5b28ec | (unique, 0x100004c0, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5b28ec | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c0, 8), (const, 0x4, 8) | inferred |
| 81 | 0x5b28f0 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 82 | 0x5b28f4 | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 83 | 0x5b28f8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 84 | 0x5b28f8 | (register, 0x5180, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 85 | 0x5b2900 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5220, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5220, 4) | inferred |
| 86 | 0x5b2900 | if ((unique, 0x2b00, 1)) goto (ram, 0x5b2910, 1) |  | (ram, 0x5b2910, 1), (unique, 0x2b00, 1) | inferred |
| 87 | 0x5b2904 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x5b2904 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 89 | 0x5b2904 | (unique, 0x100004d0, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5b2904 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d0, 8), (const, 0x8, 8) | inferred |
| 91 | 0x5b290c | if ((unique, 0x100000f7, 1)) goto (ram, 0x5b2924, 1) |  | (ram, 0x5b2924, 1), (unique, 0x100000f7, 1) | inferred |
| 92 | 0x5b290c | (unique, 0x100000f7, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x100000f7, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 93 | 0x5b2910 | (register, 0x100, 1) = float_less((register, 0x5220, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5220, 4), (const, 0x0, 4) | inferred |
| 94 | 0x5b2914 | if ((register, 0x100, 1)) goto (ram, 0x5b292c, 1) |  | (ram, 0x5b292c, 1), (register, 0x100, 1) | inferred |
| 95 | 0x5b2918 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x5b2918 | (unique, 0x10000200, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000200, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 97 | 0x5b2918 | (unique, 0x100004e0, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 98 | 0x5b2918 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e0, 8), (const, 0x8, 8) | inferred |
| 99 | 0x5b291c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 100 | 0x5b2920 | if ((register, 0x100, 1)) goto (ram, 0x5b292c, 1) |  | (ram, 0x5b292c, 1), (register, 0x100, 1) | inferred |
| 101 | 0x5b2924 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x5b2924 | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 103 | 0x5b2924 | (unique, 0x100004f0, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5b2924 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f0, 8), (const, 0x8, 8) | inferred |
| 105 | 0x5b2928 | (register, 0x5180, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x5b292c | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x10000500, 8) | exact |
| 107 | 0x5b292c | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 108 | 0x5b292c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 109 | 0x5b292c | (unique, 0x10000228, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x5b292c | (unique, 0x10000500, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000500, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 111 | 0x5b2930 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 112 | 0x5b2930 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x18b, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x18b, 4) | inferred |
| 113 | 0x5b293c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 114 | 0x5b2940 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x5b2940 | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 116 | 0x5b2940 | (unique, 0x10000508, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5b2940 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000508, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000508, 8), (const, 0x4, 8) | inferred |
| 118 | 0x5b2948 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 119 | 0x5b294c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 120 | 0x5b294c | (register, 0x51a0, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x51a0, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 121 | 0x5b2950 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x51a0, 4) | inferred |
| 122 | 0x5b2958 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 123 | 0x5b2958 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x1b3, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x1b3, 4) | inferred |
| 124 | 0x5b2960 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 125 | 0x5b2964 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x5b2964 | (unique, 0x10000240, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000240, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 127 | 0x5b2964 | (unique, 0x10000518, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 128 | 0x5b2964 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000518, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000518, 8), (const, 0x8, 8) | inferred |
| 129 | 0x5b2968 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 130 | 0x5b296c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 131 | 0x5b296c | (register, 0x51c0, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x51c0, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 132 | 0x5b2970 | (register, 0x5000, 4) = float_mult((register, 0x50c0, 4), (register, 0x51c0, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x51c0, 4) | inferred |
| 133 | 0x5b2978 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 134 | 0x5b2978 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x1d4, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x1d4, 4) | inferred |
| 135 | 0x5b297c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000728, 8) | exact |
| 136 | 0x5b297c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 137 | 0x5b297c | (unique, 0x10000250, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x5b297c | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x5b297c | (unique, 0x10000528, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x10000528, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 140 | 0x5b297c | (unique, 0x10000530, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 141 | 0x5b297c | (unique, 0x10000728, 8) = ptrsub((unique, 0x10000528, 8), (const, 0x0, 8)) | (unique, 0x10000728, 8) | (unique, 0x10000528, 8), (const, 0x0, 8) | inferred |
| 142 | 0x5b297c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000530, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000530, 8), (const, 0x4, 8) | inferred |
| 143 | 0x5b2984 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x5b2984 | (unique, 0x10000268, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x5b2984 | (unique, 0x10000540, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000540, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 146 | 0x5b2984 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000540, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000540, 8), (const, 0x8, 8) | inferred |
| 147 | 0x5b2988 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 148 | 0x5b298c | (unique, 0x19a400, 4) = float_mult((register, 0x5100, 4), (register, 0x51a0, 4)) | (unique, 0x19a400, 4) | (register, 0x5100, 4), (register, 0x51a0, 4) | inferred |
| 149 | 0x5b298c | (register, 0x5020, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5020, 4) | (unique, 0x19a400, 4) | inferred |
| 150 | 0x5b2994 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000550, 8) | exact |
| 151 | 0x5b2994 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 152 | 0x5b2994 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 153 | 0x5b2994 | (unique, 0x10000280, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 154 | 0x5b2994 | (unique, 0x10000288, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 155 | 0x5b2994 | (unique, 0x10000550, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x10000550, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 156 | 0x5b2994 | (unique, 0x10000558, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000558, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 157 | 0x5b2994 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000558, 8), (const, 0x4, 8) | inferred |
| 158 | 0x5b299c | (unique, 0x19a400, 4) = float_mult((register, 0x50c0, 4), (register, 0x51c0, 4)) | (unique, 0x19a400, 4) | (register, 0x50c0, 4), (register, 0x51c0, 4) | inferred |
| 159 | 0x5b299c | (register, 0x5040, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5040, 4) | (unique, 0x19a400, 4) | inferred |
| 160 | 0x5b29a0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 161 | 0x5b29a4 | (unique, 0x4100, 1) = float_lessequal((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 162 | 0x5b29a4 | if ((unique, 0x4100, 1)) goto (ram, 0x5b29a8, 1) |  | (ram, 0x5b29a8, 1), (unique, 0x4100, 1) | inferred |
| 163 | 0x5b29a4 | (unique, 0x100007e8, 4) = copy((register, 0x5020, 4)) | (unique, 0x100007e8, 4) | (register, 0x5020, 4) | inferred |
| 164 | 0x5b29a4 | (unique, 0x100007ec, 4) = copy((register, 0x5000, 4)) | (unique, 0x100007ec, 4) | (register, 0x5000, 4) | inferred |
| 165 | 0x5b29a8 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x5b29a8 | (register, 0x5020, 4) = phi((unique, 0x100007e8, 4), (unique, 0x100007ec, 4)) | (register, 0x5020, 4) | (unique, 0x100007e8, 4), (unique, 0x100007ec, 4) | inferred |
| 167 | 0x5b29a8 | (unique, 0x10000298, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 168 | 0x5b29a8 | (unique, 0x10000568, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 8)) | (unique, 0x10000568, 8) | (unique, 0x10000298, 8), (const, 0x0, 8) | inferred |
| 169 | 0x5b29a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000568, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000568, 8), (const, 0x8, 8) | inferred |
| 170 | 0x5b29b8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 171 | 0x5b29b8 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 172 | 0x5b29bc | (unique, 0x4100, 1) = float_lessequal((register, 0x5080, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 173 | 0x5b29bc | if ((unique, 0x4100, 1)) goto (ram, 0x5b29c0, 1) |  | (ram, 0x5b29c0, 1), (unique, 0x4100, 1) | inferred |
| 174 | 0x5b29bc | (unique, 0x100007f0, 4) = copy((register, 0x5040, 4)) | (unique, 0x100007f0, 4) | (register, 0x5040, 4) | inferred |
| 175 | 0x5b29bc | (unique, 0x100007f4, 4) = copy((register, 0x5000, 4)) | (unique, 0x100007f4, 4) | (register, 0x5000, 4) | inferred |
| 176 | 0x5b29c0 | (register, 0x5040, 4) = phi((unique, 0x100007f0, 4), (unique, 0x100007f4, 4)) | (register, 0x5040, 4) | (unique, 0x100007f0, 4), (unique, 0x100007f4, 4) | inferred |
| 177 | 0x5b29c8 | (register, 0x50c0, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 178 | 0x5b29cc | (unique, 0x19a400, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 179 | 0x5b29cc | (register, 0x5000, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5000, 4) | (unique, 0x19a400, 4) | inferred |
| 180 | 0x5b29d8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 181 | 0x5b29dc | (unique, 0x4100, 1) = float_lessequal((register, 0x50a0, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x50a0, 4), (const, 0x0, 4) | inferred |
| 182 | 0x5b29dc | if ((unique, 0x4100, 1)) goto (ram, 0x5b29e0, 1) |  | (ram, 0x5b29e0, 1), (unique, 0x4100, 1) | inferred |
| 183 | 0x5b29dc | (unique, 0x100007f8, 4) = copy((register, 0x5000, 4)) | (unique, 0x100007f8, 4) | (register, 0x5000, 4) | inferred |
| 184 | 0x5b29dc | (unique, 0x100007fc, 4) = copy((register, 0x50c0, 4)) | (unique, 0x100007fc, 4) | (register, 0x50c0, 4) | inferred |
| 185 | 0x5b29e0 | *((unique, 0x10000578, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000578, 8), (register, 0x5020, 4) | exact |
| 186 | 0x5b29e0 | (register, 0x5000, 4) = phi((unique, 0x100007f8, 4), (unique, 0x100007fc, 4)) | (register, 0x5000, 4) | (unique, 0x100007f8, 4), (unique, 0x100007fc, 4) | inferred |
| 187 | 0x5b29e0 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x293, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x293, 4) | inferred |
| 188 | 0x5b29e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 189 | 0x5b29e0 | (unique, 0x100002b0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x5b29e0 | (unique, 0x10000578, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x10000578, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 191 | 0x5b29e4 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 192 | 0x5b29e8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 193 | 0x5b29ec | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 194 | 0x5b29ec | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 195 | 0x5b29ec | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x29f, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x29f, 4) | inferred |
| 196 | 0x5b29ec | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x2a1, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x2a1, 4) | inferred |
| 197 | 0x5b29ec | (unique, 0x100002b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100002b8, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 198 | 0x5b29ec | (unique, 0x100002c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 199 | 0x5b29ec | (unique, 0x10000580, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x10000580, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 200 | 0x5b29ec | (unique, 0x10000590, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x0, 8)) | (unique, 0x10000590, 8) | (unique, 0x100002c8, 8), (const, 0x0, 8) | inferred |
| 201 | 0x5b29ec | (unique, 0xef00, 8) = ptrsub((unique, 0x10000580, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000580, 8), (const, 0x4, 8) | inferred |
| 202 | 0x5b29ec | (unique, 0x282500, 8) = ptrsub((unique, 0x10000590, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x10000590, 8), (const, 0x8, 8) | inferred |
| 203 | 0x5b29f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x5b29f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 205 | 0x5b2a00 | (register, 0x5000, 4) = float_div((ram, 0xcdc584, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc584, 4), (const, 0x42480000, 4) | inferred |
| 206 | 0x5b2a04 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 207 | 0x5b2a08 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 208 | 0x5b2a0c | (unique, 0x2b9700, 8) = int_zext((unique, 0x10000818, 4)) | (unique, 0x2b9700, 8) | (unique, 0x10000818, 4) | inferred |
| 209 | 0x5b2a0c | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 210 | 0x5b2a0c | (unique, 0x10000818, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000818, 4) | (register, 0x4040, 4) | inferred |
| 211 | 0x5b2a10 | (register, 0x5140, 4) = float_div((register, 0x5000, 4), (const, 0x42055555, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x42055555, 4) | inferred |
| 212 | 0x5b2a14 | (register, 0x5000, 4) = int2float((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 213 | 0x5b2a18 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 214 | 0x5b2a1c | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 215 | 0x5b2a20 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 216 | 0x5b2a20 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x2d9, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x2d9, 4) | inferred |
| 217 | 0x5b2a2c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 218 | 0x5b2a30 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 219 | 0x5b2a34 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 220 | 0x5b2a38 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 221 | 0x5b2a3c | (register, 0x5020, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5020, 4) | (unique, 0x78c00, 4) | inferred |
| 222 | 0x5b2a40 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 223 | 0x5b2a44 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 224 | 0x5b2a48 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 225 | 0x5b2a4c | if ((register, 0x108, 1)) goto (ram, 0x5b2ab8, 1) |  | (ram, 0x5b2ab8, 1), (register, 0x108, 1) | inferred |
| 226 | 0x5b2a50 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 227 | 0x5b2a50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 228 | 0x5b2a54 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 229 | 0x5b2a54 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x30e, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x30e, 4) | inferred |
| 230 | 0x5b2a58 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 231 | 0x5b2a58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 232 | 0x5b2a5c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 233 | 0x5b2a60 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 234 | 0x5b2a64 | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 235 | 0x5b2a68 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 236 | 0x5b2a68 | (register, 0x5100, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x199c00, 4), (register, 0x5100, 4) | inferred |
| 237 | 0x5b2a6c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 238 | 0x5b2a6c | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x32b, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x32b, 4) | inferred |
| 239 | 0x5b2a70 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 240 | 0x5b2a70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 241 | 0x5b2a74 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 242 | 0x5b2a78 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 243 | 0x5b2a7c | (register, 0x5020, 4) = float_add((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 244 | 0x5b2a80 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 245 | 0x5b2a80 | (register, 0x5160, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (unique, 0x199c00, 4), (register, 0x5160, 4) | inferred |
| 246 | 0x5b2a84 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 247 | 0x5b2a84 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x348, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x348, 4) | inferred |
| 248 | 0x5b2a88 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100005a0, 8) | exact |
| 249 | 0x5b2a88 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 250 | 0x5b2a88 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 251 | 0x5b2a88 | (unique, 0x10000300, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 252 | 0x5b2a88 | (unique, 0x10000308, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000308, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 253 | 0x5b2a88 | (unique, 0x100005a0, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x100005a0, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 254 | 0x5b2a88 | (unique, 0x100005a8, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x0, 8)) | (unique, 0x100005a8, 8) | (unique, 0x10000308, 8), (const, 0x0, 8) | inferred |
| 255 | 0x5b2a88 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005a8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005a8, 8), (const, 0x4, 8) | inferred |
| 256 | 0x5b2a8c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 257 | 0x5b2a8c | (unique, 0x10000318, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000318, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 258 | 0x5b2a8c | (unique, 0x100005b8, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x100005b8, 8) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 259 | 0x5b2a8c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b8, 8), (const, 0x8, 8) | inferred |
| 260 | 0x5b2a90 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 261 | 0x5b2a94 | (register, 0x5020, 4) = float_add((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 262 | 0x5b2a98 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 263 | 0x5b2a9c | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 264 | 0x5b2a9c | (register, 0x50a0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5180, 4)) | (register, 0x50a0, 4) | (unique, 0x199c00, 4), (register, 0x5180, 4) | inferred |
| 265 | 0x5b2aa0 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 266 | 0x5b2aa4 | (register, 0x5020, 4) = float_add((register, 0x5160, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5060, 4) | inferred |
| 267 | 0x5b2aa8 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 268 | 0x5b2aac | *((unique, 0x100005c8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c8, 8), (register, 0x5000, 4) | exact |
| 269 | 0x5b2aac | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 270 | 0x5b2aac | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x380, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x380, 4) | inferred |
| 271 | 0x5b2aac | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x382, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x382, 4) | inferred |
| 272 | 0x5b2aac | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 273 | 0x5b2aac | (unique, 0x10000330, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 274 | 0x5b2aac | (unique, 0x10000338, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000338, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 275 | 0x5b2aac | (unique, 0x100005c8, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 8)) | (unique, 0x100005c8, 8) | (unique, 0x10000330, 8), (const, 0x0, 8) | inferred |
| 276 | 0x5b2aac | (unique, 0x100005d0, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x0, 8)) | (unique, 0x100005d0, 8) | (unique, 0x10000338, 8), (const, 0x0, 8) | inferred |
| 277 | 0x5b2aac | (unique, 0x282500, 8) = ptrsub((unique, 0x100005d0, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100005d0, 8), (const, 0x4, 8) | inferred |
| 278 | 0x5b2ab0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 279 | 0x5b2ab0 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x384, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x384, 4) | inferred |
| 280 | 0x5b2ab0 | (unique, 0x10000348, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000348, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 281 | 0x5b2ab0 | (unique, 0x100005e0, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x0, 8)) | (unique, 0x100005e0, 8) | (unique, 0x10000348, 8), (const, 0x0, 8) | inferred |
| 282 | 0x5b2ab0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005e0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e0, 8), (const, 0x8, 8) | inferred |
| 283 | 0x5b2ab4 | branch((ram, 0x5b2ac0, 1)) |  | (ram, 0x5b2ac0, 1) | inferred |
| 284 | 0x5b2ab8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005f0, 8) | exact |
| 285 | 0x5b2ab8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 286 | 0x5b2ab8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 287 | 0x5b2ab8 | (unique, 0x10000360, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 288 | 0x5b2ab8 | (unique, 0x10000368, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000368, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 289 | 0x5b2ab8 | (unique, 0x100005f0, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x0, 8)) | (unique, 0x100005f0, 8) | (unique, 0x10000360, 8), (const, 0x0, 8) | inferred |
| 290 | 0x5b2ab8 | (unique, 0x100005f8, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x0, 8)) | (unique, 0x100005f8, 8) | (unique, 0x10000368, 8), (const, 0x0, 8) | inferred |
| 291 | 0x5b2ab8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005f8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005f8, 8), (const, 0x4, 8) | inferred |
| 292 | 0x5b2abc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 293 | 0x5b2abc | (unique, 0x10000378, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000378, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 294 | 0x5b2abc | (unique, 0x10000608, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x0, 8)) | (unique, 0x10000608, 8) | (unique, 0x10000378, 8), (const, 0x0, 8) | inferred |
| 295 | 0x5b2abc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000608, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000608, 8), (const, 0x8, 8) | inferred |
| 296 | 0x5b2ac0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000790, 8) | exact |
| 297 | 0x5b2ac0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 298 | 0x5b2ac0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 299 | 0x5b2ac0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 300 | 0x5b2ac0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 301 | 0x5b2ac0 | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | inferred |
| 302 | 0x5b2ac0 | (unique, 0x10000388, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 303 | 0x5b2ac0 | (unique, 0x10000390, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 304 | 0x5b2ac0 | (unique, 0x10000618, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x0, 8)) | (unique, 0x10000618, 8) | (unique, 0x10000388, 8), (const, 0x0, 8) | inferred |
| 305 | 0x5b2ac0 | (unique, 0x10000620, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x0, 8)) | (unique, 0x10000620, 8) | (unique, 0x10000390, 8), (const, 0x0, 8) | inferred |
| 306 | 0x5b2ac0 | (unique, 0x10000790, 8) = ptrsub((unique, 0x10000618, 8), (const, 0x0, 8)) | (unique, 0x10000790, 8) | (unique, 0x10000618, 8), (const, 0x0, 8) | inferred |
| 307 | 0x5b2ac0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000620, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000620, 8), (const, 0x4, 8) | inferred |
| 308 | 0x5b2ac4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 309 | 0x5b2ac4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000630, 8) | exact |
| 310 | 0x5b2ac4 | (unique, 0x100003a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 311 | 0x5b2ac4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 312 | 0x5b2ac4 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 313 | 0x5b2ac4 | (unique, 0x10000630, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x0, 8)) | (unique, 0x10000630, 8) | (unique, 0x100003b8, 8), (const, 0x0, 8) | inferred |
| 314 | 0x5b2ac4 | (unique, 0x10000638, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x0, 8)) | (unique, 0x10000638, 8) | (unique, 0x100003a0, 8), (const, 0x0, 8) | inferred |
| 315 | 0x5b2ac4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000638, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000638, 8), (const, 0x8, 8) | inferred |
| 316 | 0x5b2ac8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 317 | 0x5b2ac8 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 318 | 0x5b2acc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5140, 4) | inferred |
| 319 | 0x5b2acc | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 320 | 0x5b2ad0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5140, 4) | inferred |
| 321 | 0x5b2ad0 | (register, 0x5040, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 322 | 0x5b2ad4 | *((unique, 0x100007a8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100007a8, 8), (register, 0x5000, 4) | exact |
| 323 | 0x5b2ad4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 324 | 0x5b2ad4 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x3a5, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x3a5, 4) | inferred |
| 325 | 0x5b2ad4 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x3a7, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x3a7, 4) | inferred |
| 326 | 0x5b2ad4 | (unique, 0x100003c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 327 | 0x5b2ad4 | (unique, 0x100003c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 328 | 0x5b2ad4 | (unique, 0x10000648, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x10000648, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 329 | 0x5b2ad4 | (unique, 0x10000650, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x0, 8)) | (unique, 0x10000650, 8) | (unique, 0x100003c8, 8), (const, 0x0, 8) | inferred |
| 330 | 0x5b2ad4 | (unique, 0x100007a8, 8) = ptrsub((unique, 0x10000648, 8), (const, 0x0, 8)) | (unique, 0x100007a8, 8) | (unique, 0x10000648, 8), (const, 0x0, 8) | inferred |
| 331 | 0x5b2ad4 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000650, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000650, 8), (const, 0x4, 8) | inferred |
| 332 | 0x5b2ad8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 333 | 0x5b2ad8 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x3a9, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x3a9, 4) | inferred |
| 334 | 0x5b2ad8 | (unique, 0x100003d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 335 | 0x5b2ad8 | (unique, 0x10000660, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x0, 8)) | (unique, 0x10000660, 8) | (unique, 0x100003d8, 8), (const, 0x0, 8) | inferred |
| 336 | 0x5b2ad8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000660, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000660, 8), (const, 0x8, 8) | inferred |
| 337 | 0x5b2ae4 | (unique, 0x2800, 1) = float_less((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 338 | 0x5b2ae4 | if ((unique, 0x2800, 1)) goto (ram, 0x5b2af4, 1) |  | (ram, 0x5b2af4, 1), (unique, 0x2800, 1) | inferred |
| 339 | 0x5b2ae8 | (register, 0x5060, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 340 | 0x5b2aec | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 341 | 0x5b2af0 | if ((register, 0x100, 1)) goto (ram, 0x5b2afc, 1) |  | (ram, 0x5b2afc, 1), (register, 0x100, 1) | inferred |
| 342 | 0x5b2af0 | (unique, 0x10000800, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000800, 4) | (register, 0x5000, 4) | inferred |
| 343 | 0x5b2af4 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 344 | 0x5b2af8 | *((unique, 0x100007c0, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x100007c0, 8), (register, 0x5060, 4) | exact |
| 345 | 0x5b2af8 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x3d7, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x3d7, 4) | inferred |
| 346 | 0x5b2af8 | (unique, 0x100003e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 347 | 0x5b2af8 | (unique, 0x10000670, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x0, 8)) | (unique, 0x10000670, 8) | (unique, 0x100003e8, 8), (const, 0x0, 8) | inferred |
| 348 | 0x5b2af8 | (unique, 0x100007c0, 8) = ptrsub((unique, 0x10000670, 8), (const, 0x0, 8)) | (unique, 0x100007c0, 8) | (unique, 0x10000670, 8), (const, 0x0, 8) | inferred |
| 349 | 0x5b2af8 | (unique, 0x10000804, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000804, 4) | (register, 0x5060, 4) | inferred |
| 350 | 0x5b2afc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 351 | 0x5b2afc | (register, 0x5000, 4) = phi((unique, 0x10000800, 4), (unique, 0x10000804, 4)) | (register, 0x5000, 4) | (unique, 0x10000800, 4), (unique, 0x10000804, 4) | inferred |
| 352 | 0x5b2afc | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | inferred |
| 353 | 0x5b2afc | (unique, 0x100003f0, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100003f0, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 354 | 0x5b2afc | (unique, 0x10000678, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x0, 8)) | (unique, 0x10000678, 8) | (unique, 0x100003f0, 8), (const, 0x0, 8) | inferred |
| 355 | 0x5b2afc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000678, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000678, 8), (const, 0x4, 8) | inferred |
| 356 | 0x5b2b04 | (unique, 0x2800, 1) = float_less((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 357 | 0x5b2b04 | if ((unique, 0x2800, 1)) goto (ram, 0x5b2b14, 1) |  | (ram, 0x5b2b14, 1), (unique, 0x2800, 1) | inferred |
| 358 | 0x5b2b08 | (register, 0x5060, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 359 | 0x5b2b0c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 360 | 0x5b2b10 | if ((register, 0x100, 1)) goto (ram, 0x5b2b1c, 1) |  | (ram, 0x5b2b1c, 1), (register, 0x100, 1) | inferred |
| 361 | 0x5b2b10 | (unique, 0x10000808, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000808, 4) | (register, 0x5020, 4) | inferred |
| 362 | 0x5b2b14 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 363 | 0x5b2b18 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 364 | 0x5b2b18 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x405, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x405, 4) | inferred |
| 365 | 0x5b2b18 | (unique, 0x10000400, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 366 | 0x5b2b18 | (unique, 0x10000688, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x0, 8)) | (unique, 0x10000688, 8) | (unique, 0x10000400, 8), (const, 0x0, 8) | inferred |
| 367 | 0x5b2b18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000688, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000688, 8), (const, 0x4, 8) | inferred |
| 368 | 0x5b2b18 | (unique, 0x1000080c, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000080c, 4) | (register, 0x5060, 4) | inferred |
| 369 | 0x5b2b1c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 370 | 0x5b2b1c | (register, 0x5020, 4) = phi((unique, 0x10000808, 4), (unique, 0x1000080c, 4)) | (register, 0x5020, 4) | (unique, 0x10000808, 4), (unique, 0x1000080c, 4) | inferred |
| 371 | 0x5b2b1c | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | inferred |
| 372 | 0x5b2b1c | (unique, 0x10000410, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000410, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 373 | 0x5b2b1c | (unique, 0x10000698, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x0, 8)) | (unique, 0x10000698, 8) | (unique, 0x10000410, 8), (const, 0x0, 8) | inferred |
| 374 | 0x5b2b1c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000698, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000698, 8), (const, 0x8, 8) | inferred |
| 375 | 0x5b2b24 | (unique, 0x2800, 1) = float_less((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 376 | 0x5b2b24 | if ((unique, 0x2800, 1)) goto (ram, 0x5b2b34, 1) |  | (ram, 0x5b2b34, 1), (unique, 0x2800, 1) | inferred |
| 377 | 0x5b2b28 | (register, 0x5060, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 378 | 0x5b2b2c | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 379 | 0x5b2b30 | if ((register, 0x100, 1)) goto (ram, 0x5b2b3c, 1) |  | (ram, 0x5b2b3c, 1), (register, 0x100, 1) | inferred |
| 380 | 0x5b2b30 | (unique, 0x10000810, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000810, 4) | (register, 0x5040, 4) | inferred |
| 381 | 0x5b2b34 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 382 | 0x5b2b38 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 383 | 0x5b2b38 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x433, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x433, 4) | inferred |
| 384 | 0x5b2b38 | (unique, 0x10000420, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 385 | 0x5b2b38 | (unique, 0x100006a8, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x0, 8)) | (unique, 0x100006a8, 8) | (unique, 0x10000420, 8), (const, 0x0, 8) | inferred |
| 386 | 0x5b2b38 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006a8, 8), (const, 0x8, 8) | inferred |
| 387 | 0x5b2b38 | (unique, 0x10000814, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000814, 4) | (register, 0x5060, 4) | inferred |
| 388 | 0x5b2b3c | (register, 0x5040, 4) = phi((unique, 0x10000810, 4), (unique, 0x10000814, 4)) | (register, 0x5040, 4) | (unique, 0x10000810, 4), (unique, 0x10000814, 4) | inferred |
| 389 | 0x5b2b3c | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | inferred |
| 390 | 0x5b2b3c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 391 | 0x5b2b58 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 392 | 0x5b2b5c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 393 | 0x5b2b60 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 394 | 0x5b2b68 | (ram, 0x319cb0, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4)) |  | (ram, 0x319cb0, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (r... | inferred |
| 395 | 0x5b2b68 | return  |  | (const, 0x0, 8) | inferred |
| 396 | 0x5b2b68 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x485, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x485, 4) | inferred |
| 397 | 0x5b2b68 | (ram, 0xcdc584, 4) = copy((ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x5b283c\n0x5b2890"]
    BB1["Block 1\n0x5b2894\n0x5b289c"]
    BB2["Block 2\n0x5b28a0\n0x5b28a4"]
    BB3["Block 3\n0x5b28a8\n0x5b28b0"]
    BB4["Block 4\n0x5b28b4\n0x5b28b8"]
    BB5["Block 5\n0x5b28bc\n0x5b28c8"]
    BB6["Block 6\n0x5b28cc\n0x5b28d4"]
    BB7["Block 7\n0x5b28d8\n0x5b28dc"]
    BB8["Block 8\n0x5b28e0\n0x5b28e8"]
    BB9["Block 9\n0x5b28ec\n0x5b28f0"]
    BB10["Block 10\n0x5b28f4\n0x5b2900"]
    BB11["Block 11\n0x5b2904\n0x5b290c"]
    BB12["Block 12\n0x5b2910\n0x5b2914"]
    BB13["Block 13\n0x5b2918\n0x5b2920"]
    BB14["Block 14\n0x5b2924\n0x5b2928"]
    BB15["Block 15\n0x5b292c\n0x5b29a4"]
    BB16["Block 16\n0x5b29a4\n0x5b29a4"]
    BB17["Block 17\n0x5b29a8\n0x5b29bc"]
    BB18["Block 18\n0x5b29bc\n0x5b29bc"]
    BB19["Block 19\n0x5b29c0\n0x5b29dc"]
    BB20["Block 20\n0x5b29dc\n0x5b29dc"]
    BB21["Block 21\n0x5b29e0\n0x5b2a4c"]
    BB22["Block 22\n0x5b2ab8\n0x5b2abc"]
    BB23["Block 23\n0x5b2a50\n0x5b2ab4"]
    BB24["Block 24\n0x5b2ac0\n0x5b2ae4"]
    BB25["Block 25\n0x5b2ae8\n0x5b2af0"]
    BB26["Block 26\n0x5b2af4\n0x5b2af8"]
    BB27["Block 27\n0x5b2afc\n0x5b2b04"]
    BB28["Block 28\n0x5b2b08\n0x5b2b10"]
    BB29["Block 29\n0x5b2b14\n0x5b2b18"]
    BB30["Block 30\n0x5b2b1c\n0x5b2b24"]
    BB31["Block 31\n0x5b2b28\n0x5b2b30"]
    BB32["Block 32\n0x5b2b34\n0x5b2b38"]
    BB33["Block 33\n0x5b2b3c\n0x5b2b68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b283c | 0x5b2890 | 0 | 2 |
| 1 | 0x5b2894 | 0x5b289c | 1 | 2 |
| 2 | 0x5b28a0 | 0x5b28a4 | 2 | 2 |
| 3 | 0x5b28a8 | 0x5b28b0 | 1 | 2 |
| 4 | 0x5b28b4 | 0x5b28b8 | 2 | 1 |
| 5 | 0x5b28bc | 0x5b28c8 | 3 | 2 |
| 6 | 0x5b28cc | 0x5b28d4 | 1 | 2 |
| 7 | 0x5b28d8 | 0x5b28dc | 2 | 2 |
| 8 | 0x5b28e0 | 0x5b28e8 | 1 | 2 |
| 9 | 0x5b28ec | 0x5b28f0 | 2 | 1 |
| 10 | 0x5b28f4 | 0x5b2900 | 3 | 2 |
| 11 | 0x5b2904 | 0x5b290c | 1 | 2 |
| 12 | 0x5b2910 | 0x5b2914 | 2 | 2 |
| 13 | 0x5b2918 | 0x5b2920 | 1 | 2 |
| 14 | 0x5b2924 | 0x5b2928 | 2 | 1 |
| 15 | 0x5b292c | 0x5b29a4 | 3 | 2 |
| 16 | 0x5b29a4 | 0x5b29a4 | 1 | 1 |
| 17 | 0x5b29a8 | 0x5b29bc | 2 | 2 |
| 18 | 0x5b29bc | 0x5b29bc | 1 | 1 |
| 19 | 0x5b29c0 | 0x5b29dc | 2 | 2 |
| 20 | 0x5b29dc | 0x5b29dc | 1 | 1 |
| 21 | 0x5b29e0 | 0x5b2a4c | 2 | 2 |
| 22 | 0x5b2ab8 | 0x5b2abc | 1 | 1 |
| 23 | 0x5b2a50 | 0x5b2ab4 | 1 | 1 |
| 24 | 0x5b2ac0 | 0x5b2ae4 | 2 | 2 |
| 25 | 0x5b2ae8 | 0x5b2af0 | 1 | 2 |
| 26 | 0x5b2af4 | 0x5b2af8 | 2 | 1 |
| 27 | 0x5b2afc | 0x5b2b04 | 2 | 2 |
| 28 | 0x5b2b08 | 0x5b2b10 | 1 | 2 |
| 29 | 0x5b2b14 | 0x5b2b18 | 2 | 1 |
| 30 | 0x5b2b1c | 0x5b2b24 | 2 | 2 |
| 31 | 0x5b2b28 | 0x5b2b30 | 1 | 2 |
| 32 | 0x5b2b34 | 0x5b2b38 | 2 | 1 |
| 33 | 0x5b2b3c | 0x5b2b68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x5b283c\n0x5b2893"]
    BB1["Block 1\n0x5b2894\n0x5b289f"]
    BB2["Block 2\n0x5b28a0\n0x5b28a7"]
    BB3["Block 3\n0x5b28a8\n0x5b28b3"]
    BB4["Block 4\n0x5b28b4\n0x5b28bb"]
    BB5["Block 5\n0x5b28bc\n0x5b28cb"]
    BB6["Block 6\n0x5b28cc\n0x5b28d7"]
    BB7["Block 7\n0x5b28d8\n0x5b28df"]
    BB8["Block 8\n0x5b28e0\n0x5b28eb"]
    BB9["Block 9\n0x5b28ec\n0x5b28f3"]
    BB10["Block 10\n0x5b28f4\n0x5b2903"]
    BB11["Block 11\n0x5b2904\n0x5b290f"]
    BB12["Block 12\n0x5b2910\n0x5b2917"]
    BB13["Block 13\n0x5b2918\n0x5b2923"]
    BB14["Block 14\n0x5b2924\n0x5b292b"]
    BB15["Block 15\n0x5b292c\n0x5b2a4f"]
    BB16["Block 16\n0x5b2a50\n0x5b2ab7"]
    BB17["Block 17\n0x5b2ab8\n0x5b2abf"]
    BB18["Block 18\n0x5b2ac0\n0x5b2ae7"]
    BB19["Block 19\n0x5b2ae8\n0x5b2af3"]
    BB20["Block 20\n0x5b2af4\n0x5b2afb"]
    BB21["Block 21\n0x5b2afc\n0x5b2b07"]
    BB22["Block 22\n0x5b2b08\n0x5b2b13"]
    BB23["Block 23\n0x5b2b14\n0x5b2b1b"]
    BB24["Block 24\n0x5b2b1c\n0x5b2b27"]
    BB25["Block 25\n0x5b2b28\n0x5b2b33"]
    BB26["Block 26\n0x5b2b34\n0x5b2b3b"]
    BB27["Block 27\n0x5b2b3c\n0x5b2b6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b283c | 0x5b2893 | 22 |
| 1 | 0x5b2894 | 0x5b289f | 3 |
| 2 | 0x5b28a0 | 0x5b28a7 | 2 |
| 3 | 0x5b28a8 | 0x5b28b3 | 3 |
| 4 | 0x5b28b4 | 0x5b28bb | 2 |
| 5 | 0x5b28bc | 0x5b28cb | 4 |
| 6 | 0x5b28cc | 0x5b28d7 | 3 |
| 7 | 0x5b28d8 | 0x5b28df | 2 |
| 8 | 0x5b28e0 | 0x5b28eb | 3 |
| 9 | 0x5b28ec | 0x5b28f3 | 2 |
| 10 | 0x5b28f4 | 0x5b2903 | 4 |
| 11 | 0x5b2904 | 0x5b290f | 3 |
| 12 | 0x5b2910 | 0x5b2917 | 2 |
| 13 | 0x5b2918 | 0x5b2923 | 3 |
| 14 | 0x5b2924 | 0x5b292b | 2 |
| 15 | 0x5b292c | 0x5b2a4f | 73 |
| 16 | 0x5b2a50 | 0x5b2ab7 | 26 |
| 17 | 0x5b2ab8 | 0x5b2abf | 2 |
| 18 | 0x5b2ac0 | 0x5b2ae7 | 10 |
| 19 | 0x5b2ae8 | 0x5b2af3 | 3 |
| 20 | 0x5b2af4 | 0x5b2afb | 2 |
| 21 | 0x5b2afc | 0x5b2b07 | 3 |
| 22 | 0x5b2b08 | 0x5b2b13 | 3 |
| 23 | 0x5b2b14 | 0x5b2b1b | 2 |
| 24 | 0x5b2b1c | 0x5b2b27 | 3 |
| 25 | 0x5b2b28 | 0x5b2b33 | 3 |
| 26 | 0x5b2b34 | 0x5b2b3b | 2 |
| 27 | 0x5b2b3c | 0x5b2b6b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 5 | 9 |
| 5 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 10 | 14 |
| 10 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |
| 24 | 25 |
| 24 | 26 |
| 24 | 27 |
| 27 | 28 |
| 27 | 29 |
| 27 | 30 |
| 30 | 31 |
| 30 | 32 |
| 30 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | degree | float |
| parameter | this | CHandShaker * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x10000578, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x100005c8, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007a8, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319cb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    Finalise_DW_CineyCams_caller["Finalise_DW_CineyCams"]
    Finalise_DW_CineyCams_caller --> Process
    ProcessShake_caller["ProcessShake"]
    ProcessShake_caller --> Process
    FinaliseIdleCamera_caller["FinaliseIdleCamera"]
    FinaliseIdleCamera_caller --> Process
    rand_callee["rand"]
    Process -->|"call"| rand_callee
    rand_callee["rand"]
    Process -->|"call"| rand_callee
    rand_callee["rand"]
    Process -->|"call"| rand_callee
    rand_callee["rand"]
    Process -->|"call"| rand_callee
    rand_callee["rand"]
    Process -->|"call"| rand_callee
    rand_callee["rand"]
    Process -->|"call"| rand_callee
    rand_callee["rand"]
    Process -->|"call"| rand_callee
    SetRotate_callee["SetRotate"]
    Process -->|"call"| SetRotate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Finalise_DW_CineyCams` | `CCam` | `0x5c06ec` |
| `ProcessShake` | `CCamera` | `0x5bfdfc` |
| `FinaliseIdleCamera` | `CIdleCam` | `0x5b25d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5b2930` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5b2958` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5b2978` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5b2a20` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5b2a54` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5b2a6c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5b2a84` | No | Yes | rand |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x5b2b68` | No | Yes | SetRotate |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877b20` | — | — | INDIRECTION | No | Yes |
| `0x8ccd30` | — | — | DATA | No | Yes |
| `0x5c08ec` | CCam::Finalise_DW_CineyCams | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b268c` | CIdleCam::FinaliseIdleCamera | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bff94` | CCamera::ProcessShake | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CHandShaker`

```mermaid
classDiagram
    class CHandShaker {
        CVector ang
        CVector lim
        CVector motion
        CVector vel
        CVector slow
        Process()
        SetDefaults()
        Reset()
    }
    note "No inheritance relations found"
```

