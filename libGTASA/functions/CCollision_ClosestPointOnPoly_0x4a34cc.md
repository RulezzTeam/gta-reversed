# Function: `ClosestPointOnPoly`

> **Qualified Name:** `CCollision::ClosestPointOnPoly`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a34cc` |
| **Signature** | `void ClosestPointOnPoly(CColTriangle * pP, CVector * pVerts, CVector * pClosest)` |
| **Return Type** | `void` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x4a34cc` .. `0x4a35a3` |

## Function Metadata

**Comment:**

Collision.cpp:7610
DWARF DIE: 4a789e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a34cc
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: void ClosestPointOnPoly(CColTriangle * pP, CVector * pVerts, CVector * pClosest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClosestPointsOnPoly @ 0x4a31f0 | CCollision
 * TYPE: float | float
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
 * TYPE: CColTriangle * | CColTriangle
 * TYPE: undefined8 | undefined8
 * TYPE: CVector * | CVector
 */

/* Collision.cpp:7610
   DWARF DIE: 4a789e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCollision::ClosestPointOnPoly(CColTriangle *pP,CVector *pVerts,CVector *pClosest)

{
  float *pfVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  CVector local_48;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float local_28;
  
                    /* Unresolved local var: CVector[3] cpol@[DW_OP_breg31(sp): +8] */
  ClosestPointsOnPoly(pP,pVerts,pClosest,&local_48);
                    /* Begin: inline void Closest3(CVector * pP, CVector * pClosest)
                       Unresolved local var: float len1@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar3 = (pClosest->super_RwV3d).x;
  fVar6 = (pClosest->super_RwV3d).y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  pfVar1 = &local_30;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar7 = (pClosest->super_RwV3d).z;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar4 = (fVar6 - local_38) * (fVar6 - local_38) + (fVar3 - fStack_3c) * (fVar3 - fStack_3c) +
          (fVar7 - fStack_34) * (fVar7 - fStack_34);
  fVar5 = (fVar6 - local_48.super_RwV3d.y) * (fVar6 - local_48.super_RwV3d.y) +
          (fVar3 - local_48.super_RwV3d.x) * (fVar3 - local_48.super_RwV3d.x) +
          (fVar7 - local_48.super_RwV3d.z) * (fVar7 - local_48.super_RwV3d.z);
  fVar3 = (fVar6 - fStack_2c) * (fVar6 - fStack_2c) + (fVar3 - local_30) * (fVar3 - local_30) +
          (fVar7 - local_28) * (fVar7 - local_28);
  if (fVar4 <= fVar5) {
    if (fVar4 < fVar3) {
      pfVar1 = &fStack_3c;
    }
  }
  else if (fVar5 < fVar3) {
    (pClosest->super_RwV3d).z = local_48.super_RwV3d.z;
    uVar2 = CONCAT44(local_48.super_RwV3d.y,local_48.super_RwV3d.x);
    goto LAB_004a3590;
  }
  (pClosest->super_RwV3d).z = pfVar1[2];
  uVar2 = *(undefined8 *)pfVar1;
LAB_004a3590:
  (pClosest->super_RwV3d).x = (RwReal)(int)uVar2;
  (pClosest->super_RwV3d).y = (RwReal)(int)((ulong)uVar2 >> 0x20);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a34dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4a34e8` | **CALL** | `` | `(ram, 0x4a31f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 2 | `0x4a34e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4a34e8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4a34e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4a34e8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4a34e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4a34e8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4a34e8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4a34e8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4a34e8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4a34f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 12 | `0x4a34f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 13 | `0x4a34f0` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a34f0` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a34f0` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4a34f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000003d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4a34fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a350c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x4a350c` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a350c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000055, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4a3514` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point subtraction |
| 22 | `0x4a351c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point subtraction |
| 23 | `0x4a3528` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 24 | `0x4a352c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 25 | `0x4a352c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 26 | `0x4a3530` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point subtraction |
| 27 | `0x4a3530` | **FLOAT_SUB** | `(register, 0x50c4, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point subtraction |
| 28 | `0x4a3534` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point subtraction |
| 29 | `0x4a3534` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point subtraction |
| 30 | `0x4a3538` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point subtraction |
| 31 | `0x4a3540` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 32 | `0x4a3540` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 33 | `0x4a3544` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point subtraction |
| 34 | `0x4a3544` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point subtraction |
| 35 | `0x4a3548` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 36 | `0x4a3548` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x50c4, 4), (register, 0x50c4, 4)` | Floating-point multiplication |
| 37 | `0x4a3548` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x4800, 4)` | Floating-point addition |
| 38 | `0x4a3548` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x4804, 4)` | Floating-point addition |
| 39 | `0x4a354c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 40 | `0x4a354c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x4a3550` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 42 | `0x4a3550` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 43 | `0x4a3550` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x4800, 4)` | Floating-point addition |
| 44 | `0x4a3550` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x4804, 4)` | Floating-point addition |
| 45 | `0x4a3554` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 46 | `0x4a355c` | **CBRANCH** | `` | `(ram, 0x4a3578, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4a3560` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point less-than |
| 48 | `0x4a3564` | **CBRANCH** | `` | `(ram, 0x4a3584, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4a356c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc0, 4)` | Store value to memory address |
| 50 | `0x4a356c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4a356c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000065, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4a3570` | **PIECE** | `(unique, 0x1000001a, 8)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)` | Concatenate two values into a larger one |
| 53 | `0x4a3574` | **BRANCH** | `` | `(ram, 0x4a3590, 1)` | Unconditional jump to target address |
| 54 | `0x4a3578` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point less-than |
| 55 | `0x4a357c` | **CBRANCH** | `` | `(ram, 0x4a3584, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4a3580` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4a3584` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x4a3584` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4a3584` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x4a3588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 61 | `0x4a3588` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4a3588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000085, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4a358c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8)` | Load value from memory address |
| 64 | `0x4a358c` | **CAST** | `(unique, 0x100000f5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 65 | `0x4a3590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8), (unique, 0x10000105, 4)` | Store value to memory address |
| 66 | `0x4a3590` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000001a, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4a3590` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x4a3590` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x100000ed, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x4a3590` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4a3590` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4a3590` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4a3590` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4a3590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8), (unique, 0x10000109, 4)` | Store value to memory address |
| 74 | `0x4a3590` | **INT_RIGHT** | `(unique, 0x100000ed, 8)` | `(unique, 0x100000fd, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x4a3590` | **CAST** | `(unique, 0x100000fd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 76 | `0x4a3590` | **CAST** | `(unique, 0x10000105, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 77 | `0x4a3590` | **CAST** | `(unique, 0x10000109, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 78 | `0x4a35a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 433 | 433 | 0 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 126 | 433 | 307 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 439 | 439 | 0 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 160 | 439 | 279 |
| fStack_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 445 | 445 | 0 |
| fStack_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 156 | 445 | 289 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 424 | 424 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 150 | 424 | 274 |
| pP | (register, 0x4000, 8) | ? | — | 36 | 36 | 0 |
| uVar2 | (unique, 0x1000001a, 8) | ? | — | 352 | 423 | 71 |
| uVar2 | (register, 0x4040, 8) | ? | — | 352 | 503 | 151 |
| uVar2 | (register, 0x4040, 8) | ? | — | 267 | 352 | 85 |
| pfVar1 | (unique, 0x23700, 8) | ? | — | 351 | 478 | 127 |
| pfVar1 | (unique, 0x23700, 8) | ? | — | 351 | 483 | 132 |
| pfVar1 | (register, 0x4040, 8) | ? | — | 351 | 502 | 151 |
| fVar4 | (register, 0x5000, 4) | ? | — | 189 | 419 | 230 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 442 | 442 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 151 | 442 | 291 |
| pClosest | (register, 0x4010, 8) | ? | — | 36 | 498 | 462 |
| fVar3 | (register, 0x5000, 4) | ? | — | 50 | 151 | 101 |
| fVar3 | (register, 0x5024, 4) | ? | — | 193 | 419 | 226 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 448 | 448 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 177 | 448 | 271 |
| pVerts | (register, 0x4008, 8) | ? | — | 36 | 36 | 0 |
| fVar6 | (register, 0x5040, 4) | ? | — | 56 | 156 | 100 |
| fVar5 | (register, 0x5020, 4) | ? | — | 192 | 414 | 222 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 436 | 436 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 118 | 436 | 318 |
| fVar7 | (register, 0x5080, 4) | ? | — | 106 | 177 | 71 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pP | CColTriangle * | 1 |
| pClosest | CVector * | 1 |
| pVerts | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4040, 8) | 0x4a3590 | SUBPIECE@0x4a3590, CAST@0x4a3590 |
| pfVar1 | (register, 0x4040, 8) | 0x4a3584 | PTRADD@0x4a3584, CAST@0x4a358c |

### SSA Def-Use Graph

Nodes: 29 | Edges: 68

## Decompiler AST

Nodes: 166 | Edges: 165

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a34cc | — |
| block_1 | BlockNode | B1 | 0x4a3578 | — |
| block_2 | BlockNode | B2 | 0x4a3580 | — |
| block_3 | BlockNode | B3 | 0x4a3560 | — |
| block_4 | BlockNode | B4 | 0x4a3568 | — |
| block_5 | BlockNode | B5 | 0x4a3584 | — |
| block_6 | BlockNode | B6 | 0x4a3590 | — |
| stmt_0 | StmtNode | assignment | 0x4a34dc | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x4a34e8 | 1 |
| expr_3 | ExprNode | None (ram, 0x4a31f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_4 | StmtNode | assignment | 0x4a34e8 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x24, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a34e8 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x24, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a34e8 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x24, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a34e8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x24, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a34e8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x24, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a34e8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x24, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a34e8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x24, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a34e8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x24, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a34e8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x24, 4) | — | — |
| stmt_22 | StmtNode | load | 0x4a34f0 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4a34f0 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a34f0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000035, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a34f0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a34f0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a34f0 | 16 |
| expr_33 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000003d, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a34fc | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4a350c | 18 |
| expr_37 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a350c | 19 |
| expr_39 | ExprNode | (unique, 0x10000055, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a350c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000055, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a3514 | 21 |
| expr_43 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a351c | 22 |
| expr_45 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a3528 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a352c | 24 |
| expr_49 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a352c | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a3530 | 26 |
| expr_53 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a3530 | 27 |
| expr_55 | ExprNode | (register, 0x50c4, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffd0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a3534 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a3534 | 29 |
| expr_59 | ExprNode | (register, 0x5024, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffd4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a3538 | 30 |
| expr_61 | ExprNode | (register, 0x5200, 4) (register, 0x5080, 4), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a3540 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a3540 | 32 |
| expr_65 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a3544 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a3544 | 34 |
| expr_69 | ExprNode | (register, 0x5044, 4) (register, 0x5080, 4), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a3548 | 35 |
| expr_71 | ExprNode | (register, 0x4800, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a3548 | 36 |
| expr_73 | ExprNode | (register, 0x4804, 4) (register, 0x50c4, 4), (register, 0x50c4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a3548 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x4800, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a3548 | 38 |
| expr_77 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x4804, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a354c | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a354c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a3550 | 41 |
| expr_83 | ExprNode | (register, 0x4800, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a3550 | 42 |
| expr_85 | ExprNode | (register, 0x4804, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a3550 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x4800, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a3550 | 44 |
| expr_89 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x4804, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a3554 | 45 |
| expr_91 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x4a355c | 46 |
| expr_93 | ExprNode | None (ram, 0x4a3578, 1), (register, 0x100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a3560 | 47 |
| expr_95 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x4a3564 | 48 |
| expr_97 | ExprNode | None (ram, 0x4a3584, 1), (register, 0x100, 1) | — | — |
| stmt_98 | StmtNode | store | 0x4a356c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a356c | 50 |
| expr_101 | ExprNode | (unique, 0x10000065, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a356c | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000065, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a3570 | 52 |
| expr_105 | ExprNode | (unique, 0x1000001a, 8) (stack, 0xffffffffffffffbc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_106 | StmtNode | branch | 0x4a3574 | 53 |
| expr_107 | ExprNode | None (ram, 0x4a3590, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a3578 | 54 |
| expr_109 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x4a357c | 55 |
| expr_111 | ExprNode | None (ram, 0x4a3584, 1), (register, 0x100, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a3580 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_114 | StmtNode | load | 0x4a3584 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a3584 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_118 | StmtNode | assignment | 0x4a3584 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | store | 0x4a3588 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a3588 | 61 |
| expr_123 | ExprNode | (unique, 0x10000085, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a3588 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000085, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x4a358c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f5, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a358c | 64 |
| expr_129 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | store | 0x4a3590 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d5, 8), (unique, 0x10000105, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a3590 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (unique, 0x1000001a, 8), (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a3590 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a3590 | 68 |
| expr_137 | ExprNode | (register, 0x4044, 4) (unique, 0x100000ed, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a3590 | 69 |
| expr_139 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a3590 | 70 |
| expr_141 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a3590 | 71 |
| expr_143 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a3590 | 72 |
| expr_145 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000dd, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | store | 0x4a3590 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e5, 8), (unique, 0x10000109, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a3590 | 74 |
| expr_149 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x100000fd, 8), (const, 0x20, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4a3590 | 75 |
| expr_151 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4040, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a3590 | 76 |
| expr_153 | ExprNode | (unique, 0x10000105, 4) (register, 0x4040, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a3590 | 77 |
| expr_155 | ExprNode | (unique, 0x10000109, 4) (register, 0x4044, 4) | — | — |
| stmt_156 | StmtNode | return | 0x4a35a0 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a34dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 1 | 0x4a34e8 | (ram, 0x4a31f0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x23700, 8)) |  | (ram, 0x4a31f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 2 | 0x4a34e8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x24, 4) | inferred |
| 3 | 0x4a34e8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x24, 4) | inferred |
| 4 | 0x4a34e8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x24, 4) | inferred |
| 5 | 0x4a34e8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x24, 4) | inferred |
| 6 | 0x4a34e8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x24, 4) | inferred |
| 7 | 0x4a34e8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x24, 4) | inferred |
| 8 | 0x4a34e8 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x24, 4) | inferred |
| 9 | 0x4a34e8 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x24, 4) | inferred |
| 10 | 0x4a34e8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x24, 4) | inferred |
| 11 | 0x4a34f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 12 | 0x4a34f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 13 | 0x4a34f0 | (unique, 0x10000035, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4a34f0 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4a34f0 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4a34f0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000003d, 8), (const, 0x4, 8) | inferred |
| 17 | 0x4a34fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 18 | 0x4a350c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x4a350c | (unique, 0x10000055, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4a350c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000055, 8), (const, 0x8, 8) | inferred |
| 21 | 0x4a3514 | (register, 0x50e0, 4) = float_sub((register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 22 | 0x4a351c | (register, 0x50c0, 4) = float_sub((register, 0x5000, 4), (stack, 0xffffffffffffffc4, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 23 | 0x4a3528 | (register, 0x5000, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 24 | 0x4a352c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 25 | 0x4a352c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 26 | 0x4a3530 | (register, 0x50c0, 4) = float_sub((register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 27 | 0x4a3530 | (register, 0x50c4, 4) = float_sub((register, 0x5000, 4), (stack, 0xffffffffffffffd0, 4)) | (register, 0x50c4, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 28 | 0x4a3534 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (stack, 0xffffffffffffffbc, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 29 | 0x4a3534 | (register, 0x5024, 4) = float_sub((register, 0x5040, 4), (stack, 0xffffffffffffffd4, 4)) | (register, 0x5024, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 30 | 0x4a3538 | (register, 0x5200, 4) = float_sub((register, 0x5080, 4), (stack, 0xffffffffffffffcc, 4)) | (register, 0x5200, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 31 | 0x4a3540 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x4a3540 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 33 | 0x4a3544 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (stack, 0xffffffffffffffc0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 34 | 0x4a3544 | (register, 0x5044, 4) = float_sub((register, 0x5080, 4), (stack, 0xffffffffffffffd8, 4)) | (register, 0x5044, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 35 | 0x4a3548 | (register, 0x4800, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x4800, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 36 | 0x4a3548 | (register, 0x4804, 4) = float_mult((register, 0x50c4, 4), (register, 0x50c4, 4)) | (register, 0x4804, 4) | (register, 0x50c4, 4), (register, 0x50c4, 4) | inferred |
| 37 | 0x4a3548 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x4800, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x4800, 4) | inferred |
| 38 | 0x4a3548 | (register, 0x5024, 4) = float_add((register, 0x5024, 4), (register, 0x4804, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x4804, 4) | inferred |
| 39 | 0x4a354c | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 40 | 0x4a354c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x4a3550 | (register, 0x4800, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x4800, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 42 | 0x4a3550 | (register, 0x4804, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x4804, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 43 | 0x4a3550 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x4800, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x4800, 4) | inferred |
| 44 | 0x4a3550 | (register, 0x5024, 4) = float_add((register, 0x5024, 4), (register, 0x4804, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x4804, 4) | inferred |
| 45 | 0x4a3554 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x4a355c | if ((register, 0x100, 1)) goto (ram, 0x4a3578, 1) |  | (ram, 0x4a3578, 1), (register, 0x100, 1) | inferred |
| 47 | 0x4a3560 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 48 | 0x4a3564 | if ((register, 0x100, 1)) goto (ram, 0x4a3584, 1) |  | (ram, 0x4a3584, 1), (register, 0x100, 1) | inferred |
| 49 | 0x4a356c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffc0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc0, 4) | exact |
| 50 | 0x4a356c | (unique, 0x10000065, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4a356c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000065, 8), (const, 0x8, 8) | inferred |
| 52 | 0x4a3570 | (unique, 0x1000001a, 8) = piece((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x1000001a, 8) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 53 | 0x4a3574 | branch((ram, 0x4a3590, 1)) |  | (ram, 0x4a3590, 1) | inferred |
| 54 | 0x4a3578 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 55 | 0x4a357c | if ((register, 0x100, 1)) goto (ram, 0x4a3584, 1) |  | (ram, 0x4a3584, 1), (register, 0x100, 1) | inferred |
| 56 | 0x4a3580 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 57 | 0x4a3584 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x4a3584 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x4a3584 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 60 | 0x4a3588 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 61 | 0x4a3588 | (unique, 0x10000085, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4a3588 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000085, 8), (const, 0x8, 8) | inferred |
| 63 | 0x4a358c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f5, 8) | exact |
| 64 | 0x4a358c | (unique, 0x100000f5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000f5, 8) | (register, 0x4040, 8) | inferred |
| 65 | 0x4a3590 | *((unique, 0x100000d5, 8)) = (unique, 0x10000105, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d5, 8), (unique, 0x10000105, 4) | exact |
| 66 | 0x4a3590 | (register, 0x4040, 8) = phi((unique, 0x1000001a, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x1000001a, 8), (register, 0x4040, 8) | inferred |
| 67 | 0x4a3590 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 68 | 0x4a3590 | (register, 0x4044, 4) = subpiece((unique, 0x100000ed, 8), (const, 0x0, 4)) | (register, 0x4044, 4) | (unique, 0x100000ed, 8), (const, 0x0, 4) | inferred |
| 69 | 0x4a3590 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4a3590 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4a3590 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4a3590 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x4, 8)) | (unique, 0x100000e5, 8) | (unique, 0x100000dd, 8), (const, 0x4, 8) | inferred |
| 73 | 0x4a3590 | *((unique, 0x100000e5, 8)) = (unique, 0x10000109, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e5, 8), (unique, 0x10000109, 4) | exact |
| 74 | 0x4a3590 | (unique, 0x100000ed, 8) = int_right((unique, 0x100000fd, 8), (const, 0x20, 4)) | (unique, 0x100000ed, 8) | (unique, 0x100000fd, 8), (const, 0x20, 4) | inferred |
| 75 | 0x4a3590 | (unique, 0x100000fd, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000fd, 8) | (register, 0x4040, 8) | inferred |
| 76 | 0x4a3590 | (unique, 0x10000105, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000105, 4) | (register, 0x4040, 4) | inferred |
| 77 | 0x4a3590 | (unique, 0x10000109, 4) = cast((register, 0x4044, 4)) | (unique, 0x10000109, 4) | (register, 0x4044, 4) | inferred |
| 78 | 0x4a35a0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4a34cc\n0x4a355c"]
    BB1["Block 1\n0x4a3578\n0x4a357c"]
    BB2["Block 2\n0x4a3580\n0x4a3580"]
    BB3["Block 3\n0x4a3560\n0x4a3564"]
    BB4["Block 4\n0x4a3568\n0x4a3574"]
    BB5["Block 5\n0x4a3584\n0x4a358c"]
    BB6["Block 6\n0x4a3590\n0x4a35a0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a34cc | 0x4a355c | 0 | 2 |
| 1 | 0x4a3578 | 0x4a357c | 1 | 2 |
| 2 | 0x4a3580 | 0x4a3580 | 1 | 1 |
| 3 | 0x4a3560 | 0x4a3564 | 1 | 2 |
| 4 | 0x4a3568 | 0x4a3574 | 1 | 1 |
| 5 | 0x4a3584 | 0x4a358c | 3 | 1 |
| 6 | 0x4a3590 | 0x4a35a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4a34cc\n0x4a355f"]
    BB1["Block 1\n0x4a3560\n0x4a3567"]
    BB2["Block 2\n0x4a3568\n0x4a3577"]
    BB3["Block 3\n0x4a3578\n0x4a357f"]
    BB4["Block 4\n0x4a3580\n0x4a3583"]
    BB5["Block 5\n0x4a3584\n0x4a358f"]
    BB6["Block 6\n0x4a3590\n0x4a35a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a34cc | 0x4a355f | 37 |
| 1 | 0x4a3560 | 0x4a3567 | 2 |
| 2 | 0x4a3568 | 0x4a3577 | 4 |
| 3 | 0x4a3578 | 0x4a357f | 2 |
| 4 | 0x4a3580 | 0x4a3583 | 1 |
| 5 | 0x4a3584 | 0x4a358f | 3 |
| 6 | 0x4a3590 | 0x4a35a3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pP | CColTriangle * |
| parameter | pClosest | CVector * |
| parameter | pVerts | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a31f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000d5, 8) |
| global_write | addr: (unique, 0x100000e5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClosestPointOnPoly["ClosestPointOnPoly"]
    ClosestPointsOnPoly_callee["ClosestPointsOnPoly"]
    ClosestPointOnPoly -->|"call"| ClosestPointsOnPoly_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClosestPointsOnPoly` | `CCollision` | `0x4a31f0` | `0x4a34e8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870f10` | — | — | INDIRECTION | No | Yes |
| `0x8b1548` | — | — | DATA | No | Yes |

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

