# Function: `Closest3`

> **Qualified Name:** `CCollision::Closest3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a3400` |
| **Signature** | `void Closest3(CVector * pP, CVector * pClosest)` |
| **Return Type** | `void` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x4a3400` .. `0x4a34cb` |

## Function Metadata

**Comment:**

Collision.cpp:7593
DWARF DIE: 4a77b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a3400
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: void Closest3(CVector * pP, CVector * pClosest)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* Collision.cpp:7593
   DWARF DIE: 4a77b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCollision::Closest3(CVector *pP,CVector *pClosest)

{
  RwReal RVar1;
  CVector *pCVar2;
  CVector *pCVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
                    /* Unresolved local var: float len1@[???]
                       Unresolved local var: float len0@[???]
                       Unresolved local var: float len2@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar4 = (pClosest->super_RwV3d).x;
  fVar5 = (pClosest->super_RwV3d).y;
  fVar9 = (pClosest->super_RwV3d).z;
  pCVar2 = pP + 1;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  pCVar3 = pP + 2;
  fVar11 = fVar5 - pP[1].super_RwV3d.y;
  fVar10 = fVar4 - (pCVar2->super_RwV3d).x;
  fVar6 = fVar5 - (pP->super_RwV3d).y;
  fVar5 = fVar5 - pP[2].super_RwV3d.y;
  fVar12 = fVar9 - pP[1].super_RwV3d.z;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar7 = fVar4 - (pP->super_RwV3d).x;
  fVar4 = fVar4 - (pCVar3->super_RwV3d).x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar8 = fVar9 - (pP->super_RwV3d).z;
  fVar9 = fVar9 - pP[2].super_RwV3d.z;
  fVar10 = fVar11 * fVar11 + fVar10 * fVar10 + fVar12 * fVar12;
  fVar6 = fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8;
  fVar4 = fVar5 * fVar5 + fVar4 * fVar4 + fVar9 * fVar9;
  if (fVar10 <= fVar6) {
    if (fVar10 < fVar4) {
      (pClosest->super_RwV3d).z = pP[1].super_RwV3d.z;
      RVar1 = (pCVar2->super_RwV3d).y;
      (pClosest->super_RwV3d).x = (pCVar2->super_RwV3d).x;
      (pClosest->super_RwV3d).y = RVar1;
      return;
    }
  }
  else if (fVar6 < fVar4) {
    (pClosest->super_RwV3d).z = (pP->super_RwV3d).z;
    RVar1 = (pP->super_RwV3d).y;
    (pClosest->super_RwV3d).x = (pP->super_RwV3d).x;
    (pClosest->super_RwV3d).y = RVar1;
    return;
  }
  (pClosest->super_RwV3d).z = pP[2].super_RwV3d.z;
  RVar1 = (pCVar3->super_RwV3d).y;
  (pClosest->super_RwV3d).x = (pCVar3->super_RwV3d).x;
  (pClosest->super_RwV3d).y = RVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a3400` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000184, 8)` | Load value from memory address |
| 1 | `0x4a3400` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x4a3400` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a3400` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a3400` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x10000014, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4a3400` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000001c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a3404` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x4a3404` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4a3404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a340c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8)` | Load value from memory address |
| 10 | `0x4a340c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 11 | `0x4a340c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4a340c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4a340c` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a340c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000044, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a3410` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x4a3410` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4a3410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a3418` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8)` | Load value from memory address |
| 19 | `0x4a3418` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4a3418` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4a3418` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4a341c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 23 | `0x4a341c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 24 | `0x4a341c` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4a341c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a341c` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4a341c` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a341c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000007c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4a341c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000094, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4a3420` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4a3420` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4a3420` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4a3424` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8)` | Load value from memory address |
| 34 | `0x4a3424` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4a3424` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a3424` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4a3428` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 38 | `0x4a342c` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4a342c` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4a342c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4a3430` | **LOAD** | `(register, 0x50a4, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 42 | `0x4a3434` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 43 | `0x4a3440` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 44 | `0x4a3448` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 45 | `0x4a3448` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5020, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 46 | `0x4a344c` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 47 | `0x4a3454` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 48 | `0x4a3458` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 49 | `0x4a3458` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5000, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 50 | `0x4a345c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 51 | `0x4a345c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 52 | `0x4a3460` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 53 | `0x4a3460` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 54 | `0x4a3464` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 55 | `0x4a3464` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(register, 0x5080, 4), (register, 0x50a4, 4)` | Floating-point subtraction |
| 56 | `0x4a3468` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 57 | `0x4a3468` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 58 | `0x4a3468` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x4800, 4)` | Floating-point addition |
| 59 | `0x4a3468` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x4804, 4)` | Floating-point addition |
| 60 | `0x4a346c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 61 | `0x4a346c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 62 | `0x4a3470` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 63 | `0x4a3470` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5064, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 64 | `0x4a3470` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x4800, 4)` | Floating-point addition |
| 65 | `0x4a3470` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x4804, 4)` | Floating-point addition |
| 66 | `0x4a3474` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 67 | `0x4a347c` | **CBRANCH** | `` | `(ram, 0x4a349c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4a3480` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point less-than |
| 69 | `0x4a3484` | **CBRANCH** | `` | `(ram, 0x4a34b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 70 | `0x4a3488` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x4a3488` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4a3488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4a348c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 74 | `0x4a348c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4a348c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4a3490` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4a3490` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4a3490` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4a3490` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000224, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4a3490` | **LOAD** | `(unique, 0x10000234, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021c, 8)` | Load value from memory address |
| 81 | `0x4a3490` | **LOAD** | `(unique, 0x10000238, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8)` | Load value from memory address |
| 82 | `0x4a3494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000244, 8), (unique, 0x10000234, 4)` | Store value to memory address |
| 83 | `0x4a3494` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4a3494` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4a3494` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4a3494` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x1000024c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4a3494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000254, 8), (unique, 0x10000238, 4)` | Store value to memory address |
| 88 | `0x4a3498` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 89 | `0x4a349c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point less-than |
| 90 | `0x4a34a0` | **CBRANCH** | `` | `(ram, 0x4a34b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 91 | `0x4a34a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x4a34a4` | **PTRADD** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x4a34a4` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4a34a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4a34a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 96 | `0x4a34a8` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4a34a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4a34ac` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4a34ac` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x1000025c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4a34ac` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4a34ac` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x1000026c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4a34ac` | **LOAD** | `(unique, 0x1000027c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000264, 8)` | Load value from memory address |
| 103 | `0x4a34ac` | **LOAD** | `(unique, 0x10000280, 4)` | `(const, 0x1b1, 4), (unique, 0x10000274, 8)` | Load value from memory address |
| 104 | `0x4a34b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028c, 8), (unique, 0x1000027c, 4)` | Store value to memory address |
| 105 | `0x4a34b0` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4a34b0` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x10000284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4a34b0` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4a34b0` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x10000294, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4a34b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029c, 8), (unique, 0x10000280, 4)` | Store value to memory address |
| 110 | `0x4a34b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 111 | `0x4a34b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x4a34b8` | **PTRADD** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x4a34b8` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4a34b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000154, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4a34bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 116 | `0x4a34bc` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4a34bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000164, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4a34c0` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4a34c0` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x100002a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4a34c0` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4a34c0` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x100002b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4a34c0` | **LOAD** | `(unique, 0x100002c4, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ac, 8)` | Load value from memory address |
| 123 | `0x4a34c0` | **LOAD** | `(unique, 0x100002c8, 4)` | `(const, 0x1b1, 4), (unique, 0x100002bc, 8)` | Load value from memory address |
| 124 | `0x4a34c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d4, 8), (unique, 0x100002c4, 4)` | Store value to memory address |
| 125 | `0x4a34c4` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4a34c4` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x100002cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4a34c4` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4a34c4` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x100002dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4a34c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e4, 8), (unique, 0x100002c8, 4)` | Store value to memory address |
| 130 | `0x4a34c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4048, 8) | ? | — | 311 | 378 | 67 |
| fVar4 | (register, 0x5000, 4) | ? | — | 20 | 129 | 109 |
| fVar4 | (register, 0x5024, 4) | ? | — | 157 | 274 | 117 |
| fVar4 | (register, 0x5044, 4) | ? | — | 129 | 146 | 17 |
| RVar1 | (unique, 0x10000238, 4) | ? | — | 359 | 364 | 5 |
| RVar1 | (unique, 0x10000280, 4) | ? | — | 370 | 375 | 5 |
| RVar1 | (unique, 0x100002c8, 4) | ? | — | 381 | 386 | 5 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 300 | 367 | 67 |
| fVar7 | (register, 0x5040, 4) | ? | — | 128 | 145 | 17 |
| fVar8 | (register, 0x5060, 4) | ? | — | 140 | 154 | 14 |
| fVar5 | (register, 0x5020, 4) | ? | — | 26 | 108 | 82 |
| fVar5 | (register, 0x5024, 4) | ? | — | 108 | 134 | 26 |
| fVar6 | (register, 0x5020, 4) | ? | — | 107 | 133 | 26 |
| fVar6 | (register, 0x5020, 4) | ? | — | 156 | 269 | 113 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 82 | 123 | 41 |
| fVar12 | (register, 0x5200, 4) | ? | — | 112 | 152 | 40 |
| fVar9 | (register, 0x5064, 4) | ? | — | 141 | 155 | 14 |
| fVar9 | (register, 0x5080, 4) | ? | — | 32 | 141 | 109 |
| pP | (register, 0x4000, 8) | ? | — | 290 | 356 | 66 |
| fVar10 | (register, 0x5000, 4) | ? | — | 153 | 274 | 121 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 96 | 138 | 42 |
| pClosest | (register, 0x4008, 8) | ? | — | 295 | 384 | 89 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pP | CVector * | 1 |
| pClosest | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 88

