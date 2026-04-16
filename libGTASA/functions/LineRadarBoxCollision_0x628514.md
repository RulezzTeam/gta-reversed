# Function: `LineRadarBoxCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x628514` |
| **Signature** | `int32 LineRadarBoxCollision(CVector2D * result, CVector2D * start, CVector2D * end)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 111 |
| **Body Range** | `0x628514` .. `0x6286cf` |

## Function Metadata

**Comment:**

Radar.cpp:3321
DWARF DIE: b2c94d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x628514
 * Signature: int32 LineRadarBoxCollision(CVector2D * result, CVector2D * start, CVector2D * end)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector2D * | CVector2D
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* Radar.cpp:3321
   DWARF DIE: b2c94d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 LineRadarBoxCollision(CVector2D *result,CVector2D *start,CVector2D *end)

{
  int32 iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: int32 rt@[???]
                       Unresolved local var: float fFinalRatio@[???]
                       Unresolved local var: float fDistance1@[???]
                       Unresolved local var: float fDistance2@[???]
                       Unresolved local var: CVector vecFinalPosition@[???]
                       Unresolved local var: CVector vecFinalNormal@[???] */
  fVar4 = start->x;
  fVar5 = end->x;
  fVar2 = -1.0 - fVar4;
  if (0.0 <= fVar2 * (-1.0 - fVar5)) {
    fVar3 = 1.0;
    iVar1 = -1;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: float y@[???] */
    fVar2 = fVar2 / (fVar2 - (-1.0 - fVar5));
    iVar1 = -1;
    fVar3 = 1.0;
    if (((fVar2 <= 1.0) &&
        (fVar6 = start->y + (end->y - start->y) * fVar2, fVar3 = 1.0, fVar6 <= 1.0)) &&
       (-1.0 <= fVar6)) {
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
      result->x = -1.0;
      result->y = fVar6;
      fVar4 = start->x;
      fVar5 = end->x;
      iVar1 = 3;
      fVar3 = fVar2;
    }
  }
  fVar4 = fVar4 + -1.0;
  if (fVar4 * (fVar5 + -1.0) < 0.0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: float y@[???] */
    fVar4 = fVar4 / (fVar4 - (fVar5 + -1.0));
    if (((fVar4 <= fVar3) && (fVar2 = start->y + (end->y - start->y) * fVar4, fVar2 <= 1.0)) &&
       (-1.0 <= fVar2)) {
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
      result->x = 1.0;
      iVar1 = 1;
      result->y = fVar2;
      fVar3 = fVar4;
    }
  }
  fVar2 = start->y;
  fVar4 = end->y;
  fVar5 = -1.0 - fVar2;
                    /* Begin: lexical_block_2
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: float x@[???] */
  if (((fVar5 * (-1.0 - fVar4) < 0.0) && (fVar5 = fVar5 / (fVar5 - (-1.0 - fVar4)), fVar5 <= fVar3))
     && ((fVar6 = start->x + (end->x - start->x) * fVar5, fVar6 <= 1.0 && (-1.0 <= fVar6)))) {
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
    result->x = fVar6;
    result->y = -1.0;
    fVar2 = start->y;
    fVar4 = end->y;
    iVar1 = 0;
    fVar3 = fVar5;
  }
  fVar2 = fVar2 + -1.0;
                    /* Begin: lexical_block_3
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: float x@[???] */
  if ((((fVar2 * (fVar4 + -1.0) < 0.0) && (fVar2 = fVar2 / (fVar2 - (fVar4 + -1.0)), fVar2 <= fVar3)
       ) && (fVar2 = start->x + (end->x - start->x) * fVar2, fVar2 <= 1.0)) && (-1.0 <= fVar2)) {
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
    result->y = 1.0;
    iVar1 = 2;
    result->x = fVar2;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x628514` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000091, 8)` | Load value from memory address |
| 1 | `0x628514` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x628518` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000099, 8)` | Load value from memory address |
| 3 | `0x628518` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x628524` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0xbf800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 5 | `0x628528` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0xbf800000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 6 | `0x62852c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 7 | `0x628530` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 8 | `0x628534` | **CBRANCH** | `` | `(ram, 0x628590, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 9 | `0x628538` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 10 | `0x62853c` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point division |
| 11 | `0x628540` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 12 | `0x628540` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 13 | `0x628548` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 14 | `0x62854c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 15 | `0x62854c` | **CBRANCH** | `` | `(ram, 0x628598, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 16 | `0x62854c` | **COPY** | `(unique, 0x10000142, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 17 | `0x628550` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x628550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x628554` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x628554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x628558` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 22 | `0x62855c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 23 | `0x62855c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 24 | `0x628568` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50a0, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 25 | `0x628568` | **CBRANCH** | `` | `(ram, 0x628598, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 26 | `0x628568` | **COPY** | `(unique, 0x10000146, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 27 | `0x62856c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 28 | `0x628570` | **CBRANCH** | `` | `(ram, 0x628598, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 29 | `0x628574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 30 | `0x628574` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x628578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 32 | `0x628578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x62857c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 34 | `0x62857c` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x628580` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8)` | Load value from memory address |
| 36 | `0x628580` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x628584` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 38 | `0x62858c` | **BRANCH** | `` | `(ram, 0x628598, 1)` | Unconditional jump to target address |
| 39 | `0x62858c` | **COPY** | `(unique, 0x1000014e, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 40 | `0x628590` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 41 | `0x628594` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 42 | `0x628598` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 43 | `0x628598` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x628598` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x628598` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000142, 4), (unique, 0x10000146, 4), (unique, 0x10000146...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x628598` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x62859c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 48 | `0x6285a0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 49 | `0x6285a4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than |
| 50 | `0x6285a8` | **CBRANCH** | `` | `(ram, 0x628600, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6285b4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 52 | `0x6285b8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 53 | `0x6285b8` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6285bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 55 | `0x6285bc` | **PTRSUB** | `(register, 0x4058, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6285c0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point division |
| 57 | `0x6285c8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 58 | `0x6285c8` | **CBRANCH** | `` | `(ram, 0x628608, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6285c8` | **COPY** | `(unique, 0x10000152, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 60 | `0x6285cc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 61 | `0x6285d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 62 | `0x6285d0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 63 | `0x6285dc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 64 | `0x6285dc` | **CBRANCH** | `` | `(ram, 0x628608, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6285dc` | **COPY** | `(unique, 0x10000156, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 66 | `0x6285e0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 67 | `0x6285e4` | **CBRANCH** | `` | `(ram, 0x628608, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6285e4` | **COPY** | `(unique, 0x1000015a, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 69 | `0x6285ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 70 | `0x6285ec` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6285f0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 72 | `0x6285f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 73 | `0x6285f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6285fc` | **BRANCH** | `` | `(ram, 0x628608, 1)` | Unconditional jump to target address |
| 75 | `0x6285fc` | **COPY** | `(unique, 0x1000015e, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 76 | `0x628608` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 77 | `0x628608` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000152, 4), (unique, 0x10000156, 4), (unique, 0x1000015a...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x628608` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x628608` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x628608` | **PTRSUB** | `(register, 0x4058, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x62860c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 82 | `0x628610` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0xbf800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 83 | `0x628614` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0xbf800000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 84 | `0x628618` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 85 | `0x62861c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 86 | `0x628620` | **CBRANCH** | `` | `(ram, 0x628670, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 87 | `0x628620` | **COPY** | `(unique, 0x10000162, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 88 | `0x628624` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 89 | `0x628628` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point division |
| 90 | `0x628630` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 91 | `0x628630` | **CBRANCH** | `` | `(ram, 0x628670, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 92 | `0x628630` | **COPY** | `(unique, 0x10000166, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 93 | `0x628634` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000101, 8)` | Load value from memory address |
| 94 | `0x628634` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x628638` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000109, 8)` | Load value from memory address |
| 96 | `0x628638` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x62863c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 98 | `0x628640` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 99 | `0x628640` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 100 | `0x62864c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50a0, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 101 | `0x62864c` | **CBRANCH** | `` | `(ram, 0x628670, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 102 | `0x62864c` | **COPY** | `(unique, 0x1000016a, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 103 | `0x628650` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 104 | `0x628654` | **CBRANCH** | `` | `(ram, 0x628670, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 105 | `0x628654` | **COPY** | `(unique, 0x1000016e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 106 | `0x628658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000111, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 107 | `0x628658` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x62865c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 109 | `0x62865c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x628660` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 111 | `0x628664` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 112 | `0x628668` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x62866c` | **COPY** | `(unique, 0x10000172, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 114 | `0x628670` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 115 | `0x628670` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x628670` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x628670` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000162, 4), (unique, 0x10000166, 4), (unique, 0x1000016a...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x628670` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x628674` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 120 | `0x628678` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 121 | `0x62867c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than |
| 122 | `0x628680` | **CBRANCH** | `` | `(ram, 0x6286c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 123 | `0x628684` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 124 | `0x628688` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point division |
| 125 | `0x628690` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 126 | `0x628690` | **CBRANCH** | `` | `(ram, 0x6286c8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 127 | `0x628694` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000121, 8)` | Load value from memory address |
| 128 | `0x628694` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x628698` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 130 | `0x628698` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x62869c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 132 | `0x6286a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 133 | `0x6286a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 134 | `0x6286ac` | **CBRANCH** | `` | `(ram, 0x6286c8, 1), (unique, 0x1000006c, 1)` | Conditional branch based on boolean condition |
| 135 | `0x6286ac` | **FLOAT_LESSEQUAL** | `(unique, 0x1000006c, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 136 | `0x6286b0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 137 | `0x6286b4` | **CBRANCH** | `` | `(ram, 0x6286c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 138 | `0x6286bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 139 | `0x6286bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6286c0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 141 | `0x6286c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000139, 8), (register, 0x5020, 4)` | Store value to memory address |
| 142 | `0x6286c4` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6286c8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x6286cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 145 | `0x6286cc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| start | (register, 0x4008, 8) | ? | — | 1043 | 1062 | 19 |
| result | (register, 0x4000, 8) | ? | — | 1047 | 1064 | 17 |
| end | (register, 0x4010, 8) | ? | — | 1044 | 1061 | 17 |
| fVar3 | (unique, 0x10000142, 4) | ? | — | 874 | 1066 | 192 |
| fVar3 | (unique, 0x10000146, 4) | ? | — | 874 | 1067 | 193 |
| fVar3 | (unique, 0x1000014e, 4) | ? | — | 874 | 1069 | 195 |
| fVar3 | (unique, 0x10000152, 4) | ? | — | 875 | 1070 | 195 |
| fVar3 | (unique, 0x10000156, 4) | ? | — | 875 | 1071 | 196 |
| fVar3 | (unique, 0x1000015a, 4) | ? | — | 875 | 1072 | 197 |
| fVar3 | (unique, 0x1000015e, 4) | ? | — | 875 | 1073 | 198 |
| fVar3 | (unique, 0x10000162, 4) | ? | — | 876 | 1074 | 198 |
| fVar3 | (unique, 0x10000166, 4) | ? | — | 876 | 1075 | 199 |
| fVar3 | (unique, 0x1000016a, 4) | ? | — | 876 | 1076 | 200 |
| fVar3 | (unique, 0x1000016e, 4) | ? | — | 876 | 1077 | 201 |
| fVar3 | (unique, 0x10000172, 4) | ? | — | 876 | 1078 | 202 |
| fVar3 | (register, 0x5020, 4) | ? | — | 478 | 876 | 398 |
| fVar3 | (register, 0x5020, 4) | ? | — | 347 | 1077 | 730 |
| fVar3 | (register, 0x5020, 4) | ? | — | 225 | 1072 | 847 |
| fVar3 | (register, 0x5020, 4) | ? | — | 874 | 881 | 7 |
| fVar4 | (register, 0x5040, 4) | ? | — | 206 | 1073 | 867 |
| fVar4 | (register, 0x5040, 4) | ? | — | 157 | 206 | 49 |
| fVar4 | (register, 0x5040, 4) | ? | — | 157 | 787 | 630 |
| fVar4 | (register, 0x5040, 4) | ? | — | 1 | 787 | 786 |
| fVar4 | (register, 0x5040, 4) | ? | — | 139 | 787 | 648 |
| fVar4 | (register, 0x5060, 4) | ? | — | 429 | 805 | 376 |
| fVar4 | (register, 0x5060, 4) | ? | — | 288 | 805 | 517 |
| fVar4 | (register, 0x5060, 4) | ? | — | 414 | 805 | 391 |
| iVar1 | (register, 0x4040, 4) | ? | — | 704 | 913 | 209 |
| iVar1 | (register, 0x4040, 4) | ? | — | 912 | 913 | 1 |
| iVar1 | (register, 0x4040, 4) | ? | — | 911 | 912 | 1 |
| iVar1 | (register, 0x4040, 4) | ? | — | 910 | 911 | 1 |
| iVar1 | (register, 0x4040, 4) | ? | — | 910 | 918 | 8 |
| iVar1 | (register, 0x4040, 4) | ? | — | 909 | 910 | 1 |
| iVar1 | (register, 0x4040, 4) | ? | — | 910 | 917 | 7 |
| iVar1 | (register, 0x4040, 4) | ? | — | 911 | 916 | 5 |
| iVar1 | (register, 0x4040, 4) | ? | — | 912 | 915 | 3 |
| iVar1 | (register, 0x4040, 4) | ? | — | 913 | 914 | 1 |
| fVar2 | (register, 0x5020, 4) | ? | — | 18 | 53 | 35 |
| fVar2 | (register, 0x5020, 4) | ? | — | 498 | 1006 | 508 |
| fVar2 | (register, 0x5040, 4) | ? | — | 459 | 497 | 38 |
| fVar2 | (register, 0x5040, 4) | ? | — | 424 | 459 | 35 |
| fVar2 | (register, 0x5040, 4) | ? | — | 424 | 785 | 361 |
| fVar2 | (register, 0x5040, 4) | ? | — | 282 | 785 | 503 |
| fVar2 | (register, 0x5040, 4) | ? | — | 408 | 785 | 377 |
| fVar2 | (register, 0x5060, 4) | ? | — | 233 | 940 | 707 |
| fVar2 | (register, 0x5080, 4) | ? | — | 53 | 1069 | 1016 |
| fVar5 | (register, 0x5060, 4) | ? | — | 162 | 807 | 645 |
| fVar5 | (register, 0x5060, 4) | ? | — | 7 | 807 | 800 |
| fVar5 | (register, 0x5060, 4) | ? | — | 145 | 807 | 662 |
| fVar5 | (register, 0x5080, 4) | ? | — | 328 | 1078 | 750 |
| fVar5 | (register, 0x5080, 4) | ? | — | 293 | 328 | 35 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 98 | 905 | 807 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 367 | 965 | 598 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| start | CVector2D * | 1 |
| result | CVector2D * | 1 |
| end | CVector2D * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5020, 4) | 0x628670 | FLOAT_LESSEQUAL@0x628690 |
| fVar3 | (register, 0x5020, 4) | 0x628608 | COPY@0x628620, FLOAT_LESSEQUAL@0x628630, COPY@0x628630, COPY@0x62864c, COPY@0x628654 |
| fVar3 | (register, 0x5020, 4) | 0x628598 | FLOAT_LESSEQUAL@0x6285c8, COPY@0x6285c8, COPY@0x6285dc, COPY@0x6285e4, MULTIEQUAL@0x628608 |
| fVar4 | (register, 0x5040, 4) | 0x628598 | FLOAT_ADD@0x628598 |
| fVar4 | (register, 0x5060, 4) | 0x628670 | FLOAT_ADD@0x628674 |
| iVar1 | (register, 0x4040, 4) | 0x6286c8 | COPY@0x6286cc |
| iVar1 | (register, 0x4040, 4) | 0x628670 | MULTIEQUAL@0x6286c8, MULTIEQUAL@0x6286c8, MULTIEQUAL@0x6286c8, MULTIEQUAL@0x6286c8 |
| iVar1 | (register, 0x4040, 4) | 0x628608 | MULTIEQUAL@0x628670, MULTIEQUAL@0x628670, MULTIEQUAL@0x628670, MULTIEQUAL@0x628670 |
| iVar1 | (register, 0x4040, 4) | 0x628598 | MULTIEQUAL@0x628608, MULTIEQUAL@0x628608, MULTIEQUAL@0x628608, MULTIEQUAL@0x628608 |
| fVar2 | (register, 0x5040, 4) | 0x628670 | FLOAT_ADD@0x628670 |
| fVar5 | (register, 0x5060, 4) | 0x628598 | FLOAT_ADD@0x62859c |

### SSA Def-Use Graph

Nodes: 53 | Edges: 181

## Decompiler AST

Nodes: 315 | Edges: 314

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x628514 | — |
| block_1 | BlockNode | B1 | 0x628590 | — |
| block_2 | BlockNode | B2 | 0x628538 | — |
| block_3 | BlockNode | B3 | 0x628550 | — |
| block_4 | BlockNode | B4 | 0x62856c | — |
| block_5 | BlockNode | B5 | 0x628574 | — |
| block_6 | BlockNode | B6 | 0x628598 | — |
| block_7 | BlockNode | B7 | 0x6285ac | — |
| block_8 | BlockNode | B8 | 0x6285cc | — |
| block_9 | BlockNode | B9 | 0x6285e0 | — |
| block_10 | BlockNode | B10 | 0x6285e8 | — |
| block_11 | BlockNode | B11 | 0x628608 | — |
| block_12 | BlockNode | B12 | 0x628624 | — |
| block_13 | BlockNode | B13 | 0x628634 | — |
| block_14 | BlockNode | B14 | 0x628650 | — |
| block_15 | BlockNode | B15 | 0x628658 | — |
| block_16 | BlockNode | B16 | 0x628670 | — |
| block_17 | BlockNode | B17 | 0x628684 | — |
| block_18 | BlockNode | B18 | 0x628694 | — |
| block_19 | BlockNode | B19 | 0x6286b0 | — |
| block_20 | BlockNode | B20 | 0x6286b8 | — |
| block_21 | BlockNode | B21 | 0x6286c8 | — |
| stmt_0 | StmtNode | load | 0x628514 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000091, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x628514 | 1 |
| expr_3 | ExprNode | (unique, 0x10000091, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x628518 | 2 |
| expr_5 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000099, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x628518 | 3 |
| expr_7 | ExprNode | (unique, 0x10000099, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x628524 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (const, 0xbf800000, 4), (register, 0x5040, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x628528 | 5 |
| expr_11 | ExprNode | (register, 0x5080, 4) (const, 0xbf800000, 4), (register, 0x5060, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x62852c | 6 |
| expr_13 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x628530 | 7 |
| expr_15 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x50a0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x628534 | 8 |
| expr_17 | ExprNode | None (ram, 0x628590, 1), (register, 0x100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x628538 | 9 |
| expr_19 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x62853c | 10 |
| expr_21 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x628540 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x628540 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x628548 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x62854c | 14 |
| expr_29 | ExprNode | (unique, 0x2800, 1) (register, 0x5080, 4), (const, 0x3f800000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x62854c | 15 |
| expr_31 | ExprNode | None (ram, 0x628598, 1), (unique, 0x2800, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x62854c | 16 |
| expr_33 | ExprNode | (unique, 0x10000142, 4) (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | load | 0x628550 | 17 |
| expr_35 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x628550 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x628554 | 19 |
| expr_39 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x628554 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x628558 | 21 |
| expr_43 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x62855c | 22 |
| expr_45 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x62855c | 23 |
| expr_47 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x628568 | 24 |
| expr_49 | ExprNode | (unique, 0x2800, 1) (register, 0x50a0, 4), (const, 0x3f800000, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x628568 | 25 |
| expr_51 | ExprNode | None (ram, 0x628598, 1), (unique, 0x2800, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x628568 | 26 |
| expr_53 | ExprNode | (unique, 0x10000146, 4) (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x62856c | 27 |
| expr_55 | ExprNode | (register, 0x100, 1) (const, 0xbf800000, 4), (register, 0x50a0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x628570 | 28 |
| expr_57 | ExprNode | None (ram, 0x628598, 1), (register, 0x100, 1) | — | — |
| stmt_58 | StmtNode | store | 0x628574 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0xbf800000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x628574 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | store | 0x628578 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x628578 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x62857c | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x62857c | 34 |
| expr_69 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x628580 | 35 |
| expr_71 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000c9, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x628580 | 36 |
| expr_73 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x628584 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x62858c | 38 |
| expr_77 | ExprNode | None (ram, 0x628598, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x62858c | 39 |
| expr_79 | ExprNode | (unique, 0x1000014e, 4) (register, 0x5080, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x628590 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x628594 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x628598 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xbf800000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x628598 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_88 | StmtNode | assignment | 0x628598 | 44 |
| expr_89 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4), (register... | — | — |
| stmt_90 | StmtNode | assignment | 0x628598 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (unique, 0x10000142, 4), (unique, 0x10000146, 4), (uniq... | — | — |
| stmt_92 | StmtNode | assignment | 0x628598 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_94 | StmtNode | assignment | 0x62859c | 47 |
| expr_95 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0xbf800000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6285a0 | 48 |
| expr_97 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6285a4 | 49 |
| expr_99 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x6285a8 | 50 |
| expr_101 | ExprNode | None (ram, 0x628600, 1), (register, 0x100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6285b4 | 51 |
| expr_103 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_104 | StmtNode | load | 0x6285b8 | 52 |
| expr_105 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6285b8 | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | load | 0x6285bc | 54 |
| expr_109 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6285bc | 55 |
| expr_111 | ExprNode | (register, 0x4058, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6285c0 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6285c8 | 57 |
| expr_115 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x6285c8 | 58 |
| expr_117 | ExprNode | None (ram, 0x628608, 1), (unique, 0x2800, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6285c8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000152, 4) (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6285cc | 60 |
| expr_121 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6285d0 | 61 |
| expr_123 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6285d0 | 62 |
| expr_125 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6285dc | 63 |
| expr_127 | ExprNode | (unique, 0x2800, 1) (register, 0x5060, 4), (const, 0x3f800000, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x6285dc | 64 |
| expr_129 | ExprNode | None (ram, 0x628608, 1), (unique, 0x2800, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6285dc | 65 |
| expr_131 | ExprNode | (unique, 0x10000156, 4) (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6285e0 | 66 |
| expr_133 | ExprNode | (register, 0x100, 1) (const, 0xbf800000, 4), (register, 0x5060, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x6285e4 | 67 |
| expr_135 | ExprNode | None (ram, 0x628608, 1), (register, 0x100, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6285e4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000015a, 4) (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | store | 0x6285ec | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x3f800000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6285ec | 70 |
| expr_141 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6285f0 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | store | 0x6285f8 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6285f8 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x6285fc | 74 |
| expr_149 | ExprNode | None (ram, 0x628608, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6285fc | 75 |
| expr_151 | ExprNode | (unique, 0x1000015e, 4) (register, 0x5040, 4) | — | — |
| stmt_152 | StmtNode | load | 0x628608 | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x628608 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (unique, 0x10000152, 4), (unique, 0x10000156, 4), (uniq... | — | — |
| stmt_156 | StmtNode | assignment | 0x628608 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_158 | StmtNode | assignment | 0x628608 | 79 |
| expr_159 | ExprNode | (register, 0x4050, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x628608 | 80 |
| expr_161 | ExprNode | (register, 0x4058, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | load | 0x62860c | 81 |
| expr_163 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x628610 | 82 |
| expr_165 | ExprNode | (register, 0x5080, 4) (const, 0xbf800000, 4), (register, 0x5040, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x628614 | 83 |
| expr_167 | ExprNode | (register, 0x50a0, 4) (const, 0xbf800000, 4), (register, 0x5060, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x628618 | 84 |
| expr_169 | ExprNode | (register, 0x50c0, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x62861c | 85 |
| expr_171 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x628620 | 86 |
| expr_173 | ExprNode | None (ram, 0x628670, 1), (register, 0x100, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x628620 | 87 |
| expr_175 | ExprNode | (unique, 0x10000162, 4) (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x628624 | 88 |
| expr_177 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x628628 | 89 |
| expr_179 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x628630 | 90 |
| expr_181 | ExprNode | (unique, 0x2800, 1) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x628630 | 91 |
| expr_183 | ExprNode | None (ram, 0x628670, 1), (unique, 0x2800, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x628630 | 92 |
| expr_185 | ExprNode | (unique, 0x10000166, 4) (register, 0x5020, 4) | — | — |
| stmt_186 | StmtNode | load | 0x628634 | 93 |
| expr_187 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000101, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x628634 | 94 |
| expr_189 | ExprNode | (unique, 0x10000101, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | load | 0x628638 | 95 |
| expr_191 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000109, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x628638 | 96 |
| expr_193 | ExprNode | (unique, 0x10000109, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x62863c | 97 |
| expr_195 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x628640 | 98 |
| expr_197 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x628640 | 99 |
| expr_199 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x62864c | 100 |
| expr_201 | ExprNode | (unique, 0x2800, 1) (register, 0x50a0, 4), (const, 0x3f800000, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x62864c | 101 |
| expr_203 | ExprNode | None (ram, 0x628670, 1), (unique, 0x2800, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x62864c | 102 |
| expr_205 | ExprNode | (unique, 0x1000016a, 4) (register, 0x5020, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x628650 | 103 |
| expr_207 | ExprNode | (register, 0x100, 1) (const, 0xbf800000, 4), (register, 0x50a0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x628654 | 104 |
| expr_209 | ExprNode | None (ram, 0x628670, 1), (register, 0x100, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x628654 | 105 |
| expr_211 | ExprNode | (unique, 0x1000016e, 4) (register, 0x5020, 4) | — | — |
| stmt_212 | StmtNode | store | 0x628658 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000111, 8), (register, 0x50a0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x628658 | 107 |
| expr_215 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | store | 0x62865c | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x62865c | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | load | 0x628660 | 110 |
| expr_221 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_222 | StmtNode | load | 0x628664 | 111 |
| expr_223 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x628668 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x62866c | 113 |
| expr_227 | ExprNode | (unique, 0x10000172, 4) (register, 0x5080, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x628670 | 114 |
| expr_229 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xbf800000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x628670 | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_232 | StmtNode | assignment | 0x628670 | 116 |
| expr_233 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4), (register... | — | — |
| stmt_234 | StmtNode | assignment | 0x628670 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (unique, 0x10000162, 4), (unique, 0x10000166, 4), (uniq... | — | — |
| stmt_236 | StmtNode | assignment | 0x628670 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_238 | StmtNode | assignment | 0x628674 | 119 |
| expr_239 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0xbf800000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x628678 | 120 |
| expr_241 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x62867c | 121 |
| expr_243 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x628680 | 122 |
| expr_245 | ExprNode | None (ram, 0x6286c8, 1), (register, 0x100, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x628684 | 123 |
| expr_247 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x628688 | 124 |
| expr_249 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x628690 | 125 |
| expr_251 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x628690 | 126 |
| expr_253 | ExprNode | None (ram, 0x6286c8, 1), (unique, 0x2800, 1) | — | — |
| stmt_254 | StmtNode | load | 0x628694 | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000121, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x628694 | 128 |
| expr_257 | ExprNode | (unique, 0x10000121, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | load | 0x628698 | 129 |
| expr_259 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x628698 | 130 |
| expr_261 | ExprNode | (unique, 0x10000129, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x62869c | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6286a0 | 132 |
| expr_265 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6286a0 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x6286ac | 134 |
| expr_269 | ExprNode | None (ram, 0x6286c8, 1), (unique, 0x1000006c, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x6286ac | 135 |
| expr_271 | ExprNode | (unique, 0x1000006c, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6286b0 | 136 |
| expr_273 | ExprNode | (register, 0x100, 1) (const, 0xbf800000, 4), (register, 0x5020, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x6286b4 | 137 |
| expr_275 | ExprNode | None (ram, 0x6286c8, 1), (register, 0x100, 1) | — | — |
| stmt_276 | StmtNode | store | 0x6286bc | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6286bc | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6286c0 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_282 | StmtNode | store | 0x6286c4 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000139, 8), (register, 0x5020, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6286c4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6286c8 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_288 | StmtNode | return | 0x6286cc | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6286cc | 145 |
| expr_291 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x628514 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000091, 8) | exact |
| 1 | 0x628514 | (unique, 0x10000091, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x628518 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000099, 8) | exact |
| 3 | 0x628518 | (unique, 0x10000099, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x628524 | (register, 0x5020, 4) = float_sub((const, 0xbf800000, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (const, 0xbf800000, 4), (register, 0x5040, 4) | inferred |
| 5 | 0x628528 | (register, 0x5080, 4) = float_sub((const, 0xbf800000, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (const, 0xbf800000, 4), (register, 0x5060, 4) | inferred |
| 6 | 0x62852c | (register, 0x50a0, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 7 | 0x628530 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50a0, 4) | inferred |
| 8 | 0x628534 | if ((register, 0x100, 1)) goto (ram, 0x628590, 1) |  | (ram, 0x628590, 1), (register, 0x100, 1) | inferred |
| 9 | 0x628538 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 10 | 0x62853c | (register, 0x5080, 4) = float_div((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 11 | 0x628540 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 12 | 0x628540 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 13 | 0x628548 | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 14 | 0x62854c | (unique, 0x2800, 1) = float_lessequal((register, 0x5080, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x5080, 4), (const, 0x3f800000, 4) | inferred |
| 15 | 0x62854c | if ((unique, 0x2800, 1)) goto (ram, 0x628598, 1) |  | (ram, 0x628598, 1), (unique, 0x2800, 1) | inferred |
| 16 | 0x62854c | (unique, 0x10000142, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000142, 4) | (register, 0x5020, 4) | inferred |
| 17 | 0x628550 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x628550 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 19 | 0x628554 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x628554 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 21 | 0x628558 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 22 | 0x62855c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 23 | 0x62855c | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 24 | 0x628568 | (unique, 0x2800, 1) = float_lessequal((register, 0x50a0, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x50a0, 4), (const, 0x3f800000, 4) | inferred |
| 25 | 0x628568 | if ((unique, 0x2800, 1)) goto (ram, 0x628598, 1) |  | (ram, 0x628598, 1), (unique, 0x2800, 1) | inferred |
| 26 | 0x628568 | (unique, 0x10000146, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000146, 4) | (register, 0x5020, 4) | inferred |
| 27 | 0x62856c | (register, 0x100, 1) = float_lessequal((const, 0xbf800000, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (const, 0xbf800000, 4), (register, 0x50a0, 4) | inferred |
| 28 | 0x628570 | if ((register, 0x100, 1)) goto (ram, 0x628598, 1) |  | (ram, 0x628598, 1), (register, 0x100, 1) | inferred |
| 29 | 0x628574 | *((unique, 0x100000b1, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0xbf800000, 4) | exact |
| 30 | 0x628574 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x628578 | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 32 | 0x628578 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 33 | 0x62857c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 34 | 0x62857c | (unique, 0x100000c1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x628580 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000c9, 8) | exact |
| 36 | 0x628580 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 37 | 0x628584 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 38 | 0x62858c | branch((ram, 0x628598, 1)) |  | (ram, 0x628598, 1) | inferred |
| 39 | 0x62858c | (unique, 0x1000014e, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000014e, 4) | (register, 0x5080, 4) | inferred |
| 40 | 0x628590 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 41 | 0x628594 | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 42 | 0x628598 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xbf800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xbf800000, 4) | inferred |
| 43 | 0x628598 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 44 | 0x628598 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)... | inferred |
| 45 | 0x628598 | (register, 0x5020, 4) = phi((unique, 0x10000142, 4), (unique, 0x10000146, 4), (unique, 0x10000146, 4), (unique, 0x1000014e, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000142, 4), (unique, 0x10000146, 4), (unique, 0x100001... | inferred |
| 46 | 0x628598 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 47 | 0x62859c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0xbf800000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xbf800000, 4) | inferred |
| 48 | 0x6285a0 | (register, 0x5080, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 49 | 0x6285a4 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 50 | 0x6285a8 | if ((register, 0x100, 1)) goto (ram, 0x628600, 1) |  | (ram, 0x628600, 1), (register, 0x100, 1) | inferred |
| 51 | 0x6285b4 | (register, 0x50a0, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 52 | 0x6285b8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 53 | 0x6285b8 | (register, 0x4050, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 54 | 0x6285bc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 55 | 0x6285bc | (register, 0x4058, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 56 | 0x6285c0 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 57 | 0x6285c8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 58 | 0x6285c8 | if ((unique, 0x2800, 1)) goto (ram, 0x628608, 1) |  | (ram, 0x628608, 1), (unique, 0x2800, 1) | inferred |
| 59 | 0x6285c8 | (unique, 0x10000152, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000152, 4) | (register, 0x5020, 4) | inferred |
| 60 | 0x6285cc | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 61 | 0x6285d0 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 62 | 0x6285d0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 63 | 0x6285dc | (unique, 0x2800, 1) = float_lessequal((register, 0x5060, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 64 | 0x6285dc | if ((unique, 0x2800, 1)) goto (ram, 0x628608, 1) |  | (ram, 0x628608, 1), (unique, 0x2800, 1) | inferred |
| 65 | 0x6285dc | (unique, 0x10000156, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000156, 4) | (register, 0x5020, 4) | inferred |
| 66 | 0x6285e0 | (register, 0x100, 1) = float_lessequal((const, 0xbf800000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0xbf800000, 4), (register, 0x5060, 4) | inferred |
| 67 | 0x6285e4 | if ((register, 0x100, 1)) goto (ram, 0x628608, 1) |  | (ram, 0x628608, 1), (register, 0x100, 1) | inferred |
| 68 | 0x6285e4 | (unique, 0x1000015a, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000015a, 4) | (register, 0x5020, 4) | inferred |
| 69 | 0x6285ec | *((unique, 0x100000e1, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x3f800000, 4) | exact |
| 70 | 0x6285ec | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6285f0 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 72 | 0x6285f8 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 73 | 0x6285f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 74 | 0x6285fc | branch((ram, 0x628608, 1)) |  | (ram, 0x628608, 1) | inferred |
| 75 | 0x6285fc | (unique, 0x1000015e, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000015e, 4) | (register, 0x5040, 4) | inferred |
| 76 | 0x628608 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 77 | 0x628608 | (register, 0x5020, 4) = phi((unique, 0x10000152, 4), (unique, 0x10000156, 4), (unique, 0x1000015a, 4), (unique, 0x1000015e, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000152, 4), (unique, 0x10000156, 4), (unique, 0x100001... | inferred |
| 78 | 0x628608 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 79 | 0x628608 | (register, 0x4050, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 80 | 0x628608 | (register, 0x4058, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 81 | 0x62860c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 82 | 0x628610 | (register, 0x5080, 4) = float_sub((const, 0xbf800000, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (const, 0xbf800000, 4), (register, 0x5040, 4) | inferred |
| 83 | 0x628614 | (register, 0x50a0, 4) = float_sub((const, 0xbf800000, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (const, 0xbf800000, 4), (register, 0x5060, 4) | inferred |
| 84 | 0x628618 | (register, 0x50c0, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 85 | 0x62861c | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 86 | 0x628620 | if ((register, 0x100, 1)) goto (ram, 0x628670, 1) |  | (ram, 0x628670, 1), (register, 0x100, 1) | inferred |
| 87 | 0x628620 | (unique, 0x10000162, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000162, 4) | (register, 0x5020, 4) | inferred |
| 88 | 0x628624 | (register, 0x50a0, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 89 | 0x628628 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 90 | 0x628630 | (unique, 0x2800, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 91 | 0x628630 | if ((unique, 0x2800, 1)) goto (ram, 0x628670, 1) |  | (ram, 0x628670, 1), (unique, 0x2800, 1) | inferred |
| 92 | 0x628630 | (unique, 0x10000166, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000166, 4) | (register, 0x5020, 4) | inferred |
| 93 | 0x628634 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000101, 8) | exact |
| 94 | 0x628634 | (unique, 0x10000101, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 95 | 0x628638 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000109, 8) | exact |
| 96 | 0x628638 | (unique, 0x10000109, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 97 | 0x62863c | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 98 | 0x628640 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 99 | 0x628640 | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 100 | 0x62864c | (unique, 0x2800, 1) = float_lessequal((register, 0x50a0, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x50a0, 4), (const, 0x3f800000, 4) | inferred |
| 101 | 0x62864c | if ((unique, 0x2800, 1)) goto (ram, 0x628670, 1) |  | (ram, 0x628670, 1), (unique, 0x2800, 1) | inferred |
| 102 | 0x62864c | (unique, 0x1000016a, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000016a, 4) | (register, 0x5020, 4) | inferred |
| 103 | 0x628650 | (register, 0x100, 1) = float_lessequal((const, 0xbf800000, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (const, 0xbf800000, 4), (register, 0x50a0, 4) | inferred |
| 104 | 0x628654 | if ((register, 0x100, 1)) goto (ram, 0x628670, 1) |  | (ram, 0x628670, 1), (register, 0x100, 1) | inferred |
| 105 | 0x628654 | (unique, 0x1000016e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000016e, 4) | (register, 0x5020, 4) | inferred |
| 106 | 0x628658 | *((unique, 0x10000111, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000111, 8), (register, 0x50a0, 4) | exact |
| 107 | 0x628658 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x62865c | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 109 | 0x62865c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 110 | 0x628660 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 111 | 0x628664 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 112 | 0x628668 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 113 | 0x62866c | (unique, 0x10000172, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000172, 4) | (register, 0x5080, 4) | inferred |
| 114 | 0x628670 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xbf800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xbf800000, 4) | inferred |
| 115 | 0x628670 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 116 | 0x628670 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)... | inferred |
| 117 | 0x628670 | (register, 0x5020, 4) = phi((unique, 0x10000162, 4), (unique, 0x10000166, 4), (unique, 0x1000016a, 4), (unique, 0x1000016e, 4), (unique, 0x10000172, 4)) | (register, 0x5020, 4) | (unique, 0x10000162, 4), (unique, 0x10000166, 4), (unique, 0x100001... | inferred |
| 118 | 0x628670 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 119 | 0x628674 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0xbf800000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xbf800000, 4) | inferred |
| 120 | 0x628678 | (register, 0x5080, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 121 | 0x62867c | (register, 0x100, 1) = float_less((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 122 | 0x628680 | if ((register, 0x100, 1)) goto (ram, 0x6286c8, 1) |  | (ram, 0x6286c8, 1), (register, 0x100, 1) | inferred |
| 123 | 0x628684 | (register, 0x5060, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 124 | 0x628688 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 125 | 0x628690 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 126 | 0x628690 | if ((unique, 0x2800, 1)) goto (ram, 0x6286c8, 1) |  | (ram, 0x6286c8, 1), (unique, 0x2800, 1) | inferred |
| 127 | 0x628694 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000121, 8) | exact |
| 128 | 0x628694 | (unique, 0x10000121, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 129 | 0x628698 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 130 | 0x628698 | (unique, 0x10000129, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 131 | 0x62869c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 132 | 0x6286a0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 133 | 0x6286a0 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 134 | 0x6286ac | if ((unique, 0x1000006c, 1)) goto (ram, 0x6286c8, 1) |  | (ram, 0x6286c8, 1), (unique, 0x1000006c, 1) | inferred |
| 135 | 0x6286ac | (unique, 0x1000006c, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x1000006c, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 136 | 0x6286b0 | (register, 0x100, 1) = float_lessequal((const, 0xbf800000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0xbf800000, 4), (register, 0x5020, 4) | inferred |
| 137 | 0x6286b4 | if ((register, 0x100, 1)) goto (ram, 0x6286c8, 1) |  | (ram, 0x6286c8, 1), (register, 0x100, 1) | inferred |
| 138 | 0x6286bc | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 139 | 0x6286bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 140 | 0x6286c0 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 141 | 0x6286c4 | *((unique, 0x10000139, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000139, 8), (register, 0x5020, 4) | exact |
| 142 | 0x6286c4 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6286c8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 144 | 0x6286cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 145 | 0x6286cc | (register, 0x4000, 4) = copy((register, 0x4040, 4)) | (register, 0x4000, 4) | (register, 0x4040, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x628514\n0x628534"]
    BB1["Block 1\n0x628590\n0x628594"]
    BB2["Block 2\n0x628538\n0x62854c"]
    BB3["Block 3\n0x628550\n0x628568"]
    BB4["Block 4\n0x62856c\n0x628570"]
    BB5["Block 5\n0x628574\n0x62858c"]
    BB6["Block 6\n0x628598\n0x6285a8"]
    BB7["Block 7\n0x6285ac\n0x6285c8"]
    BB8["Block 8\n0x6285cc\n0x6285dc"]
    BB9["Block 9\n0x6285e0\n0x6285e4"]
    BB10["Block 10\n0x6285e8\n0x6285fc"]
    BB11["Block 11\n0x628608\n0x628620"]
    BB12["Block 12\n0x628624\n0x628630"]
    BB13["Block 13\n0x628634\n0x62864c"]
    BB14["Block 14\n0x628650\n0x628654"]
    BB15["Block 15\n0x628658\n0x62866c"]
    BB16["Block 16\n0x628670\n0x628680"]
    BB17["Block 17\n0x628684\n0x628690"]
    BB18["Block 18\n0x628694\n0x6286ac"]
    BB19["Block 19\n0x6286b0\n0x6286b4"]
    BB20["Block 20\n0x6286b8\n0x6286c4"]
    BB21["Block 21\n0x6286c8\n0x6286cc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x628514 | 0x628534 | 0 | 2 |
| 1 | 0x628590 | 0x628594 | 1 | 1 |
| 2 | 0x628538 | 0x62854c | 1 | 2 |
| 3 | 0x628550 | 0x628568 | 1 | 2 |
| 4 | 0x62856c | 0x628570 | 1 | 2 |
| 5 | 0x628574 | 0x62858c | 1 | 1 |
| 6 | 0x628598 | 0x6285a8 | 5 | 2 |
| 7 | 0x6285ac | 0x6285c8 | 1 | 2 |
| 8 | 0x6285cc | 0x6285dc | 1 | 2 |
| 9 | 0x6285e0 | 0x6285e4 | 1 | 2 |
| 10 | 0x6285e8 | 0x6285fc | 1 | 1 |
| 11 | 0x628608 | 0x628620 | 5 | 2 |
| 12 | 0x628624 | 0x628630 | 1 | 2 |
| 13 | 0x628634 | 0x62864c | 1 | 2 |
| 14 | 0x628650 | 0x628654 | 1 | 2 |
| 15 | 0x628658 | 0x62866c | 1 | 1 |
| 16 | 0x628670 | 0x628680 | 5 | 2 |
| 17 | 0x628684 | 0x628690 | 1 | 2 |
| 18 | 0x628694 | 0x6286ac | 1 | 2 |
| 19 | 0x6286b0 | 0x6286b4 | 1 | 2 |
| 20 | 0x6286b8 | 0x6286c4 | 1 | 1 |
| 21 | 0x6286c8 | 0x6286cc | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x628514\n0x628537"]
    BB1["Block 1\n0x628538\n0x62854f"]
    BB2["Block 2\n0x628550\n0x62856b"]
    BB3["Block 3\n0x62856c\n0x628573"]
    BB4["Block 4\n0x628574\n0x62858f"]
    BB5["Block 5\n0x628590\n0x628597"]
    BB6["Block 6\n0x628598\n0x6285ab"]
    BB7["Block 7\n0x6285ac\n0x6285cb"]
    BB8["Block 8\n0x6285cc\n0x6285df"]
    BB9["Block 9\n0x6285e0\n0x6285e7"]
    BB10["Block 10\n0x6285e8\n0x6285ff"]
    BB11["Block 11\n0x628600\n0x628607"]
    BB12["Block 12\n0x628608\n0x628623"]
    BB13["Block 13\n0x628624\n0x628633"]
    BB14["Block 14\n0x628634\n0x62864f"]
    BB15["Block 15\n0x628650\n0x628657"]
    BB16["Block 16\n0x628658\n0x62866f"]
    BB17["Block 17\n0x628670\n0x628683"]
    BB18["Block 18\n0x628684\n0x628693"]
    BB19["Block 19\n0x628694\n0x6286af"]
    BB20["Block 20\n0x6286b0\n0x6286b7"]
    BB21["Block 21\n0x6286b8\n0x6286c7"]
    BB22["Block 22\n0x6286c8\n0x6286cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x628514 | 0x628537 | 9 |
| 1 | 0x628538 | 0x62854f | 6 |
| 2 | 0x628550 | 0x62856b | 7 |
| 3 | 0x62856c | 0x628573 | 2 |
| 4 | 0x628574 | 0x62858f | 7 |
| 5 | 0x628590 | 0x628597 | 2 |
| 6 | 0x628598 | 0x6285ab | 5 |
| 7 | 0x6285ac | 0x6285cb | 8 |
| 8 | 0x6285cc | 0x6285df | 5 |
| 9 | 0x6285e0 | 0x6285e7 | 2 |
| 10 | 0x6285e8 | 0x6285ff | 6 |
| 11 | 0x628600 | 0x628607 | 2 |
| 12 | 0x628608 | 0x628623 | 7 |
| 13 | 0x628624 | 0x628633 | 4 |
| 14 | 0x628634 | 0x62864f | 7 |
| 15 | 0x628650 | 0x628657 | 2 |
| 16 | 0x628658 | 0x62866f | 6 |
| 17 | 0x628670 | 0x628683 | 5 |
| 18 | 0x628684 | 0x628693 | 4 |
| 19 | 0x628694 | 0x6286af | 7 |
| 20 | 0x6286b0 | 0x6286b7 | 2 |
| 21 | 0x6286b8 | 0x6286c7 | 4 |
| 22 | 0x6286c8 | 0x6286cf | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 6 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 11 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 16 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | start | CVector2D * |
| parameter | result | CVector2D * |
| parameter | end | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000b1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000e1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000111, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000139, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LineRadarBoxCollision["LineRadarBoxCollision"]
    ClipRadarPoly_caller["ClipRadarPoly"]
    ClipRadarPoly_caller --> LineRadarBoxCollision
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClipRadarPoly` | `CRadar` | `0x6286d0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a548` | — | — | INDIRECTION | No | Yes |
| `0x8d7cb0` | — | — | DATA | No | Yes |
| `0x628840` | CRadar::ClipRadarPoly | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628868` | CRadar::ClipRadarPoly | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6288e4` | CRadar::ClipRadarPoly | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
