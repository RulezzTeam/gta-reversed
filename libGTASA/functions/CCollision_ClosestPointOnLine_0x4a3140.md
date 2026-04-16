# Function: `ClosestPointOnLine`

> **Qualified Name:** `CCollision::ClosestPointOnLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a3140` |
| **Signature** | `void ClosestPointOnLine(CVector * pP, CVector * pS, CVector * pE, CVector * pClosest)` |
| **Return Type** | `void` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x4a3140` .. `0x4a31ef` |

## Function Metadata

**Comment:**

Collision.cpp:7567
DWARF DIE: 4a72ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a3140
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: void ClosestPointOnLine(CVector * pP, CVector * pS, CVector * pE, CVector * pClosest)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* Collision.cpp:7567
   DWARF DIE: 4a72ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCollision::ClosestPointOnLine(CVector *pP,CVector *pS,CVector *pE,CVector *pClosest)

{
  RwReal RVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
                    /* Unresolved local var: float l@[???]
                       Unresolved local var: float t@[???]
                       Unresolved local var: CVector c@[???]
                       Unresolved local var: CVector d@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar3 = (pS->super_RwV3d).x;
  fVar2 = (pS->super_RwV3d).y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar4 = (pS->super_RwV3d).z;
  fVar6 = (pE->super_RwV3d).y - fVar2;
  fVar5 = (pE->super_RwV3d).x - fVar3;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar7 = (pE->super_RwV3d).z - fVar4;
                    /* Begin: inline CVector * operator/=(CVector * this, float f)
                       Unresolved local var: float oof@[???] */
  fVar9 = SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7);
  fVar10 = 1.0 / fVar9;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar8 = ((pP->super_RwV3d).y - fVar2) * fVar6 * fVar10 +
          fVar5 * fVar10 * ((pP->super_RwV3d).x - fVar3) +
          fVar7 * fVar10 * ((pP->super_RwV3d).z - fVar4);
  if (fVar8 < 0.0) {
    (pClosest->super_RwV3d).z = (pS->super_RwV3d).z;
    RVar1 = (pS->super_RwV3d).y;
    (pClosest->super_RwV3d).x = (pS->super_RwV3d).x;
    (pClosest->super_RwV3d).y = RVar1;
    return;
  }
  if (fVar9 < fVar8) {
    (pClosest->super_RwV3d).z = (pE->super_RwV3d).z;
    RVar1 = (pE->super_RwV3d).y;
    (pClosest->super_RwV3d).x = (pE->super_RwV3d).x;
    (pClosest->super_RwV3d).y = RVar1;
    return;
  }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  (pClosest->super_RwV3d).x = fVar3 + fVar8 * fVar5 * fVar10;
  (pClosest->super_RwV3d).y = fVar2 + fVar8 * fVar6 * fVar10;
  (pClosest->super_RwV3d).z = fVar4 + fVar8 * fVar7 * fVar10;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a3140` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 1 | `0x4a3140` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x4a3140` | **PTRSUB** | `(unique, 0x1000000f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a3140` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a3140` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x1000000f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4a3140` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000017, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a3144` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000120, 8)` | Load value from memory address |
| 7 | `0x4a3144` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x4a3144` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a3144` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a3144` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4a3144` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000002f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4a3148` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000130, 8)` | Load value from memory address |
| 13 | `0x4a3148` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x4a3148` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a3148` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4a3148` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4a3148` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000047, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a314c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x4a314c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a314c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000057, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4a3150` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x4a3150` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a3150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000067, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4a3154` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x4a3154` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a3154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000077, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4a3158` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 28 | `0x4a315c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 29 | `0x4a3160` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 30 | `0x4a3164` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 31 | `0x4a3168` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 32 | `0x4a316c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 33 | `0x4a3170` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 34 | `0x4a3174` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 35 | `0x4a3174` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x4a3178` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 37 | `0x4a3178` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 38 | `0x4a3180` | **FLOAT_SQRT** | `(register, 0x50e0, 4)` | `(register, 0x50a0, 4)` | Floating-point square root |
| 39 | `0x4a3184` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(const, 0x3f800000, 4), (register, 0x50e0, 4)` | Floating-point division |
| 40 | `0x4a3188` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 41 | `0x4a318c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 42 | `0x4a3190` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 43 | `0x4a3194` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5260, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 44 | `0x4a3198` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 45 | `0x4a3198` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 46 | `0x4a319c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 47 | `0x4a319c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x4a31a0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 49 | `0x4a31a4` | **CBRANCH** | `` | `(ram, 0x4a31bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4a31a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x4a31a8` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4a31a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000087, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4a31ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 54 | `0x4a31ac` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4a31ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000097, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4a31b0` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4a31b0` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4a31b0` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4a31b0` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x100001a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4a31b0` | **LOAD** | `(unique, 0x100001b1, 4)` | `(const, 0x1b1, 4), (unique, 0x10000199, 8)` | Load value from memory address |
| 61 | `0x4a31b0` | **LOAD** | `(unique, 0x100001b5, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8)` | Load value from memory address |
| 62 | `0x4a31b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8), (unique, 0x100001b1, 4)` | Store value to memory address |
| 63 | `0x4a31b4` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4a31b4` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4a31b4` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4a31b4` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x100001c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4a31b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d1, 8), (unique, 0x100001b5, 4)` | Store value to memory address |
| 68 | `0x4a31b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x4a31c0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 70 | `0x4a31c0` | **CBRANCH** | `` | `(ram, 0x4a31d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4a31c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x4a31c4` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4a31c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4a31c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 75 | `0x4a31c8` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4a31c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4a31cc` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4a31cc` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4a31cc` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4a31cc` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x100001e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4a31cc` | **LOAD** | `(unique, 0x100001f9, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8)` | Load value from memory address |
| 82 | `0x4a31cc` | **LOAD** | `(unique, 0x100001fd, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8)` | Load value from memory address |
| 83 | `0x4a31d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000209, 8), (unique, 0x100001f9, 4)` | Store value to memory address |
| 84 | `0x4a31d0` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4a31d0` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4a31d0` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4a31d0` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x10000211, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4a31d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000219, 8), (unique, 0x100001fd, 4)` | Store value to memory address |
| 89 | `0x4a31d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 90 | `0x4a31d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 91 | `0x4a31d8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 92 | `0x4a31dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 93 | `0x4a31dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 94 | `0x4a31e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 95 | `0x4a31e0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 96 | `0x4a31e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000178, 8), (register, 0x5020, 4)` | Store value to memory address |
| 97 | `0x4a31e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 98 | `0x4a31e4` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4a31e4` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4a31e4` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4a31e4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4a31e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 103 | `0x4a31e8` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4a31e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4a31ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pE | (register, 0x4010, 8) | ? | — | 234 | 291 | 57 |
| pS | (register, 0x4008, 8) | ? | — | 231 | 280 | 49 |
| pClosest | (register, 0x4018, 8) | ? | — | 245 | 297 | 52 |
| fVar10 | (register, 0x5200, 4) | ? | — | 103 | 118 | 15 |
| fVar9 | (register, 0x50e0, 4) | ? | — | 98 | 171 | 73 |
| fVar8 | (register, 0x50c0, 4) | ? | — | 131 | 209 | 78 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 84 | 118 | 34 |
| fVar6 | (register, 0x5080, 4) | ? | — | 59 | 108 | 49 |
| fVar5 | (register, 0x5060, 4) | ? | — | 74 | 113 | 39 |
| fVar4 | (register, 0x5040, 4) | ? | — | 43 | 189 | 146 |
| fVar3 | (register, 0x5020, 4) | ? | — | 13 | 185 | 172 |
| fVar2 | (register, 0x5000, 4) | ? | — | 19 | 187 | 168 |
| RVar1 | (unique, 0x100001b5, 4) | ? | — | 283 | 288 | 5 |
| RVar1 | (unique, 0x100001fd, 4) | ? | — | 294 | 299 | 5 |
| pP | (register, 0x4000, 8) | ? | — | 228 | 237 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pE | CVector * | 1 |
| pS | CVector * | 1 |
| pClosest | CVector * | 1 |
| pP | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 65

## Decompiler AST

Nodes: 218 | Edges: 217

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a3140 | — |
| block_1 | BlockNode | B1 | 0x4a31a8 | — |
| block_2 | BlockNode | B2 | 0x4a31bc | — |
| block_3 | BlockNode | B3 | 0x4a31d8 | — |
| block_4 | BlockNode | B4 | 0x4a31c4 | — |
| stmt_0 | StmtNode | load | 0x4a3140 | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4a3140 | 1 |
| expr_3 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a3140 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a3140 | 3 |
| expr_7 | ExprNode | (unique, 0x10000017, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a3140 | 4 |
| expr_9 | ExprNode | (unique, 0x10000110, 8) (unique, 0x1000000f, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a3140 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000017, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4a3144 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000120, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4a3144 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a3144 | 8 |
| expr_17 | ExprNode | (unique, 0x10000027, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a3144 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a3144 | 10 |
| expr_21 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000027, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a3144 | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000002f, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4a3148 | 12 |
| expr_25 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000130, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4a3148 | 13 |
| expr_27 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a3148 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a3148 | 15 |
| expr_31 | ExprNode | (unique, 0x10000047, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a3148 | 16 |
| expr_33 | ExprNode | (unique, 0x10000130, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a3148 | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000047, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4a314c | 18 |
| expr_37 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a314c | 19 |
| expr_39 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a314c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000057, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4a3150 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a3150 | 22 |
| expr_45 | ExprNode | (unique, 0x10000067, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a3150 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000067, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4a3154 | 24 |
| expr_49 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a3154 | 25 |
| expr_51 | ExprNode | (unique, 0x10000077, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a3154 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000077, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a3158 | 27 |
| expr_55 | ExprNode | (register, 0x5260, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a315c | 28 |
| expr_57 | ExprNode | (register, 0x5080, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a3160 | 29 |
| expr_59 | ExprNode | (register, 0x5240, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a3164 | 30 |
| expr_61 | ExprNode | (register, 0x5280, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a3168 | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a316c | 32 |
| expr_65 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a3170 | 33 |
| expr_67 | ExprNode | (register, 0x50c0, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a3174 | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a3174 | 35 |
| expr_71 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a3178 | 36 |
| expr_73 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a3178 | 37 |
| expr_75 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a3180 | 38 |
| expr_77 | ExprNode | (register, 0x50e0, 4) (register, 0x50a0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a3184 | 39 |
| expr_79 | ExprNode | (register, 0x5200, 4) (const, 0x3f800000, 4), (register, 0x50e0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a3188 | 40 |
| expr_81 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5200, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a318c | 41 |
| expr_83 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x5200, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a3190 | 42 |
| expr_85 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (register, 0x5200, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a3194 | 43 |
| expr_87 | ExprNode | (register, 0x50c0, 4) (register, 0x5260, 4), (register, 0x5080, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a3198 | 44 |
| expr_89 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5240, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a3198 | 45 |
| expr_91 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a319c | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5280, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a319c | 47 |
| expr_95 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a31a0 | 48 |
| expr_97 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x4a31a4 | 49 |
| expr_99 | ExprNode | None (ram, 0x4a31bc, 1), (register, 0x100, 1) | — | — |
| stmt_100 | StmtNode | load | 0x4a31a8 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a31a8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000087, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a31a8 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000087, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | store | 0x4a31ac | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a31ac | 54 |
| expr_109 | ExprNode | (unique, 0x10000097, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a31ac | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000097, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a31b0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000191, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a31b0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a31b0 | 58 |
| expr_117 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a31b0 | 59 |
| expr_119 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100001a1, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | load | 0x4a31b0 | 60 |
| expr_121 | ExprNode | (unique, 0x100001b1, 4) (const, 0x1b1, 4), (unique, 0x10000199, 8) | — | — |
| stmt_122 | StmtNode | load | 0x4a31b0 | 61 |
| expr_123 | ExprNode | (unique, 0x100001b5, 4) (const, 0x1b1, 4), (unique, 0x100001a9, 8) | — | — |
| stmt_124 | StmtNode | store | 0x4a31b4 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c1, 8), (unique, 0x100001b1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a31b4 | 63 |
| expr_127 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a31b4 | 64 |
| expr_129 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a31b4 | 65 |
| expr_131 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a31b4 | 66 |
| expr_133 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100001c9, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | store | 0x4a31b4 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d1, 8), (unique, 0x100001b5, 4) | — | — |
| stmt_136 | StmtNode | return | 0x4a31b8 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a31c0 | 69 |
| expr_139 | ExprNode | (unique, 0x2b00, 1) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x4a31c0 | 70 |
| expr_141 | ExprNode | None (ram, 0x4a31d8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_142 | StmtNode | load | 0x4a31c4 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a31c4 | 72 |
| expr_145 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a31c4 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b7, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | store | 0x4a31c8 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4a31c8 | 75 |
| expr_151 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a31c8 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c7, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a31cc | 77 |
| expr_155 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a31cc | 78 |
| expr_157 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a31cc | 79 |
| expr_159 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a31cc | 80 |
| expr_161 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100001e9, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | load | 0x4a31cc | 81 |
| expr_163 | ExprNode | (unique, 0x100001f9, 4) (const, 0x1b1, 4), (unique, 0x100001e1, 8) | — | — |
| stmt_164 | StmtNode | load | 0x4a31cc | 82 |
| expr_165 | ExprNode | (unique, 0x100001fd, 4) (const, 0x1b1, 4), (unique, 0x100001f1, 8) | — | — |
| stmt_166 | StmtNode | store | 0x4a31d0 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000209, 8), (unique, 0x100001f9, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4a31d0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000201, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a31d0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a31d0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000211, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4a31d0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000211, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | store | 0x4a31d0 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000219, 8), (unique, 0x100001fd, 4) | — | — |
| stmt_178 | StmtNode | return | 0x4a31d4 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4a31d8 | 90 |
| expr_181 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a31d8 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4a31dc | 92 |
| expr_185 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a31dc | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4a31e0 | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a31e0 | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_192 | StmtNode | store | 0x4a31e4 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000178, 8), (register, 0x5020, 4) | — | — |
| stmt_194 | StmtNode | store | 0x4a31e4 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4a31e4 | 98 |
| expr_197 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a31e4 | 99 |
| expr_199 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4a31e4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000178, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4a31e4 | 101 |
| expr_203 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000ef, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | store | 0x4a31e8 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4a31e8 | 103 |
| expr_207 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4a31e8 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ff, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | return | 0x4a31ec | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a3140 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 1 | 0x4a3140 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x4a3140 | (unique, 0x1000000f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4a3140 | (unique, 0x10000017, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000017, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4a3140 | (unique, 0x10000110, 8) = ptrsub((unique, 0x1000000f, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x1000000f, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4a3140 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000017, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000017, 8), (const, 0x4, 8) | inferred |
| 6 | 0x4a3144 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000120, 8) | exact |
| 7 | 0x4a3144 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x4a3144 | (unique, 0x10000027, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4a3144 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4a3144 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000027, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4a3144 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000002f, 8), (const, 0x4, 8) | inferred |
| 12 | 0x4a3148 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000130, 8) | exact |
| 13 | 0x4a3148 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x4a3148 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4a3148 | (unique, 0x10000047, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4a3148 | (unique, 0x10000130, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4a3148 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000047, 8), (const, 0x4, 8) | inferred |
| 18 | 0x4a314c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x4a314c | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4a314c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000057, 8), (const, 0x8, 8) | inferred |
| 21 | 0x4a3150 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x4a3150 | (unique, 0x10000067, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4a3150 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000067, 8), (const, 0x8, 8) | inferred |
| 24 | 0x4a3154 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x4a3154 | (unique, 0x10000077, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4a3154 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000077, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4a3158 | (register, 0x5260, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5260, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x4a315c | (register, 0x5080, 4) = float_sub((register, 0x50e0, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x4a3160 | (register, 0x5240, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5240, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x4a3164 | (register, 0x5280, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5280, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 31 | 0x4a3168 | (register, 0x5060, 4) = float_sub((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x4a316c | (register, 0x50a0, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 33 | 0x4a3170 | (register, 0x50c0, 4) = float_sub((register, 0x5200, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 34 | 0x4a3174 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 35 | 0x4a3174 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x4a3178 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 37 | 0x4a3178 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 38 | 0x4a3180 | (register, 0x50e0, 4) = float_sqrt((register, 0x50a0, 4)) | (register, 0x50e0, 4) | (register, 0x50a0, 4) | inferred |
| 39 | 0x4a3184 | (register, 0x5200, 4) = float_div((const, 0x3f800000, 4), (register, 0x50e0, 4)) | (register, 0x5200, 4) | (const, 0x3f800000, 4), (register, 0x50e0, 4) | inferred |
| 40 | 0x4a3188 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5200, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5200, 4) | inferred |
| 41 | 0x4a318c | (register, 0x50a0, 4) = float_mult((register, 0x5060, 4), (register, 0x5200, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x5200, 4) | inferred |
| 42 | 0x4a3190 | (register, 0x5060, 4) = float_mult((register, 0x50c0, 4), (register, 0x5200, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 43 | 0x4a3194 | (register, 0x50c0, 4) = float_mult((register, 0x5260, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x5260, 4), (register, 0x5080, 4) | inferred |
| 44 | 0x4a3198 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5240, 4) | inferred |
| 45 | 0x4a3198 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 46 | 0x4a319c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5280, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5280, 4) | inferred |
| 47 | 0x4a319c | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x4a31a0 | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 49 | 0x4a31a4 | if ((register, 0x100, 1)) goto (ram, 0x4a31bc, 1) |  | (ram, 0x4a31bc, 1), (register, 0x100, 1) | inferred |
| 50 | 0x4a31a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x4a31a8 | (unique, 0x10000087, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4a31a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000087, 8), (const, 0x8, 8) | inferred |
| 53 | 0x4a31ac | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 54 | 0x4a31ac | (unique, 0x10000097, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4a31ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000097, 8), (const, 0x8, 8) | inferred |
| 56 | 0x4a31b0 | (unique, 0x10000191, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4a31b0 | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4a31b0 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4a31b0 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x4, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100001a1, 8), (const, 0x4, 8) | inferred |
| 60 | 0x4a31b0 | (unique, 0x100001b1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001b1, 4) | (const, 0x1b1, 4), (unique, 0x10000199, 8) | exact |
| 61 | 0x4a31b0 | (unique, 0x100001b5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001b5, 4) | (const, 0x1b1, 4), (unique, 0x100001a9, 8) | exact |
| 62 | 0x4a31b4 | *((unique, 0x100001c1, 8)) = (unique, 0x100001b1, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c1, 8), (unique, 0x100001b1, 4) | exact |
| 63 | 0x4a31b4 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4a31b4 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4a31b4 | (unique, 0x100001c9, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4a31b4 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x4, 8)) | (unique, 0x100001d1, 8) | (unique, 0x100001c9, 8), (const, 0x4, 8) | inferred |
| 67 | 0x4a31b4 | *((unique, 0x100001d1, 8)) = (unique, 0x100001b5, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d1, 8), (unique, 0x100001b5, 4) | exact |
| 68 | 0x4a31b8 | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x4a31c0 | (unique, 0x2b00, 1) = float_less((register, 0x50e0, 4), (register, 0x50c0, 4)) | (unique, 0x2b00, 1) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 70 | 0x4a31c0 | if ((unique, 0x2b00, 1)) goto (ram, 0x4a31d8, 1) |  | (ram, 0x4a31d8, 1), (unique, 0x2b00, 1) | inferred |
| 71 | 0x4a31c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x4a31c4 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4a31c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b7, 8), (const, 0x8, 8) | inferred |
| 74 | 0x4a31c8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 75 | 0x4a31c8 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4a31c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c7, 8), (const, 0x8, 8) | inferred |
| 77 | 0x4a31cc | (unique, 0x100001d9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4a31cc | (unique, 0x100001e1, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4a31cc | (unique, 0x100001e9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4a31cc | (unique, 0x100001f1, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x4, 8)) | (unique, 0x100001f1, 8) | (unique, 0x100001e9, 8), (const, 0x4, 8) | inferred |
| 81 | 0x4a31cc | (unique, 0x100001f9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001f9, 4) | (const, 0x1b1, 4), (unique, 0x100001e1, 8) | exact |
| 82 | 0x4a31cc | (unique, 0x100001fd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001fd, 4) | (const, 0x1b1, 4), (unique, 0x100001f1, 8) | exact |
| 83 | 0x4a31d0 | *((unique, 0x10000209, 8)) = (unique, 0x100001f9, 4) |  | (const, 0x1b1, 4), (unique, 0x10000209, 8), (unique, 0x100001f9, 4) | exact |
| 84 | 0x4a31d0 | (unique, 0x10000201, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4a31d0 | (unique, 0x10000209, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4a31d0 | (unique, 0x10000211, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 87 | 0x4a31d0 | (unique, 0x10000219, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x4, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000211, 8), (const, 0x4, 8) | inferred |
| 88 | 0x4a31d0 | *((unique, 0x10000219, 8)) = (unique, 0x100001fd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000219, 8), (unique, 0x100001fd, 4) | exact |
| 89 | 0x4a31d4 | return  |  | (const, 0x0, 8) | inferred |
| 90 | 0x4a31d8 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 91 | 0x4a31d8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 92 | 0x4a31dc | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 93 | 0x4a31dc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 94 | 0x4a31e0 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 95 | 0x4a31e0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 96 | 0x4a31e4 | *((unique, 0x10000178, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000178, 8), (register, 0x5020, 4) | exact |
| 97 | 0x4a31e4 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 98 | 0x4a31e4 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4a31e4 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4a31e4 | (unique, 0x10000178, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 101 | 0x4a31e4 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000ef, 8), (const, 0x4, 8) | inferred |
| 102 | 0x4a31e8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 103 | 0x4a31e8 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4a31e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ff, 8), (const, 0x8, 8) | inferred |
| 105 | 0x4a31ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4a3140\n0x4a31a4"]
    BB1["Block 1\n0x4a31a8\n0x4a31b8"]
    BB2["Block 2\n0x4a31bc\n0x4a31c0"]
    BB3["Block 3\n0x4a31d8\n0x4a31ec"]
    BB4["Block 4\n0x4a31c4\n0x4a31d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a3140 | 0x4a31a4 | 0 | 2 |
| 1 | 0x4a31a8 | 0x4a31b8 | 1 | 0 |
| 2 | 0x4a31bc | 0x4a31c0 | 1 | 2 |
| 3 | 0x4a31d8 | 0x4a31ec | 1 | 0 |
| 4 | 0x4a31c4 | 0x4a31d4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4a3140\n0x4a31a7"]
    BB1["Block 1\n0x4a31a8\n0x4a31bb"]
    BB2["Block 2\n0x4a31bc\n0x4a31c3"]
    BB3["Block 3\n0x4a31c4\n0x4a31d7"]
    BB4["Block 4\n0x4a31d8\n0x4a31ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a3140 | 0x4a31a7 | 26 |
| 1 | 0x4a31a8 | 0x4a31bb | 5 |
| 2 | 0x4a31bc | 0x4a31c3 | 2 |
| 3 | 0x4a31c4 | 0x4a31d7 | 5 |
| 4 | 0x4a31d8 | 0x4a31ef | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pE | CVector * |
| parameter | pS | CVector * |
| parameter | pClosest | CVector * |
| parameter | pP | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001c1, 8) |
| global_write | addr: (unique, 0x100001d1, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000209, 8) |
| global_write | addr: (unique, 0x10000219, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000178, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870ef8` | — | — | INDIRECTION | No | Yes |
| `0x8b1500` | — | — | DATA | No | Yes |

## Class Context: `CCollision`

```mermaid
classDiagram
    class CCollision {
        undefined ?
        DistToMathematicalLine2D()
        DistToLine()
        CalculateTrianglePlanes()
        ProcessLineSphere()
        ProcessVerticalLine()
    }
    note "No inheritance relations found"
```