## Decompiler AST

Nodes: 269 | Edges: 268

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a3400 | — |
| block_1 | BlockNode | B1 | 0x4a349c | — |
| block_2 | BlockNode | B2 | 0x4a34a4 | — |
| block_3 | BlockNode | B3 | 0x4a3480 | — |
| block_4 | BlockNode | B4 | 0x4a3488 | — |
| block_5 | BlockNode | B5 | 0x4a34b8 | — |
| stmt_0 | StmtNode | load | 0x4a3400 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000184, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4a3400 | 1 |
| expr_3 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a3400 | 2 |
| expr_5 | ExprNode | (unique, 0x10000014, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a3400 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a3400 | 4 |
| expr_9 | ExprNode | (unique, 0x10000184, 8) (unique, 0x10000014, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a3400 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000001c, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4a3404 | 6 |
| expr_13 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a3404 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a3404 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002c, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4a340c | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000019c, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4a340c | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a340c | 11 |
| expr_23 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a340c | 12 |
| expr_25 | ExprNode | (unique, 0x10000044, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a340c | 13 |
| expr_27 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a340c | 14 |
| expr_29 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000044, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4a3410 | 15 |
| expr_31 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a3410 | 16 |
| expr_33 | ExprNode | (unique, 0x10000054, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a3410 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4a3418 | 18 |
| expr_37 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100001b4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a3418 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a3418 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a3418 | 21 |
| expr_43 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4a341c | 22 |
| expr_45 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_46 | StmtNode | load | 0x4a341c | 23 |
| expr_47 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a341c | 24 |
| expr_49 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a341c | 25 |
| expr_51 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a341c | 26 |
| expr_53 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a341c | 27 |
| expr_55 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a341c | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000007c, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a341c | 29 |
| expr_59 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000094, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a3420 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a3420 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a3420 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ac, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4a3424 | 33 |
| expr_67 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x100001d4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a3424 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a3424 | 35 |
| expr_71 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a3424 | 36 |
| expr_73 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4a3428 | 37 |
| expr_75 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a342c | 38 |
| expr_77 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a342c | 39 |
| expr_79 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a342c | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d4, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x4a3430 | 41 |
| expr_83 | ExprNode | (register, 0x50a4, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a3434 | 42 |
| expr_85 | ExprNode | (register, 0x50e0, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a3440 | 43 |
| expr_87 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a3448 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a3448 | 45 |
| expr_91 | ExprNode | (register, 0x5024, 4) (register, 0x5020, 4), (register, 0x5064, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a344c | 46 |
| expr_93 | ExprNode | (register, 0x5200, 4) (register, 0x5080, 4), (register, 0x5200, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a3454 | 47 |
| expr_95 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a3458 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a3458 | 49 |
| expr_99 | ExprNode | (register, 0x5044, 4) (register, 0x5000, 4), (register, 0x5220, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a345c | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a345c | 51 |
| expr_103 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a3460 | 52 |
| expr_105 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a3460 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a3464 | 54 |
| expr_109 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a3464 | 55 |
| expr_111 | ExprNode | (register, 0x5064, 4) (register, 0x5080, 4), (register, 0x50a4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a3468 | 56 |
| expr_113 | ExprNode | (register, 0x4800, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a3468 | 57 |
| expr_115 | ExprNode | (register, 0x4804, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a3468 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x4800, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a3468 | 59 |
| expr_119 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x4804, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a346c | 60 |
| expr_121 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a346c | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a3470 | 62 |
| expr_125 | ExprNode | (register, 0x4800, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a3470 | 63 |
| expr_127 | ExprNode | (register, 0x4804, 4) (register, 0x5064, 4), (register, 0x5064, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a3470 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x4800, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a3470 | 65 |
| expr_131 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x4804, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a3474 | 66 |
| expr_133 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x4a347c | 67 |
| expr_135 | ExprNode | None (ram, 0x4a349c, 1), (register, 0x100, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a3480 | 68 |
| expr_137 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x4a3484 | 69 |
| expr_139 | ExprNode | None (ram, 0x4a34b8, 1), (register, 0x100, 1) | — | — |
| stmt_140 | StmtNode | load | 0x4a3488 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a3488 | 71 |
| expr_143 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a3488 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e4, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | store | 0x4a348c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a348c | 74 |
| expr_149 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4a348c | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f4, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a3490 | 76 |
| expr_153 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a3490 | 77 |
| expr_155 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000214, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a3490 | 78 |
| expr_157 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a3490 | 79 |
| expr_159 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000224, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | load | 0x4a3490 | 80 |
| expr_161 | ExprNode | (unique, 0x10000234, 4) (const, 0x1b1, 4), (unique, 0x1000021c, 8) | — | — |
| stmt_162 | StmtNode | load | 0x4a3490 | 81 |
| expr_163 | ExprNode | (unique, 0x10000238, 4) (const, 0x1b1, 4), (unique, 0x1000022c, 8) | — | — |
| stmt_164 | StmtNode | store | 0x4a3494 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000244, 8), (unique, 0x10000234, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a3494 | 83 |
| expr_167 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4a3494 | 84 |
| expr_169 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a3494 | 85 |
| expr_171 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a3494 | 86 |
| expr_173 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000024c, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | store | 0x4a3494 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000254, 8), (unique, 0x10000238, 4) | — | — |
| stmt_176 | StmtNode | return | 0x4a3498 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4a349c | 89 |
| expr_179 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x4a34a0 | 90 |
| expr_181 | ExprNode | None (ram, 0x4a34b8, 1), (register, 0x100, 1) | — | — |
| stmt_182 | StmtNode | load | 0x4a34a4 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4a34a4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a34a4 | 93 |
| expr_187 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4a34a4 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011c, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | store | 0x4a34a8 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4a34a8 | 96 |
| expr_193 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4a34a8 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012c, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4a34ac | 98 |
| expr_197 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a34ac | 99 |
| expr_199 | ExprNode | (unique, 0x10000264, 8) (unique, 0x1000025c, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4a34ac | 100 |
| expr_201 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4a34ac | 101 |
| expr_203 | ExprNode | (unique, 0x10000274, 8) (unique, 0x1000026c, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | load | 0x4a34ac | 102 |
| expr_205 | ExprNode | (unique, 0x1000027c, 4) (const, 0x1b1, 4), (unique, 0x10000264, 8) | — | — |
| stmt_206 | StmtNode | load | 0x4a34ac | 103 |
| expr_207 | ExprNode | (unique, 0x10000280, 4) (const, 0x1b1, 4), (unique, 0x10000274, 8) | — | — |
| stmt_208 | StmtNode | store | 0x4a34b0 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028c, 8), (unique, 0x1000027c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4a34b0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000284, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4a34b0 | 106 |
| expr_213 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x10000284, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4a34b0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000294, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4a34b0 | 108 |
| expr_217 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x10000294, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | store | 0x4a34b0 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029c, 8), (unique, 0x10000280, 4) | — | — |
| stmt_220 | StmtNode | return | 0x4a34b4 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | load | 0x4a34b8 | 111 |
| expr_223 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4a34b8 | 112 |
| expr_225 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4a34b8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4a34b8 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000154, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | store | 0x4a34bc | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4a34bc | 116 |
| expr_233 | ExprNode | (unique, 0x10000164, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4a34bc | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000164, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4a34c0 | 118 |
| expr_237 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4a34c0 | 119 |
| expr_239 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x100002a4, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4a34c0 | 120 |
| expr_241 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4a34c0 | 121 |
| expr_243 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100002b4, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | load | 0x4a34c0 | 122 |
| expr_245 | ExprNode | (unique, 0x100002c4, 4) (const, 0x1b1, 4), (unique, 0x100002ac, 8) | — | — |
| stmt_246 | StmtNode | load | 0x4a34c0 | 123 |
| expr_247 | ExprNode | (unique, 0x100002c8, 4) (const, 0x1b1, 4), (unique, 0x100002bc, 8) | — | — |
| stmt_248 | StmtNode | store | 0x4a34c4 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d4, 8), (unique, 0x100002c4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4a34c4 | 125 |
| expr_251 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4a34c4 | 126 |
| expr_253 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100002cc, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4a34c4 | 127 |
| expr_255 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4a34c4 | 128 |
| expr_257 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100002dc, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | store | 0x4a34c4 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e4, 8), (unique, 0x100002c8, 4) | — | — |
| stmt_260 | StmtNode | return | 0x4a34c8 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a3400 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000184, 8) | exact |
| 1 | 0x4a3400 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x4a3400 | (unique, 0x10000014, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000014, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4a3400 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4a3400 | (unique, 0x10000184, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x10000014, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4a3400 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000001c, 8), (const, 0x4, 8) | inferred |
| 6 | 0x4a3404 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x4a3404 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4a3404 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002c, 8), (const, 0x8, 8) | inferred |
| 9 | 0x4a340c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000019c, 8) | exact |
| 10 | 0x4a340c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 11 | 0x4a340c | (unique, 0x1000003c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4a340c | (unique, 0x10000044, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4a340c | (unique, 0x1000019c, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4a340c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000044, 8), (const, 0x4, 8) | inferred |
| 15 | 0x4a3410 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x4a3410 | (unique, 0x10000054, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4a3410 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 18 | 0x4a3418 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100001b4, 8) | exact |
| 19 | 0x4a3418 | (register, 0x4040, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 20 | 0x4a3418 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4a3418 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4a341c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 23 | 0x4a341c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 24 | 0x4a341c | (unique, 0x10000074, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 25 | 0x4a341c | (unique, 0x1000007c, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4a341c | (unique, 0x1000008c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 27 | 0x4a341c | (unique, 0x10000094, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4a341c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000007c, 8), (const, 0x4, 8) | inferred |
| 29 | 0x4a341c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000094, 8), (const, 0x8, 8) | inferred |
| 30 | 0x4a3420 | (unique, 0x100000a4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 31 | 0x4a3420 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4a3420 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ac, 8), (const, 0x4, 8) | inferred |
| 33 | 0x4a3424 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x100001d4, 8) | exact |
| 34 | 0x4a3424 | (register, 0x4048, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 35 | 0x4a3424 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4a3424 | (unique, 0x100001d4, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4a3428 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 38 | 0x4a342c | (unique, 0x100000cc, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 39 | 0x4a342c | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4a342c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d4, 8), (const, 0x8, 8) | inferred |
| 41 | 0x4a3430 | (register, 0x50a4, 4) = *((const, 0x1b1, 4)) | (register, 0x50a4, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 42 | 0x4a3434 | (register, 0x50e0, 4) = float_sub((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 43 | 0x4a3440 | (register, 0x50c0, 4) = float_sub((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 44 | 0x4a3448 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 45 | 0x4a3448 | (register, 0x5024, 4) = float_sub((register, 0x5020, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5020, 4), (register, 0x5064, 4) | inferred |
| 46 | 0x4a344c | (register, 0x5200, 4) = float_sub((register, 0x5080, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5080, 4), (register, 0x5200, 4) | inferred |
| 47 | 0x4a3454 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 48 | 0x4a3458 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 49 | 0x4a3458 | (register, 0x5044, 4) = float_sub((register, 0x5000, 4), (register, 0x5220, 4)) | (register, 0x5044, 4) | (register, 0x5000, 4), (register, 0x5220, 4) | inferred |
| 50 | 0x4a345c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 51 | 0x4a345c | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 52 | 0x4a3460 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 53 | 0x4a3460 | (register, 0x5000, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 54 | 0x4a3464 | (register, 0x5060, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 55 | 0x4a3464 | (register, 0x5064, 4) = float_sub((register, 0x5080, 4), (register, 0x50a4, 4)) | (register, 0x5064, 4) | (register, 0x5080, 4), (register, 0x50a4, 4) | inferred |
| 56 | 0x4a3468 | (register, 0x4800, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x4800, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 57 | 0x4a3468 | (register, 0x4804, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x4804, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 58 | 0x4a3468 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x4800, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x4800, 4) | inferred |
| 59 | 0x4a3468 | (register, 0x5024, 4) = float_add((register, 0x5024, 4), (register, 0x4804, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x4804, 4) | inferred |
| 60 | 0x4a346c | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 61 | 0x4a346c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 62 | 0x4a3470 | (register, 0x4800, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x4800, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 63 | 0x4a3470 | (register, 0x4804, 4) = float_mult((register, 0x5064, 4), (register, 0x5064, 4)) | (register, 0x4804, 4) | (register, 0x5064, 4), (register, 0x5064, 4) | inferred |
| 64 | 0x4a3470 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x4800, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x4800, 4) | inferred |
| 65 | 0x4a3470 | (register, 0x5024, 4) = float_add((register, 0x5024, 4), (register, 0x4804, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x4804, 4) | inferred |
| 66 | 0x4a3474 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 67 | 0x4a347c | if ((register, 0x100, 1)) goto (ram, 0x4a349c, 1) |  | (ram, 0x4a349c, 1), (register, 0x100, 1) | inferred |
| 68 | 0x4a3480 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 69 | 0x4a3484 | if ((register, 0x100, 1)) goto (ram, 0x4a34b8, 1) |  | (ram, 0x4a34b8, 1), (register, 0x100, 1) | inferred |
| 70 | 0x4a3488 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x4a3488 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4a3488 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e4, 8), (const, 0x8, 8) | inferred |
| 73 | 0x4a348c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 74 | 0x4a348c | (unique, 0x100000f4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4a348c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f4, 8), (const, 0x8, 8) | inferred |
| 76 | 0x4a3490 | (unique, 0x10000214, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4a3490 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4a3490 | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4a3490 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x4, 8)) | (unique, 0x1000022c, 8) | (unique, 0x10000224, 8), (const, 0x4, 8) | inferred |
| 80 | 0x4a3490 | (unique, 0x10000234, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000234, 4) | (const, 0x1b1, 4), (unique, 0x1000021c, 8) | exact |
| 81 | 0x4a3490 | (unique, 0x10000238, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000238, 4) | (const, 0x1b1, 4), (unique, 0x1000022c, 8) | exact |
| 82 | 0x4a3494 | *((unique, 0x10000244, 8)) = (unique, 0x10000234, 4) |  | (const, 0x1b1, 4), (unique, 0x10000244, 8), (unique, 0x10000234, 4) | exact |
| 83 | 0x4a3494 | (unique, 0x1000023c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4a3494 | (unique, 0x10000244, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4a3494 | (unique, 0x1000024c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4a3494 | (unique, 0x10000254, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x4, 8)) | (unique, 0x10000254, 8) | (unique, 0x1000024c, 8), (const, 0x4, 8) | inferred |
| 87 | 0x4a3494 | *((unique, 0x10000254, 8)) = (unique, 0x10000238, 4) |  | (const, 0x1b1, 4), (unique, 0x10000254, 8), (unique, 0x10000238, 4) | exact |
| 88 | 0x4a3498 | return  |  | (const, 0x0, 8) | inferred |
| 89 | 0x4a349c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 90 | 0x4a34a0 | if ((register, 0x100, 1)) goto (ram, 0x4a34b8, 1) |  | (ram, 0x4a34b8, 1), (register, 0x100, 1) | inferred |
| 91 | 0x4a34a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x4a34a4 | (unique, 0x10000114, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 93 | 0x4a34a4 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 94 | 0x4a34a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011c, 8), (const, 0x8, 8) | inferred |
| 95 | 0x4a34a8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 96 | 0x4a34a8 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4a34a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012c, 8), (const, 0x8, 8) | inferred |
| 98 | 0x4a34ac | (unique, 0x1000025c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4a34ac | (unique, 0x10000264, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (unique, 0x1000025c, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4a34ac | (unique, 0x1000026c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 101 | 0x4a34ac | (unique, 0x10000274, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x4, 8)) | (unique, 0x10000274, 8) | (unique, 0x1000026c, 8), (const, 0x4, 8) | inferred |
| 102 | 0x4a34ac | (unique, 0x1000027c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000027c, 4) | (const, 0x1b1, 4), (unique, 0x10000264, 8) | exact |
| 103 | 0x4a34ac | (unique, 0x10000280, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000280, 4) | (const, 0x1b1, 4), (unique, 0x10000274, 8) | exact |
| 104 | 0x4a34b0 | *((unique, 0x1000028c, 8)) = (unique, 0x1000027c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028c, 8), (unique, 0x1000027c, 4) | exact |
| 105 | 0x4a34b0 | (unique, 0x10000284, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 106 | 0x4a34b0 | (unique, 0x1000028c, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (unique, 0x10000284, 8), (const, 0x0, 8) | inferred |
| 107 | 0x4a34b0 | (unique, 0x10000294, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4a34b0 | (unique, 0x1000029c, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x4, 8)) | (unique, 0x1000029c, 8) | (unique, 0x10000294, 8), (const, 0x4, 8) | inferred |
| 109 | 0x4a34b0 | *((unique, 0x1000029c, 8)) = (unique, 0x10000280, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029c, 8), (unique, 0x10000280, 4) | exact |
| 110 | 0x4a34b4 | return  |  | (const, 0x0, 8) | inferred |
| 111 | 0x4a34b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x4a34b8 | (unique, 0x1000014c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 113 | 0x4a34b8 | (unique, 0x10000154, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 114 | 0x4a34b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000154, 8), (const, 0x8, 8) | inferred |
| 115 | 0x4a34bc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 116 | 0x4a34bc | (unique, 0x10000164, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 117 | 0x4a34bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000164, 8), (const, 0x8, 8) | inferred |
| 118 | 0x4a34c0 | (unique, 0x100002a4, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4a34c0 | (unique, 0x100002ac, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0x100002a4, 8), (const, 0x0, 8) | inferred |
| 120 | 0x4a34c0 | (unique, 0x100002b4, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 121 | 0x4a34c0 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x4, 8)) | (unique, 0x100002bc, 8) | (unique, 0x100002b4, 8), (const, 0x4, 8) | inferred |
| 122 | 0x4a34c0 | (unique, 0x100002c4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002c4, 4) | (const, 0x1b1, 4), (unique, 0x100002ac, 8) | exact |
| 123 | 0x4a34c0 | (unique, 0x100002c8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002c8, 4) | (const, 0x1b1, 4), (unique, 0x100002bc, 8) | exact |
| 124 | 0x4a34c4 | *((unique, 0x100002d4, 8)) = (unique, 0x100002c4, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d4, 8), (unique, 0x100002c4, 4) | exact |
| 125 | 0x4a34c4 | (unique, 0x100002cc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 126 | 0x4a34c4 | (unique, 0x100002d4, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (unique, 0x100002cc, 8), (const, 0x0, 8) | inferred |
| 127 | 0x4a34c4 | (unique, 0x100002dc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 128 | 0x4a34c4 | (unique, 0x100002e4, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x4, 8)) | (unique, 0x100002e4, 8) | (unique, 0x100002dc, 8), (const, 0x4, 8) | inferred |
| 129 | 0x4a34c4 | *((unique, 0x100002e4, 8)) = (unique, 0x100002c8, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e4, 8), (unique, 0x100002c8, 4) | exact |
| 130 | 0x4a34c8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4a3400\n0x4a347c"]
    BB1["Block 1\n0x4a349c\n0x4a34a0"]
    BB2["Block 2\n0x4a34a4\n0x4a34b4"]
    BB3["Block 3\n0x4a3480\n0x4a3484"]
    BB4["Block 4\n0x4a3488\n0x4a3498"]
    BB5["Block 5\n0x4a34b8\n0x4a34c8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a3400 | 0x4a347c | 0 | 2 |
| 1 | 0x4a349c | 0x4a34a0 | 1 | 2 |
| 2 | 0x4a34a4 | 0x4a34b4 | 1 | 0 |
| 3 | 0x4a3480 | 0x4a3484 | 1 | 2 |
| 4 | 0x4a3488 | 0x4a3498 | 1 | 0 |
| 5 | 0x4a34b8 | 0x4a34c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4a3400\n0x4a347f"]
    BB1["Block 1\n0x4a3480\n0x4a3487"]
    BB2["Block 2\n0x4a3488\n0x4a349b"]
    BB3["Block 3\n0x4a349c\n0x4a34a3"]
    BB4["Block 4\n0x4a34a4\n0x4a34b7"]
    BB5["Block 5\n0x4a34b8\n0x4a34cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a3400 | 0x4a347f | 32 |
| 1 | 0x4a3480 | 0x4a3487 | 2 |
| 2 | 0x4a3488 | 0x4a349b | 5 |
| 3 | 0x4a349c | 0x4a34a3 | 2 |
| 4 | 0x4a34a4 | 0x4a34b7 | 5 |
| 5 | 0x4a34b8 | 0x4a34cb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pP | CVector * |
| parameter | pClosest | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000244, 8) |
| global_write | addr: (unique, 0x10000254, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000028c, 8) |
| global_write | addr: (unique, 0x1000029c, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002d4, 8) |
| global_write | addr: (unique, 0x100002e4, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870f08` | — | — | INDIRECTION | No | Yes |
| `0x8b1530` | — | — | DATA | No | Yes |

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

