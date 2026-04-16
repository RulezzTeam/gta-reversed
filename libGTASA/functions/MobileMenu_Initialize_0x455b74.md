# Function: `Initialize`

> **Qualified Name:** `MobileMenu::Initialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x455b74` |
| **Signature** | `void Initialize(MobileMenu * this)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 103 |
| **Body Range** | `0x455b74` .. `0x455d0f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:5249
DWARF DIE: 2ccfc7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Initialize(MobileMenu * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x455b74
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void Initialize(MobileMenu * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: MobileMenu * | MobileMenu
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 */

/* MobileMenu.cpp:5249
   DWARF DIE: 2ccfc7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Initialize(MobileMenu * this) */

void __thiscall MobileMenu::Initialize(MobileMenu *this)

{
  int iVar1;
  int iVar2;
  float fVar3;
  undefined8 uVar4;
  CVector2D CVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  
  if (RsGlobal.screenHeight == 0) {
    fVar3 = 974.4;
    fVar6 = 1125.0;
    RsGlobal.screenWidth = 0x984;
    RsGlobal.screenHeight = 0x465;
  }
  else {
    fVar3 = (float)RsGlobal.screenWidth * 0.4;
    fVar6 = (float)RsGlobal.screenHeight;
  }
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
  fVar3 = fVar3 / fVar6;
  uVar9 = NEON_fmov(0x3f800000,4);
  (this->bgUVSize).x = fVar3;
  (this->bgUVSize).y = 0.4;
  while( true ) {
                    /* Begin: inline CVector2D GetRandomBGCoords(MobileMenu * this) */
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar1 = rand();
    fVar6 = (this->bgUVSize).y;
    fVar10 = (float)iVar1 * 4.656613e-10 * (1.0 - fVar3) + 0.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar1 = rand();
                    /* Begin: inline CVector2D GetRandomBGCoords(MobileMenu * this) */
    fVar7 = (this->bgUVSize).x;
    fVar3 = (float)iVar1 * 4.656613e-10 * (1.0 - fVar6) + 0.0;
    (this->bgCurCoords).x = fVar10;
    (this->bgCurCoords).y = fVar3;
    (this->bgStartCoords).x = fVar10;
    (this->bgStartCoords).y = fVar3;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
    iVar1 = rand();
    fVar3 = (this->bgUVSize).y;
    iVar2 = rand();
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
    uVar4 = NEON_scvtf(CONCAT44(iVar2,iVar1),4);
    CVar5.x = (float)uVar4 * 4.656613e-10 * ((float)uVar9 - fVar7) + 0.0;
    CVar5.y = (float)((ulong)uVar4 >> 0x20) * 4.656613e-10 * ((float)((ulong)uVar9 >> 0x20) - fVar3)
              + 0.0;
    fVar3 = (this->bgStartCoords).x - CVar5.x;
    fVar6 = (this->bgStartCoords).y - CVar5.y;
                    /* Begin: inline float Magnitude(CVector2D * this) */
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
    this->bgTargetCoords = CVar5;
    if (0.35 <= SQRT(fVar3 * fVar3 + fVar6 * fVar6)) break;
    fVar3 = (this->bgUVSize).x;
  }
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
  fVar7 = (this->bgCurCoords).x;
  fVar10 = (this->bgCurCoords).y;
  fVar6 = CVar5.y - fVar10;
  fVar3 = CVar5.x - fVar7;
                    /* Begin: inline CVector2D Normal(CVector2D * this)
                       Unresolved local var: float MagSqr@[???]
                       Begin: inline float MagnitudeSqr(CVector2D * this) */
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
  fVar8 = 1.0 / SQRT(fVar6 * fVar6 + fVar3 * fVar3);
                    /* Begin: inline CVector2D operator*(CVector2D * v, float f)
                       Begin: inline CVector2D operator*(float f, CVector2D * v) */
                    /* Begin: inline CVector2D * operator+=(CVector2D * this, CVector2D * v) */
  (this->bgCurCoords).x = fVar7 + fVar3 * fVar8 * 0.15;
  (this->bgCurCoords).y = fVar10 + fVar6 * fVar8 * 0.15;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x455ba4` | **SUBPIECE** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b328, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x455ba8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd9b32c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x455ba8` | **CBRANCH** | `` | `(ram, 0x455bc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x455bac` | **SUBPIECE** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x455bb8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 5 | `0x455bbc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 6 | `0x455bc0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 7 | `0x455bc4` | **BRANCH** | `` | `(ram, 0x455be4, 1)` | Unconditional jump to target address |
| 8 | `0x455bd0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x4473999a, 4)` | Direct copy/assignment of a value |
| 9 | `0x455bd4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x448ca000, 4)` | Direct copy/assignment of a value |
| 10 | `0x455be0` | **PIECE** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b328, 4)` | Concatenate two values into a larger one |
| 11 | `0x455be0` | **COPY** | `(ram, 0xd9b328, 4)` | `(const, 0x984, 4)` | Direct copy/assignment of a value |
| 12 | `0x455be0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(const, 0x465, 4)` | Direct copy/assignment of a value |
| 13 | `0x455be4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x455be4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x455be4` | **MULTIEQUAL** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8), (ram, 0xd9b328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x455bf8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 17 | `0x455c08` | **CALLOTHER** | `(register, 0x5180, 8)` | `(const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 18 | `0x455c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000127, 8), (register, 0x5000, 4)` | Store value to memory address |
| 19 | `0x455c10` | **INDIRECT** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x455c10` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x455c10` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x455c14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3ecccccd, 4)` | Store value to memory address |
| 23 | `0x455c14` | **INDIRECT** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x455c14` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x455c14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000057, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x455c18` | **BRANCH** | `` | `(ram, 0x455c20, 1)` | Unconditional jump to target address |
| 27 | `0x455c1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000137, 8)` | Load value from memory address |
| 28 | `0x455c1c` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x455c1c` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x455c20` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 31 | `0x455c20` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x455c20` | **MULTIEQUAL** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8), (ram, 0xd9b328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x455c24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 34 | `0x455c24` | **INDIRECT** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x455c28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x455c28` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x455c28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x455c2c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 39 | `0x455c30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 40 | `0x455c34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 41 | `0x455c34` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 42 | `0x455c38` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x455c38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000007f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x455c3c` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 45 | `0x455c40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 46 | `0x455c40` | **INDIRECT** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x455c44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8)` | Load value from memory address |
| 48 | `0x455c44` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x455c44` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x455c48` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 51 | `0x455c4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 52 | `0x455c50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 53 | `0x455c50` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 54 | `0x455c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8), (register, 0x51c0, 4)` | Store value to memory address |
| 55 | `0x455c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 56 | `0x455c58` | **INDIRECT** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x455c58` | **INDIRECT** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x455c58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x455c58` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x455c58` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x455c58` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x455c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bf, 8), (register, 0x51c0, 4)` | Store value to memory address |
| 63 | `0x455c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 64 | `0x455c5c` | **INDIRECT** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x455c5c` | **INDIRECT** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x455c5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x455c5c` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x455c5c` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x455c5c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x455c60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 71 | `0x455c60` | **INDIRECT** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x455c6c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 73 | `0x455c70` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 74 | `0x455c70` | **FLOAT_SUB** | `(register, 0x51c4, 4)` | `(register, 0x5184, 4), (register, 0x5004, 4)` | Floating-point subtraction |
| 75 | `0x455c70` | **SUBPIECE** | `(register, 0x5180, 4)` | `(register, 0x5180, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x455c70` | **SUBPIECE** | `(register, 0x5184, 4)` | `(unique, 0x10000177, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x455c70` | **INT_RIGHT** | `(unique, 0x10000177, 8)` | `(unique, 0x10000187, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 78 | `0x455c70` | **CAST** | `(unique, 0x10000187, 8)` | `(register, 0x5180, 8)` | Type cast without changing bit representation |
| 79 | `0x455c74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 80 | `0x455c74` | **INDIRECT** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x455c7c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x455c7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x455c80` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Concatenate two values into a larger one |
| 84 | `0x455c84` | **CALLOTHER** | `(register, 0x5000, 8)` | `(const, 0xc8, 4), (register, 0x5000, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 85 | `0x455c88` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 86 | `0x455c88` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5004, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 87 | `0x455c88` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x455c88` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x1000017f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x455c88` | **INT_RIGHT** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000018f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x455c88` | **CAST** | `(unique, 0x1000018f, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 91 | `0x455c90` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5040, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 92 | `0x455c90` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5044, 4), (register, 0x51c4, 4)` | Floating-point multiplication |
| 93 | `0x455c90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x4800, 4), (const, 0x0, 4)` | Floating-point addition |
| 94 | `0x455c90` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x4804, 4), (const, 0x0, 4)` | Floating-point addition |
| 95 | `0x455c90` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 96 | `0x455c94` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 97 | `0x455c94` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5004, 4)` | Floating-point subtraction |
| 98 | `0x455c94` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x455c94` | **SUBPIECE** | `(register, 0x5024, 4)` | `(register, 0x5020, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x455c98` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 101 | `0x455c98` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 102 | `0x455c9c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 103 | `0x455ca0` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 104 | `0x455ca4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3eb33333, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 105 | `0x455ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 106 | `0x455ca8` | **INDIRECT** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x455ca8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x455cac` | **CBRANCH** | `` | `(ram, 0x455c1c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 109 | `0x455cb0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8)` | Load value from memory address |
| 110 | `0x455cb0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 111 | `0x455cb0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x455cb0` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x455cb0` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x455cb0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x455cc0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5004, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 116 | `0x455cc4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 117 | `0x455cc8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 118 | `0x455ccc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 119 | `0x455ccc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 120 | `0x455cd0` | **FLOAT_SQRT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point square root |
| 121 | `0x455cd4` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x50a0, 4)` | Floating-point division |
| 122 | `0x455cd8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 123 | `0x455cdc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 124 | `0x455ce0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 125 | `0x455ce0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 126 | `0x455ce4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 127 | `0x455ce4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 128 | `0x455ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 129 | `0x455ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 130 | `0x455ce8` | **INDIRECT** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x455ce8` | **INDIRECT** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x455ce8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x455ce8` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x455ce8` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x455ce8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000117, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x455d0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 137 | `0x455d0c` | **COPY** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| FLOAT_ADD | Floating-point addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar10 | (register, 0x5060, 4) | ? | — | 280 | 337 | 57 |
| fVar10 | (register, 0x51c0, 4) | ? | — | 147 | 187 | 40 |
| uVar9 | (register, 0x5180, 8) | ? | — | 113 | 1278 | 1165 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 319 | 329 | 10 |
| fVar7 | (register, 0x5020, 4) | ? | — | 163 | 200 | 37 |
| fVar7 | (register, 0x5040, 4) | ? | — | 274 | 335 | 61 |
| iVar2 | (register, 0x4000, 4) | ? | — | 206 | 658 | 452 |
| iVar1 | (register, 0x4000, 4) | ? | — | 129 | 136 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 161 | 168 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 191 | 658 | 467 |
| this | (register, 0x4000, 8) | ? | — | 1236 | 1261 | 25 |
| fVar6 | (register, 0x5020, 4) | ? | — | 91 | 1072 | 981 |
| fVar6 | (register, 0x5020, 4) | ? | — | 70 | 1072 | 1002 |
| fVar6 | (register, 0x5020, 4) | ? | — | 420 | 1072 | 652 |
| fVar6 | (register, 0x5020, 4) | ? | — | 131 | 155 | 24 |
| fVar6 | (register, 0x5020, 4) | ? | — | 297 | 329 | 32 |
| fVar6 | (register, 0x5024, 4) | ? | — | 238 | 243 | 5 |
| uVar4 | (register, 0x5000, 8) | ? | — | 220 | 1279 | 1059 |
| CVar5 | (register, 0x5000, 8) | ? | — | 270 | 660 | 390 |
| fVar3 | (register, 0x5000, 4) | ? | — | 123 | 1082 | 959 |
| fVar3 | (register, 0x5000, 4) | ? | — | 91 | 1082 | 991 |
| fVar3 | (register, 0x5000, 4) | ? | — | 406 | 1082 | 676 |
| fVar3 | (register, 0x5000, 4) | ? | — | 91 | 1068 | 977 |
| fVar3 | (register, 0x5000, 4) | ? | — | 65 | 1068 | 1003 |
| fVar3 | (register, 0x5000, 4) | ? | — | 414 | 1068 | 654 |
| fVar3 | (register, 0x5000, 4) | ? | — | 179 | 189 | 10 |
| fVar3 | (register, 0x5000, 4) | ? | — | 302 | 324 | 22 |
| fVar3 | (register, 0x5004, 4) | ? | — | 198 | 201 | 3 |
| fVar3 | (register, 0x5020, 4) | ? | — | 237 | 242 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MobileMenu * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar6 | (register, 0x5020, 4) | 0x455be4 | FLOAT_DIV@0x455bf8 |
| fVar3 | (register, 0x5000, 4) | 0x455c20 | FLOAT_SUB@0x455c20 |
| fVar3 | (register, 0x5000, 4) | 0x455be4 | FLOAT_DIV@0x455bf8 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 86

## Decompiler AST

Nodes: 284 | Edges: 283

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x455b74 | — |
| block_1 | BlockNode | B1 | 0x455bc8 | — |
| block_2 | BlockNode | B2 | 0x455bac | — |
| block_3 | BlockNode | B3 | 0x455be4 | — |
| block_4 | BlockNode | B4 | 0x455c20 | — |
| block_5 | BlockNode | B5 | 0x455cb0 | — |
| block_6 | BlockNode | B6 | 0x455c1c | — |
| stmt_0 | StmtNode | assignment | 0x455ba4 | 0 |
| expr_1 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b328, 8), (const, 0x4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x455ba8 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0xd9b32c, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x455ba8 | 2 |
| expr_5 | ExprNode | None (ram, 0x455bc8, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x455bac | 3 |
| expr_7 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x455bb8 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x455bbc | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x455bc0 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x455bc4 | 7 |
| expr_15 | ExprNode | None (ram, 0x455be4, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x455bd0 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x4473999a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x455bd4 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x448ca000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x455be0 | 10 |
| expr_21 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b32c, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x455be0 | 11 |
| expr_23 | ExprNode | (ram, 0xd9b328, 4) (const, 0x984, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x455be0 | 12 |
| expr_25 | ExprNode | (ram, 0xd9b32c, 4) (const, 0x465, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x455be4 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x455be4 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x455be4 | 15 |
| expr_31 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8), (ram, 0xd9b328, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x455bf8 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | call | 0x455c08 | 17 |
| expr_35 | ExprNode | (register, 0x5180, 8) (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | — | — |
| stmt_36 | StmtNode | store | 0x455c10 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000127, 8), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x455c10 | 19 |
| expr_39 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8), (const, 0x77, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x455c10 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x455c10 | 21 |
| expr_43 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x455c14 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3ecccccd, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x455c14 | 23 |
| expr_47 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8), (const, 0x79, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x455c14 | 24 |
| expr_49 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x455c14 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000057, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x455c18 | 26 |
| expr_53 | ExprNode | None (ram, 0x455c20, 1) | — | — |
| stmt_54 | StmtNode | load | 0x455c1c | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000137, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x455c1c | 28 |
| expr_57 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x455c1c | 29 |
| expr_59 | ExprNode | (unique, 0x10000137, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x455c20 | 30 |
| expr_61 | ExprNode | (register, 0x51c0, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x455c20 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x455c20 | 32 |
| expr_65 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8), (ram, 0xd9b328, 8) | — | — |
| stmt_66 | StmtNode | call | 0x455c24 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x455c24 | 34 |
| expr_69 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8), (const, 0x81, 4) | — | — |
| stmt_70 | StmtNode | load | 0x455c28 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x455c28 | 36 |
| expr_73 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x455c28 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006f, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x455c2c | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x455c30 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x455c34 | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x51c0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x455c34 | 41 |
| expr_83 | ExprNode | (register, 0x51c0, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x455c38 | 42 |
| expr_85 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x455c38 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007f, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x455c3c | 44 |
| expr_89 | ExprNode | (register, 0x51e0, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | call | 0x455c40 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x455c40 | 46 |
| expr_93 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8), (const, 0xa1, 4) | — | — |
| stmt_94 | StmtNode | load | 0x455c44 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000014f, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x455c44 | 48 |
| expr_97 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x455c44 | 49 |
| expr_99 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x455c48 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x455c4c | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x455c50 | 52 |
| expr_105 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x51e0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x455c50 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | store | 0x455c58 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009f, 8), (register, 0x51c0, 4) | — | — |
| stmt_110 | StmtNode | store | 0x455c58 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x455c58 | 56 |
| expr_113 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8), (const, 0xb7, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x455c58 | 57 |
| expr_115 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8), (const, 0xb9, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x455c58 | 58 |
| expr_117 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x455c58 | 59 |
| expr_119 | ExprNode | (unique, 0x1000009f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x455c58 | 60 |
| expr_121 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x455c58 | 61 |
| expr_123 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000a7, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | store | 0x455c5c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bf, 8), (register, 0x51c0, 4) | — | — |
| stmt_126 | StmtNode | store | 0x455c5c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x455c5c | 64 |
| expr_129 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8), (const, 0xbb, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x455c5c | 65 |
| expr_131 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8), (const, 0xbd, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x455c5c | 66 |
| expr_133 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x455c5c | 67 |
| expr_135 | ExprNode | (unique, 0x100000bf, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x455c5c | 68 |
| expr_137 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x455c5c | 69 |
| expr_139 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000c7, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | call | 0x455c60 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x455c60 | 71 |
| expr_143 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8), (const, 0xbf, 4) | — | — |
| stmt_144 | StmtNode | load | 0x455c6c | 72 |
| expr_145 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x455c70 | 73 |
| expr_147 | ExprNode | (register, 0x51c0, 4) (register, 0x5180, 4), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x455c70 | 74 |
| expr_149 | ExprNode | (register, 0x51c4, 4) (register, 0x5184, 4), (register, 0x5004, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x455c70 | 75 |
| expr_151 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x455c70 | 76 |
| expr_153 | ExprNode | (register, 0x5184, 4) (unique, 0x10000177, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x455c70 | 77 |
| expr_155 | ExprNode | (unique, 0x10000177, 8) (unique, 0x10000187, 8), (const, 0x20, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x455c70 | 78 |
| expr_157 | ExprNode | (unique, 0x10000187, 8) (register, 0x5180, 8) | — | — |
| stmt_158 | StmtNode | call | 0x455c74 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x455c74 | 80 |
| expr_161 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8), (const, 0xce, 4) | — | — |
| stmt_162 | StmtNode | load | 0x455c7c | 81 |
| expr_163 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x455c7c | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x455c80 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 8) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_168 | StmtNode | call | 0x455c84 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 8) (const, 0xc8, 4), (register, 0x5000, 8), (const, 0x4, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x455c88 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x455c88 | 86 |
| expr_173 | ExprNode | (register, 0x5044, 4) (register, 0x5004, 4), (const, 0x30000000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x455c88 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x455c88 | 88 |
| expr_177 | ExprNode | (register, 0x5004, 4) (unique, 0x1000017f, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x455c88 | 89 |
| expr_179 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000018f, 8), (const, 0x20, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x455c88 | 90 |
| expr_181 | ExprNode | (unique, 0x1000018f, 8) (register, 0x5000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x455c90 | 91 |
| expr_183 | ExprNode | (register, 0x4800, 4) (register, 0x5040, 4), (register, 0x51c0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x455c90 | 92 |
| expr_185 | ExprNode | (register, 0x4804, 4) (register, 0x5044, 4), (register, 0x51c4, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x455c90 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x4800, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x455c90 | 94 |
| expr_189 | ExprNode | (register, 0x5004, 4) (register, 0x4804, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x455c90 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x455c94 | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x455c94 | 97 |
| expr_195 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5004, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x455c94 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x455c94 | 99 |
| expr_199 | ExprNode | (register, 0x5024, 4) (register, 0x5020, 8), (const, 0x4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x455c98 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x455c98 | 101 |
| expr_203 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x455c9c | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x455ca0 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x455ca4 | 104 |
| expr_209 | ExprNode | (register, 0x100, 1) (const, 0x3eb33333, 4), (register, 0x5020, 4) | — | — |
| stmt_210 | StmtNode | store | 0x455ca8 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x455ca8 | 106 |
| expr_213 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8), (const, 0x10e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x455ca8 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x455cac | 108 |
| expr_217 | ExprNode | None (ram, 0x455c1c, 1), (register, 0x100, 1) | — | — |
| stmt_218 | StmtNode | load | 0x455cb0 | 109 |
| expr_219 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000ef, 8) | — | — |
| stmt_220 | StmtNode | load | 0x455cb0 | 110 |
| expr_221 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x455cb0 | 111 |
| expr_223 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x455cb0 | 112 |
| expr_225 | ExprNode | (unique, 0x100000ef, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x455cb0 | 113 |
| expr_227 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x455cb0 | 114 |
| expr_229 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000f7, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x455cc0 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (register, 0x5004, 4), (register, 0x5060, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x455cc4 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x455cc8 | 117 |
| expr_235 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x455ccc | 118 |
| expr_237 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x455ccc | 119 |
| expr_239 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x455cd0 | 120 |
| expr_241 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x455cd4 | 121 |
| expr_243 | ExprNode | (register, 0x50a0, 4) (const, 0x3f800000, 4), (register, 0x50a0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x455cd8 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x455cdc | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x455ce0 | 124 |
| expr_249 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e19999a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x455ce0 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x455ce4 | 126 |
| expr_253 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3e19999a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x455ce4 | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_256 | StmtNode | store | 0x455ce8 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010f, 8), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | store | 0x455ce8 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x455ce8 | 130 |
| expr_261 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8), (const, 0x153, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x455ce8 | 131 |
| expr_263 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8), (const, 0x155, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x455ce8 | 132 |
| expr_265 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x455ce8 | 133 |
| expr_267 | ExprNode | (unique, 0x1000010f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x455ce8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x455ce8 | 135 |
| expr_271 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000117, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | return | 0x455d0c | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x455d0c | 137 |
| expr_275 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x455ba4 | (ram, 0xd9b32c, 4) = subpiece((ram, 0xd9b328, 8), (const, 0x4, 8)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b328, 8), (const, 0x4, 8) | inferred |
| 1 | 0x455ba8 | (unique, 0x31500, 1) = int_equal((ram, 0xd9b32c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xd9b32c, 4), (const, 0x0, 4) | inferred |
| 2 | 0x455ba8 | if ((unique, 0x31500, 1)) goto (ram, 0x455bc8, 1) |  | (ram, 0x455bc8, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x455bac | (ram, 0xd9b328, 4) = subpiece((ram, 0xd9b328, 8), (const, 0x0, 8)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 8), (const, 0x0, 8) | inferred |
| 4 | 0x455bb8 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 5 | 0x455bbc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 6 | 0x455bc0 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 7 | 0x455bc4 | branch((ram, 0x455be4, 1)) |  | (ram, 0x455be4, 1) | inferred |
| 8 | 0x455bd0 | (register, 0x5000, 4) = copy((const, 0x4473999a, 4)) | (register, 0x5000, 4) | (const, 0x4473999a, 4) | inferred |
| 9 | 0x455bd4 | (register, 0x5020, 4) = copy((const, 0x448ca000, 4)) | (register, 0x5020, 4) | (const, 0x448ca000, 4) | inferred |
| 10 | 0x455be0 | (ram, 0xd9b328, 8) = piece((ram, 0xd9b32c, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 8) | (ram, 0xd9b32c, 4), (ram, 0xd9b328, 4) | inferred |
| 11 | 0x455be0 | (ram, 0xd9b328, 4) = copy((const, 0x984, 4)) | (ram, 0xd9b328, 4) | (const, 0x984, 4) | inferred |
| 12 | 0x455be0 | (ram, 0xd9b32c, 4) = copy((const, 0x465, 4)) | (ram, 0xd9b32c, 4) | (const, 0x465, 4) | inferred |
| 13 | 0x455be4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 14 | 0x455be4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 15 | 0x455be4 | (ram, 0xd9b328, 8) = phi((ram, 0xd9b328, 8), (ram, 0xd9b328, 8)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8), (ram, 0xd9b328, 8) | inferred |
| 16 | 0x455bf8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 17 | 0x455c08 | (register, 0x5180, 8) = (const, 0xae, 4)((const, 0x3f800000, 4), (const, 0x4, 1)) | (register, 0x5180, 8) | (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | inferred |
| 18 | 0x455c10 | *((unique, 0x10000127, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000127, 8), (register, 0x5000, 4) | exact |
| 19 | 0x455c10 | (ram, 0xd9b328, 8) = indirect((ram, 0xd9b328, 8), (const, 0x77, 4)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8), (const, 0x77, 4) | inferred |
| 20 | 0x455c10 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x455c10 | (unique, 0x10000127, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 22 | 0x455c14 | *((unique, 0xc000, 8)) = (const, 0x3ecccccd, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3ecccccd, 4) | exact |
| 23 | 0x455c14 | (ram, 0xd9b328, 8) = indirect((ram, 0xd9b328, 8), (const, 0x79, 4)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8), (const, 0x79, 4) | inferred |
| 24 | 0x455c14 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x455c14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000057, 8), (const, 0x4, 8) | inferred |
| 26 | 0x455c18 | branch((ram, 0x455c20, 1)) |  | (ram, 0x455c20, 1) | inferred |
| 27 | 0x455c1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000137, 8) | exact |
| 28 | 0x455c1c | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x455c1c | (unique, 0x10000137, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 30 | 0x455c20 | (register, 0x51c0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x455c20 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x455c20 | (ram, 0xd9b328, 8) = phi((ram, 0xd9b328, 8), (ram, 0xd9b328, 8)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8), (ram, 0xd9b328, 8) | inferred |
| 33 | 0x455c24 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 34 | 0x455c24 | (ram, 0xd9b328, 8) = indirect((ram, 0xd9b328, 8), (const, 0x81, 4)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8), (const, 0x81, 4) | inferred |
| 35 | 0x455c28 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x455c28 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x455c28 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006f, 8), (const, 0x4, 8) | inferred |
| 38 | 0x455c2c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 39 | 0x455c30 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 40 | 0x455c34 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 41 | 0x455c34 | (register, 0x51c0, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x51c0, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 42 | 0x455c38 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x455c38 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007f, 8), (const, 0x4, 8) | inferred |
| 44 | 0x455c3c | (register, 0x51e0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x51e0, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 45 | 0x455c40 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 46 | 0x455c40 | (ram, 0xd9b328, 8) = indirect((ram, 0xd9b328, 8), (const, 0xa1, 4)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8), (const, 0xa1, 4) | inferred |
| 47 | 0x455c44 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000014f, 8) | exact |
| 48 | 0x455c44 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x455c44 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 50 | 0x455c48 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 51 | 0x455c4c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 52 | 0x455c50 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51e0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 53 | 0x455c50 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 54 | 0x455c58 | *((unique, 0x1000009f, 8)) = (register, 0x51c0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009f, 8), (register, 0x51c0, 4) | exact |
| 55 | 0x455c58 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 56 | 0x455c58 | (ram, 0xd9b328, 8) = indirect((ram, 0xd9b328, 8), (const, 0xb7, 4)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8), (const, 0xb7, 4) | inferred |
| 57 | 0x455c58 | (ram, 0xd9b328, 8) = indirect((ram, 0xd9b328, 8), (const, 0xb9, 4)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8), (const, 0xb9, 4) | inferred |
| 58 | 0x455c58 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 59 | 0x455c58 | (unique, 0x1000009f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 60 | 0x455c58 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 61 | 0x455c58 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000a7, 8), (const, 0x4, 8) | inferred |
| 62 | 0x455c5c | *((unique, 0x100000bf, 8)) = (register, 0x51c0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000bf, 8), (register, 0x51c0, 4) | exact |
| 63 | 0x455c5c | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 64 | 0x455c5c | (ram, 0xd9b328, 8) = indirect((ram, 0xd9b328, 8), (const, 0xbb, 4)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8), (const, 0xbb, 4) | inferred |
| 65 | 0x455c5c | (ram, 0xd9b328, 8) = indirect((ram, 0xd9b328, 8), (const, 0xbd, 4)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8), (const, 0xbd, 4) | inferred |
| 66 | 0x455c5c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 67 | 0x455c5c | (unique, 0x100000bf, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 68 | 0x455c5c | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 69 | 0x455c5c | (unique, 0x282500, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000c7, 8), (const, 0x4, 8) | inferred |
| 70 | 0x455c60 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 71 | 0x455c60 | (ram, 0xd9b328, 8) = indirect((ram, 0xd9b328, 8), (const, 0xbf, 4)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8), (const, 0xbf, 4) | inferred |
| 72 | 0x455c6c | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 73 | 0x455c70 | (register, 0x51c0, 4) = float_sub((register, 0x5180, 4), (register, 0x5020, 4)) | (register, 0x51c0, 4) | (register, 0x5180, 4), (register, 0x5020, 4) | inferred |
| 74 | 0x455c70 | (register, 0x51c4, 4) = float_sub((register, 0x5184, 4), (register, 0x5004, 4)) | (register, 0x51c4, 4) | (register, 0x5184, 4), (register, 0x5004, 4) | inferred |
| 75 | 0x455c70 | (register, 0x5180, 4) = subpiece((register, 0x5180, 8), (const, 0x0, 4)) | (register, 0x5180, 4) | (register, 0x5180, 8), (const, 0x0, 4) | inferred |
| 76 | 0x455c70 | (register, 0x5184, 4) = subpiece((unique, 0x10000177, 8), (const, 0x0, 4)) | (register, 0x5184, 4) | (unique, 0x10000177, 8), (const, 0x0, 4) | inferred |
| 77 | 0x455c70 | (unique, 0x10000177, 8) = int_right((unique, 0x10000187, 8), (const, 0x20, 4)) | (unique, 0x10000177, 8) | (unique, 0x10000187, 8), (const, 0x20, 4) | inferred |
| 78 | 0x455c70 | (unique, 0x10000187, 8) = cast((register, 0x5180, 8)) | (unique, 0x10000187, 8) | (register, 0x5180, 8) | inferred |
| 79 | 0x455c74 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 80 | 0x455c74 | (ram, 0xd9b328, 8) = indirect((ram, 0xd9b328, 8), (const, 0xce, 4)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8), (const, 0xce, 4) | inferred |
| 81 | 0x455c7c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x455c7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 83 | 0x455c80 | (register, 0x5000, 8) = piece((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x5000, 8) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 84 | 0x455c84 | (register, 0x5000, 8) = (const, 0xc8, 4)((register, 0x5000, 8), (const, 0x4, 1)) | (register, 0x5000, 8) | (const, 0xc8, 4), (register, 0x5000, 8), (const, 0x4, 1) | inferred |
| 85 | 0x455c88 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 86 | 0x455c88 | (register, 0x5044, 4) = float_mult((register, 0x5004, 4), (const, 0x30000000, 4)) | (register, 0x5044, 4) | (register, 0x5004, 4), (const, 0x30000000, 4) | inferred |
| 87 | 0x455c88 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 88 | 0x455c88 | (register, 0x5004, 4) = subpiece((unique, 0x1000017f, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x1000017f, 8), (const, 0x0, 4) | inferred |
| 89 | 0x455c88 | (unique, 0x1000017f, 8) = int_right((unique, 0x1000018f, 8), (const, 0x20, 4)) | (unique, 0x1000017f, 8) | (unique, 0x1000018f, 8), (const, 0x20, 4) | inferred |
| 90 | 0x455c88 | (unique, 0x1000018f, 8) = cast((register, 0x5000, 8)) | (unique, 0x1000018f, 8) | (register, 0x5000, 8) | inferred |
| 91 | 0x455c90 | (register, 0x4800, 4) = float_mult((register, 0x5040, 4), (register, 0x51c0, 4)) | (register, 0x4800, 4) | (register, 0x5040, 4), (register, 0x51c0, 4) | inferred |
| 92 | 0x455c90 | (register, 0x4804, 4) = float_mult((register, 0x5044, 4), (register, 0x51c4, 4)) | (register, 0x4804, 4) | (register, 0x5044, 4), (register, 0x51c4, 4) | inferred |
| 93 | 0x455c90 | (register, 0x5000, 4) = float_add((register, 0x4800, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x4800, 4), (const, 0x0, 4) | inferred |
| 94 | 0x455c90 | (register, 0x5004, 4) = float_add((register, 0x4804, 4), (const, 0x0, 4)) | (register, 0x5004, 4) | (register, 0x4804, 4), (const, 0x0, 4) | inferred |
| 95 | 0x455c90 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x455c94 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 97 | 0x455c94 | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (register, 0x5004, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5004, 4) | inferred |
| 98 | 0x455c94 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 99 | 0x455c94 | (register, 0x5024, 4) = subpiece((register, 0x5020, 8), (const, 0x4, 4)) | (register, 0x5024, 4) | (register, 0x5020, 8), (const, 0x4, 4) | inferred |
| 100 | 0x455c98 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 101 | 0x455c98 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 102 | 0x455c9c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 103 | 0x455ca0 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 104 | 0x455ca4 | (register, 0x100, 1) = float_lessequal((const, 0x3eb33333, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3eb33333, 4), (register, 0x5020, 4) | inferred |
| 105 | 0x455ca8 | *((unique, 0xc200, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | exact |
| 106 | 0x455ca8 | (ram, 0xd9b328, 8) = indirect((ram, 0xd9b328, 8), (const, 0x10e, 4)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8), (const, 0x10e, 4) | inferred |
| 107 | 0x455ca8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 108 | 0x455cac | if ((register, 0x100, 1)) goto (ram, 0x455c1c, 1) |  | (ram, 0x455c1c, 1), (register, 0x100, 1) | inferred |
| 109 | 0x455cb0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000ef, 8) | exact |
| 110 | 0x455cb0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 111 | 0x455cb0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 112 | 0x455cb0 | (unique, 0x100000ef, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 113 | 0x455cb0 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 114 | 0x455cb0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000f7, 8), (const, 0x4, 8) | inferred |
| 115 | 0x455cc0 | (register, 0x5020, 4) = float_sub((register, 0x5004, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5004, 4), (register, 0x5060, 4) | inferred |
| 116 | 0x455cc4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 117 | 0x455cc8 | (register, 0x50a0, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 118 | 0x455ccc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 119 | 0x455ccc | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 120 | 0x455cd0 | (register, 0x50a0, 4) = float_sqrt((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 121 | 0x455cd4 | (register, 0x50a0, 4) = float_div((const, 0x3f800000, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4), (register, 0x50a0, 4) | inferred |
| 122 | 0x455cd8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 123 | 0x455cdc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 124 | 0x455ce0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e19999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e19999a, 4) | inferred |
| 125 | 0x455ce0 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 126 | 0x455ce4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3e19999a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3e19999a, 4) | inferred |
| 127 | 0x455ce4 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 128 | 0x455ce8 | *((unique, 0x1000010f, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010f, 8), (register, 0x5000, 4) | exact |
| 129 | 0x455ce8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 130 | 0x455ce8 | (ram, 0xd9b328, 8) = indirect((ram, 0xd9b328, 8), (const, 0x153, 4)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8), (const, 0x153, 4) | inferred |
| 131 | 0x455ce8 | (ram, 0xd9b328, 8) = indirect((ram, 0xd9b328, 8), (const, 0x155, 4)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8), (const, 0x155, 4) | inferred |
| 132 | 0x455ce8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 133 | 0x455ce8 | (unique, 0x1000010f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 134 | 0x455ce8 | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 135 | 0x455ce8 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000117, 8), (const, 0x4, 8) | inferred |
| 136 | 0x455d0c | return  |  | (const, 0x0, 8) | inferred |
| 137 | 0x455d0c | (ram, 0xd9b328, 8) = copy((ram, 0xd9b328, 8)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x455b74\n0x455ba8"]
    BB1["Block 1\n0x455bc8\n0x455be0"]
    BB2["Block 2\n0x455bac\n0x455bc4"]
    BB3["Block 3\n0x455be4\n0x455c18"]
    BB4["Block 4\n0x455c20\n0x455cac"]
    BB5["Block 5\n0x455cb0\n0x455d0c"]
    BB6["Block 6\n0x455c1c\n0x455c1c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x455b74 | 0x455ba8 | 0 | 2 |
| 1 | 0x455bc8 | 0x455be0 | 1 | 1 |
| 2 | 0x455bac | 0x455bc4 | 1 | 1 |
| 3 | 0x455be4 | 0x455c18 | 2 | 1 |
| 4 | 0x455c20 | 0x455cac | 2 | 2 |
| 5 | 0x455cb0 | 0x455d0c | 1 | 0 |
| 6 | 0x455c1c | 0x455c1c | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x455b74\n0x455bab"]
    BB1["Block 1\n0x455bac\n0x455bc7"]
    BB2["Block 2\n0x455bc8\n0x455be3"]
    BB3["Block 3\n0x455be4\n0x455c1b"]
    BB4["Block 4\n0x455c1c\n0x455c1f"]
    BB5["Block 5\n0x455c20\n0x455caf"]
    BB6["Block 6\n0x455cb0\n0x455d0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x455b74 | 0x455bab | 14 |
| 1 | 0x455bac | 0x455bc7 | 7 |
| 2 | 0x455bc8 | 0x455be3 | 7 |
| 3 | 0x455be4 | 0x455c1b | 14 |
| 4 | 0x455c1c | 0x455c1f | 1 |
| 5 | 0x455c20 | 0x455caf | 36 |
| 6 | 0x455cb0 | 0x455d0f | 24 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MobileMenu * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xae, 4) |
| global_write | addr: (unique, 0x10000127, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x1000009f, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100000bf, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000010f, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialize["Initialize"]
    Initialize_caller["Initialize"]
    Initialize_caller --> Initialize
    None_callee[""]
    Initialize -->|"call"| None_callee
    rand_callee["rand"]
    Initialize -->|"call"| rand_callee
    rand_callee["rand"]
    Initialize -->|"call"| rand_callee
    rand_callee["rand"]
    Initialize -->|"call"| rand_callee
    rand_callee["rand"]
    Initialize -->|"call"| rand_callee
    None_callee[""]
    Initialize -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialize` | `MobileMenu` | `0x322590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x455c08` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x455c24` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x455c40` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x455c60` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x455c74` | No | Yes | rand |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x455c84` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942378` | — | — | DATA | No | Yes |
| `0x32259c` | MobileMenu::Initialize | MobileMenu | COMPUTED_CALL | Yes | Yes |
| `0x86e8c0` | — | — | INDIRECTION | No | Yes |
| `0x8a7648` | — | — | DATA | No | Yes |

## Class Context: `MobileMenu`

```mermaid
classDiagram
    class MobileMenu {
        CVector2D bgUVSize
        CVector2D bgTargetCoords
        CVector2D bgCurCoords
        CVector2D bgStartCoords
        OSArray<MenuScreen_*> screenStack
        Update()
        InitForPause()
        ProcessPending()
        InitForTitle()
        InitForDownload()
    }
    note "No inheritance relations found"
```

