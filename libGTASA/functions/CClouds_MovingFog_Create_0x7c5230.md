# Function: `MovingFog_Create`

> **Qualified Name:** `CClouds::MovingFog_Create`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c5230` |
| **Signature** | `void MovingFog_Create(CVector * pPos)` |
| **Return Type** | `void` |
| **Namespace** | `CClouds` |
| **Class** | `CClouds` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x7c5230` .. `0x7c5383` |

## Function Metadata

**Comment:**

clouds.cpp:2412
DWARF DIE: 1205390
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c5230
 * Qualified namespace: CClouds
 * Class / struct (namespace): CClouds
 * Signature: void MovingFog_Create(CVector * pPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CVector * | CVector
 * TYPE: RwReal * | RwReal
 * TYPE: float | float
 */

/* clouds.cpp:2412
   DWARF DIE: 1205390
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClouds::MovingFog_Create(CVector *pPos)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  RwReal *pRVar4;
  CVector *pCVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
                    /* Unresolved local var: Int32 i@[???]
                       Unresolved local var: CVector posCreation@[???] */
  pCVar5 = ms_mf.pos;
  pRVar4 = ms_mf.fSize;
  lVar3 = 0;
  do {
                    /* Begin: inline Int32 MovingFog_GetFirstFreeSlot(void)
                       Begin: lexical_block_0_0
                       Unresolved local var: Int32 i@[???] */
    if (ms_mf.bUsed[lVar3] == false) {
      if ((int)lVar3 == -1) {
        return;
      }
      fVar6 = (pPos->super_RwV3d).x;
      fVar7 = (pPos->super_RwV3d).y;
      fVar8 = (pPos->super_RwV3d).z;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
      iVar2 = rand();
      (pCVar5->super_RwV3d).x = (float)iVar2 * 4.656613e-10 * 116.0 + -58.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar2 = rand();
      (pCVar5->super_RwV3d).y = (float)iVar2 * 4.656613e-10 * 116.0 + -58.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar2 = rand();
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      (pCVar5->super_RwV3d).x = fVar6 + (pCVar5->super_RwV3d).x;
      (pCVar5->super_RwV3d).y = fVar7 + (pCVar5->super_RwV3d).y;
      (pCVar5->super_RwV3d).z = fVar8 + (float)iVar2 * 4.656613e-10 * 10.0 + -5.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar2 = rand();
      *pRVar4 = (float)iVar2 * 4.656613e-10 * 6.0 + 4.0;
      pRVar4[0x32] = 1.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar2 = rand();
      pRVar4[100] = (float)iVar2 * 4.656613e-10 * 12.0 + 8.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
      iVar2 = rand();
      pRVar4[0x99] = (float)iVar2 * 4.656613e-10 * 0.70000005 + 0.5;
      ms_mf.bUsed[lVar3] = true;
      return;
    }
    pCVar5 = pCVar5 + 1;
    pRVar4 = pRVar4 + 1;
    bVar1 = lVar3 < 0x31;
    lVar3 = lVar3 + 1;
  } while (bVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c5254` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7c5258` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0xdc63d8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7c5258` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000004f, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7c525c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(const, 0x0, 8), (const, 0xdc63d8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7c525c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000057, 8), (const, 0x28c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7c525c` | **COPY** | `(unique, 0x100001b0, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 6 | `0x7c5260` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x7c5260` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100001b0, 8), (unique, 0x100001b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7c5260` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7c5260` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7c5260` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0xdc63d8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7c5260` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7c5260` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006f, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7c5264` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x7c5264` | **CBRANCH** | `` | `(ram, 0x7c5280, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7c526c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 16 | `0x7c5270` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7c5274` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7c5278` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a0, 8), (const, 0x31, 8)` | Signed integer less-than (<) |
| 19 | `0x7c5278` | **CBRANCH** | `` | `(ram, 0x7c5260, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7c5278` | **COPY** | `(unique, 0x100001b8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 21 | `0x7c5280` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 22 | `0x7c5280` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x7c5284` | **CBRANCH** | `` | `(ram, 0x7c5368, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7c5288` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000107, 8)` | Load value from memory address |
| 25 | `0x7c5288` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x7c5288` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7c5288` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7c5288` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7c5288` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000097, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7c528c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x7c528c` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7c528c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7c5290` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 34 | `0x7c52ac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 35 | `0x7c52b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 36 | `0x7c52b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x42e80000, 4)` | Floating-point multiplication |
| 37 | `0x7c52b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc2680000, 4)` | Floating-point addition |
| 38 | `0x7c52b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000177, 8), (register, 0x5000, 4)` | Store value to memory address |
| 39 | `0x7c52b8` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7c52b8` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7c52bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 42 | `0x7c52c0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 43 | `0x7c52c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 44 | `0x7c52c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x42e80000, 4)` | Floating-point multiplication |
| 45 | `0x7c52c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc2680000, 4)` | Floating-point addition |
| 46 | `0x7c52cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 47 | `0x7c52cc` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7c52cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000127, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7c52d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 50 | `0x7c52d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000187, 8)` | Load value from memory address |
| 51 | `0x7c52d4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 52 | `0x7c52d4` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7c52d4` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7c52d4` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7c52d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000013f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7c52d8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 57 | `0x7c52e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 58 | `0x7c52e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 59 | `0x7c52e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc0a00000, 4)` | Floating-point addition |
| 60 | `0x7c52ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 61 | `0x7c52f0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point addition |
| 62 | `0x7c52f4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5080, 4)` | Floating-point addition |
| 63 | `0x7c52f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000197, 8), (register, 0x5020, 4)` | Store value to memory address |
| 64 | `0x7c52f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 65 | `0x7c52f8` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7c52f8` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7c52f8` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7c52f8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000157, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7c52fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 70 | `0x7c52fc` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7c52fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000167, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7c5300` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 73 | `0x7c5304` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 74 | `0x7c5310` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 75 | `0x7c5318` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 76 | `0x7c5318` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 77 | `0x7c531c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 78 | `0x7c5320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 79 | `0x7c5320` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x32, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x7c5324` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 81 | `0x7c5328` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 82 | `0x7c5330` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 83 | `0x7c5338` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41400000, 4)` | Floating-point multiplication |
| 84 | `0x7c5338` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 85 | `0x7c533c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 86 | `0x7c533c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x64, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x7c5340` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 88 | `0x7c534c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 89 | `0x7c5354` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 90 | `0x7c535c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f333334, 4)` | Floating-point multiplication |
| 91 | `0x7c535c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 92 | `0x7c5360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 93 | `0x7c5360` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x99, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x7c5364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 95 | `0x7c5364` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xdc63d8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7c5364` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7c5364` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ef, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x7c5380` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 99 | `0x7c5380` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 100 | `0x7c5380` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x2400, 1) | ? | — | 94 | 95 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 178 | 200 | 22 |
| iVar2 | (register, 0x4000, 4) | ? | — | 215 | 216 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 231 | 244 | 13 |
| iVar2 | (register, 0x4000, 4) | ? | — | 288 | 289 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 319 | 320 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 345 | 353 | 8 |
| lVar3 | (unique, 0x100001b0, 8) | ? | — | 550 | 1064 | 514 |
| lVar3 | (unique, 0x100001b8, 8) | ? | — | 550 | 1065 | 515 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 76 | 1038 | 962 |
| pPos | (register, 0x4000, 8) | ? | — | 1025 | 1028 | 3 |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 552 | 1020 | 468 |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 552 | 1024 | 472 |
| pRVar4 | (register, 0x40a8, 8) | ? | — | 315 | 1036 | 721 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 554 | 1019 | 465 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 554 | 1039 | 485 |
| pCVar5 | (register, 0x40b0, 8) | ? | — | 554 | 1052 | 498 |
| fVar6 | (register, 0x5100, 4) | ? | — | 160 | 271 | 111 |
| fVar7 | (register, 0x5120, 4) | ? | — | 166 | 276 | 110 |
| fVar8 | (register, 0x5140, 4) | ? | — | 172 | 266 | 94 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPos | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a0, 8) | 0x7c5260 | PTRADD@0x7c5260, SUBPIECE@0x7c5280, PTRADD@0x7c5364, INT_ADD@0x7c526c, INT_SLESS@0x7c5278 |
| pRVar4 | (register, 0x40a8, 8) | 0x7c5260 | STORE@0x7c531c, PTRADD@0x7c5320, PTRADD@0x7c533c, PTRADD@0x7c5360, PTRADD@0x7c5274 |
| pCVar5 | (register, 0x40b0, 8) | 0x7c5260 | PTRSUB@0x7c52b8, PTRSUB@0x7c52cc, PTRSUB@0x7c52d4, PTRSUB@0x7c52d4, PTRSUB@0x7c52f8, PT... |

