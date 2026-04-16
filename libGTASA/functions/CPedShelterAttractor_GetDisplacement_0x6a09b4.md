# Function: `GetDisplacement`

> **Qualified Name:** `CPedShelterAttractor::GetDisplacement`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a09b4` |
| **Signature** | `CVector * GetDisplacement(int iSlot)` |
| **Return Type** | `CVector *` |
| **Namespace** | `CPedShelterAttractor` |
| **Class** | `CPedShelterAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 114 |
| **Body Range** | `0x6a09b4` .. `0x6a0b7b` |

## Function Metadata

**Comment:**

PedAttractor.cpp:552
DWARF DIE: d68a5b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a09b4
 * Qualified namespace: CPedShelterAttractor
 * Class / struct (namespace): CPedShelterAttractor
 * Signature: CVector * GetDisplacement(int iSlot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CVector * | CVector
 * TYPE: ulong | ulong
 * TYPE: float | float
 */

/* PedAttractor.cpp:552
   DWARF DIE: d68a5b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CVector * CPedShelterAttractor::GetDisplacement(int iSlot)

{
  uint uVar1;
  bool bVar2;
  CVector *__ptr;
  bool bVar3;
  int iVar4;
  CVector *pCVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
                    /* Begin: inline uint n(SArray<CVector> * this) */
  if (ms_displacements.numEntries == 0) {
    iVar7 = 0;
LAB_006a0a20:
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: bool bDegeneratePoint@[???]
                       Unresolved local var: CVector v@[???]
                       Begin: lexical_block_1_0_0
                       Unresolved local var: float fTheta@[???]
                       Unresolved local var: float fCosTheta@[???]
                       Unresolved local var: float fSinTheta@[???]
                       Unresolved local var: int N@[???]
                       Unresolved local var: int j@[???]
                       Unresolved local var: float fRadius@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar4 = rand();
      fVar13 = (float)iVar4 * 4.656613e-10 * 6.2831855 + 0.0;
                    /* Begin: inline float Cos(float f) */
      fVar9 = cosf(fVar13);
                    /* Begin: inline float Sin(float f) */
      fVar13 = sinf(fVar13);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar4 = rand();
      uVar8 = (ulong)ms_displacements.numEntries;
      fVar10 = (float)iVar4 * 4.656613e-10 * 2.0 + 0.0;
      fVar9 = fVar9 * fVar10;
      fVar13 = fVar13 * fVar10;
      if (0 < (int)ms_displacements.numEntries) {
        uVar6 = 0;
        bVar2 = false;
        do {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          pCVar5 = ms_displacements.dataPtr + uVar6;
          fVar12 = (pCVar5->super_RwV3d).z;
          fVar11 = (pCVar5->super_RwV3d).y - fVar13;
          fVar10 = (pCVar5->super_RwV3d).x - fVar9;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
          bVar3 = 1.0 <= fVar11 * fVar11 + fVar10 * fVar10 + fVar12 * fVar12;
          uVar1 = ms_displacements.numEntries;
          if (bVar3) {
            uVar1 = uVar6;
          }
          uVar6 = uVar1 + 1;
          if (!bVar3) {
            bVar2 = true;
          }
        } while ((int)uVar6 < (int)ms_displacements.numEntries);
        if (bVar2) goto LAB_006a0a20;
      }
                    /* Begin: inline uint Add(SArray<CVector> * this, CVector * Item)
                       Begin: inline void CheckSize(SArray<CVector> * this, uint neededSize) */
      uVar6 = ms_displacements.numAlloced;
      pCVar5 = ms_displacements.dataPtr;
      if (ms_displacements.numAlloced < ms_displacements.numEntries + 1) {
        uVar6 = ((ms_displacements.numEntries + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(SArray<CVector> * this, uint newSize)
                       Unresolved local var: CVector * newPtr@[???] */
        pCVar5 = malloc((ulong)uVar6 * 0xc);
        __ptr = ms_displacements.dataPtr;
        if (ms_displacements.dataPtr != (CVector *)0x0) {
          memmove(pCVar5,ms_displacements.dataPtr,uVar8 * 0xc);
          free(__ptr);
          uVar8 = (ulong)ms_displacements.numEntries;
        }
      }
      ms_displacements.dataPtr = pCVar5;
      ms_displacements.numAlloced = uVar6;
      pCVar5 = ms_displacements.dataPtr + uVar8;
      (pCVar5->super_RwV3d).x = fVar9;
      (pCVar5->super_RwV3d).y = fVar13;
      (pCVar5->super_RwV3d).z = 0.0;
      iVar7 = iVar7 + 1;
      ms_displacements.numEntries = ms_displacements.numEntries + 1;
    } while (iVar7 != 5);
  }
                    /* Begin: inline CVector * operator[](SArray<CVector> * this, uint index) */
  return ms_displacements.dataPtr + (uint)iSlot;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a09e8` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000149, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x6a09e8` | **CAST** | `(unique, 0x10000149, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2 | `0x6a09f0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd89be4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x6a09f0` | **CBRANCH** | `` | `(ram, 0x6a0b40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6a0a08` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x6a0a20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 6 | `0x6a0a20` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6a0a20` | **INDIRECT** | `(ram, 0xd89be0, 4)` | `(ram, 0xd89be0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6a0a20` | **MULTIEQUAL** | `(ram, 0xd89be0, 4)` | `(ram, 0xd89be0, 4), (ram, 0xd89be0, 4), (ram, 0xd89be0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6a0a20` | **INDIRECT** | `(ram, 0xd89be4, 4)` | `(ram, 0xd89be4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6a0a20` | **MULTIEQUAL** | `(ram, 0xd89be4, 4)` | `(ram, 0xd89be4, 4), (ram, 0xd89be4, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6a0a20` | **INDIRECT** | `(ram, 0xd89be8, 8)` | `(ram, 0xd89be8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6a0a20` | **MULTIEQUAL** | `(ram, 0xd89be8, 8)` | `(ram, 0xd89be8, 8), (ram, 0xd89be8, 8), (ram, 0xd89be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6a0a24` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 14 | `0x6a0a28` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 15 | `0x6a0a2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point multiplication |
| 16 | `0x6a0a2c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 17 | `0x6a0a34` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 18 | `0x6a0a34` | **INDIRECT** | `(ram, 0xd89be0, 4)` | `(ram, 0xd89be0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6a0a34` | **INDIRECT** | `(ram, 0xd89be4, 4)` | `(ram, 0xd89be4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6a0a34` | **INDIRECT** | `(ram, 0xd89be8, 8)` | `(ram, 0xd89be8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6a0a40` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 22 | `0x6a0a40` | **INDIRECT** | `(ram, 0xd89be0, 4)` | `(ram, 0xd89be0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6a0a40` | **INDIRECT** | `(ram, 0xd89be4, 4)` | `(ram, 0xd89be4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6a0a40` | **INDIRECT** | `(ram, 0xd89be8, 8)` | `(ram, 0xd89be8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6a0a48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 26 | `0x6a0a48` | **INDIRECT** | `(ram, 0xd89be0, 4)` | `(ram, 0xd89be0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6a0a48` | **INDIRECT** | `(ram, 0xd89be4, 4)` | `(ram, 0xd89be4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6a0a48` | **INDIRECT** | `(ram, 0xd89be8, 8)` | `(ram, 0xd89be8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6a0a4c` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(ram, 0xd89be4, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x6a0a50` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 31 | `0x6a0a54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 32 | `0x6a0a58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 33 | `0x6a0a58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 34 | `0x6a0a5c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 35 | `0x6a0a64` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 36 | `0x6a0a68` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000014d, 4)` | Signed integer less-than (<) |
| 37 | `0x6a0a68` | **CBRANCH** | `` | `(ram, 0x6a0ab4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6a0a68` | **CAST** | `(unique, 0x1000014d, 4)` | `(ram, 0xd89be4, 4)` | Type cast without changing bit representation |
| 39 | `0x6a0a70` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x6a0a74` | **COPY** | `(unique, 0x10000061, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x6a0a78` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x6a0a78` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6a0a78` | **MULTIEQUAL** | `(unique, 0x10000060, 1)` | `(unique, 0x10000061, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6a0a78` | **PTRADD** | `(register, 0x4058, 8)` | `(ram, 0xd89be8, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6a0a7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 46 | `0x6a0a7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 47 | `0x6a0a7c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6a0a7c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6a0a7c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6a0a7c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000080, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6a0a80` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x6a0a80` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6a0a80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6a0a84` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 55 | `0x6a0a88` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 56 | `0x6a0a8c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 57 | `0x6a0a90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 58 | `0x6a0a90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 59 | `0x6a0a94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 60 | `0x6a0a94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x6a0a98` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 62 | `0x6a0a9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6a0a9c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000111, 4), (unique, 0x10000115, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6a0a9c` | **COPY** | `(unique, 0x10000111, 4)` | `(ram, 0xd89be4, 4)` | Direct copy/assignment of a value |
| 65 | `0x6a0a9c` | **COPY** | `(unique, 0x10000115, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 66 | `0x6a0aa0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 67 | `0x6a0aa4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000006e, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6a0aa4` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(unique, 0x10000060, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6a0aa4` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 70 | `0x6a0aa4` | **BOOL_NEGATE** | `(unique, 0x1000006e, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 71 | `0x6a0aac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000151, 4), (unique, 0x10000155, 4)` | Signed integer less-than (<) |
| 72 | `0x6a0aac` | **CBRANCH** | `` | `(ram, 0x6a0a78, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6a0aac` | **CAST** | `(unique, 0x10000151, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 74 | `0x6a0aac` | **CAST** | `(unique, 0x10000155, 4)` | `(ram, 0xd89be4, 4)` | Type cast without changing bit representation |
| 75 | `0x6a0ab0` | **CBRANCH** | `` | `(ram, 0x6a0a20, 1), (unique, 0x3c500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6a0ab8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd89be4, 4), (const, 0x1, 4)` | Integer addition |
| 77 | `0x6a0abc` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xd89be0, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 78 | `0x6a0ac0` | **CBRANCH** | `` | `(ram, 0x6a0b14, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6a0ac0` | **COPY** | `(unique, 0x10000119, 4)` | `(ram, 0xd89be0, 4)` | Direct copy/assignment of a value |
| 80 | `0x6a0ac0` | **COPY** | `(unique, 0x10000129, 8)` | `(ram, 0xd89be8, 8)` | Direct copy/assignment of a value |
| 81 | `0x6a0ac4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 82 | `0x6a0ad0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 83 | `0x6a0ad0` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 84 | `0x6a0ad4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 85 | `0x6a0ad4` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 86 | `0x6a0ad8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 87 | `0x6a0ad8` | **INDIRECT** | `(ram, 0xd89be0, 4)` | `(ram, 0xd89be0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6a0ad8` | **INDIRECT** | `(ram, 0xd89be4, 4)` | `(ram, 0xd89be4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6a0ad8` | **INDIRECT** | `(ram, 0xd89be8, 8)` | `(ram, 0xd89be8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6a0ad8` | **COPY** | `(unique, 0x10000109, 8)` | `(ram, 0xd89be8, 8)` | Direct copy/assignment of a value |
| 91 | `0x6a0ae4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd89be8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x6a0ae4` | **CBRANCH** | `` | `(ram, 0x6a0b08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6a0ae4` | **COPY** | `(unique, 0x1000011d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 94 | `0x6a0ae4` | **COPY** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 95 | `0x6a0aec` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x40d0, 8), (const, 0xc, 8)` | Integer multiplication |
| 96 | `0x6a0af8` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (ram, 0xd89be8, 8), (regis...` | Direct function call |
| 97 | `0x6a0af8` | **INDIRECT** | `(ram, 0xd89be0, 4)` | `(ram, 0xd89be0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6a0af8` | **INDIRECT** | `(ram, 0xd89be4, 4)` | `(ram, 0xd89be4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6a0af8` | **INDIRECT** | `(ram, 0xd89be8, 8)` | `(ram, 0xd89be8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6a0b00` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10000109, 8)` | Direct function call |
| 101 | `0x6a0b00` | **INDIRECT** | `(ram, 0xd89be0, 4)` | `(ram, 0xd89be0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6a0b00` | **INDIRECT** | `(ram, 0xd89be4, 4)` | `(ram, 0xd89be4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6a0b00` | **INDIRECT** | `(ram, 0xd89be8, 8)` | `(ram, 0xd89be8, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6a0b04` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(ram, 0xd89be4, 4)` | Zero-extend integer to a larger bit-width |
| 105 | `0x6a0b04` | **COPY** | `(unique, 0x10000121, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 106 | `0x6a0b04` | **COPY** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 107 | `0x6a0b1c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6a0b1c` | **MULTIEQUAL** | `(unique, 0x10000125, 4)` | `(unique, 0x10000119, 4), (unique, 0x1000011d, 4), (unique, 0x10000121...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6a0b1c` | **MULTIEQUAL** | `(ram, 0xd89be4, 4)` | `(ram, 0xd89be4, 4), (ram, 0xd89be4, 4), (ram, 0xd89be4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6a0b1c` | **MULTIEQUAL** | `(unique, 0x10000141, 8)` | `(unique, 0x10000129, 8), (unique, 0x10000131, 8), (unique, 0x10000139...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6a0b1c` | **PTRADD** | `(register, 0x4040, 8)` | `(ram, 0xd89be8, 8), (register, 0x40d0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x6a0b1c` | **COPY** | `(ram, 0xd89be0, 4)` | `(unique, 0x10000125, 4)` | Direct copy/assignment of a value |
| 113 | `0x6a0b1c` | **COPY** | `(ram, 0xd89be8, 8)` | `(unique, 0x10000141, 8)` | Direct copy/assignment of a value |
| 114 | `0x6a0b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8), (register, 0x5120, 4)` | Store value to memory address |
| 115 | `0x6a0b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4)` | Store value to memory address |
| 116 | `0x6a0b20` | **INDIRECT** | `(ram, 0xd89be0, 4)` | `(ram, 0xd89be0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6a0b20` | **INDIRECT** | `(ram, 0xd89be0, 4)` | `(ram, 0xd89be0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6a0b20` | **INDIRECT** | `(ram, 0xd89be4, 4)` | `(ram, 0xd89be4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6a0b20` | **INDIRECT** | `(ram, 0xd89be4, 4)` | `(ram, 0xd89be4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6a0b20` | **INDIRECT** | `(ram, 0xd89be8, 8)` | `(ram, 0xd89be8, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6a0b20` | **INDIRECT** | `(ram, 0xd89be8, 8)` | `(ram, 0xd89be8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6a0b20` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6a0b20` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6a0b20` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6a0b20` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6a0b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 127 | `0x6a0b24` | **INDIRECT** | `(ram, 0xd89be0, 4)` | `(ram, 0xd89be0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6a0b24` | **INDIRECT** | `(ram, 0xd89be4, 4)` | `(ram, 0xd89be4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6a0b24` | **INDIRECT** | `(ram, 0xd89be8, 8)` | `(ram, 0xd89be8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6a0b24` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6a0b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6a0b2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 133 | `0x6a0b30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 134 | `0x6a0b34` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd89be4, 4), (const, 0x1, 4)` | Integer addition |
| 135 | `0x6a0b3c` | **CBRANCH** | `` | `(ram, 0x6a0a20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x6a0b40` | **MULTIEQUAL** | `(ram, 0xd89be0, 4)` | `(ram, 0xd89be0, 4), (ram, 0xd89be0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x6a0b40` | **MULTIEQUAL** | `(ram, 0xd89be4, 4)` | `(ram, 0xd89be4, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x6a0b40` | **MULTIEQUAL** | `(ram, 0xd89be8, 8)` | `(ram, 0xd89be8, 8), (ram, 0xd89be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x6a0b54` | **PTRADD** | `(register, 0x4000, 8)` | `(ram, 0xd89be8, 8), (register, 0x4098, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x6a0b78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 141 | `0x6a0b78` | **COPY** | `(ram, 0xd89be0, 4)` | `(ram, 0xd89be0, 4)` | Direct copy/assignment of a value |
| 142 | `0x6a0b78` | **COPY** | `(ram, 0xd89be4, 4)` | `(ram, 0xd89be4, 4)` | Direct copy/assignment of a value |
| 143 | `0x6a0b78` | **COPY** | `(ram, 0xd89be8, 8)` | `(ram, 0xd89be8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 237 | 570 | 333 |
| uVar1 | (unique, 0x10000111, 4) | ? | — | 570 | 1769 | 1199 |
| uVar1 | (unique, 0x10000115, 4) | ? | — | 570 | 1770 | 1200 |
| bVar2 | (unique, 0x3c500, 1) | ? | — | 262 | 1496 | 1234 |
| bVar2 | (unique, 0x3c500, 1) | ? | — | 1493 | 1495 | 2 |
| bVar2 | (unique, 0x10000060, 1) | ? | — | 1493 | 1496 | 3 |
| bVar2 | (unique, 0x10000061, 1) | ? | — | 1496 | 1497 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 102 | 103 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 132 | 136 | 4 |
| pCVar5 | (unique, 0x10000129, 8) | ? | — | 1745 | 1775 | 30 |
| pCVar5 | (unique, 0x10000131, 8) | ? | — | 1745 | 1776 | 31 |
| pCVar5 | (unique, 0x10000139, 8) | ? | — | 1745 | 1777 | 32 |
| pCVar5 | (unique, 0x10000141, 8) | ? | — | 1745 | 1778 | 33 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 300 | 1777 | 1477 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 1754 | 1758 | 4 |
| pCVar5 | (register, 0x4058, 8) | ? | — | 1748 | 1752 | 4 |
| __ptr | (unique, 0x10000109, 8) | ? | — | 321 | 1768 | 1447 |
| bVar3 | (register, 0x100, 1) | ? | — | 231 | 1701 | 1470 |
| uVar8 | (register, 0x40d0, 8) | ? | — | 892 | 1754 | 862 |
| uVar8 | (register, 0x40d0, 8) | ? | — | 135 | 892 | 757 |
| uVar8 | (register, 0x40d0, 8) | ? | — | 324 | 892 | 568 |
| fVar9 | (register, 0x5000, 4) | ? | — | 119 | 148 | 29 |
| fVar9 | (register, 0x5120, 4) | ? | — | 148 | 335 | 187 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 237 | 1781 | 1544 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 292 | 1773 | 1481 |
| uVar6 | (unique, 0x10000119, 4) | ? | — | 1715 | 1771 | 56 |
| uVar6 | (unique, 0x1000011d, 4) | ? | — | 1715 | 1772 | 57 |
| uVar6 | (unique, 0x10000121, 4) | ? | — | 1715 | 1773 | 58 |
| uVar6 | (unique, 0x10000125, 4) | ? | — | 1715 | 1774 | 59 |
| uVar6 | (register, 0x4048, 4) | ? | — | 176 | 1770 | 1594 |
| uVar6 | (register, 0x4048, 4) | ? | — | 1464 | 1465 | 1 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 347 | 1429 | 1082 |
| iVar7 | (register, 0x40b8, 4) | ? | — | 347 | 1429 | 1082 |
| iVar7 | (register, 0x40b8, 4) | ? | — | 1428 | 1429 | 1 |
| fVar12 | (register, 0x5040, 4) | ? | — | 193 | 215 | 22 |
| fVar13 | (register, 0x5000, 4) | ? | — | 127 | 163 | 36 |
| fVar13 | (register, 0x5100, 4) | ? | — | 163 | 337 | 174 |
| fVar13 | (register, 0x5100, 4) | ? | — | 114 | 127 | 13 |
| fVar10 | (register, 0x5000, 4) | ? | — | 147 | 163 | 16 |
| fVar10 | (register, 0x5000, 4) | ? | — | 203 | 213 | 10 |
| fVar11 | (register, 0x5020, 4) | ? | — | 198 | 208 | 10 |
| iSlot | (register, 0x4000, 4) | ? | — | 1779 | 1779 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSlot | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar5 | CVector * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x6a0a9c | INT_ADD@0x6a0aa0 |
| bVar2 | (unique, 0x3c500, 1) | 0x6a0aa4 | MULTIEQUAL@0x6a0a78, CBRANCH@0x6a0ab0 |
| bVar2 | (unique, 0x10000060, 1) | 0x6a0a78 | MULTIEQUAL@0x6a0aa4 |
| pCVar5 | (unique, 0x10000141, 8) | 0x6a0b1c | COPY@0x6a0b1c |
| uVar8 | (register, 0x40d0, 8) | 0x6a0b1c | PTRADD@0x6a0b1c |
| uVar6 | (unique, 0x10000125, 4) | 0x6a0b1c | COPY@0x6a0b1c |
| uVar6 | (register, 0x4048, 4) | 0x6a0a78 | INT_ZEXT@0x6a0a78, COPY@0x6a0a9c |
| iVar7 | (register, 0x40b8, 4) | 0x6a0a20 | MULTIEQUAL@0x6a0a20, INT_ADD@0x6a0b2c |

### SSA Def-Use Graph

Nodes: 42 | Edges: 106

## Decompiler AST

Nodes: 304 | Edges: 303

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a09b4 | — |
| block_1 | BlockNode | B1 | 0x6a09f4 | — |
| block_2 | BlockNode | B2 | 0x6a0a20 | — |
| block_3 | BlockNode | B3 | 0x6a0a6c | — |
| block_4 | BlockNode | B4 | 0x6a0a78 | — |
| block_5 | BlockNode | B5 | 0x6a0a9c | — |
| block_6 | BlockNode | B6 | 0x6a0a9c | — |
| block_7 | BlockNode | B7 | 0x6a0aa4 | — |
| block_8 | BlockNode | B8 | 0x6a0aa4 | — |
| block_9 | BlockNode | B9 | 0x6a0ab0 | — |
| block_10 | BlockNode | B10 | 0x6a0ab4 | — |
| block_11 | BlockNode | B11 | 0x6a0ac4 | — |
| block_12 | BlockNode | B12 | 0x6a0ae8 | — |
| block_13 | BlockNode | B13 | 0x6a0b1c | — |
| block_14 | BlockNode | B14 | 0x6a0b40 | — |
| stmt_0 | StmtNode | assignment | 0x6a09e8 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (unique, 0x10000149, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a09e8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000149, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a09f0 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (ram, 0xd89be4, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6a09f0 | 3 |
| expr_7 | ExprNode | None (ram, 0x6a0b40, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a0a08 | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | call | 0x6a0a20 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a0a20 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x40b8, 4), (unique, ... | — | — |
| stmt_14 | StmtNode | assignment | 0x6a0a20 | 7 |
| expr_15 | ExprNode | (ram, 0xd89be0, 4) (ram, 0xd89be0, 4), (const, 0x66, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a0a20 | 8 |
| expr_17 | ExprNode | (ram, 0xd89be0, 4) (ram, 0xd89be0, 4), (ram, 0xd89be0, 4), (ram, 0xd89be0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a0a20 | 9 |
| expr_19 | ExprNode | (ram, 0xd89be4, 4) (ram, 0xd89be4, 4), (const, 0x66, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a0a20 | 10 |
| expr_21 | ExprNode | (ram, 0xd89be4, 4) (ram, 0xd89be4, 4), (ram, 0xd89be4, 4), (unique, 0x22f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a0a20 | 11 |
| expr_23 | ExprNode | (ram, 0xd89be8, 8) (ram, 0xd89be8, 8), (const, 0x66, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a0a20 | 12 |
| expr_25 | ExprNode | (ram, 0xd89be8, 8) (ram, 0xd89be8, 8), (ram, 0xd89be8, 8), (ram, 0xd89be8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a0a24 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a0a28 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a0a2c | 15 |
| expr_31 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a0a2c | 16 |
| expr_33 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | call | 0x6a0a34 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a0a34 | 18 |
| expr_37 | ExprNode | (ram, 0xd89be0, 4) (ram, 0xd89be0, 4), (const, 0x77, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a0a34 | 19 |
| expr_39 | ExprNode | (ram, 0xd89be4, 4) (ram, 0xd89be4, 4), (const, 0x77, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a0a34 | 20 |
| expr_41 | ExprNode | (ram, 0xd89be8, 8) (ram, 0xd89be8, 8), (const, 0x77, 4) | — | — |
| stmt_42 | StmtNode | call | 0x6a0a40 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a0a40 | 22 |
| expr_45 | ExprNode | (ram, 0xd89be0, 4) (ram, 0xd89be0, 4), (const, 0x7f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a0a40 | 23 |
| expr_47 | ExprNode | (ram, 0xd89be4, 4) (ram, 0xd89be4, 4), (const, 0x7f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a0a40 | 24 |
| expr_49 | ExprNode | (ram, 0xd89be8, 8) (ram, 0xd89be8, 8), (const, 0x7f, 4) | — | — |
| stmt_50 | StmtNode | call | 0x6a0a48 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a0a48 | 26 |
| expr_53 | ExprNode | (ram, 0xd89be0, 4) (ram, 0xd89be0, 4), (const, 0x84, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a0a48 | 27 |
| expr_55 | ExprNode | (ram, 0xd89be4, 4) (ram, 0xd89be4, 4), (const, 0x84, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a0a48 | 28 |
| expr_57 | ExprNode | (ram, 0xd89be8, 8) (ram, 0xd89be8, 8), (const, 0x84, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a0a4c | 29 |
| expr_59 | ExprNode | (register, 0x40d0, 8) (ram, 0xd89be4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a0a50 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a0a54 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a0a58 | 32 |
| expr_65 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a0a58 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a0a5c | 34 |
| expr_69 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a0a64 | 35 |
| expr_71 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a0a68 | 36 |
| expr_73 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000014d, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x6a0a68 | 37 |
| expr_75 | ExprNode | None (ram, 0x6a0ab4, 1), (unique, 0x2400, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a0a68 | 38 |
| expr_77 | ExprNode | (unique, 0x1000014d, 4) (ram, 0xd89be4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a0a70 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a0a74 | 40 |
| expr_81 | ExprNode | (unique, 0x10000061, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a0a78 | 41 |
| expr_83 | ExprNode | (unique, 0x83300, 8) (register, 0x4048, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a0a78 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a0a78 | 43 |
| expr_87 | ExprNode | (unique, 0x10000060, 1) (unique, 0x10000061, 1), (unique, 0x3c500, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a0a78 | 44 |
| expr_89 | ExprNode | (register, 0x4058, 8) (ram, 0xd89be8, 8), (unique, 0x83300, 8), (const, 0xc, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6a0a7c | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_92 | StmtNode | load | 0x6a0a7c | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a0a7c | 47 |
| expr_95 | ExprNode | (unique, 0x10000078, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a0a7c | 48 |
| expr_97 | ExprNode | (unique, 0x10000080, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a0a7c | 49 |
| expr_99 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a0a7c | 50 |
| expr_101 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000080, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | load | 0x6a0a80 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a0a80 | 52 |
| expr_105 | ExprNode | (unique, 0x10000090, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a0a80 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000090, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a0a84 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a0a88 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a0a8c | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a0a90 | 57 |
| expr_115 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a0a90 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a0a94 | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a0a94 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a0a98 | 61 |
| expr_123 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x6a0a9c | 62 |
| expr_125 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6a0a9c | 63 |
| expr_127 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000111, 4), (unique, 0x10000115, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a0a9c | 64 |
| expr_129 | ExprNode | (unique, 0x10000111, 4) (ram, 0xd89be4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a0a9c | 65 |
| expr_131 | ExprNode | (unique, 0x10000115, 4) (register, 0x4048, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6a0aa0 | 66 |
| expr_133 | ExprNode | (unique, 0x22f00, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x6a0aa4 | 67 |
| expr_135 | ExprNode | None (const, 0x2, 1), (unique, 0x1000006e, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a0aa4 | 68 |
| expr_137 | ExprNode | (unique, 0x3c500, 1) (unique, 0x10000060, 1), (unique, 0x3c500, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a0aa4 | 69 |
| expr_139 | ExprNode | (unique, 0x3c500, 1) (const, 0x1, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6a0aa4 | 70 |
| expr_141 | ExprNode | (unique, 0x1000006e, 1) (register, 0x100, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a0aac | 71 |
| expr_143 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000151, 4), (unique, 0x10000155, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x6a0aac | 72 |
| expr_145 | ExprNode | None (ram, 0x6a0a78, 1), (unique, 0x2400, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a0aac | 73 |
| expr_147 | ExprNode | (unique, 0x10000151, 4) (unique, 0x22f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a0aac | 74 |
| expr_149 | ExprNode | (unique, 0x10000155, 4) (ram, 0xd89be4, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x6a0ab0 | 75 |
| expr_151 | ExprNode | None (ram, 0x6a0a20, 1), (unique, 0x3c500, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a0ab8 | 76 |
| expr_153 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd89be4, 4), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6a0abc | 77 |
| expr_155 | ExprNode | (register, 0x105, 1) (ram, 0xd89be0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x6a0ac0 | 78 |
| expr_157 | ExprNode | None (ram, 0x6a0b14, 1), (register, 0x105, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a0ac0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000119, 4) (ram, 0xd89be0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a0ac0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000129, 8) (ram, 0xd89be8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6a0ac4 | 81 |
| expr_163 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a0ad0 | 82 |
| expr_165 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a0ad0 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a0ad4 | 84 |
| expr_169 | ExprNode | (unique, 0x85000, 8) (unique, 0x22f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6a0ad4 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (unique, 0x85000, 8), (const, 0xc, 8) | — | — |
| stmt_172 | StmtNode | call | 0x6a0ad8 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6a0ad8 | 87 |
| expr_175 | ExprNode | (ram, 0xd89be0, 4) (ram, 0xd89be0, 4), (const, 0x12c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6a0ad8 | 88 |
| expr_177 | ExprNode | (ram, 0xd89be4, 4) (ram, 0xd89be4, 4), (const, 0x12c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6a0ad8 | 89 |
| expr_179 | ExprNode | (ram, 0xd89be8, 8) (ram, 0xd89be8, 8), (const, 0x12c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6a0ad8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000109, 8) (ram, 0xd89be8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a0ae4 | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (ram, 0xd89be8, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x6a0ae4 | 92 |
| expr_185 | ExprNode | None (ram, 0x6a0b08, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6a0ae4 | 93 |
| expr_187 | ExprNode | (unique, 0x1000011d, 4) (unique, 0x22f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a0ae4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a0aec | 95 |
| expr_191 | ExprNode | (register, 0x4010, 8) (register, 0x40d0, 8), (const, 0xc, 8) | — | — |
| stmt_192 | StmtNode | call | 0x6a0af8 | 96 |
| expr_193 | ExprNode | None (ram, 0x328e30, 8), (register, 0x4000, 8), (ram, 0xd89be8, 8), (register... | — | — |
| stmt_194 | StmtNode | assignment | 0x6a0af8 | 97 |
| expr_195 | ExprNode | (ram, 0xd89be0, 4) (ram, 0xd89be0, 4), (const, 0x13e, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6a0af8 | 98 |
| expr_197 | ExprNode | (ram, 0xd89be4, 4) (ram, 0xd89be4, 4), (const, 0x13e, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6a0af8 | 99 |
| expr_199 | ExprNode | (ram, 0xd89be8, 8) (ram, 0xd89be8, 8), (const, 0x13e, 4) | — | — |
| stmt_200 | StmtNode | call | 0x6a0b00 | 100 |
| expr_201 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x10000109, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6a0b00 | 101 |
| expr_203 | ExprNode | (ram, 0xd89be0, 4) (ram, 0xd89be0, 4), (const, 0x141, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6a0b00 | 102 |
| expr_205 | ExprNode | (ram, 0xd89be4, 4) (ram, 0xd89be4, 4), (const, 0x141, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6a0b00 | 103 |
| expr_207 | ExprNode | (ram, 0xd89be8, 8) (ram, 0xd89be8, 8), (const, 0x141, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6a0b04 | 104 |
| expr_209 | ExprNode | (register, 0x40d0, 8) (ram, 0xd89be4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6a0b04 | 105 |
| expr_211 | ExprNode | (unique, 0x10000121, 4) (unique, 0x22f00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6a0b04 | 106 |
| expr_213 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6a0b1c | 107 |
| expr_215 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8), (register... | — | — |
| stmt_216 | StmtNode | assignment | 0x6a0b1c | 108 |
| expr_217 | ExprNode | (unique, 0x10000125, 4) (unique, 0x10000119, 4), (unique, 0x1000011d, 4), (un... | — | — |
| stmt_218 | StmtNode | assignment | 0x6a0b1c | 109 |
| expr_219 | ExprNode | (ram, 0xd89be4, 4) (ram, 0xd89be4, 4), (ram, 0xd89be4, 4), (ram, 0xd89be4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6a0b1c | 110 |
| expr_221 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000129, 8), (unique, 0x10000131, 8), (un... | — | — |
| stmt_222 | StmtNode | assignment | 0x6a0b1c | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (ram, 0xd89be8, 8), (register, 0x40d0, 8), (const, 0xc, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6a0b1c | 112 |
| expr_225 | ExprNode | (ram, 0xd89be0, 4) (unique, 0x10000125, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6a0b1c | 113 |
| expr_227 | ExprNode | (ram, 0xd89be8, 8) (unique, 0x10000141, 8) | — | — |
| stmt_228 | StmtNode | store | 0x6a0b20 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f1, 8), (register, 0x5120, 4) | — | — |
| stmt_230 | StmtNode | store | 0x6a0b20 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6a0b20 | 116 |
| expr_233 | ExprNode | (ram, 0xd89be0, 4) (ram, 0xd89be0, 4), (const, 0x14f, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6a0b20 | 117 |
| expr_235 | ExprNode | (ram, 0xd89be0, 4) (ram, 0xd89be0, 4), (const, 0x151, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6a0b20 | 118 |
| expr_237 | ExprNode | (ram, 0xd89be4, 4) (ram, 0xd89be4, 4), (const, 0x14f, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6a0b20 | 119 |
| expr_239 | ExprNode | (ram, 0xd89be4, 4) (ram, 0xd89be4, 4), (const, 0x151, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6a0b20 | 120 |
| expr_241 | ExprNode | (ram, 0xd89be8, 8) (ram, 0xd89be8, 8), (const, 0x14f, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6a0b20 | 121 |
| expr_243 | ExprNode | (ram, 0xd89be8, 8) (ram, 0xd89be8, 8), (const, 0x151, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6a0b20 | 122 |
| expr_245 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6a0b20 | 123 |
| expr_247 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6a0b20 | 124 |
| expr_249 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6a0b20 | 125 |
| expr_251 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000b0, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | store | 0x6a0b24 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6a0b24 | 127 |
| expr_255 | ExprNode | (ram, 0xd89be0, 4) (ram, 0xd89be0, 4), (const, 0x154, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6a0b24 | 128 |
| expr_257 | ExprNode | (ram, 0xd89be4, 4) (ram, 0xd89be4, 4), (const, 0x154, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6a0b24 | 129 |
| expr_259 | ExprNode | (ram, 0xd89be8, 8) (ram, 0xd89be8, 8), (const, 0x154, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6a0b24 | 130 |
| expr_261 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6a0b24 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c0, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6a0b2c | 132 |
| expr_265 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6a0b30 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x5, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6a0b34 | 134 |
| expr_269 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd89be4, 4), (const, 0x1, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x6a0b3c | 135 |
| expr_271 | ExprNode | None (ram, 0x6a0a20, 1), (register, 0x108, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x6a0b40 | 136 |
| expr_273 | ExprNode | (ram, 0xd89be0, 4) (ram, 0xd89be0, 4), (ram, 0xd89be0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6a0b40 | 137 |
| expr_275 | ExprNode | (ram, 0xd89be4, 4) (ram, 0xd89be4, 4), (unique, 0x22f00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6a0b40 | 138 |
| expr_277 | ExprNode | (ram, 0xd89be8, 8) (ram, 0xd89be8, 8), (ram, 0xd89be8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6a0b54 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (ram, 0xd89be8, 8), (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_280 | StmtNode | return | 0x6a0b78 | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6a0b78 | 141 |
| expr_283 | ExprNode | (ram, 0xd89be0, 4) (ram, 0xd89be0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6a0b78 | 142 |
| expr_285 | ExprNode | (ram, 0xd89be4, 4) (ram, 0xd89be4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6a0b78 | 143 |
| expr_287 | ExprNode | (ram, 0xd89be8, 8) (ram, 0xd89be8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a09e8 | (register, 0x4098, 8) = int_zext((unique, 0x10000149, 4)) | (register, 0x4098, 8) | (unique, 0x10000149, 4) | inferred |
| 1 | 0x6a09e8 | (unique, 0x10000149, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000149, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x6a09f0 | (unique, 0x31300, 1) = int_equal((ram, 0xd89be4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xd89be4, 4), (const, 0x0, 4) | inferred |
| 3 | 0x6a09f0 | if ((unique, 0x31300, 1)) goto (ram, 0x6a0b40, 1) |  | (ram, 0x6a0b40, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x6a0a08 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x6a0a20 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 6 | 0x6a0a20 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 7 | 0x6a0a20 | (ram, 0xd89be0, 4) = indirect((ram, 0xd89be0, 4), (const, 0x66, 4)) | (ram, 0xd89be0, 4) | (ram, 0xd89be0, 4), (const, 0x66, 4) | inferred |
| 8 | 0x6a0a20 | (ram, 0xd89be0, 4) = phi((ram, 0xd89be0, 4), (ram, 0xd89be0, 4), (ram, 0xd89be0, 4)) | (ram, 0xd89be0, 4) | (ram, 0xd89be0, 4), (ram, 0xd89be0, 4), (ram, 0xd89be0, 4) | inferred |
| 9 | 0x6a0a20 | (ram, 0xd89be4, 4) = indirect((ram, 0xd89be4, 4), (const, 0x66, 4)) | (ram, 0xd89be4, 4) | (ram, 0xd89be4, 4), (const, 0x66, 4) | inferred |
| 10 | 0x6a0a20 | (ram, 0xd89be4, 4) = phi((ram, 0xd89be4, 4), (ram, 0xd89be4, 4), (unique, 0x22f00, 4)) | (ram, 0xd89be4, 4) | (ram, 0xd89be4, 4), (ram, 0xd89be4, 4), (unique, 0x22f00, 4) | inferred |
| 11 | 0x6a0a20 | (ram, 0xd89be8, 8) = indirect((ram, 0xd89be8, 8), (const, 0x66, 4)) | (ram, 0xd89be8, 8) | (ram, 0xd89be8, 8), (const, 0x66, 4) | inferred |
| 12 | 0x6a0a20 | (ram, 0xd89be8, 8) = phi((ram, 0xd89be8, 8), (ram, 0xd89be8, 8), (ram, 0xd89be8, 8)) | (ram, 0xd89be8, 8) | (ram, 0xd89be8, 8), (ram, 0xd89be8, 8), (ram, 0xd89be8, 8) | inferred |
| 13 | 0x6a0a24 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 14 | 0x6a0a28 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 15 | 0x6a0a2c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 16 | 0x6a0a2c | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 17 | 0x6a0a34 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 18 | 0x6a0a34 | (ram, 0xd89be0, 4) = indirect((ram, 0xd89be0, 4), (const, 0x77, 4)) | (ram, 0xd89be0, 4) | (ram, 0xd89be0, 4), (const, 0x77, 4) | inferred |
| 19 | 0x6a0a34 | (ram, 0xd89be4, 4) = indirect((ram, 0xd89be4, 4), (const, 0x77, 4)) | (ram, 0xd89be4, 4) | (ram, 0xd89be4, 4), (const, 0x77, 4) | inferred |
| 20 | 0x6a0a34 | (ram, 0xd89be8, 8) = indirect((ram, 0xd89be8, 8), (const, 0x77, 4)) | (ram, 0xd89be8, 8) | (ram, 0xd89be8, 8), (const, 0x77, 4) | inferred |
| 21 | 0x6a0a40 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 22 | 0x6a0a40 | (ram, 0xd89be0, 4) = indirect((ram, 0xd89be0, 4), (const, 0x7f, 4)) | (ram, 0xd89be0, 4) | (ram, 0xd89be0, 4), (const, 0x7f, 4) | inferred |
| 23 | 0x6a0a40 | (ram, 0xd89be4, 4) = indirect((ram, 0xd89be4, 4), (const, 0x7f, 4)) | (ram, 0xd89be4, 4) | (ram, 0xd89be4, 4), (const, 0x7f, 4) | inferred |
| 24 | 0x6a0a40 | (ram, 0xd89be8, 8) = indirect((ram, 0xd89be8, 8), (const, 0x7f, 4)) | (ram, 0xd89be8, 8) | (ram, 0xd89be8, 8), (const, 0x7f, 4) | inferred |
| 25 | 0x6a0a48 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 26 | 0x6a0a48 | (ram, 0xd89be0, 4) = indirect((ram, 0xd89be0, 4), (const, 0x84, 4)) | (ram, 0xd89be0, 4) | (ram, 0xd89be0, 4), (const, 0x84, 4) | inferred |
| 27 | 0x6a0a48 | (ram, 0xd89be4, 4) = indirect((ram, 0xd89be4, 4), (const, 0x84, 4)) | (ram, 0xd89be4, 4) | (ram, 0xd89be4, 4), (const, 0x84, 4) | inferred |
| 28 | 0x6a0a48 | (ram, 0xd89be8, 8) = indirect((ram, 0xd89be8, 8), (const, 0x84, 4)) | (ram, 0xd89be8, 8) | (ram, 0xd89be8, 8), (const, 0x84, 4) | inferred |
| 29 | 0x6a0a4c | (register, 0x40d0, 8) = int_zext((ram, 0xd89be4, 4)) | (register, 0x40d0, 8) | (ram, 0xd89be4, 4) | inferred |
| 30 | 0x6a0a50 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 31 | 0x6a0a54 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 32 | 0x6a0a58 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 33 | 0x6a0a58 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 34 | 0x6a0a5c | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x6a0a64 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x6a0a68 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000014d, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000014d, 4) | inferred |
| 37 | 0x6a0a68 | if ((unique, 0x2400, 1)) goto (ram, 0x6a0ab4, 1) |  | (ram, 0x6a0ab4, 1), (unique, 0x2400, 1) | inferred |
| 38 | 0x6a0a68 | (unique, 0x1000014d, 4) = cast((ram, 0xd89be4, 4)) | (unique, 0x1000014d, 4) | (ram, 0xd89be4, 4) | inferred |
| 39 | 0x6a0a70 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x6a0a74 | (unique, 0x10000061, 1) = copy((const, 0x0, 1)) | (unique, 0x10000061, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x6a0a78 | (unique, 0x83300, 8) = int_zext((register, 0x4048, 4)) | (unique, 0x83300, 8) | (register, 0x4048, 4) | inferred |
| 42 | 0x6a0a78 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 43 | 0x6a0a78 | (unique, 0x10000060, 1) = phi((unique, 0x10000061, 1), (unique, 0x3c500, 1)) | (unique, 0x10000060, 1) | (unique, 0x10000061, 1), (unique, 0x3c500, 1) | inferred |
| 44 | 0x6a0a78 | (register, 0x4058, 8) = ptradd((ram, 0xd89be8, 8), (unique, 0x83300, 8), (const, 0xc, 8)) | (register, 0x4058, 8) | (ram, 0xd89be8, 8), (unique, 0x83300, 8), (const, 0xc, 8) | inferred |
| 45 | 0x6a0a7c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 46 | 0x6a0a7c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 47 | 0x6a0a7c | (unique, 0x10000078, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6a0a7c | (unique, 0x10000080, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6a0a7c | (unique, 0x100000d9, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6a0a7c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000080, 8), (const, 0x4, 8) | inferred |
| 51 | 0x6a0a80 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x6a0a80 | (unique, 0x10000090, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6a0a80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000090, 8), (const, 0x8, 8) | inferred |
| 54 | 0x6a0a84 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 55 | 0x6a0a88 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 56 | 0x6a0a8c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 57 | 0x6a0a90 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x6a0a90 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 59 | 0x6a0a94 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 60 | 0x6a0a94 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x6a0a98 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x6a0a9c | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 63 | 0x6a0a9c | (unique, 0x3b200, 4) = phi((unique, 0x10000111, 4), (unique, 0x10000115, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000111, 4), (unique, 0x10000115, 4) | inferred |
| 64 | 0x6a0a9c | (unique, 0x10000111, 4) = copy((ram, 0xd89be4, 4)) | (unique, 0x10000111, 4) | (ram, 0xd89be4, 4) | inferred |
| 65 | 0x6a0a9c | (unique, 0x10000115, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000115, 4) | (register, 0x4048, 4) | inferred |
| 66 | 0x6a0aa0 | (unique, 0x22f00, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 67 | 0x6a0aa4 | if ((unique, 0x1000006e, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000006e, 1) | inferred |
| 68 | 0x6a0aa4 | (unique, 0x3c500, 1) = phi((unique, 0x10000060, 1), (unique, 0x3c500, 1)) | (unique, 0x3c500, 1) | (unique, 0x10000060, 1), (unique, 0x3c500, 1) | inferred |
| 69 | 0x6a0aa4 | (unique, 0x3c500, 1) = copy((const, 0x1, 1)) | (unique, 0x3c500, 1) | (const, 0x1, 1) | inferred |
| 70 | 0x6a0aa4 | (unique, 0x1000006e, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x1000006e, 1) | (register, 0x100, 1) | inferred |
| 71 | 0x6a0aac | (unique, 0x2400, 1) = int_sless((unique, 0x10000151, 4), (unique, 0x10000155, 4)) | (unique, 0x2400, 1) | (unique, 0x10000151, 4), (unique, 0x10000155, 4) | inferred |
| 72 | 0x6a0aac | if ((unique, 0x2400, 1)) goto (ram, 0x6a0a78, 1) |  | (ram, 0x6a0a78, 1), (unique, 0x2400, 1) | inferred |
| 73 | 0x6a0aac | (unique, 0x10000151, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000151, 4) | (unique, 0x22f00, 4) | inferred |
| 74 | 0x6a0aac | (unique, 0x10000155, 4) = cast((ram, 0xd89be4, 4)) | (unique, 0x10000155, 4) | (ram, 0xd89be4, 4) | inferred |
| 75 | 0x6a0ab0 | if ((unique, 0x3c500, 1)) goto (ram, 0x6a0a20, 1) |  | (ram, 0x6a0a20, 1), (unique, 0x3c500, 1) | inferred |
| 76 | 0x6a0ab8 | (unique, 0x22f00, 4) = (ram, 0xd89be4, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd89be4, 4), (const, 0x1, 4) | exact |
| 77 | 0x6a0abc | (register, 0x105, 1) = int_less((ram, 0xd89be0, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0xd89be0, 4), (unique, 0x22f00, 4) | inferred |
| 78 | 0x6a0ac0 | if ((register, 0x105, 1)) goto (ram, 0x6a0b14, 1) |  | (ram, 0x6a0b14, 1), (register, 0x105, 1) | inferred |
| 79 | 0x6a0ac0 | (unique, 0x10000119, 4) = copy((ram, 0xd89be0, 4)) | (unique, 0x10000119, 4) | (ram, 0xd89be0, 4) | inferred |
| 80 | 0x6a0ac0 | (unique, 0x10000129, 8) = copy((ram, 0xd89be8, 8)) | (unique, 0x10000129, 8) | (ram, 0xd89be8, 8) | inferred |
| 81 | 0x6a0ac4 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 82 | 0x6a0ad0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 83 | 0x6a0ad0 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 84 | 0x6a0ad4 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 85 | 0x6a0ad4 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0xc, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0xc, 8) | inferred |
| 86 | 0x6a0ad8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x6a0ad8 | (ram, 0xd89be0, 4) = indirect((ram, 0xd89be0, 4), (const, 0x12c, 4)) | (ram, 0xd89be0, 4) | (ram, 0xd89be0, 4), (const, 0x12c, 4) | inferred |
| 88 | 0x6a0ad8 | (ram, 0xd89be4, 4) = indirect((ram, 0xd89be4, 4), (const, 0x12c, 4)) | (ram, 0xd89be4, 4) | (ram, 0xd89be4, 4), (const, 0x12c, 4) | inferred |
| 89 | 0x6a0ad8 | (ram, 0xd89be8, 8) = indirect((ram, 0xd89be8, 8), (const, 0x12c, 4)) | (ram, 0xd89be8, 8) | (ram, 0xd89be8, 8), (const, 0x12c, 4) | inferred |
| 90 | 0x6a0ad8 | (unique, 0x10000109, 8) = copy((ram, 0xd89be8, 8)) | (unique, 0x10000109, 8) | (ram, 0xd89be8, 8) | inferred |
| 91 | 0x6a0ae4 | (unique, 0x31600, 1) = int_notequal((ram, 0xd89be8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd89be8, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6a0ae4 | if ((unique, 0x31600, 1)) goto (ram, 0x6a0b08, 1) |  | (ram, 0x6a0b08, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x6a0ae4 | (unique, 0x1000011d, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000011d, 4) | (unique, 0x22f00, 4) | inferred |
| 94 | 0x6a0ae4 | (unique, 0x10000131, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8) | inferred |
| 95 | 0x6a0aec | (register, 0x4010, 8) = int_mult((register, 0x40d0, 8), (const, 0xc, 8)) | (register, 0x4010, 8) | (register, 0x40d0, 8), (const, 0xc, 8) | inferred |
| 96 | 0x6a0af8 | (ram, 0x328e30, 8)((register, 0x4000, 8), (ram, 0xd89be8, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (ram, 0xd89be8, 8), (reg... | inferred |
| 97 | 0x6a0af8 | (ram, 0xd89be0, 4) = indirect((ram, 0xd89be0, 4), (const, 0x13e, 4)) | (ram, 0xd89be0, 4) | (ram, 0xd89be0, 4), (const, 0x13e, 4) | inferred |
| 98 | 0x6a0af8 | (ram, 0xd89be4, 4) = indirect((ram, 0xd89be4, 4), (const, 0x13e, 4)) | (ram, 0xd89be4, 4) | (ram, 0xd89be4, 4), (const, 0x13e, 4) | inferred |
| 99 | 0x6a0af8 | (ram, 0xd89be8, 8) = indirect((ram, 0xd89be8, 8), (const, 0x13e, 4)) | (ram, 0xd89be8, 8) | (ram, 0xd89be8, 8), (const, 0x13e, 4) | inferred |
| 100 | 0x6a0b00 | (ram, 0x32dd10, 8)((unique, 0x10000109, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x10000109, 8) | inferred |
| 101 | 0x6a0b00 | (ram, 0xd89be0, 4) = indirect((ram, 0xd89be0, 4), (const, 0x141, 4)) | (ram, 0xd89be0, 4) | (ram, 0xd89be0, 4), (const, 0x141, 4) | inferred |
| 102 | 0x6a0b00 | (ram, 0xd89be4, 4) = indirect((ram, 0xd89be4, 4), (const, 0x141, 4)) | (ram, 0xd89be4, 4) | (ram, 0xd89be4, 4), (const, 0x141, 4) | inferred |
| 103 | 0x6a0b00 | (ram, 0xd89be8, 8) = indirect((ram, 0xd89be8, 8), (const, 0x141, 4)) | (ram, 0xd89be8, 8) | (ram, 0xd89be8, 8), (const, 0x141, 4) | inferred |
| 104 | 0x6a0b04 | (register, 0x40d0, 8) = int_zext((ram, 0xd89be4, 4)) | (register, 0x40d0, 8) | (ram, 0xd89be4, 4) | inferred |
| 105 | 0x6a0b04 | (unique, 0x10000121, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000121, 4) | (unique, 0x22f00, 4) | inferred |
| 106 | 0x6a0b04 | (unique, 0x10000139, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8) | inferred |
| 107 | 0x6a0b1c | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 108 | 0x6a0b1c | (unique, 0x10000125, 4) = phi((unique, 0x10000119, 4), (unique, 0x1000011d, 4), (unique, 0x10000121, 4)) | (unique, 0x10000125, 4) | (unique, 0x10000119, 4), (unique, 0x1000011d, 4), (unique, 0x100001... | inferred |
| 109 | 0x6a0b1c | (ram, 0xd89be4, 4) = phi((ram, 0xd89be4, 4), (ram, 0xd89be4, 4), (ram, 0xd89be4, 4)) | (ram, 0xd89be4, 4) | (ram, 0xd89be4, 4), (ram, 0xd89be4, 4), (ram, 0xd89be4, 4) | inferred |
| 110 | 0x6a0b1c | (unique, 0x10000141, 8) = phi((unique, 0x10000129, 8), (unique, 0x10000131, 8), (unique, 0x10000139, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000129, 8), (unique, 0x10000131, 8), (unique, 0x100001... | inferred |
| 111 | 0x6a0b1c | (register, 0x4040, 8) = ptradd((ram, 0xd89be8, 8), (register, 0x40d0, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (ram, 0xd89be8, 8), (register, 0x40d0, 8), (const, 0xc, 8) | inferred |
| 112 | 0x6a0b1c | (ram, 0xd89be0, 4) = copy((unique, 0x10000125, 4)) | (ram, 0xd89be0, 4) | (unique, 0x10000125, 4) | inferred |
| 113 | 0x6a0b1c | (ram, 0xd89be8, 8) = copy((unique, 0x10000141, 8)) | (ram, 0xd89be8, 8) | (unique, 0x10000141, 8) | inferred |
| 114 | 0x6a0b20 | *((unique, 0x100000f1, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f1, 8), (register, 0x5120, 4) | exact |
| 115 | 0x6a0b20 | *((unique, 0x282500, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4) | exact |
| 116 | 0x6a0b20 | (ram, 0xd89be0, 4) = indirect((ram, 0xd89be0, 4), (const, 0x14f, 4)) | (ram, 0xd89be0, 4) | (ram, 0xd89be0, 4), (const, 0x14f, 4) | inferred |
| 117 | 0x6a0b20 | (ram, 0xd89be0, 4) = indirect((ram, 0xd89be0, 4), (const, 0x151, 4)) | (ram, 0xd89be0, 4) | (ram, 0xd89be0, 4), (const, 0x151, 4) | inferred |
| 118 | 0x6a0b20 | (ram, 0xd89be4, 4) = indirect((ram, 0xd89be4, 4), (const, 0x14f, 4)) | (ram, 0xd89be4, 4) | (ram, 0xd89be4, 4), (const, 0x14f, 4) | inferred |
| 119 | 0x6a0b20 | (ram, 0xd89be4, 4) = indirect((ram, 0xd89be4, 4), (const, 0x151, 4)) | (ram, 0xd89be4, 4) | (ram, 0xd89be4, 4), (const, 0x151, 4) | inferred |
| 120 | 0x6a0b20 | (ram, 0xd89be8, 8) = indirect((ram, 0xd89be8, 8), (const, 0x14f, 4)) | (ram, 0xd89be8, 8) | (ram, 0xd89be8, 8), (const, 0x14f, 4) | inferred |
| 121 | 0x6a0b20 | (ram, 0xd89be8, 8) = indirect((ram, 0xd89be8, 8), (const, 0x151, 4)) | (ram, 0xd89be8, 8) | (ram, 0xd89be8, 8), (const, 0x151, 4) | inferred |
| 122 | 0x6a0b20 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6a0b20 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6a0b20 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6a0b20 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000b0, 8), (const, 0x4, 8) | inferred |
| 126 | 0x6a0b24 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 127 | 0x6a0b24 | (ram, 0xd89be0, 4) = indirect((ram, 0xd89be0, 4), (const, 0x154, 4)) | (ram, 0xd89be0, 4) | (ram, 0xd89be0, 4), (const, 0x154, 4) | inferred |
| 128 | 0x6a0b24 | (ram, 0xd89be4, 4) = indirect((ram, 0xd89be4, 4), (const, 0x154, 4)) | (ram, 0xd89be4, 4) | (ram, 0xd89be4, 4), (const, 0x154, 4) | inferred |
| 129 | 0x6a0b24 | (ram, 0xd89be8, 8) = indirect((ram, 0xd89be8, 8), (const, 0x154, 4)) | (ram, 0xd89be8, 8) | (ram, 0xd89be8, 8), (const, 0x154, 4) | inferred |
| 130 | 0x6a0b24 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6a0b24 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c0, 8), (const, 0x8, 8) | inferred |
| 132 | 0x6a0b2c | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 133 | 0x6a0b30 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x5, 4) | inferred |
| 134 | 0x6a0b34 | (unique, 0x22f00, 4) = (ram, 0xd89be4, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd89be4, 4), (const, 0x1, 4) | exact |
| 135 | 0x6a0b3c | if ((register, 0x108, 1)) goto (ram, 0x6a0a20, 1) |  | (ram, 0x6a0a20, 1), (register, 0x108, 1) | inferred |
| 136 | 0x6a0b40 | (ram, 0xd89be0, 4) = phi((ram, 0xd89be0, 4), (ram, 0xd89be0, 4)) | (ram, 0xd89be0, 4) | (ram, 0xd89be0, 4), (ram, 0xd89be0, 4) | inferred |
| 137 | 0x6a0b40 | (ram, 0xd89be4, 4) = phi((ram, 0xd89be4, 4), (unique, 0x22f00, 4)) | (ram, 0xd89be4, 4) | (ram, 0xd89be4, 4), (unique, 0x22f00, 4) | inferred |
| 138 | 0x6a0b40 | (ram, 0xd89be8, 8) = phi((ram, 0xd89be8, 8), (ram, 0xd89be8, 8)) | (ram, 0xd89be8, 8) | (ram, 0xd89be8, 8), (ram, 0xd89be8, 8) | inferred |
| 139 | 0x6a0b54 | (register, 0x4000, 8) = ptradd((ram, 0xd89be8, 8), (register, 0x4098, 8), (const, 0xc, 8)) | (register, 0x4000, 8) | (ram, 0xd89be8, 8), (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 140 | 0x6a0b78 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 141 | 0x6a0b78 | (ram, 0xd89be0, 4) = copy((ram, 0xd89be0, 4)) | (ram, 0xd89be0, 4) | (ram, 0xd89be0, 4) | inferred |
| 142 | 0x6a0b78 | (ram, 0xd89be4, 4) = copy((ram, 0xd89be4, 4)) | (ram, 0xd89be4, 4) | (ram, 0xd89be4, 4) | inferred |
| 143 | 0x6a0b78 | (ram, 0xd89be8, 8) = copy((ram, 0xd89be8, 8)) | (ram, 0xd89be8, 8) | (ram, 0xd89be8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6a09b4\n0x6a09f0"]
    BB1["Block 1\n0x6a09f4\n0x6a0a1c"]
    BB2["Block 2\n0x6a0a20\n0x6a0a68"]
    BB3["Block 3\n0x6a0a6c\n0x6a0a74"]
    BB4["Block 4\n0x6a0a78\n0x6a0a9c"]
    BB5["Block 5\n0x6a0a9c\n0x6a0a9c"]
    BB6["Block 6\n0x6a0a9c\n0x6a0aa4"]
    BB7["Block 7\n0x6a0aa4\n0x6a0aa4"]
    BB8["Block 8\n0x6a0aa4\n0x6a0aac"]
    BB9["Block 9\n0x6a0ab0\n0x6a0ab0"]
    BB10["Block 10\n0x6a0ab4\n0x6a0ac0"]
    BB11["Block 11\n0x6a0ac4\n0x6a0ae4"]
    BB12["Block 12\n0x6a0ae8\n0x6a0b04"]
    BB13["Block 13\n0x6a0b1c\n0x6a0b3c"]
    BB14["Block 14\n0x6a0b40\n0x6a0b78"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a09b4 | 0x6a09f0 | 0 | 2 |
| 1 | 0x6a09f4 | 0x6a0a1c | 1 | 1 |
| 2 | 0x6a0a20 | 0x6a0a68 | 3 | 2 |
| 3 | 0x6a0a6c | 0x6a0a74 | 1 | 1 |
| 4 | 0x6a0a78 | 0x6a0a9c | 2 | 2 |
| 5 | 0x6a0a9c | 0x6a0a9c | 1 | 1 |
| 6 | 0x6a0a9c | 0x6a0aa4 | 2 | 2 |
| 7 | 0x6a0aa4 | 0x6a0aa4 | 1 | 1 |
| 8 | 0x6a0aa4 | 0x6a0aac | 2 | 2 |
| 9 | 0x6a0ab0 | 0x6a0ab0 | 1 | 2 |
| 10 | 0x6a0ab4 | 0x6a0ac0 | 2 | 2 |
| 11 | 0x6a0ac4 | 0x6a0ae4 | 1 | 2 |
| 12 | 0x6a0ae8 | 0x6a0b04 | 1 | 1 |
| 13 | 0x6a0b1c | 0x6a0b3c | 3 | 2 |
| 14 | 0x6a0b40 | 0x6a0b78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6a09b4\n0x6a09f3"]
    BB1["Block 1\n0x6a09f4\n0x6a0a1f"]
    BB2["Block 2\n0x6a0a20\n0x6a0a6b"]
    BB3["Block 3\n0x6a0a6c\n0x6a0a77"]
    BB4["Block 4\n0x6a0a78\n0x6a0aaf"]
    BB5["Block 5\n0x6a0ab0\n0x6a0ab3"]
    BB6["Block 6\n0x6a0ab4\n0x6a0ac3"]
    BB7["Block 7\n0x6a0ac4\n0x6a0ae7"]
    BB8["Block 8\n0x6a0ae8\n0x6a0b07"]
    BB9["Block 9\n0x6a0b08\n0x6a0b13"]
    BB10["Block 10\n0x6a0b14\n0x6a0b17"]
    BB11["Block 11\n0x6a0b18\n0x6a0b3f"]
    BB12["Block 12\n0x6a0b40\n0x6a0b7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a09b4 | 0x6a09f3 | 16 |
| 1 | 0x6a09f4 | 0x6a0a1f | 11 |
| 2 | 0x6a0a20 | 0x6a0a6b | 19 |
| 3 | 0x6a0a6c | 0x6a0a77 | 3 |
| 4 | 0x6a0a78 | 0x6a0aaf | 14 |
| 5 | 0x6a0ab0 | 0x6a0ab3 | 1 |
| 6 | 0x6a0ab4 | 0x6a0ac3 | 4 |
| 7 | 0x6a0ac4 | 0x6a0ae7 | 9 |
| 8 | 0x6a0ae8 | 0x6a0b07 | 8 |
| 9 | 0x6a0b08 | 0x6a0b13 | 3 |
| 10 | 0x6a0b14 | 0x6a0b17 | 1 |
| 11 | 0x6a0b18 | 0x6a0b3f | 10 |
| 12 | 0x6a0b40 | 0x6a0b7b | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 8 | 9 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSlot | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100000f1, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetDisplacement["GetDisplacement"]
    ComputeAttractPos_caller["ComputeAttractPos"]
    ComputeAttractPos_caller --> GetDisplacement
    rand_callee["rand"]
    GetDisplacement -->|"call"| rand_callee
    cosf_callee["cosf"]
    GetDisplacement -->|"call"| cosf_callee
    sinf_callee["sinf"]
    GetDisplacement -->|"call"| sinf_callee
    rand_callee["rand"]
    GetDisplacement -->|"call"| rand_callee
    malloc_callee["malloc"]
    GetDisplacement -->|"call"| malloc_callee
    memmove_callee["memmove"]
    GetDisplacement -->|"call"| memmove_callee
    free_callee["free"]
    GetDisplacement -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeAttractPos` | `CPedShelterAttractor` | `0x6a0960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6a0a20` | No | Yes | rand |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6a0a34` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x6a0a40` | No | Yes | sinf |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6a0a48` | No | Yes | rand |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6a0ad8` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a0af8` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6a0b00` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cfc8` | — | — | INDIRECTION | No | Yes |
| `0x8e3488` | — | — | DATA | No | Yes |
| `0x6a0980` | CPedShelterAttractor::ComputeAttractPos | CPedShelterAttractor | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | CPedShelterAttractor::GetDisplacement | CPedShelterAttractor | WRITE | Yes | Yes |

## Class Context: `CPedShelterAttractor`

```mermaid
classDiagram
    class CPedShelterAttractor {
        CPedAttractor super_CPedAttractor
        virtual IsAtHeadOfQueue()
        virtual ComputeAttractPos()
        GetDisplacement()
        virtual ComputeAttractHeading()
        virtual BroadcastDeparture()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932318`