### SSA Def-Use Graph

Nodes: 20 | Edges: 56

## Decompiler AST

Nodes: 210 | Edges: 209

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c5230 | — |
| block_1 | BlockNode | B1 | 0x7c5260 | — |
| block_2 | BlockNode | B2 | 0x7c5280 | — |
| block_3 | BlockNode | B3 | 0x7c5288 | — |
| block_4 | BlockNode | B4 | 0x7c5368 | — |
| block_5 | BlockNode | B5 | 0x7c5268 | — |
| block_6 | BlockNode | B6 | 0x7c5368 | — |
| stmt_0 | StmtNode | assignment | 0x7c5254 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c5258 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0xdc63d8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c5258 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004f, 8), (const, 0x34, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c525c | 3 |
| expr_7 | ExprNode | (unique, 0x10000057, 8) (const, 0x0, 8), (const, 0xdc63d8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c525c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000057, 8), (const, 0x28c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c525c | 5 |
| expr_11 | ExprNode | (unique, 0x100001b0, 8) (register, 0x40a0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7c5260 | 6 |
| expr_13 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c5260 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (unique, 0x100001b0, 8), (unique, 0x100001b8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c5260 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c5260 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c5260 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0xdc63d8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c5260 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c5260 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006f, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x7c5264 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x7c5264 | 14 |
| expr_29 | ExprNode | None (ram, 0x7c5280, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c526c | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c5270 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c5274 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c5278 | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (register, 0x40a0, 8), (const, 0x31, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x7c5278 | 19 |
| expr_39 | ExprNode | None (ram, 0x7c5260, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c5278 | 20 |
| expr_41 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c5280 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c5280 | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7c5284 | 23 |
| expr_47 | ExprNode | None (ram, 0x7c5368, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x7c5288 | 24 |
| expr_49 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x10000107, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7c5288 | 25 |
| expr_51 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c5288 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c5288 | 27 |
| expr_55 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c5288 | 28 |
| expr_57 | ExprNode | (unique, 0x10000107, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c5288 | 29 |
| expr_59 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000097, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7c528c | 30 |
| expr_61 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c528c | 31 |
| expr_63 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c528c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a7, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x7c5290 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c52ac | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c52b0 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c52b4 | 36 |
| expr_73 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x42e80000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c52b4 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xc2680000, 4) | — | — |
| stmt_76 | StmtNode | store | 0x7c52b8 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000177, 8), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c52b8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000011f, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c52b8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | call | 0x7c52bc | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c52c0 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c52c4 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c52c8 | 44 |
| expr_89 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x42e80000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c52c8 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xc2680000, 4) | — | — |
| stmt_92 | StmtNode | store | 0x7c52cc | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c52cc | 47 |
| expr_95 | ExprNode | (unique, 0x10000127, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c52cc | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000127, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | call | 0x7c52d0 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_100 | StmtNode | load | 0x7c52d4 | 50 |
| expr_101 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000187, 8) | — | — |
| stmt_102 | StmtNode | load | 0x7c52d4 | 51 |
| expr_103 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c52d4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000137, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c52d4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000013f, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c52d4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000187, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c52d4 | 55 |
| expr_111 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000013f, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c52d8 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c52e4 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c52e8 | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c52e8 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xc0a00000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c52ec | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c52f0 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5060, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c52f4 | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (register, 0x5080, 4) | — | — |
| stmt_126 | StmtNode | store | 0x7c52f8 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000197, 8), (register, 0x5020, 4) | — | — |
| stmt_128 | StmtNode | store | 0x7c52f8 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c52f8 | 65 |
| expr_131 | ExprNode | (unique, 0x1000014f, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c52f8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000157, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c52f8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c52f8 | 68 |
| expr_137 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000157, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | store | 0x7c52fc | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c52fc | 70 |
| expr_141 | ExprNode | (unique, 0x10000167, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c52fc | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000167, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | call | 0x7c5300 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7c5304 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c5310 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c5318 | 75 |
| expr_151 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40c00000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c5318 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x40800000, 4) | — | — |
| stmt_154 | StmtNode | store | 0x7c531c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | store | 0x7c5320 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c5320 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x32, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | call | 0x7c5324 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c5328 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c5330 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c5338 | 83 |
| expr_167 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41400000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c5338 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x41000000, 4) | — | — |
| stmt_170 | StmtNode | store | 0x7c533c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c533c | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x64, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | call | 0x7c5340 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c534c | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c5354 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c535c | 90 |
| expr_181 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f333334, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c535c | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_184 | StmtNode | store | 0x7c5360 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c5360 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x99, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | store | 0x7c5364 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c5364 | 95 |
| expr_191 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xdc63d8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c5364 | 96 |
| expr_193 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c5364 | 97 |
| expr_195 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ef, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_196 | StmtNode | return | 0x7c5380 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | return | 0x7c5380 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | return | 0x7c5380 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c5254 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7c5258 | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0xdc63d8, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0xdc63d8, 8) | inferred |
| 2 | 0x7c5258 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004f, 8), (const, 0x34, 8) | inferred |
| 3 | 0x7c525c | (unique, 0x10000057, 8) = ptrsub((const, 0x0, 8), (const, 0xdc63d8, 8)) | (unique, 0x10000057, 8) | (const, 0x0, 8), (const, 0xdc63d8, 8) | inferred |
| 4 | 0x7c525c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x28c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000057, 8), (const, 0x28c, 8) | inferred |
| 5 | 0x7c525c | (unique, 0x100001b0, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100001b0, 8) | (register, 0x40a0, 8) | inferred |
| 6 | 0x7c5260 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x7c5260 | (register, 0x40a0, 8) = phi((unique, 0x100001b0, 8), (unique, 0x100001b8, 8)) | (register, 0x40a0, 8) | (unique, 0x100001b0, 8), (unique, 0x100001b8, 8) | inferred |
| 8 | 0x7c5260 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x7c5260 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x7c5260 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0xdc63d8, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0xdc63d8, 8) | inferred |
| 11 | 0x7c5260 | (unique, 0x1000006f, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7c5260 | (unique, 0xe300, 8) = ptradd((unique, 0x1000006f, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006f, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 13 | 0x7c5264 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 14 | 0x7c5264 | if ((unique, 0x31500, 1)) goto (ram, 0x7c5280, 1) |  | (ram, 0x7c5280, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x7c526c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 16 | 0x7c5270 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 17 | 0x7c5274 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 18 | 0x7c5278 | (unique, 0x2400, 1) = int_sless((register, 0x40a0, 8), (const, 0x31, 8)) | (unique, 0x2400, 1) | (register, 0x40a0, 8), (const, 0x31, 8) | inferred |
| 19 | 0x7c5278 | if ((unique, 0x2400, 1)) goto (ram, 0x7c5260, 1) |  | (ram, 0x7c5260, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x7c5278 | (unique, 0x100001b8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001b8, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x7c5280 | (register, 0x108, 1) = int_equal((register, 0x40a0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | inferred |
| 22 | 0x7c5280 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 23 | 0x7c5284 | if ((register, 0x108, 1)) goto (ram, 0x7c5368, 1) |  | (ram, 0x7c5368, 1), (register, 0x108, 1) | inferred |
| 24 | 0x7c5288 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000107, 8) | exact |
| 25 | 0x7c5288 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x7c5288 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7c5288 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7c5288 | (unique, 0x10000107, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7c5288 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000097, 8), (const, 0x4, 8) | inferred |
| 30 | 0x7c528c | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x7c528c | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7c528c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a7, 8), (const, 0x8, 8) | inferred |
| 33 | 0x7c5290 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 34 | 0x7c52ac | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 35 | 0x7c52b0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 36 | 0x7c52b4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x42e80000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x42e80000, 4) | inferred |
| 37 | 0x7c52b4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc2680000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc2680000, 4) | inferred |
| 38 | 0x7c52b8 | *((unique, 0x10000177, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000177, 8), (register, 0x5000, 4) | exact |
| 39 | 0x7c52b8 | (unique, 0x1000011f, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7c52b8 | (unique, 0x10000177, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7c52bc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 42 | 0x7c52c0 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 43 | 0x7c52c4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 44 | 0x7c52c8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x42e80000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x42e80000, 4) | inferred |
| 45 | 0x7c52c8 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc2680000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc2680000, 4) | inferred |
| 46 | 0x7c52cc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 47 | 0x7c52cc | (unique, 0x10000127, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7c52cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000127, 8), (const, 0x4, 8) | inferred |
| 49 | 0x7c52d0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 50 | 0x7c52d4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000187, 8) | exact |
| 51 | 0x7c52d4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 52 | 0x7c52d4 | (unique, 0x10000137, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7c52d4 | (unique, 0x1000013f, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7c52d4 | (unique, 0x10000187, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7c52d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000013f, 8), (const, 0x4, 8) | inferred |
| 56 | 0x7c52d8 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 57 | 0x7c52e4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 58 | 0x7c52e8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 59 | 0x7c52e8 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc0a00000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc0a00000, 4) | inferred |
| 60 | 0x7c52ec | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x7c52f0 | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5060, 4) | inferred |
| 62 | 0x7c52f4 | (register, 0x5040, 4) = float_add((register, 0x5120, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (register, 0x5080, 4) | inferred |
| 63 | 0x7c52f8 | *((unique, 0x10000197, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000197, 8), (register, 0x5020, 4) | exact |
| 64 | 0x7c52f8 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 65 | 0x7c52f8 | (unique, 0x1000014f, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7c52f8 | (unique, 0x10000157, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7c52f8 | (unique, 0x10000197, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7c52f8 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000157, 8), (const, 0x4, 8) | inferred |
| 69 | 0x7c52fc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 70 | 0x7c52fc | (unique, 0x10000167, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7c52fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000167, 8), (const, 0x8, 8) | inferred |
| 72 | 0x7c5300 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 73 | 0x7c5304 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 74 | 0x7c5310 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 75 | 0x7c5318 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40c00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40c00000, 4) | inferred |
| 76 | 0x7c5318 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x40800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x40800000, 4) | inferred |
| 77 | 0x7c531c | *((register, 0x40a8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5000, 4) | exact |
| 78 | 0x7c5320 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 79 | 0x7c5320 | (unique, 0xc000, 8) = ptradd((register, 0x40a8, 8), (const, 0x32, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x32, 8), (const, 0x4, 8) | inferred |
| 80 | 0x7c5324 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 81 | 0x7c5328 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 82 | 0x7c5330 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 83 | 0x7c5338 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41400000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41400000, 4) | inferred |
| 84 | 0x7c5338 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x41000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x41000000, 4) | inferred |
| 85 | 0x7c533c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 86 | 0x7c533c | (unique, 0xc000, 8) = ptradd((register, 0x40a8, 8), (const, 0x64, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x64, 8), (const, 0x4, 8) | inferred |
| 87 | 0x7c5340 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 88 | 0x7c534c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 89 | 0x7c5354 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 90 | 0x7c535c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f333334, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f333334, 4) | inferred |
| 91 | 0x7c535c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 92 | 0x7c5360 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 93 | 0x7c5360 | (unique, 0xc000, 8) = ptradd((register, 0x40a8, 8), (const, 0x99, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x99, 8), (const, 0x4, 8) | inferred |
| 94 | 0x7c5364 | *((unique, 0xe300, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | exact |
| 95 | 0x7c5364 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xdc63d8, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xdc63d8, 8) | inferred |
| 96 | 0x7c5364 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7c5364 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ef, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ef, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 98 | 0x7c5380 | return  |  | (const, 0x0, 8) | inferred |
| 99 | 0x7c5380 | return  |  | (const, 0x0, 8) | inferred |
| 100 | 0x7c5380 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7c5230\n0x7c525c"]
    BB1["Block 1\n0x7c5260\n0x7c5264"]
    BB2["Block 2\n0x7c5280\n0x7c5284"]
    BB3["Block 3\n0x7c5288\n0x7c5380"]
    BB4["Block 4\n0x7c5368\n0x7c5380"]
    BB5["Block 5\n0x7c5268\n0x7c5278"]
    BB6["Block 6\n0x7c5368\n0x7c5380"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c5230 | 0x7c525c | 0 | 1 |
| 1 | 0x7c5260 | 0x7c5264 | 2 | 2 |
| 2 | 0x7c5280 | 0x7c5284 | 1 | 2 |
| 3 | 0x7c5288 | 0x7c5380 | 1 | 0 |
| 4 | 0x7c5368 | 0x7c5380 | 1 | 0 |
| 5 | 0x7c5268 | 0x7c5278 | 1 | 2 |
| 6 | 0x7c5368 | 0x7c5380 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7c5230\n0x7c525f"]
    BB1["Block 1\n0x7c5260\n0x7c5267"]
    BB2["Block 2\n0x7c5268\n0x7c527b"]
    BB3["Block 3\n0x7c527c\n0x7c527f"]
    BB4["Block 4\n0x7c5280\n0x7c5287"]
    BB5["Block 5\n0x7c5288\n0x7c5367"]
    BB6["Block 6\n0x7c5368\n0x7c5383"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c5230 | 0x7c525f | 12 |
| 1 | 0x7c5260 | 0x7c5267 | 2 |
| 2 | 0x7c5268 | 0x7c527b | 5 |
| 3 | 0x7c527c | 0x7c527f | 1 |
| 4 | 0x7c5280 | 0x7c5287 | 2 |
| 5 | 0x7c5288 | 0x7c5367 | 56 |
| 6 | 0x7c5368 | 0x7c5383 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 5 |
| 1 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x10000177, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x10000197, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MovingFog_Create["MovingFog_Create"]
    MovingFog_Update_caller["MovingFog_Update"]
    MovingFog_Update_caller --> MovingFog_Create
    rand_callee["rand"]
    MovingFog_Create -->|"call"| rand_callee
    rand_callee["rand"]
    MovingFog_Create -->|"call"| rand_callee
    rand_callee["rand"]
    MovingFog_Create -->|"call"| rand_callee
    rand_callee["rand"]
    MovingFog_Create -->|"call"| rand_callee
    rand_callee["rand"]
    MovingFog_Create -->|"call"| rand_callee
    rand_callee["rand"]
    MovingFog_Create -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MovingFog_Update` | `CClouds` | `0x7c5384` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c5290` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c52bc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c52d0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c5300` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c5324` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c5340` | No | Yes | rand |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8860e0` | — | — | INDIRECTION | No | Yes |
| `0x9090e8` | — | — | DATA | No | Yes |
| `0x7c54d0` | CClouds::MovingFog_Update | CClouds | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CClouds::MovingFog_Create | CClouds | WRITE | Yes | Yes |

## Class Context: `CClouds`

```mermaid
classDiagram
    class CClouds {
        undefined ?
        Update()
        RenderSkyPolys()
        Init()
        RenderBottomFromHeight()
        Render()
    }
    note "No inheritance relations found"
```

